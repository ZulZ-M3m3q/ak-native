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

// Function: sub_001D2E98
// Address: 0x1d2e98 - 0x1d71f0
void sub_001D2E98_0x1d2e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2E98_0x1d2e98");
#endif

    switch (ctx->pc) {
        case 0x1d2ed0u: goto label_1d2ed0;
        case 0x1d2ee4u: goto label_1d2ee4;
        case 0x1d2eecu: goto label_1d2eec;
        case 0x1d2ef4u: goto label_1d2ef4;
        case 0x1d2f14u: goto label_1d2f14;
        case 0x1d2f2cu: goto label_1d2f2c;
        case 0x1d2f30u: goto label_1d2f30;
        case 0x1d2f80u: goto label_1d2f80;
        case 0x1d2f88u: goto label_1d2f88;
        case 0x1d2f9cu: goto label_1d2f9c;
        case 0x1d2fa4u: goto label_1d2fa4;
        case 0x1d2fb0u: goto label_1d2fb0;
        case 0x1d2fd0u: goto label_1d2fd0;
        case 0x1d2fd8u: goto label_1d2fd8;
        case 0x1d2fe0u: goto label_1d2fe0;
        case 0x1d2ff0u: goto label_1d2ff0;
        case 0x1d3014u: goto label_1d3014;
        case 0x1d301cu: goto label_1d301c;
        case 0x1d3024u: goto label_1d3024;
        case 0x1d3034u: goto label_1d3034;
        case 0x1d3048u: goto label_1d3048;
        case 0x1d3054u: goto label_1d3054;
        case 0x1d305cu: goto label_1d305c;
        case 0x1d3068u: goto label_1d3068;
        case 0x1d3070u: goto label_1d3070;
        case 0x1d3074u: goto label_1d3074;
        case 0x1d3080u: goto label_1d3080;
        case 0x1d308cu: goto label_1d308c;
        case 0x1d30a0u: goto label_1d30a0;
        case 0x1d30a8u: goto label_1d30a8;
        case 0x1d30b0u: goto label_1d30b0;
        case 0x1d30ccu: goto label_1d30cc;
        case 0x1d30d4u: goto label_1d30d4;
        case 0x1d3128u: goto label_1d3128;
        case 0x1d3130u: goto label_1d3130;
        case 0x1d3138u: goto label_1d3138;
        case 0x1d3154u: goto label_1d3154;
        case 0x1d315cu: goto label_1d315c;
        case 0x1d3164u: goto label_1d3164;
        case 0x1d316cu: goto label_1d316c;
        case 0x1d3178u: goto label_1d3178;
        case 0x1d3180u: goto label_1d3180;
        case 0x1d31a4u: goto label_1d31a4;
        case 0x1d31acu: goto label_1d31ac;
        case 0x1d31b8u: goto label_1d31b8;
        case 0x1d31c0u: goto label_1d31c0;
        case 0x1d31d0u: goto label_1d31d0;
        case 0x1d31d8u: goto label_1d31d8;
        case 0x1d31e4u: goto label_1d31e4;
        case 0x1d3234u: goto label_1d3234;
        case 0x1d3238u: goto label_1d3238;
        case 0x1d3240u: goto label_1d3240;
        case 0x1d3250u: goto label_1d3250;
        case 0x1d3268u: goto label_1d3268;
        case 0x1d327cu: goto label_1d327c;
        case 0x1d3284u: goto label_1d3284;
        case 0x1d3290u: goto label_1d3290;
        case 0x1d329cu: goto label_1d329c;
        case 0x1d32b0u: goto label_1d32b0;
        case 0x1d32b8u: goto label_1d32b8;
        case 0x1d32c0u: goto label_1d32c0;
        case 0x1d32ccu: goto label_1d32cc;
        case 0x1d32e0u: goto label_1d32e0;
        case 0x1d32e8u: goto label_1d32e8;
        case 0x1d32f0u: goto label_1d32f0;
        case 0x1d3310u: goto label_1d3310;
        case 0x1d3318u: goto label_1d3318;
        case 0x1d3320u: goto label_1d3320;
        case 0x1d335cu: goto label_1d335c;
        case 0x1d3364u: goto label_1d3364;
        case 0x1d3378u: goto label_1d3378;
        case 0x1d3390u: goto label_1d3390;
        case 0x1d3398u: goto label_1d3398;
        case 0x1d33b4u: goto label_1d33b4;
        case 0x1d33d0u: goto label_1d33d0;
        case 0x1d33ecu: goto label_1d33ec;
        case 0x1d33f4u: goto label_1d33f4;
        case 0x1d33fcu: goto label_1d33fc;
        case 0x1d3418u: goto label_1d3418;
        case 0x1d3420u: goto label_1d3420;
        case 0x1d3498u: goto label_1d3498;
        case 0x1d34a0u: goto label_1d34a0;
        case 0x1d34b8u: goto label_1d34b8;
        case 0x1d34d8u: goto label_1d34d8;
        case 0x1d34e0u: goto label_1d34e0;
        case 0x1d3500u: goto label_1d3500;
        case 0x1d351cu: goto label_1d351c;
        case 0x1d3588u: goto label_1d3588;
        case 0x1d35acu: goto label_1d35ac;
        case 0x1d35bcu: goto label_1d35bc;
        case 0x1d35e4u: goto label_1d35e4;
        case 0x1d35f8u: goto label_1d35f8;
        case 0x1d3608u: goto label_1d3608;
        case 0x1d3610u: goto label_1d3610;
        case 0x1d362cu: goto label_1d362c;
        case 0x1d3690u: goto label_1d3690;
        case 0x1d36b0u: goto label_1d36b0;
        case 0x1d36d4u: goto label_1d36d4;
        case 0x1d36fcu: goto label_1d36fc;
        case 0x1d3724u: goto label_1d3724;
        case 0x1d3748u: goto label_1d3748;
        case 0x1d37a0u: goto label_1d37a0;
        case 0x1d37a8u: goto label_1d37a8;
        case 0x1d37b0u: goto label_1d37b0;
        case 0x1d37b8u: goto label_1d37b8;
        case 0x1d37c4u: goto label_1d37c4;
        case 0x1d37ccu: goto label_1d37cc;
        case 0x1d37f0u: goto label_1d37f0;
        case 0x1d37f8u: goto label_1d37f8;
        case 0x1d3804u: goto label_1d3804;
        case 0x1d380cu: goto label_1d380c;
        case 0x1d381cu: goto label_1d381c;
        case 0x1d3834u: goto label_1d3834;
        case 0x1d3844u: goto label_1d3844;
        case 0x1d385cu: goto label_1d385c;
        case 0x1d3864u: goto label_1d3864;
        case 0x1d38bcu: goto label_1d38bc;
        case 0x1d38c8u: goto label_1d38c8;
        case 0x1d38dcu: goto label_1d38dc;
        case 0x1d38e4u: goto label_1d38e4;
        case 0x1d38ecu: goto label_1d38ec;
        case 0x1d3904u: goto label_1d3904;
        case 0x1d391cu: goto label_1d391c;
        case 0x1d3928u: goto label_1d3928;
        case 0x1d3930u: goto label_1d3930;
        case 0x1d3944u: goto label_1d3944;
        case 0x1d3964u: goto label_1d3964;
        case 0x1d396cu: goto label_1d396c;
        case 0x1d399cu: goto label_1d399c;
        case 0x1d39a0u: goto label_1d39a0;
        case 0x1d39bcu: goto label_1d39bc;
        case 0x1d3a18u: goto label_1d3a18;
        case 0x1d3a3cu: goto label_1d3a3c;
        case 0x1d3a6cu: goto label_1d3a6c;
        case 0x1d3a94u: goto label_1d3a94;
        case 0x1d3abcu: goto label_1d3abc;
        case 0x1d3ac8u: goto label_1d3ac8;
        case 0x1d3adcu: goto label_1d3adc;
        case 0x1d3b00u: goto label_1d3b00;
        case 0x1d3b14u: goto label_1d3b14;
        case 0x1d3b34u: goto label_1d3b34;
        case 0x1d3b40u: goto label_1d3b40;
        case 0x1d3b64u: goto label_1d3b64;
        case 0x1d3b94u: goto label_1d3b94;
        case 0x1d3bbcu: goto label_1d3bbc;
        case 0x1d3be0u: goto label_1d3be0;
        case 0x1d3c00u: goto label_1d3c00;
        case 0x1d3c14u: goto label_1d3c14;
        case 0x1d3c38u: goto label_1d3c38;
        case 0x1d3c48u: goto label_1d3c48;
        case 0x1d3c60u: goto label_1d3c60;
        case 0x1d3c70u: goto label_1d3c70;
        case 0x1d3c94u: goto label_1d3c94;
        case 0x1d3cb0u: goto label_1d3cb0;
        case 0x1d3cb8u: goto label_1d3cb8;
        case 0x1d3cecu: goto label_1d3cec;
        case 0x1d3d0cu: goto label_1d3d0c;
        case 0x1d3d68u: goto label_1d3d68;
        case 0x1d3da8u: goto label_1d3da8;
        case 0x1d3e14u: goto label_1d3e14;
        case 0x1d3e28u: goto label_1d3e28;
        case 0x1d3e78u: goto label_1d3e78;
        case 0x1d3f28u: goto label_1d3f28;
        case 0x1d3f38u: goto label_1d3f38;
        case 0x1d3f78u: goto label_1d3f78;
        case 0x1d3fecu: goto label_1d3fec;
        case 0x1d3ffcu: goto label_1d3ffc;
        case 0x1d4038u: goto label_1d4038;
        case 0x1d4088u: goto label_1d4088;
        case 0x1d4098u: goto label_1d4098;
        case 0x1d40f4u: goto label_1d40f4;
        case 0x1d4150u: goto label_1d4150;
        case 0x1d4170u: goto label_1d4170;
        case 0x1d41b0u: goto label_1d41b0;
        case 0x1d41d8u: goto label_1d41d8;
        case 0x1d41dcu: goto label_1d41dc;
        case 0x1d41e0u: goto label_1d41e0;
        case 0x1d4264u: goto label_1d4264;
        case 0x1d4284u: goto label_1d4284;
        case 0x1d42b0u: goto label_1d42b0;
        case 0x1d42c8u: goto label_1d42c8;
        case 0x1d4300u: goto label_1d4300;
        case 0x1d4308u: goto label_1d4308;
        case 0x1d431cu: goto label_1d431c;
        case 0x1d4324u: goto label_1d4324;
        case 0x1d4350u: goto label_1d4350;
        case 0x1d4364u: goto label_1d4364;
        case 0x1d436cu: goto label_1d436c;
        case 0x1d4374u: goto label_1d4374;
        case 0x1d437cu: goto label_1d437c;
        case 0x1d43a4u: goto label_1d43a4;
        case 0x1d4414u: goto label_1d4414;
        case 0x1d4430u: goto label_1d4430;
        case 0x1d4438u: goto label_1d4438;
        case 0x1d4448u: goto label_1d4448;
        case 0x1d4460u: goto label_1d4460;
        case 0x1d4468u: goto label_1d4468;
        case 0x1d4490u: goto label_1d4490;
        case 0x1d44b4u: goto label_1d44b4;
        case 0x1d44bcu: goto label_1d44bc;
        case 0x1d44e0u: goto label_1d44e0;
        case 0x1d44fcu: goto label_1d44fc;
        case 0x1d455cu: goto label_1d455c;
        case 0x1d457cu: goto label_1d457c;
        case 0x1d4584u: goto label_1d4584;
        case 0x1d45ccu: goto label_1d45cc;
        case 0x1d45e8u: goto label_1d45e8;
        case 0x1d45f4u: goto label_1d45f4;
        case 0x1d45fcu: goto label_1d45fc;
        case 0x1d4604u: goto label_1d4604;
        case 0x1d460cu: goto label_1d460c;
        case 0x1d463cu: goto label_1d463c;
        case 0x1d4644u: goto label_1d4644;
        case 0x1d464cu: goto label_1d464c;
        case 0x1d4660u: goto label_1d4660;
        case 0x1d4670u: goto label_1d4670;
        case 0x1d467cu: goto label_1d467c;
        case 0x1d46acu: goto label_1d46ac;
        case 0x1d46b4u: goto label_1d46b4;
        case 0x1d4718u: goto label_1d4718;
        case 0x1d471cu: goto label_1d471c;
        case 0x1d4748u: goto label_1d4748;
        case 0x1d475cu: goto label_1d475c;
        case 0x1d4760u: goto label_1d4760;
        case 0x1d4784u: goto label_1d4784;
        case 0x1d47dcu: goto label_1d47dc;
        case 0x1d47f4u: goto label_1d47f4;
        case 0x1d4824u: goto label_1d4824;
        case 0x1d4838u: goto label_1d4838;
        case 0x1d4864u: goto label_1d4864;
        case 0x1d4874u: goto label_1d4874;
        case 0x1d48a4u: goto label_1d48a4;
        case 0x1d48bcu: goto label_1d48bc;
        case 0x1d48ecu: goto label_1d48ec;
        case 0x1d4900u: goto label_1d4900;
        case 0x1d4930u: goto label_1d4930;
        case 0x1d4948u: goto label_1d4948;
        case 0x1d4978u: goto label_1d4978;
        case 0x1d499cu: goto label_1d499c;
        case 0x1d49bcu: goto label_1d49bc;
        case 0x1d49c4u: goto label_1d49c4;
        case 0x1d49d0u: goto label_1d49d0;
        case 0x1d49dcu: goto label_1d49dc;
        case 0x1d49ecu: goto label_1d49ec;
        case 0x1d4a2cu: goto label_1d4a2c;
        case 0x1d4a30u: goto label_1d4a30;
        case 0x1d4a34u: goto label_1d4a34;
        case 0x1d4a5cu: goto label_1d4a5c;
        case 0x1d4a70u: goto label_1d4a70;
        case 0x1d4a80u: goto label_1d4a80;
        case 0x1d4a94u: goto label_1d4a94;
        case 0x1d4aa8u: goto label_1d4aa8;
        case 0x1d4ab8u: goto label_1d4ab8;
        case 0x1d4ac8u: goto label_1d4ac8;
        case 0x1d4ad0u: goto label_1d4ad0;
        case 0x1d4b10u: goto label_1d4b10;
        case 0x1d4b2cu: goto label_1d4b2c;
        case 0x1d4b38u: goto label_1d4b38;
        case 0x1d4b8cu: goto label_1d4b8c;
        case 0x1d4b94u: goto label_1d4b94;
        case 0x1d4bd4u: goto label_1d4bd4;
        case 0x1d4be0u: goto label_1d4be0;
        case 0x1d4be8u: goto label_1d4be8;
        case 0x1d4becu: goto label_1d4bec;
        case 0x1d4bfcu: goto label_1d4bfc;
        case 0x1d4c64u: goto label_1d4c64;
        case 0x1d4c7cu: goto label_1d4c7c;
        case 0x1d4c9cu: goto label_1d4c9c;
        case 0x1d4cb0u: goto label_1d4cb0;
        case 0x1d4d04u: goto label_1d4d04;
        case 0x1d4d18u: goto label_1d4d18;
        case 0x1d4d40u: goto label_1d4d40;
        case 0x1d4d48u: goto label_1d4d48;
        case 0x1d4d84u: goto label_1d4d84;
        case 0x1d4df4u: goto label_1d4df4;
        case 0x1d4e24u: goto label_1d4e24;
        case 0x1d4e2cu: goto label_1d4e2c;
        case 0x1d4e64u: goto label_1d4e64;
        case 0x1d4e8cu: goto label_1d4e8c;
        case 0x1d4ea8u: goto label_1d4ea8;
        case 0x1d4ed0u: goto label_1d4ed0;
        case 0x1d4f14u: goto label_1d4f14;
        case 0x1d4f1cu: goto label_1d4f1c;
        case 0x1d4f20u: goto label_1d4f20;
        case 0x1d4f30u: goto label_1d4f30;
        case 0x1d4f68u: goto label_1d4f68;
        case 0x1d4f7cu: goto label_1d4f7c;
        case 0x1d4fd4u: goto label_1d4fd4;
        case 0x1d4fecu: goto label_1d4fec;
        case 0x1d501cu: goto label_1d501c;
        case 0x1d5030u: goto label_1d5030;
        case 0x1d5060u: goto label_1d5060;
        case 0x1d5070u: goto label_1d5070;
        case 0x1d5098u: goto label_1d5098;
        case 0x1d50acu: goto label_1d50ac;
        case 0x1d5104u: goto label_1d5104;
        case 0x1d5120u: goto label_1d5120;
        case 0x1d5160u: goto label_1d5160;
        case 0x1d51a8u: goto label_1d51a8;
        case 0x1d51b8u: goto label_1d51b8;
        case 0x1d51e0u: goto label_1d51e0;
        case 0x1d51f4u: goto label_1d51f4;
        case 0x1d5240u: goto label_1d5240;
        case 0x1d524cu: goto label_1d524c;
        case 0x1d5258u: goto label_1d5258;
        case 0x1d52a4u: goto label_1d52a4;
        case 0x1d52bcu: goto label_1d52bc;
        case 0x1d52f0u: goto label_1d52f0;
        case 0x1d533cu: goto label_1d533c;
        case 0x1d5354u: goto label_1d5354;
        case 0x1d5378u: goto label_1d5378;
        case 0x1d539cu: goto label_1d539c;
        case 0x1d53a4u: goto label_1d53a4;
        case 0x1d53c8u: goto label_1d53c8;
        case 0x1d53f8u: goto label_1d53f8;
        case 0x1d5418u: goto label_1d5418;
        case 0x1d5424u: goto label_1d5424;
        case 0x1d542cu: goto label_1d542c;
        case 0x1d5464u: goto label_1d5464;
        case 0x1d549cu: goto label_1d549c;
        case 0x1d5508u: goto label_1d5508;
        case 0x1d5550u: goto label_1d5550;
        case 0x1d5568u: goto label_1d5568;
        case 0x1d558cu: goto label_1d558c;
        case 0x1d5598u: goto label_1d5598;
        case 0x1d55b8u: goto label_1d55b8;
        case 0x1d5600u: goto label_1d5600;
        case 0x1d5664u: goto label_1d5664;
        case 0x1d56b0u: goto label_1d56b0;
        case 0x1d56c4u: goto label_1d56c4;
        case 0x1d56fcu: goto label_1d56fc;
        case 0x1d571cu: goto label_1d571c;
        case 0x1d5758u: goto label_1d5758;
        case 0x1d5788u: goto label_1d5788;
        case 0x1d57bcu: goto label_1d57bc;
        case 0x1d5868u: goto label_1d5868;
        case 0x1d588cu: goto label_1d588c;
        case 0x1d58a0u: goto label_1d58a0;
        case 0x1d58d8u: goto label_1d58d8;
        case 0x1d58f8u: goto label_1d58f8;
        case 0x1d593cu: goto label_1d593c;
        case 0x1d59bcu: goto label_1d59bc;
        case 0x1d59d0u: goto label_1d59d0;
        case 0x1d5a08u: goto label_1d5a08;
        case 0x1d5a28u: goto label_1d5a28;
        case 0x1d5a64u: goto label_1d5a64;
        case 0x1d5a90u: goto label_1d5a90;
        case 0x1d5ad0u: goto label_1d5ad0;
        case 0x1d5af4u: goto label_1d5af4;
        case 0x1d5b08u: goto label_1d5b08;
        case 0x1d5b40u: goto label_1d5b40;
        case 0x1d5b60u: goto label_1d5b60;
        case 0x1d5ba0u: goto label_1d5ba0;
        case 0x1d5bc8u: goto label_1d5bc8;
        case 0x1d5bccu: goto label_1d5bcc;
        case 0x1d5bd0u: goto label_1d5bd0;
        case 0x1d5c18u: goto label_1d5c18;
        case 0x1d5c38u: goto label_1d5c38;
        case 0x1d5c54u: goto label_1d5c54;
        case 0x1d5c60u: goto label_1d5c60;
        case 0x1d5c6cu: goto label_1d5c6c;
        case 0x1d5c90u: goto label_1d5c90;
        case 0x1d5c98u: goto label_1d5c98;
        case 0x1d5cc4u: goto label_1d5cc4;
        case 0x1d5cd8u: goto label_1d5cd8;
        case 0x1d5ce0u: goto label_1d5ce0;
        case 0x1d5ce8u: goto label_1d5ce8;
        case 0x1d5cf0u: goto label_1d5cf0;
        case 0x1d5d18u: goto label_1d5d18;
        case 0x1d5d88u: goto label_1d5d88;
        case 0x1d5da4u: goto label_1d5da4;
        case 0x1d5dacu: goto label_1d5dac;
        case 0x1d5dbcu: goto label_1d5dbc;
        case 0x1d5dd4u: goto label_1d5dd4;
        case 0x1d5ddcu: goto label_1d5ddc;
        case 0x1d5e04u: goto label_1d5e04;
        case 0x1d5e28u: goto label_1d5e28;
        case 0x1d5e30u: goto label_1d5e30;
        case 0x1d5e54u: goto label_1d5e54;
        case 0x1d5e70u: goto label_1d5e70;
        case 0x1d5ed0u: goto label_1d5ed0;
        case 0x1d5ef0u: goto label_1d5ef0;
        case 0x1d5ef8u: goto label_1d5ef8;
        case 0x1d5f40u: goto label_1d5f40;
        case 0x1d5f5cu: goto label_1d5f5c;
        case 0x1d5f68u: goto label_1d5f68;
        case 0x1d5f70u: goto label_1d5f70;
        case 0x1d5f78u: goto label_1d5f78;
        case 0x1d5f80u: goto label_1d5f80;
        case 0x1d5f88u: goto label_1d5f88;
        case 0x1d5f90u: goto label_1d5f90;
        case 0x1d5f98u: goto label_1d5f98;
        case 0x1d5fa0u: goto label_1d5fa0;
        case 0x1d5facu: goto label_1d5fac;
        case 0x1d5fb4u: goto label_1d5fb4;
        case 0x1d5fecu: goto label_1d5fec;
        case 0x1d5ff4u: goto label_1d5ff4;
        case 0x1d5ffcu: goto label_1d5ffc;
        case 0x1d600cu: goto label_1d600c;
        case 0x1d601cu: goto label_1d601c;
        case 0x1d6024u: goto label_1d6024;
        case 0x1d605cu: goto label_1d605c;
        case 0x1d6064u: goto label_1d6064;
        case 0x1d6088u: goto label_1d6088;
        case 0x1d60c0u: goto label_1d60c0;
        case 0x1d60f0u: goto label_1d60f0;
        case 0x1d6100u: goto label_1d6100;
        case 0x1d6130u: goto label_1d6130;
        case 0x1d6134u: goto label_1d6134;
        case 0x1d6138u: goto label_1d6138;
        case 0x1d614cu: goto label_1d614c;
        case 0x1d6158u: goto label_1d6158;
        case 0x1d6164u: goto label_1d6164;
        case 0x1d6178u: goto label_1d6178;
        case 0x1d61b8u: goto label_1d61b8;
        case 0x1d61dcu: goto label_1d61dc;
        case 0x1d61ecu: goto label_1d61ec;
        case 0x1d61f4u: goto label_1d61f4;
        case 0x1d6210u: goto label_1d6210;
        case 0x1d6218u: goto label_1d6218;
        case 0x1d622cu: goto label_1d622c;
        case 0x1d625cu: goto label_1d625c;
        case 0x1d6268u: goto label_1d6268;
        case 0x1d6284u: goto label_1d6284;
        case 0x1d62fcu: goto label_1d62fc;
        case 0x1d631cu: goto label_1d631c;
        case 0x1d6324u: goto label_1d6324;
        case 0x1d6358u: goto label_1d6358;
        case 0x1d6360u: goto label_1d6360;
        case 0x1d6368u: goto label_1d6368;
        case 0x1d6370u: goto label_1d6370;
        case 0x1d63acu: goto label_1d63ac;
        case 0x1d63c8u: goto label_1d63c8;
        case 0x1d63d4u: goto label_1d63d4;
        case 0x1d6428u: goto label_1d6428;
        case 0x1d6458u: goto label_1d6458;
        case 0x1d6468u: goto label_1d6468;
        case 0x1d6498u: goto label_1d6498;
        case 0x1d64acu: goto label_1d64ac;
        case 0x1d64e0u: goto label_1d64e0;
        case 0x1d64f4u: goto label_1d64f4;
        case 0x1d6518u: goto label_1d6518;
        case 0x1d6528u: goto label_1d6528;
        case 0x1d6530u: goto label_1d6530;
        case 0x1d6578u: goto label_1d6578;
        case 0x1d65e0u: goto label_1d65e0;
        case 0x1d6610u: goto label_1d6610;
        case 0x1d6618u: goto label_1d6618;
        case 0x1d6650u: goto label_1d6650;
        case 0x1d666cu: goto label_1d666c;
        case 0x1d6694u: goto label_1d6694;
        case 0x1d66b8u: goto label_1d66b8;
        case 0x1d66ecu: goto label_1d66ec;
        case 0x1d671cu: goto label_1d671c;
        case 0x1d6754u: goto label_1d6754;
        case 0x1d676cu: goto label_1d676c;
        case 0x1d679cu: goto label_1d679c;
        case 0x1d67b0u: goto label_1d67b0;
        case 0x1d67e8u: goto label_1d67e8;
        case 0x1d6800u: goto label_1d6800;
        case 0x1d683cu: goto label_1d683c;
        case 0x1d6864u: goto label_1d6864;
        case 0x1d6874u: goto label_1d6874;
        case 0x1d689cu: goto label_1d689c;
        case 0x1d68b0u: goto label_1d68b0;
        case 0x1d68e4u: goto label_1d68e4;
        case 0x1d68f8u: goto label_1d68f8;
        case 0x1d6920u: goto label_1d6920;
        case 0x1d6950u: goto label_1d6950;
        case 0x1d6960u: goto label_1d6960;
        case 0x1d6988u: goto label_1d6988;
        case 0x1d699cu: goto label_1d699c;
        case 0x1d69ccu: goto label_1d69cc;
        case 0x1d69d8u: goto label_1d69d8;
        case 0x1d69e0u: goto label_1d69e0;
        case 0x1d69e8u: goto label_1d69e8;
        case 0x1d6a1cu: goto label_1d6a1c;
        case 0x1d6a30u: goto label_1d6a30;
        case 0x1d6a58u: goto label_1d6a58;
        case 0x1d6a7cu: goto label_1d6a7c;
        case 0x1d6a8cu: goto label_1d6a8c;
        case 0x1d6a94u: goto label_1d6a94;
        case 0x1d6ab8u: goto label_1d6ab8;
        case 0x1d6ae8u: goto label_1d6ae8;
        case 0x1d6b08u: goto label_1d6b08;
        case 0x1d6b2cu: goto label_1d6b2c;
        case 0x1d6b54u: goto label_1d6b54;
        case 0x1d6b74u: goto label_1d6b74;
        case 0x1d6b80u: goto label_1d6b80;
        case 0x1d6bb0u: goto label_1d6bb0;
        case 0x1d6bd0u: goto label_1d6bd0;
        case 0x1d6bdcu: goto label_1d6bdc;
        case 0x1d6bfcu: goto label_1d6bfc;
        case 0x1d6c0cu: goto label_1d6c0c;
        case 0x1d6c20u: goto label_1d6c20;
        case 0x1d6c28u: goto label_1d6c28;
        case 0x1d6c3cu: goto label_1d6c3c;
        case 0x1d6c54u: goto label_1d6c54;
        case 0x1d6c6cu: goto label_1d6c6c;
        case 0x1d6c74u: goto label_1d6c74;
        case 0x1d6c94u: goto label_1d6c94;
        case 0x1d6d04u: goto label_1d6d04;
        case 0x1d6d18u: goto label_1d6d18;
        case 0x1d6d24u: goto label_1d6d24;
        case 0x1d6d38u: goto label_1d6d38;
        case 0x1d6d54u: goto label_1d6d54;
        case 0x1d6d88u: goto label_1d6d88;
        case 0x1d6d90u: goto label_1d6d90;
        case 0x1d6dacu: goto label_1d6dac;
        case 0x1d6dbcu: goto label_1d6dbc;
        case 0x1d6dd4u: goto label_1d6dd4;
        case 0x1d6de8u: goto label_1d6de8;
        case 0x1d6e08u: goto label_1d6e08;
        case 0x1d6e34u: goto label_1d6e34;
        case 0x1d6e88u: goto label_1d6e88;
        case 0x1d6ed4u: goto label_1d6ed4;
        case 0x1d6ee4u: goto label_1d6ee4;
        case 0x1d6eecu: goto label_1d6eec;
        case 0x1d6efcu: goto label_1d6efc;
        case 0x1d6f04u: goto label_1d6f04;
        case 0x1d6f20u: goto label_1d6f20;
        case 0x1d6f40u: goto label_1d6f40;
        case 0x1d6f58u: goto label_1d6f58;
        case 0x1d6f60u: goto label_1d6f60;
        case 0x1d6f80u: goto label_1d6f80;
        case 0x1d6f98u: goto label_1d6f98;
        case 0x1d6facu: goto label_1d6fac;
        case 0x1d6fb8u: goto label_1d6fb8;
        case 0x1d6fc8u: goto label_1d6fc8;
        case 0x1d6fd0u: goto label_1d6fd0;
        case 0x1d6fd8u: goto label_1d6fd8;
        case 0x1d6fe0u: goto label_1d6fe0;
        case 0x1d6ff0u: goto label_1d6ff0;
        case 0x1d6ff8u: goto label_1d6ff8;
        case 0x1d701cu: goto label_1d701c;
        case 0x1d7024u: goto label_1d7024;
        case 0x1d7038u: goto label_1d7038;
        case 0x1d7054u: goto label_1d7054;
        case 0x1d7060u: goto label_1d7060;
        case 0x1d706cu: goto label_1d706c;
        case 0x1d7090u: goto label_1d7090;
        case 0x1d70d4u: goto label_1d70d4;
        case 0x1d7114u: goto label_1d7114;
        case 0x1d711cu: goto label_1d711c;
        case 0x1d7124u: goto label_1d7124;
        case 0x1d7134u: goto label_1d7134;
        case 0x1d7140u: goto label_1d7140;
        case 0x1d7150u: goto label_1d7150;
        case 0x1d7158u: goto label_1d7158;
        case 0x1d7160u: goto label_1d7160;
        case 0x1d7168u: goto label_1d7168;
        case 0x1d7188u: goto label_1d7188;
        case 0x1d7190u: goto label_1d7190;
        case 0x1d7198u: goto label_1d7198;
        case 0x1d71a4u: goto label_1d71a4;
        case 0x1d71acu: goto label_1d71ac;
        case 0x1d71b8u: goto label_1d71b8;
        case 0x1d71ccu: goto label_1d71cc;
        default: break;
    }

    ctx->pc = 0x1d2e98u;

    // 0x1d2e98: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x1d2e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x1d2e9c: 0xffb000d0  sd          $s0, 0xD0($sp)
    ctx->pc = 0x1d2e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 16));
    // 0x1d2ea0: 0xffb100d8  sd          $s1, 0xD8($sp)
    ctx->pc = 0x1d2ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 17));
    // 0x1d2ea4: 0xffb200e0  sd          $s2, 0xE0($sp)
    ctx->pc = 0x1d2ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 18));
    // 0x1d2ea8: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x1d2ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d2eac: 0xffbf0118  sd          $ra, 0x118($sp)
    ctx->pc = 0x1d2eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 31));
    // 0x1d2eb0: 0xffb300e8  sd          $s3, 0xE8($sp)
    ctx->pc = 0x1d2eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 19));
    // 0x1d2eb4: 0xffb400f0  sd          $s4, 0xF0($sp)
    ctx->pc = 0x1d2eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 20));
    // 0x1d2eb8: 0xffb500f8  sd          $s5, 0xF8($sp)
    ctx->pc = 0x1d2eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 21));
    // 0x1d2ebc: 0xffb60100  sd          $s6, 0x100($sp)
    ctx->pc = 0x1d2ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 22));
    // 0x1d2ec0: 0xffb70108  sd          $s7, 0x108($sp)
    ctx->pc = 0x1d2ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 23));
    // 0x1d2ec4: 0xffbe0110  sd          $fp, 0x110($sp)
    ctx->pc = 0x1d2ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 30));
    // 0x1d2ec8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2EC8u;
    SET_GPR_U32(ctx, 31, 0x1D2ED0u);
    ctx->pc = 0x1D2ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2EC8u;
    // 0x1d2ecc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2EC8u, 0x1D2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2ED0u;
label_1d2ed0:
    // 0x1d2ed0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2ed4: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1d2ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1d2ed8: 0xade00b6c  sw          $zero, 0xB6C($t7)
    ctx->pc = 0x1d2ed8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B6Cu, _value); } while (0);
    // 0x1d2edc: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x1d2edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2ee0: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
label_1d2ee4:
    // 0x1d2ee4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D2EE4u;
    SET_GPR_U32(ctx, 31, 0x1D2EECu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D2EE4u, 0x1D2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EECu;
label_1d2eec:
    // 0x1d2eec: 0xc076298  jal         func_1D8A60
    ctx->pc = 0x1D2EECu;
    SET_GPR_U32(ctx, 31, 0x1D2EF4u);
    ctx->pc = 0x1D8A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8A60u, 0x1D2EECu, 0x1D2EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2EF4u;
label_1d2ef4:
    // 0x1d2ef4: 0x44010ad  bltz        $v0, . + 4 + (0x10AD << 2)
    ctx->pc = 0x1D2EF4u;
    {
        const bool branch_taken_0x1d2ef4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1D2EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2EF4u;
        // 0x1d2ef8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ef4) {
            ctx->pc = 0x1D71ACu;
            goto label_1d71ac;
        }
    }
    ctx->pc = 0x1D2EFCu;
    // 0x1d2efc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d2efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2f00: 0x8de40b1c  lw          $a0, 0xB1C($t7)
    ctx->pc = 0x1d2f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2844)));
    // 0x1d2f04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1d2f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2f08: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d2f08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d2f0c: 0xc07633e  jal         func_1D8CF8
    ctx->pc = 0x1D2F0Cu;
    SET_GPR_U32(ctx, 31, 0x1D2F14u);
    ctx->pc = 0x1D2F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F0Cu;
    // 0x1d2f10: 0x8de70ccc  lw          $a3, 0xCCC($t7) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8CF8u, 0x1D2F0Cu, 0x1D2F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F14u;
label_1d2f14:
    // 0x1d2f14: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2f14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d2f18: 0x8ded1ca0  lw          $t5, 0x1CA0($t7)
    ctx->pc = 0x1d2f18u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x421CA0u));
    // 0x1d2f1c: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d2f1cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d2f20: 0xadc00cd0  sw          $zero, 0xCD0($t6)
    ctx->pc = 0x1d2f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x430CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CD0u, _value); } while (0);
    // 0x1d2f24: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2f24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d2f28: 0xaded1ca4  sw          $t5, 0x1CA4($t7)
    ctx->pc = 0x1d2f28u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x421CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA4u, _value); } while (0);
label_1d2f2c:
    // 0x1d2f2c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2f2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
label_1d2f30:
    // 0x1d2f30: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d2f30u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d2f34: 0x8dee1ca0  lw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d2f34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 7328)));
    // 0x1d2f38: 0x8daf1ca4  lw          $t7, 0x1CA4($t5)
    ctx->pc = 0x1d2f38u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x421CA4u));
    // 0x1d2f3c: 0x11ee0006  beq         $t7, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2F3Cu;
    {
        const bool branch_taken_0x1d2f3c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1D2F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F3Cu;
        // 0x1d2f40: 0x8fa90088  lw          $t1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f3c) {
            ctx->pc = 0x1D2F58u;
            goto label_1d2f58;
        }
    }
    ctx->pc = 0x1D2F44u;
    // 0x1d2f44: 0x25effff5  addiu       $t7, $t7, -0xB
    ctx->pc = 0x1d2f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967285));
    // 0x1d2f48: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1d2f48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d2f4c: 0xadae1ca4  sw          $t6, 0x1CA4($t5)
    ctx->pc = 0x1d2f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 7332), GPR_U32(ctx, 14));
    // 0x1d2f50: 0xf480a  movz        $t1, $zero, $t7
    ctx->pc = 0x1d2f50u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
    // 0x1d2f54: 0xafa90088  sw          $t1, 0x88($sp)
    ctx->pc = 0x1d2f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 9));
label_1d2f58:
    // 0x1d2f58: 0x2dcf0014  sltiu       $t7, $t6, 0x14
    ctx->pc = 0x1d2f58u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x1d2f5c: 0x11e0fff4  beqz        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D2F5Cu;
    {
        const bool branch_taken_0x1d2f5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2F5Cu;
        // 0x1d2f60: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2f5c) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D2F64u;
    // 0x1d2f64: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1d2f64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d2f68: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1d2f68u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1d2f6c: 0x25cef508  addiu       $t6, $t6, -0xAF8
    ctx->pc = 0x1d2f6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964488));
    // 0x1d2f70: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d2f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d2f74: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d2f74u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d2f78: 0x1a00008  jr          $t5
    ctx->pc = 0x1D2F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D2F2Cu: goto label_1d2f2c;
            case 0x1D2F80u: goto label_1d2f80;
            case 0x1D30B0u: goto label_1d30b0;
            case 0x1D316Cu: goto label_1d316c;
            case 0x1D32F0u: goto label_1d32f0;
            case 0x1D3320u: goto label_1d3320;
            case 0x1D33FCu: goto label_1d33fc;
            case 0x1D34B8u: goto label_1d34b8;
            case 0x1D37B8u: goto label_1d37b8;
            case 0x1D38ECu: goto label_1d38ec;
            case 0x1D3C48u: goto label_1d3c48;
            case 0x1D3C94u: goto label_1d3c94;
            case 0x1D4644u: goto label_1d4644;
            case 0x1D5424u: goto label_1d5424;
            case 0x1D5FACu: goto label_1d5fac;
            case 0x1D6B54u: goto label_1d6b54;
            case 0x1D6D04u: goto label_1d6d04;
            case 0x1D6E08u: goto label_1d6e08;
            case 0x1D6FE0u: goto label_1d6fe0;
            case 0x1D7168u: goto label_1d7168;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2F78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D2F80u;
label_1d2f80:
    // 0x1d2f80: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2F80u;
    SET_GPR_U32(ctx, 31, 0x1D2F88u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2F80u, 0x1D2F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F88u;
label_1d2f88:
    // 0x1d2f88: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d2f88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d2f8c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2f8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2f90: 0xadc00b6c  sw          $zero, 0xB6C($t6)
    ctx->pc = 0x1d2f90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B6Cu, _value); } while (0);
    // 0x1d2f94: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D2F94u;
    SET_GPR_U32(ctx, 31, 0x1D2F9Cu);
    ctx->pc = 0x1D2F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2F94u;
    // 0x1d2f98: 0xade00b70  sw          $zero, 0xB70($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2928), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D2F94u, 0x1D2F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2F9Cu;
label_1d2f9c:
    // 0x1d2f9c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2F9Cu;
    SET_GPR_U32(ctx, 31, 0x1D2FA4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2F9Cu, 0x1D2FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FA4u;
label_1d2fa4:
    // 0x1d2fa4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2fa8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D2FA8u;
    SET_GPR_U32(ctx, 31, 0x1D2FB0u);
    ctx->pc = 0x1D2FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2FA8u;
    // 0x1d2fac: 0xade00b74  sw          $zero, 0xB74($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2932), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D2FA8u, 0x1D2FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FB0u;
label_1d2fb0:
    // 0x1d2fb0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d2fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d2fb4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d2fb4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d2fb8: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2FB8u;
    {
        const bool branch_taken_0x1d2fb8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2fb8) {
            ctx->pc = 0x1D2FD8u;
            goto label_1d2fd8;
        }
    }
    ctx->pc = 0x1D2FC0u;
    // 0x1d2fc0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d2fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d2fc4: 0x2610efd0  addiu       $s0, $s0, -0x1030
    ctx->pc = 0x1d2fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963152));
    // 0x1d2fc8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D2FC8u;
    SET_GPR_U32(ctx, 31, 0x1D2FD0u);
    ctx->pc = 0x1D2FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2FC8u;
    // 0x1d2fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D2FC8u, 0x1D2FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FD0u;
label_1d2fd0:
    // 0x1d2fd0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D2FD0u;
    SET_GPR_U32(ctx, 31, 0x1D2FD8u);
    ctx->pc = 0x1D2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2FD0u;
    // 0x1d2fd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D2FD0u, 0x1D2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FD8u;
label_1d2fd8:
    // 0x1d2fd8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D2FD8u;
    SET_GPR_U32(ctx, 31, 0x1D2FE0u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D2FD8u, 0x1D2FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2FE0u;
label_1d2fe0:
    // 0x1d2fe0: 0x240a000f  addiu       $t2, $zero, 0xF
    ctx->pc = 0x1d2fe0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d2fe4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d2fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d2fe8: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x1d2fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x1d2fec: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1d2fecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
label_1d2ff0:
    // 0x1d2ff0: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x1d2ff0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d2ff4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d2ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d2ff8: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1d2ff8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1d2ffc: 0xafab0080  sw          $t3, 0x80($sp)
    ctx->pc = 0x1d2ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 11));
    // 0x1d3000: 0x0  nop
    ctx->pc = 0x1d3000u;
    // NOP
    // 0x1d3004: 0x561fffa  bgez        $t3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3004u;
    {
        const bool branch_taken_0x1d3004 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1D3008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3004u;
        // 0x1d3008: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3004) {
            ctx->pc = 0x1D2FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ff0;
        }
    }
    ctx->pc = 0x1D300Cu;
    // 0x1d300c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D300Cu;
    SET_GPR_U32(ctx, 31, 0x1D3014u);
    ctx->pc = 0x1D3010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D300Cu;
    // 0x1d3010: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D300Cu, 0x1D3014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3014u;
label_1d3014:
    // 0x1d3014: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x1d3014u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x1d3018: 0x2410fffe  addiu       $s0, $zero, -0x2
    ctx->pc = 0x1d3018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1d301c:
    // 0x1d301c: 0xc0764c2  jal         func_1D9308
    ctx->pc = 0x1D301Cu;
    SET_GPR_U32(ctx, 31, 0x1D3024u);
    ctx->pc = 0x1D9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9308u, 0x1D301Cu, 0x1D3024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3024u;
label_1d3024:
    // 0x1d3024: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1D3024u;
    {
        const bool branch_taken_0x1d3024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3024u;
        // 0x1d3028: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3024) {
            ctx->pc = 0x1D3080u;
            goto label_1d3080;
        }
    }
    ctx->pc = 0x1D302Cu;
    // 0x1d302c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D302Cu;
    SET_GPR_U32(ctx, 31, 0x1D3034u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D302Cu, 0x1D3034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3034u;
label_1d3034:
    // 0x1d3034: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1d3034u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3038: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3038u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d303c: 0xafac0080  sw          $t4, 0x80($sp)
    ctx->pc = 0x1d303cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 12));
    // 0x1d3040: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D3040u;
    SET_GPR_U32(ctx, 31, 0x1D3048u);
    ctx->pc = 0x1D3044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3040u;
    // 0x1d3044: 0xade00b6c  sw          $zero, 0xB6C($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2924), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D3040u, 0x1D3048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3048u;
label_1d3048:
    // 0x1d3048: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d304c: 0xc076506  jal         func_1D9418
    ctx->pc = 0x1D304Cu;
    SET_GPR_U32(ctx, 31, 0x1D3054u);
    ctx->pc = 0x1D3050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D304Cu;
    // 0x1d3050: 0x8de40b1c  lw          $a0, 0xB1C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9418u, 0x1D304Cu, 0x1D3054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3054u;
label_1d3054:
    // 0x1d3054: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D3054u;
    SET_GPR_U32(ctx, 31, 0x1D305Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D3054u, 0x1D305Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D305Cu;
label_1d305c:
    // 0x1d305c: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x1d305cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3060: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3060u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3064: 0xaded0b74  sw          $t5, 0xB74($t7)
    ctx->pc = 0x1d3064u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x340B74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B74u, _value); } while (0);
label_1d3068:
    // 0x1d3068: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D3068u;
    SET_GPR_U32(ctx, 31, 0x1D3070u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D3068u, 0x1D3070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3070u;
label_1d3070:
    // 0x1d3070: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1d3070u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d3074:
    // 0x1d3074: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3074u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3078: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x1D3078u;
    {
        const bool branch_taken_0x1d3078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3078u;
        // 0x1d307c: 0xadee1ca0  sw          $t6, 0x1CA0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 7328), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3078) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D3080u;
label_1d3080:
    // 0x1d3080: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d3080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d3084: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3084u;
    SET_GPR_U32(ctx, 31, 0x1D308Cu);
    ctx->pc = 0x1D3088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3084u;
    // 0x1d3088: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3084u, 0x1D308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D308Cu;
label_1d308c:
    // 0x1d308c: 0x2a2f0033  slti        $t7, $s1, 0x33
    ctx->pc = 0x1d308cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d3090: 0x15e0ffe2  bnez        $t7, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1D3090u;
    {
        const bool branch_taken_0x1d3090 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3090) {
            ctx->pc = 0x1D301Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d301c;
        }
    }
    ctx->pc = 0x1D3098u;
    // 0x1d3098: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D3098u;
    SET_GPR_U32(ctx, 31, 0x1D30A0u);
    ctx->pc = 0x1D309Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3098u;
    // 0x1d309c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D3098u, 0x1D30A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30A0u;
label_1d30a0:
    // 0x1d30a0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D30A0u;
    SET_GPR_U32(ctx, 31, 0x1D30A8u);
    ctx->pc = 0x1D30A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30A0u;
    // 0x1d30a4: 0xae500b6c  sw          $s0, 0xB6C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2924), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D30A0u, 0x1D30A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30A8u;
label_1d30a8:
    // 0x1d30a8: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1D30A8u;
    {
        const bool branch_taken_0x1d30a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d30a8) {
            ctx->pc = 0x1D301Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d301c;
        }
    }
    ctx->pc = 0x1D30B0u;
label_1d30b0:
    // 0x1d30b0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d30b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d30b4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d30b4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d30b8: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D30B8u;
    {
        const bool branch_taken_0x1d30b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D30B8u;
        // 0x1d30bc: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d30b8) {
            ctx->pc = 0x1D30D4u;
            goto label_1d30d4;
        }
    }
    ctx->pc = 0x1D30C0u;
    // 0x1d30c0: 0x2610f000  addiu       $s0, $s0, -0x1000
    ctx->pc = 0x1d30c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963200));
    // 0x1d30c4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D30C4u;
    SET_GPR_U32(ctx, 31, 0x1D30CCu);
    ctx->pc = 0x1D30C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30C4u;
    // 0x1d30c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D30C4u, 0x1D30CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30CCu;
label_1d30cc:
    // 0x1d30cc: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D30CCu;
    SET_GPR_U32(ctx, 31, 0x1D30D4u);
    ctx->pc = 0x1D30D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30CCu;
    // 0x1d30d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D30CCu, 0x1D30D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30D4u;
label_1d30d4:
    // 0x1d30d4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d30d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d30d8: 0x240dff8f  addiu       $t5, $zero, -0x71
    ctx->pc = 0x1d30d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
    // 0x1d30dc: 0x25efd0c0  addiu       $t7, $t7, -0x2F40
    ctx->pc = 0x1d30dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d30e0: 0x240eff80  addiu       $t6, $zero, -0x80
    ctx->pc = 0x1d30e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1d30e4: 0xa1ee0038  sb          $t6, 0x38($t7)
    ctx->pc = 0x1d30e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F8u, _value); } while (0);
    // 0x1d30e8: 0xa1ed003c  sb          $t5, 0x3C($t7)
    ctx->pc = 0x1d30e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FCu, _value); } while (0);
    // 0x1d30ec: 0xa1e0003f  sb          $zero, 0x3F($t7)
    ctx->pc = 0x1d30ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FFu, _value); } while (0);
    // 0x1d30f0: 0xa1e00039  sb          $zero, 0x39($t7)
    ctx->pc = 0x1d30f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F9u, _value); } while (0);
    // 0x1d30f4: 0xa1ed003a  sb          $t5, 0x3A($t7)
    ctx->pc = 0x1d30f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FAu, _value); } while (0);
    // 0x1d30f8: 0xa1e0003b  sb          $zero, 0x3B($t7)
    ctx->pc = 0x1d30f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FBu, _value); } while (0);
    // 0x1d30fc: 0xa1e0003d  sb          $zero, 0x3D($t7)
    ctx->pc = 0x1d30fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FDu, _value); } while (0);
    // 0x1d3100: 0xa1e0003e  sb          $zero, 0x3E($t7)
    ctx->pc = 0x1d3100u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FEu, _value); } while (0);
    // 0x1d3104: 0x3c100042  lui         $s0, 0x42
    ctx->pc = 0x1d3104u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    // 0x1d3108: 0x8fae0088  lw          $t6, 0x88($sp)
    ctx->pc = 0x1d3108u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d310c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1d310cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d3110: 0xae0f1ca0  sw          $t7, 0x1CA0($s0)
    ctx->pc = 0x1d3110u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d3114: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d3114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d3118: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d3118u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d311c: 0x348486a0  ori         $a0, $a0, 0x86A0
    ctx->pc = 0x1d311cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    // 0x1d3120: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3120u;
    SET_GPR_U32(ctx, 31, 0x1D3128u);
    ctx->pc = 0x1D3124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3120u;
    // 0x1d3124: 0xafae0088  sw          $t6, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3120u, 0x1D3128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3128u;
label_1d3128:
    // 0x1d3128: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D3128u;
    SET_GPR_U32(ctx, 31, 0x1D3130u);
    ctx->pc = 0x1D312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3128u;
    // 0x1d312c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D3128u, 0x1D3130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3130u;
label_1d3130:
    // 0x1d3130: 0x8fa90088  lw          $t1, 0x88($sp)
    ctx->pc = 0x1d3130u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d3134: 0x292f0033  slti        $t7, $t1, 0x33
    ctx->pc = 0x1d3134u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)51) ? 1 : 0);
label_1d3138:
    // 0x1d3138: 0x55e0ff7d  bnel        $t7, $zero, . + 4 + (-0x83 << 2)
    ctx->pc = 0x1D3138u;
    {
        const bool branch_taken_0x1d3138 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3138) {
            ctx->pc = 0x1D313Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3138u;
            // 0x1d313c: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D3140u;
    // 0x1d3140: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1d3140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d3144: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d3144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d3148: 0xae0f1ca0  sw          $t7, 0x1CA0($s0)
    ctx->pc = 0x1d3148u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7328), GPR_U32(ctx, 15));
    // 0x1d314c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d314cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d3150: 0x2610f038  addiu       $s0, $s0, -0xFC8
    ctx->pc = 0x1d3150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963256));
label_1d3154:
    // 0x1d3154: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D3154u;
    SET_GPR_U32(ctx, 31, 0x1D315Cu);
    ctx->pc = 0x1D3158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3154u;
    // 0x1d3158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D3154u, 0x1D315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D315Cu;
label_1d315c:
    // 0x1d315c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D315Cu;
    SET_GPR_U32(ctx, 31, 0x1D3164u);
    ctx->pc = 0x1D3160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D315Cu;
    // 0x1d3160: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D315Cu, 0x1D3164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3164u;
label_1d3164:
    // 0x1d3164: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x1D3164u;
    {
        const bool branch_taken_0x1d3164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3164u;
        // 0x1d3168: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3164) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D316Cu;
label_1d316c:
    // 0x1d316c: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x1d316cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x1d3170: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3170u;
    SET_GPR_U32(ctx, 31, 0x1D3178u);
    ctx->pc = 0x1D3174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3170u;
    // 0x1d3174: 0x3484a120  ori         $a0, $a0, 0xA120 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41248);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3170u, 0x1D3178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3178u;
label_1d3178:
    // 0x1d3178: 0xc0764c2  jal         func_1D9308
    ctx->pc = 0x1D3178u;
    SET_GPR_U32(ctx, 31, 0x1D3180u);
    ctx->pc = 0x1D9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9308u, 0x1D3178u, 0x1D3180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3180u;
label_1d3180:
    // 0x1d3180: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D3180u;
    {
        const bool branch_taken_0x1d3180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3180u;
        // 0x1d3184: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3180) {
            ctx->pc = 0x1D31B0u;
            goto label_1d31b0;
        }
    }
    ctx->pc = 0x1D3188u;
    // 0x1d3188: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d318c: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d318cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d3190: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D3190u;
    {
        const bool branch_taken_0x1d3190 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3190u;
        // 0x1d3194: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3190) {
            ctx->pc = 0x1D31B0u;
            goto label_1d31b0;
        }
    }
    ctx->pc = 0x1D3198u;
    // 0x1d3198: 0x2610f070  addiu       $s0, $s0, -0xF90
    ctx->pc = 0x1d3198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963312));
    // 0x1d319c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D319Cu;
    SET_GPR_U32(ctx, 31, 0x1D31A4u);
    ctx->pc = 0x1D31A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D319Cu;
    // 0x1d31a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D319Cu, 0x1D31A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31A4u;
label_1d31a4:
    // 0x1d31a4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D31A4u;
    SET_GPR_U32(ctx, 31, 0x1D31ACu);
    ctx->pc = 0x1D31A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31A4u;
    // 0x1d31a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D31A4u, 0x1D31ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31ACu;
label_1d31ac:
    // 0x1d31ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d31acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d31b0:
    // 0x1d31b0: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x1d31b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x1d31b4: 0x2410fffe  addiu       $s0, $zero, -0x2
    ctx->pc = 0x1d31b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1d31b8:
    // 0x1d31b8: 0xc0764c2  jal         func_1D9308
    ctx->pc = 0x1D31B8u;
    SET_GPR_U32(ctx, 31, 0x1D31C0u);
    ctx->pc = 0x1D9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9308u, 0x1D31B8u, 0x1D31C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31C0u;
label_1d31c0:
    // 0x1d31c0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D31C0u;
    {
        const bool branch_taken_0x1d31c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D31C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D31C0u;
        // 0x1d31c4: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d31c0) {
            ctx->pc = 0x1D32C0u;
            goto label_1d32c0;
        }
    }
    ctx->pc = 0x1D31C8u;
    // 0x1d31c8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D31C8u;
    SET_GPR_U32(ctx, 31, 0x1D31D0u);
    ctx->pc = 0x1D31CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31C8u;
    // 0x1d31cc: 0x3c100034  lui         $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D31C8u, 0x1D31D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31D0u;
label_1d31d0:
    // 0x1d31d0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D31D0u;
    SET_GPR_U32(ctx, 31, 0x1D31D8u);
    ctx->pc = 0x1D31D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31D0u;
    // 0x1d31d4: 0xae000b6c  sw          $zero, 0xB6C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2924), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D31D0u, 0x1D31D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31D8u;
label_1d31d8:
    // 0x1d31d8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d31d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d31dc: 0xc076506  jal         func_1D9418
    ctx->pc = 0x1D31DCu;
    SET_GPR_U32(ctx, 31, 0x1D31E4u);
    ctx->pc = 0x1D31E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D31DCu;
    // 0x1d31e0: 0x8de40b1c  lw          $a0, 0xB1C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9418u, 0x1D31DCu, 0x1D31E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D31E4u;
label_1d31e4:
    // 0x1d31e4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d31e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d31e8: 0x25efd0c0  addiu       $t7, $t7, -0x2F40
    ctx->pc = 0x1d31e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d31ec: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1d31ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d31f0: 0x240d0008  addiu       $t5, $zero, 0x8
    ctx->pc = 0x1d31f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d31f4: 0xa1ee0038  sb          $t6, 0x38($t7)
    ctx->pc = 0x1d31f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F8u, _value); } while (0);
    // 0x1d31f8: 0xa1ed0039  sb          $t5, 0x39($t7)
    ctx->pc = 0x1d31f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F9u, _value); } while (0);
    // 0x1d31fc: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1d31fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d3200: 0xa1e0003f  sb          $zero, 0x3F($t7)
    ctx->pc = 0x1d3200u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FFu, _value); } while (0);
    // 0x1d3204: 0x240dfff0  addiu       $t5, $zero, -0x10
    ctx->pc = 0x1d3204u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d3208: 0xa1ee003a  sb          $t6, 0x3A($t7)
    ctx->pc = 0x1d3208u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FAu, _value); } while (0);
    // 0x1d320c: 0xa1ed003b  sb          $t5, 0x3B($t7)
    ctx->pc = 0x1d320cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FBu, _value); } while (0);
    // 0x1d3210: 0x240eff8f  addiu       $t6, $zero, -0x71
    ctx->pc = 0x1d3210u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967183));
    // 0x1d3214: 0xa1e0003e  sb          $zero, 0x3E($t7)
    ctx->pc = 0x1d3214u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FEu, _value); } while (0);
    // 0x1d3218: 0x240dffe1  addiu       $t5, $zero, -0x1F
    ctx->pc = 0x1d3218u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967265));
    // 0x1d321c: 0xa1ee003c  sb          $t6, 0x3C($t7)
    ctx->pc = 0x1d321cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FCu, _value); } while (0);
    // 0x1d3220: 0xa1ed003d  sb          $t5, 0x3D($t7)
    ctx->pc = 0x1d3220u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0FDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FDu, _value); } while (0);
    // 0x1d3224: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d3224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d3228: 0x348486a0  ori         $a0, $a0, 0x86A0
    ctx->pc = 0x1d3228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    // 0x1d322c: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D322Cu;
    SET_GPR_U32(ctx, 31, 0x1D3234u);
    ctx->pc = 0x1D3230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D322Cu;
    // 0x1d3230: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D322Cu, 0x1D3234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3234u;
label_1d3234:
    // 0x1d3234: 0x2412fffe  addiu       $s2, $zero, -0x2
    ctx->pc = 0x1d3234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1d3238:
    // 0x1d3238: 0xc0764c2  jal         func_1D9308
    ctx->pc = 0x1D3238u;
    SET_GPR_U32(ctx, 31, 0x1D3240u);
    ctx->pc = 0x1D9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9308u, 0x1D3238u, 0x1D3240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3240u;
label_1d3240:
    // 0x1d3240: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D3240u;
    {
        const bool branch_taken_0x1d3240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3240) {
            ctx->pc = 0x1D3244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3240u;
            // 0x1d3244: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3290u;
            goto label_1d3290;
        }
    }
    ctx->pc = 0x1D3248u;
    // 0x1d3248: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D3248u;
    SET_GPR_U32(ctx, 31, 0x1D3250u);
    ctx->pc = 0x1D324Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3248u;
    // 0x1d324c: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D3248u, 0x1D3250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3250u;
label_1d3250:
    // 0x1d3250: 0x8faa0088  lw          $t2, 0x88($sp)
    ctx->pc = 0x1d3250u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d3254: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3254u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3258: 0xade00b6c  sw          $zero, 0xB6C($t7)
    ctx->pc = 0x1d3258u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B6Cu, _value); } while (0);
    // 0x1d325c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1d325cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1d3260: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D3260u;
    SET_GPR_U32(ctx, 31, 0x1D3268u);
    ctx->pc = 0x1D3264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3260u;
    // 0x1d3264: 0xafaa0088  sw          $t2, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D3260u, 0x1D3268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3268u;
label_1d3268:
    // 0x1d3268: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1d3268u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d326c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d326cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d3270: 0xae0f1ca0  sw          $t7, 0x1CA0($s0)
    ctx->pc = 0x1d3270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7328), GPR_U32(ctx, 15));
    // 0x1d3274: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3274u;
    SET_GPR_U32(ctx, 31, 0x1D327Cu);
    ctx->pc = 0x1D3278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3274u;
    // 0x1d3278: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3274u, 0x1D327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D327Cu;
label_1d327c:
    // 0x1d327c: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D327Cu;
    SET_GPR_U32(ctx, 31, 0x1D3284u);
    ctx->pc = 0x1D3280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D327Cu;
    // 0x1d3280: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D327Cu, 0x1D3284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3284u;
label_1d3284:
    // 0x1d3284: 0x8fab0088  lw          $t3, 0x88($sp)
    ctx->pc = 0x1d3284u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d3288: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1D3288u;
    {
        const bool branch_taken_0x1d3288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3288u;
        // 0x1d328c: 0x296f0007  slti        $t7, $t3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3288) {
            ctx->pc = 0x1D3138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3138;
        }
    }
    ctx->pc = 0x1D3290u;
label_1d3290:
    // 0x1d3290: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d3290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d3294: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3294u;
    SET_GPR_U32(ctx, 31, 0x1D329Cu);
    ctx->pc = 0x1D3298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3294u;
    // 0x1d3298: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3294u, 0x1D329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D329Cu;
label_1d329c:
    // 0x1d329c: 0x2a2f0033  slti        $t7, $s1, 0x33
    ctx->pc = 0x1d329cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d32a0: 0x15e0ffe5  bnez        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1D32A0u;
    {
        const bool branch_taken_0x1d32a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d32a0) {
            ctx->pc = 0x1D3238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3238;
        }
    }
    ctx->pc = 0x1D32A8u;
    // 0x1d32a8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D32A8u;
    SET_GPR_U32(ctx, 31, 0x1D32B0u);
    ctx->pc = 0x1D32ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32A8u;
    // 0x1d32ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D32A8u, 0x1D32B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32B0u;
label_1d32b0:
    // 0x1d32b0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D32B0u;
    SET_GPR_U32(ctx, 31, 0x1D32B8u);
    ctx->pc = 0x1D32B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32B0u;
    // 0x1d32b4: 0xae120b6c  sw          $s2, 0xB6C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2924), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D32B0u, 0x1D32B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32B8u;
label_1d32b8:
    // 0x1d32b8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D32B8u;
    {
        const bool branch_taken_0x1d32b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d32b8) {
            ctx->pc = 0x1D3238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3238;
        }
    }
    ctx->pc = 0x1D32C0u;
label_1d32c0:
    // 0x1d32c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d32c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d32c4: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D32C4u;
    SET_GPR_U32(ctx, 31, 0x1D32CCu);
    ctx->pc = 0x1D32C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32C4u;
    // 0x1d32c8: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D32C4u, 0x1D32CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32CCu;
label_1d32cc:
    // 0x1d32cc: 0x2a2f0033  slti        $t7, $s1, 0x33
    ctx->pc = 0x1d32ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d32d0: 0x15e0ffb9  bnez        $t7, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1D32D0u;
    {
        const bool branch_taken_0x1d32d0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d32d0) {
            ctx->pc = 0x1D31B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d31b8;
        }
    }
    ctx->pc = 0x1D32D8u;
    // 0x1d32d8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D32D8u;
    SET_GPR_U32(ctx, 31, 0x1D32E0u);
    ctx->pc = 0x1D32DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32D8u;
    // 0x1d32dc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D32D8u, 0x1D32E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32E0u;
label_1d32e0:
    // 0x1d32e0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D32E0u;
    SET_GPR_U32(ctx, 31, 0x1D32E8u);
    ctx->pc = 0x1D32E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D32E0u;
    // 0x1d32e4: 0xae500b6c  sw          $s0, 0xB6C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2924), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D32E0u, 0x1D32E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D32E8u;
label_1d32e8:
    // 0x1d32e8: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1D32E8u;
    {
        const bool branch_taken_0x1d32e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d32e8) {
            ctx->pc = 0x1D31B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d31b8;
        }
    }
    ctx->pc = 0x1D32F0u;
label_1d32f0:
    // 0x1d32f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d32f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d32f4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d32f4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d32f8: 0x51c0ff5e  beql        $t6, $zero, . + 4 + (-0xA2 << 2)
    ctx->pc = 0x1D32F8u;
    {
        const bool branch_taken_0x1d32f8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d32f8) {
            ctx->pc = 0x1D32FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D32F8u;
            // 0x1d32fc: 0x240e0005  addiu       $t6, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3074;
        }
    }
    ctx->pc = 0x1D3300u;
    // 0x1d3300: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d3300u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d3304: 0x2610f0a8  addiu       $s0, $s0, -0xF58
    ctx->pc = 0x1d3304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963368));
    // 0x1d3308: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D3308u;
    SET_GPR_U32(ctx, 31, 0x1D3310u);
    ctx->pc = 0x1D330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3308u;
    // 0x1d330c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D3308u, 0x1D3310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3310u;
label_1d3310:
    // 0x1d3310: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D3310u;
    SET_GPR_U32(ctx, 31, 0x1D3318u);
    ctx->pc = 0x1D3314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3310u;
    // 0x1d3314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D3310u, 0x1D3318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3318u;
label_1d3318:
    // 0x1d3318: 0x1000ff56  b           . + 4 + (-0xAA << 2)
    ctx->pc = 0x1D3318u;
    {
        const bool branch_taken_0x1d3318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3318u;
        // 0x1d331c: 0x240e0005  addiu       $t6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3318) {
            ctx->pc = 0x1D3074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3074;
        }
    }
    ctx->pc = 0x1D3320u;
label_1d3320:
    // 0x1d3320: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3320u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3324: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d3324u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3328: 0x25efd0c0  addiu       $t7, $t7, -0x2F40
    ctx->pc = 0x1d3328u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d332c: 0x240eff80  addiu       $t6, $zero, -0x80
    ctx->pc = 0x1d332cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1d3330: 0xa1ee0038  sb          $t6, 0x38($t7)
    ctx->pc = 0x1d3330u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F8u, _value); } while (0);
    // 0x1d3334: 0xa1ed003c  sb          $t5, 0x3C($t7)
    ctx->pc = 0x1d3334u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FCu, _value); } while (0);
    // 0x1d3338: 0xa1e0003f  sb          $zero, 0x3F($t7)
    ctx->pc = 0x1d3338u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FFu, _value); } while (0);
    // 0x1d333c: 0xa1e00039  sb          $zero, 0x39($t7)
    ctx->pc = 0x1d333cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F9u, _value); } while (0);
    // 0x1d3340: 0xa1ed003a  sb          $t5, 0x3A($t7)
    ctx->pc = 0x1d3340u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FAu, _value); } while (0);
    // 0x1d3344: 0xa1e0003b  sb          $zero, 0x3B($t7)
    ctx->pc = 0x1d3344u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FBu, _value); } while (0);
    // 0x1d3348: 0xa1e0003d  sb          $zero, 0x3D($t7)
    ctx->pc = 0x1d3348u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FDu, _value); } while (0);
    // 0x1d334c: 0xa1e0003e  sb          $zero, 0x3E($t7)
    ctx->pc = 0x1d334cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FEu, _value); } while (0);
    // 0x1d3350: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d3350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d3354: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3354u;
    SET_GPR_U32(ctx, 31, 0x1D335Cu);
    ctx->pc = 0x1D3358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3354u;
    // 0x1d3358: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3354u, 0x1D335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D335Cu;
label_1d335c:
    // 0x1d335c: 0xc07487e  jal         func_1D21F8
    ctx->pc = 0x1D335Cu;
    SET_GPR_U32(ctx, 31, 0x1D3364u);
    ctx->pc = 0x1D21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D21F8u, 0x1D335Cu, 0x1D3364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3364u;
label_1d3364:
    // 0x1d3364: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d3364u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d3368: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1d3368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d336c: 0x25f050c0  addiu       $s0, $t7, 0x50C0
    ctx->pc = 0x1d336cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d3370: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D3370u;
    SET_GPR_U32(ctx, 31, 0x1D3378u);
    ctx->pc = 0x1D3374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3370u;
    // 0x1d3374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D3370u, 0x1D3378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3378u;
label_1d3378:
    // 0x1d3378: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D3378u;
    {
        const bool branch_taken_0x1d3378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3378u;
        // 0x1d337c: 0x8fac0088  lw          $t4, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3378) {
            ctx->pc = 0x1D33C0u;
            goto label_1d33c0;
        }
    }
    ctx->pc = 0x1D3380u;
    // 0x1d3380: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D3380u;
    {
        const bool branch_taken_0x1d3380 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1D3384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3380u;
        // 0x1d3384: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3380) {
            ctx->pc = 0x1D33C0u;
            goto label_1d33c0;
        }
    }
    ctx->pc = 0x1D3388u;
    // 0x1d3388: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d3388u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d338c: 0x25f112c0  addiu       $s1, $t7, 0x12C0
    ctx->pc = 0x1d338cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
label_1d3390:
    // 0x1d3390: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D3390u;
    SET_GPR_U32(ctx, 31, 0x1D3398u);
    ctx->pc = 0x1D3394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3390u;
    // 0x1d3394: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D3390u, 0x1D3398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3398u;
label_1d3398:
    // 0x1d3398: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1d3398u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d339c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d339cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d33a0: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x1d33a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x1d33a4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d33a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d33a8: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d33a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d33ac: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D33ACu;
    SET_GPR_U32(ctx, 31, 0x1D33B4u);
    ctx->pc = 0x1D33B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D33ACu;
    // 0x1d33b0: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D33ACu, 0x1D33B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D33B4u;
label_1d33b4:
    // 0x1d33b4: 0x1640fff6  bnez        $s2, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D33B4u;
    {
        const bool branch_taken_0x1d33b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D33B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33B4u;
        // 0x1d33b8: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d33b4) {
            ctx->pc = 0x1D3390u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3390;
        }
    }
    ctx->pc = 0x1D33BCu;
    // 0x1d33bc: 0x8fac0088  lw          $t4, 0x88($sp)
    ctx->pc = 0x1d33bcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_1d33c0:
    // 0x1d33c0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1d33c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d33c4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1d33c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1d33c8: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D33C8u;
    SET_GPR_U32(ctx, 31, 0x1D33D0u);
    ctx->pc = 0x1D33CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D33C8u;
    // 0x1d33cc: 0xafac0088  sw          $t4, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D33C8u, 0x1D33D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D33D0u;
label_1d33d0:
    // 0x1d33d0: 0x8fad0088  lw          $t5, 0x88($sp)
    ctx->pc = 0x1d33d0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d33d4: 0x29af0033  slti        $t7, $t5, 0x33
    ctx->pc = 0x1d33d4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d33d8: 0x55e0fed5  bnel        $t7, $zero, . + 4 + (-0x12B << 2)
    ctx->pc = 0x1D33D8u;
    {
        const bool branch_taken_0x1d33d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d33d8) {
            ctx->pc = 0x1D33DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D33D8u;
            // 0x1d33dc: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D33E0u;
    // 0x1d33e0: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1d33e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d33e4: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d33e4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d33e8: 0xadcf1ca0  sw          $t7, 0x1CA0($t6)
    ctx->pc = 0x1d33e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
label_1d33ec:
    // 0x1d33ec: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d33ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d33f0: 0x2610f038  addiu       $s0, $s0, -0xFC8
    ctx->pc = 0x1d33f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963256));
label_1d33f4:
    // 0x1d33f4: 0x1000ff57  b           . + 4 + (-0xA9 << 2)
    ctx->pc = 0x1D33F4u;
    {
        const bool branch_taken_0x1d33f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D33F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D33F4u;
        // 0x1d33f8: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d33f4) {
            ctx->pc = 0x1D3154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D33FCu;
label_1d33fc:
    // 0x1d33fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d33fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3400: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d3400u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d3404: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3404u;
    {
        const bool branch_taken_0x1d3404 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3404u;
        // 0x1d3408: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3404) {
            ctx->pc = 0x1D3420u;
            goto label_1d3420;
        }
    }
    ctx->pc = 0x1D340Cu;
    // 0x1d340c: 0x2610f0e0  addiu       $s0, $s0, -0xF20
    ctx->pc = 0x1d340cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963424));
    // 0x1d3410: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D3410u;
    SET_GPR_U32(ctx, 31, 0x1D3418u);
    ctx->pc = 0x1D3414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3410u;
    // 0x1d3414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D3410u, 0x1D3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3418u;
label_1d3418:
    // 0x1d3418: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D3418u;
    SET_GPR_U32(ctx, 31, 0x1D3420u);
    ctx->pc = 0x1D341Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3418u;
    // 0x1d341c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D3418u, 0x1D3420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3420u;
label_1d3420:
    // 0x1d3420: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3420u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3424: 0x240dff80  addiu       $t5, $zero, -0x80
    ctx->pc = 0x1d3424u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x1d3428: 0x25efd0c0  addiu       $t7, $t7, -0x2F40
    ctx->pc = 0x1d3428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d342c: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1d342cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d3430: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x1d3430u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d3434: 0xa1ee003c  sb          $t6, 0x3C($t7)
    ctx->pc = 0x1d3434u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FCu, _value); } while (0);
    // 0x1d3438: 0xa1ed0078  sb          $t5, 0x78($t7)
    ctx->pc = 0x1d3438u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D138u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D138u, _value); } while (0);
    // 0x1d343c: 0xa1ec007c  sb          $t4, 0x7C($t7)
    ctx->pc = 0x1d343cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x41D13Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D13Cu, _value); } while (0);
    // 0x1d3440: 0xa1e0007f  sb          $zero, 0x7F($t7)
    ctx->pc = 0x1d3440u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D13Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D13Fu, _value); } while (0);
    // 0x1d3444: 0xa1ed0038  sb          $t5, 0x38($t7)
    ctx->pc = 0x1d3444u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F8u, _value); } while (0);
    // 0x1d3448: 0xa1e00039  sb          $zero, 0x39($t7)
    ctx->pc = 0x1d3448u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0F9u, _value); } while (0);
    // 0x1d344c: 0xa1ee003a  sb          $t6, 0x3A($t7)
    ctx->pc = 0x1d344cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FAu, _value); } while (0);
    // 0x1d3450: 0xa1e0003b  sb          $zero, 0x3B($t7)
    ctx->pc = 0x1d3450u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FBu, _value); } while (0);
    // 0x1d3454: 0xa1e0003d  sb          $zero, 0x3D($t7)
    ctx->pc = 0x1d3454u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FDu, _value); } while (0);
    // 0x1d3458: 0xa1e0003e  sb          $zero, 0x3E($t7)
    ctx->pc = 0x1d3458u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FEu, _value); } while (0);
    // 0x1d345c: 0xa1e0003f  sb          $zero, 0x3F($t7)
    ctx->pc = 0x1d345cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D0FFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0FFu, _value); } while (0);
    // 0x1d3460: 0xa1e00079  sb          $zero, 0x79($t7)
    ctx->pc = 0x1d3460u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D139u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D139u, _value); } while (0);
    // 0x1d3464: 0xa1ec007a  sb          $t4, 0x7A($t7)
    ctx->pc = 0x1d3464u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x41D13Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D13Au, _value); } while (0);
    // 0x1d3468: 0xa1e0007b  sb          $zero, 0x7B($t7)
    ctx->pc = 0x1d3468u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D13Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D13Bu, _value); } while (0);
    // 0x1d346c: 0xa1e0007d  sb          $zero, 0x7D($t7)
    ctx->pc = 0x1d346cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D13Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D13Du, _value); } while (0);
    // 0x1d3470: 0xa1e0007e  sb          $zero, 0x7E($t7)
    ctx->pc = 0x1d3470u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x41D13Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D13Eu, _value); } while (0);
    // 0x1d3474: 0x3c110042  lui         $s1, 0x42
    ctx->pc = 0x1d3474u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
    // 0x1d3478: 0x8fae0088  lw          $t6, 0x88($sp)
    ctx->pc = 0x1d3478u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d347c: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x1d347cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d3480: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d3480u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d3484: 0xae301ca0  sw          $s0, 0x1CA0($s1)
    ctx->pc = 0x1d3484u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d3488: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d3488u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d348c: 0x348486a0  ori         $a0, $a0, 0x86A0
    ctx->pc = 0x1d348cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    // 0x1d3490: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3490u;
    SET_GPR_U32(ctx, 31, 0x1D3498u);
    ctx->pc = 0x1D3494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3490u;
    // 0x1d3494: 0xafae0088  sw          $t6, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3490u, 0x1D3498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3498u;
label_1d3498:
    // 0x1d3498: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D3498u;
    SET_GPR_U32(ctx, 31, 0x1D34A0u);
    ctx->pc = 0x1D349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3498u;
    // 0x1d349c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D3498u, 0x1D34A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D34A0u;
label_1d34a0:
    // 0x1d34a0: 0x8fa90088  lw          $t1, 0x88($sp)
    ctx->pc = 0x1d34a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d34a4: 0x292f0033  slti        $t7, $t1, 0x33
    ctx->pc = 0x1d34a4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d34a8: 0x55e0fea1  bnel        $t7, $zero, . + 4 + (-0x15F << 2)
    ctx->pc = 0x1D34A8u;
    {
        const bool branch_taken_0x1d34a8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d34a8) {
            ctx->pc = 0x1D34ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D34A8u;
            // 0x1d34ac: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D34B0u;
    // 0x1d34b0: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1D34B0u;
    {
        const bool branch_taken_0x1d34b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34B0u;
        // 0x1d34b4: 0xae301ca0  sw          $s0, 0x1CA0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 7328), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34b0) {
            ctx->pc = 0x1D33ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d33ec;
        }
    }
    ctx->pc = 0x1D34B8u;
label_1d34b8:
    // 0x1d34b8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d34b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d34bc: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d34bcu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d34c0: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D34C0u;
    {
        const bool branch_taken_0x1d34c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D34C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D34C0u;
        // 0x1d34c4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d34c0) {
            ctx->pc = 0x1D34E4u;
            goto label_1d34e4;
        }
    }
    ctx->pc = 0x1D34C8u;
    // 0x1d34c8: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d34c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d34cc: 0x2610f120  addiu       $s0, $s0, -0xEE0
    ctx->pc = 0x1d34ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963488));
    // 0x1d34d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D34D0u;
    SET_GPR_U32(ctx, 31, 0x1D34D8u);
    ctx->pc = 0x1D34D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D34D0u;
    // 0x1d34d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D34D0u, 0x1D34D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D34D8u;
label_1d34d8:
    // 0x1d34d8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D34D8u;
    SET_GPR_U32(ctx, 31, 0x1D34E0u);
    ctx->pc = 0x1D34DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D34D8u;
    // 0x1d34dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D34D8u, 0x1D34E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D34E0u;
label_1d34e0:
    // 0x1d34e0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1d34e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d34e4:
    // 0x1d34e4: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x1d34e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x1d34e8: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x1d34e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x1d34ec: 0x34844240  ori         $a0, $a0, 0x4240
    ctx->pc = 0x1d34ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16960);
    // 0x1d34f0: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x1d34f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x1d34f4: 0x26520b88  addiu       $s2, $s2, 0xB88
    ctx->pc = 0x1d34f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2952));
    // 0x1d34f8: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D34F8u;
    SET_GPR_U32(ctx, 31, 0x1D3500u);
    ctx->pc = 0x1D34FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D34F8u;
    // 0x1d34fc: 0x3c1e0042  lui         $fp, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)66 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D34F8u, 0x1D3500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3500u;
label_1d3500:
    // 0x1d3500: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x1d3500u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3504: 0x3c160034  lui         $s6, 0x34
    ctx->pc = 0x1d3504u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)52 << 16));
    // 0x1d3508: 0x26d60b18  addiu       $s6, $s6, 0xB18
    ctx->pc = 0x1d3508u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2840));
    // 0x1d350c: 0x3c130042  lui         $s3, 0x42
    ctx->pc = 0x1d350cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)66 << 16));
    // 0x1d3510: 0x267312c0  addiu       $s3, $s3, 0x12C0
    ctx->pc = 0x1d3510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4800));
    // 0x1d3514: 0x3c140042  lui         $s4, 0x42
    ctx->pc = 0x1d3514u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)66 << 16));
    // 0x1d3518: 0x26941308  addiu       $s4, $s4, 0x1308
    ctx->pc = 0x1d3518u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4872));
label_1d351c:
    // 0x1d351c: 0x8fcf1cac  lw          $t7, 0x1CAC($fp)
    ctx->pc = 0x1d351cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 7340)));
    // 0x1d3520: 0x15e000a3  bnez        $t7, . + 4 + (0xA3 << 2)
    ctx->pc = 0x1D3520u;
    {
        const bool branch_taken_0x1d3520 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3520u;
        // 0x1d3524: 0x8faa0080  lw          $t2, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3520) {
            ctx->pc = 0x1D37B0u;
            goto label_1d37b0;
        }
    }
    ctx->pc = 0x1D3528u;
    // 0x1d3528: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x1d3528u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d352c: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d352cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d3530: 0x258c1308  addiu       $t4, $t4, 0x1308
    ctx->pc = 0x1d3530u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4872));
    // 0x1d3534: 0xbb880  sll         $s7, $t3, 2
    ctx->pc = 0x1d3534u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1d3538: 0x2ec7821  addu        $t7, $s7, $t4
    ctx->pc = 0x1d3538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x1d353c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d353cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d3540: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D3540u;
    {
        const bool branch_taken_0x1d3540 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3540u;
        // 0x1d3544: 0x3c0d0034  lui         $t5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3540) {
            ctx->pc = 0x1D3588u;
            goto label_1d3588;
        }
    }
    ctx->pc = 0x1D3548u;
    // 0x1d3548: 0x25ad0b18  addiu       $t5, $t5, 0xB18
    ctx->pc = 0x1d3548u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2840));
    // 0x1d354c: 0x2ed7821  addu        $t7, $s7, $t5
    ctx->pc = 0x1d354cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 13)));
    // 0x1d3550: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d3550u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d3554: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3554u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3558: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d3558u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d355c: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1d355cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1d3560: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d3560u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d3564: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d3564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d3568: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3568u;
    {
        const bool branch_taken_0x1d3568 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3568u;
        // 0x1d356c: 0x3c0b0042  lui         $t3, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3568) {
            ctx->pc = 0x1D358Cu;
            goto label_1d358c;
        }
    }
    ctx->pc = 0x1D3570u;
    // 0x1d3570: 0x3c090034  lui         $t1, 0x34
    ctx->pc = 0x1d3570u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)52 << 16));
    // 0x1d3574: 0x25290b88  addiu       $t1, $t1, 0xB88
    ctx->pc = 0x1d3574u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2952));
    // 0x1d3578: 0x2e97821  addu        $t7, $s7, $t1
    ctx->pc = 0x1d3578u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 9)));
    // 0x1d357c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d357cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d3580: 0x11c0002b  beqz        $t6, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D3580u;
    {
        const bool branch_taken_0x1d3580 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3580u;
        // 0x1d3584: 0x8fad0080  lw          $t5, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3580) {
            ctx->pc = 0x1D3630u;
            goto label_1d3630;
        }
    }
    ctx->pc = 0x1D3588u;
label_1d3588:
    // 0x1d3588: 0x3c0b0042  lui         $t3, 0x42
    ctx->pc = 0x1d3588u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
label_1d358c:
    // 0x1d358c: 0x240effa5  addiu       $t6, $zero, -0x5B
    ctx->pc = 0x1d358cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
    // 0x1d3590: 0x256cd0c0  addiu       $t4, $t3, -0x2F40
    ctx->pc = 0x1d3590u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 4294955200));
    // 0x1d3594: 0x2f27821  addu        $t7, $s7, $s2
    ctx->pc = 0x1d3594u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1d3598: 0xa18e0005  sb          $t6, 0x5($t4)
    ctx->pc = 0x1d3598u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 5), (uint8_t)GPR_U32(ctx, 14));
    // 0x1d359c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d359cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d35a0: 0x11a00081  beqz        $t5, . + 4 + (0x81 << 2)
    ctx->pc = 0x1D35A0u;
    {
        const bool branch_taken_0x1d35a0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D35A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35A0u;
        // 0x1d35a4: 0x240f005a  addiu       $t7, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35a0) {
            ctx->pc = 0x1D37A8u;
            goto label_1d37a8;
        }
    }
    ctx->pc = 0x1D35A8u;
    // 0x1d35a8: 0xa18f0006  sb          $t7, 0x6($t4)
    ctx->pc = 0x1d35a8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 6), (uint8_t)GPR_U32(ctx, 15));
label_1d35ac:
    // 0x1d35ac: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d35acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d35b0: 0x25f1d0c0  addiu       $s1, $t7, -0x2F40
    ctx->pc = 0x1d35b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d35b4: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D35B4u;
    SET_GPR_U32(ctx, 31, 0x1D35BCu);
    ctx->pc = 0x1D35B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D35B4u;
    // 0x1d35b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D35B4u, 0x1D35BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35BCu;
label_1d35bc:
    // 0x1d35bc: 0x2f57821  addu        $t7, $s7, $s5
    ctx->pc = 0x1d35bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 21)));
    // 0x1d35c0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d35c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d35c4: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D35C4u;
    {
        const bool branch_taken_0x1d35c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D35C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35C4u;
        // 0x1d35c8: 0x3c0c0034  lui         $t4, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35c4) {
            ctx->pc = 0x1D35E4u;
            goto label_1d35e4;
        }
    }
    ctx->pc = 0x1D35CCu;
    // 0x1d35cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d35ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d35d0: 0x258c0b18  addiu       $t4, $t4, 0xB18
    ctx->pc = 0x1d35d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2840));
    // 0x1d35d4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d35d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d35d8: 0x2ec7821  addu        $t7, $s7, $t4
    ctx->pc = 0x1d35d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x1d35dc: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D35DCu;
    SET_GPR_U32(ctx, 31, 0x1D35E4u);
    ctx->pc = 0x1D35E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D35DCu;
    // 0x1d35e0: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D35DCu, 0x1D35E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35E4u;
label_1d35e4:
    // 0x1d35e4: 0x2f68021  addu        $s0, $s7, $s6
    ctx->pc = 0x1d35e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x1d35e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d35e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d35ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d35ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d35f0: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D35F0u;
    SET_GPR_U32(ctx, 31, 0x1D35F8u);
    ctx->pc = 0x1D35F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D35F0u;
    // 0x1d35f4: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D35F0u, 0x1D35F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35F8u;
label_1d35f8:
    // 0x1d35f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d35f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d35fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d35fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3600: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D3600u;
    SET_GPR_U32(ctx, 31, 0x1D3608u);
    ctx->pc = 0x1D3604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3600u;
    // 0x1d3604: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D3600u, 0x1D3608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3608u;
label_1d3608:
    // 0x1d3608: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D3608u;
    SET_GPR_U32(ctx, 31, 0x1D3610u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D3608u, 0x1D3610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3610u;
label_1d3610:
    // 0x1d3610: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d3610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d3614: 0x2f47021  addu        $t6, $s7, $s4
    ctx->pc = 0x1d3614u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x1d3618: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d3618u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d361c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d361cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d3620: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1d3620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1d3624: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D3624u;
    SET_GPR_U32(ctx, 31, 0x1D362Cu);
    ctx->pc = 0x1D3628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3624u;
    // 0x1d3628: 0xade00000  sw          $zero, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D3624u, 0x1D362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D362Cu;
label_1d362c:
    // 0x1d362c: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x1d362cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1d3630:
    // 0x1d3630: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1d3630u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1d3634: 0x29af0002  slti        $t7, $t5, 0x2
    ctx->pc = 0x1d3634u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d3638: 0x15e0ffb8  bnez        $t7, . + 4 + (-0x48 << 2)
    ctx->pc = 0x1D3638u;
    {
        const bool branch_taken_0x1d3638 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3638u;
        // 0x1d363c: 0xafad0080  sw          $t5, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3638) {
            ctx->pc = 0x1D351Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d351c;
        }
    }
    ctx->pc = 0x1D3640u;
    // 0x1d3640: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3640u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3644: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1d3644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1d3648: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d3648u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d364c: 0x25ea1308  addiu       $t2, $t7, 0x1308
    ctx->pc = 0x1d364cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 4872));
    // 0x1d3650: 0x25c40dd8  addiu       $a0, $t6, 0xDD8
    ctx->pc = 0x1d3650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 3544));
    // 0x1d3654: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3654u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3658: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d3658u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d365c: 0x25e30de0  addiu       $v1, $t7, 0xDE0
    ctx->pc = 0x1d365cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 3552));
    // 0x1d3660: 0x25c60b98  addiu       $a2, $t6, 0xB98
    ctx->pc = 0x1d3660u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 2968));
    // 0x1d3664: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3664u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3668: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d3668u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d366c: 0x25e50bf8  addiu       $a1, $t7, 0xBF8
    ctx->pc = 0x1d366cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 3064));
    // 0x1d3670: 0x25c90c38  addiu       $t1, $t6, 0xC38
    ctx->pc = 0x1d3670u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 3128));
    // 0x1d3674: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3674u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3678: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d3678u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d367c: 0x25e80d38  addiu       $t0, $t7, 0xD38
    ctx->pc = 0x1d367cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 3384));
    // 0x1d3680: 0x25c70db8  addiu       $a3, $t6, 0xDB8
    ctx->pc = 0x1d3680u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 3512));
    // 0x1d3684: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1d3684u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3688: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1d3688u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d368c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1d368cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3690:
    // 0x1d3690: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x1d3690u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3694: 0xeb880  sll         $s7, $t6, 2
    ctx->pc = 0x1d3694u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d3698: 0x2ea7821  addu        $t7, $s7, $t2
    ctx->pc = 0x1d3698u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 10)));
    // 0x1d369c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d369cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d36a0: 0x15c00034  bnez        $t6, . + 4 + (0x34 << 2)
    ctx->pc = 0x1D36A0u;
    {
        const bool branch_taken_0x1d36a0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36A0u;
        // 0x1d36a4: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36a0) {
            ctx->pc = 0x1D3774u;
            goto label_1d3774;
        }
    }
    ctx->pc = 0x1D36A8u;
    // 0x1d36a8: 0x1667821  addu        $t7, $t3, $a2
    ctx->pc = 0x1d36a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x1d36ac: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x1d36acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1d36b0:
    // 0x1d36b0: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d36b0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d36b4: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1d36b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1d36b8: 0x0  nop
    ctx->pc = 0x1d36b8u;
    // NOP
    // 0x1d36bc: 0x0  nop
    ctx->pc = 0x1d36bcu;
    // NOP
    // 0x1d36c0: 0x0  nop
    ctx->pc = 0x1d36c0u;
    // NOP
    // 0x1d36c4: 0x641fffa  bgez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D36C4u;
    {
        const bool branch_taken_0x1d36c4 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1D36C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36C4u;
        // 0x1d36c8: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36c4) {
            ctx->pc = 0x1D36B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36b0;
        }
    }
    ctx->pc = 0x1D36CCu;
    // 0x1d36cc: 0x1a57821  addu        $t7, $t5, $a1
    ctx->pc = 0x1d36ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
    // 0x1d36d0: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x1d36d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1d36d4:
    // 0x1d36d4: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d36d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d36d8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1d36d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1d36dc: 0x0  nop
    ctx->pc = 0x1d36dcu;
    // NOP
    // 0x1d36e0: 0x0  nop
    ctx->pc = 0x1d36e0u;
    // NOP
    // 0x1d36e4: 0x0  nop
    ctx->pc = 0x1d36e4u;
    // NOP
    // 0x1d36e8: 0x641fffa  bgez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D36E8u;
    {
        const bool branch_taken_0x1d36e8 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1D36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36E8u;
        // 0x1d36ec: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36e8) {
            ctx->pc = 0x1D36D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36d4;
        }
    }
    ctx->pc = 0x1D36F0u;
    // 0x1d36f0: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1d36f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d36f4: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x1d36f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d36f8: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x1d36f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
label_1d36fc:
    // 0x1d36fc: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d36fcu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d3700: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1d3700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1d3704: 0x0  nop
    ctx->pc = 0x1d3704u;
    // NOP
    // 0x1d3708: 0x0  nop
    ctx->pc = 0x1d3708u;
    // NOP
    // 0x1d370c: 0x0  nop
    ctx->pc = 0x1d370cu;
    // NOP
    // 0x1d3710: 0x641fffa  bgez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3710u;
    {
        const bool branch_taken_0x1d3710 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1D3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3710u;
        // 0x1d3714: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3710) {
            ctx->pc = 0x1D36FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36fc;
        }
    }
    ctx->pc = 0x1D3718u;
    // 0x1d3718: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x1d3718u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1d371c: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x1d371cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d3720: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x1d3720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
label_1d3724:
    // 0x1d3724: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d3724u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d3728: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1d3728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1d372c: 0x0  nop
    ctx->pc = 0x1d372cu;
    // NOP
    // 0x1d3730: 0x0  nop
    ctx->pc = 0x1d3730u;
    // NOP
    // 0x1d3734: 0x0  nop
    ctx->pc = 0x1d3734u;
    // NOP
    // 0x1d3738: 0x641fffa  bgez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3738u;
    {
        const bool branch_taken_0x1d3738 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1D373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3738u;
        // 0x1d373c: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3738) {
            ctx->pc = 0x1D3724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3724;
        }
    }
    ctx->pc = 0x1D3740u;
    // 0x1d3740: 0x1877821  addu        $t7, $t4, $a3
    ctx->pc = 0x1d3740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
    // 0x1d3744: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1d3744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1d3748:
    // 0x1d3748: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d3748u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d374c: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1d374cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1d3750: 0x0  nop
    ctx->pc = 0x1d3750u;
    // NOP
    // 0x1d3754: 0x0  nop
    ctx->pc = 0x1d3754u;
    // NOP
    // 0x1d3758: 0x0  nop
    ctx->pc = 0x1d3758u;
    // NOP
    // 0x1d375c: 0x641fffa  bgez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D375Cu;
    {
        const bool branch_taken_0x1d375c = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1D3760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D375Cu;
        // 0x1d3760: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d375c) {
            ctx->pc = 0x1D3748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3748;
        }
    }
    ctx->pc = 0x1D3764u;
    // 0x1d3764: 0x2037021  addu        $t6, $s0, $v1
    ctx->pc = 0x1d3764u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d3768: 0x2047821  addu        $t7, $s0, $a0
    ctx->pc = 0x1d3768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d376c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d376cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
    // 0x1d3770: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d3770u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
label_1d3774:
    // 0x1d3774: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x1d3774u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3778: 0x258c0010  addiu       $t4, $t4, 0x10
    ctx->pc = 0x1d3778u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
    // 0x1d377c: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x1d377cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x1d3780: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d3780u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d3784: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x1d3784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
    // 0x1d3788: 0x29ef0002  slti        $t7, $t7, 0x2
    ctx->pc = 0x1d3788u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d378c: 0x15e0ffc0  bnez        $t7, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1D378Cu;
    {
        const bool branch_taken_0x1d378c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D378Cu;
        // 0x1d3790: 0x256b0030  addiu       $t3, $t3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d378c) {
            ctx->pc = 0x1D3690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3690;
        }
    }
    ctx->pc = 0x1D3794u;
    // 0x1d3794: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x1d3794u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x1d3798: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3798u;
    SET_GPR_U32(ctx, 31, 0x1D37A0u);
    ctx->pc = 0x1D379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3798u;
    // 0x1d379c: 0x3484ac40  ori         $a0, $a0, 0xAC40 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)44096);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3798u, 0x1D37A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37A0u;
label_1d37a0:
    // 0x1d37a0: 0x1000fe34  b           . + 4 + (-0x1CC << 2)
    ctx->pc = 0x1D37A0u;
    {
        const bool branch_taken_0x1d37a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D37A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37A0u;
        // 0x1d37a4: 0x240e0008  addiu       $t6, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d37a0) {
            ctx->pc = 0x1D3074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3074;
        }
    }
    ctx->pc = 0x1D37A8u;
label_1d37a8:
    // 0x1d37a8: 0x1000ff80  b           . + 4 + (-0x80 << 2)
    ctx->pc = 0x1D37A8u;
    {
        const bool branch_taken_0x1d37a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D37ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37A8u;
        // 0x1d37ac: 0xa1800006  sb          $zero, 0x6($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d37a8) {
            ctx->pc = 0x1D35ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d35ac;
        }
    }
    ctx->pc = 0x1D37B0u;
label_1d37b0:
    // 0x1d37b0: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x1D37B0u;
    {
        const bool branch_taken_0x1d37b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D37B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37B0u;
        // 0x1d37b4: 0xab880  sll         $s7, $t2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d37b0) {
            ctx->pc = 0x1D3588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3588;
        }
    }
    ctx->pc = 0x1D37B8u;
label_1d37b8:
    // 0x1d37b8: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x1d37b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x1d37bc: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D37BCu;
    SET_GPR_U32(ctx, 31, 0x1D37C4u);
    ctx->pc = 0x1D37C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D37BCu;
    // 0x1d37c0: 0x3484a120  ori         $a0, $a0, 0xA120 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)41248);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D37BCu, 0x1D37C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37C4u;
label_1d37c4:
    // 0x1d37c4: 0xc0764c2  jal         func_1D9308
    ctx->pc = 0x1D37C4u;
    SET_GPR_U32(ctx, 31, 0x1D37CCu);
    ctx->pc = 0x1D9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9308u, 0x1D37C4u, 0x1D37CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37CCu;
label_1d37cc:
    // 0x1d37cc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D37CCu;
    {
        const bool branch_taken_0x1d37cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37CCu;
        // 0x1d37d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d37cc) {
            ctx->pc = 0x1D37FCu;
            goto label_1d37fc;
        }
    }
    ctx->pc = 0x1D37D4u;
    // 0x1d37d4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d37d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d37d8: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d37d8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d37dc: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D37DCu;
    {
        const bool branch_taken_0x1d37dc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D37E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37DCu;
        // 0x1d37e0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d37dc) {
            ctx->pc = 0x1D37FCu;
            goto label_1d37fc;
        }
    }
    ctx->pc = 0x1D37E4u;
    // 0x1d37e4: 0x2610f150  addiu       $s0, $s0, -0xEB0
    ctx->pc = 0x1d37e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963536));
    // 0x1d37e8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D37E8u;
    SET_GPR_U32(ctx, 31, 0x1D37F0u);
    ctx->pc = 0x1D37ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D37E8u;
    // 0x1d37ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D37E8u, 0x1D37F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37F0u;
label_1d37f0:
    // 0x1d37f0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D37F0u;
    SET_GPR_U32(ctx, 31, 0x1D37F8u);
    ctx->pc = 0x1D37F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D37F0u;
    // 0x1d37f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D37F0u, 0x1D37F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37F8u;
label_1d37f8:
    // 0x1d37f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d37f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d37fc:
    // 0x1d37fc: 0x3c120034  lui         $s2, 0x34
    ctx->pc = 0x1d37fcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)52 << 16));
    // 0x1d3800: 0x2410fffe  addiu       $s0, $zero, -0x2
    ctx->pc = 0x1d3800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1d3804:
    // 0x1d3804: 0xc0764c2  jal         func_1D9308
    ctx->pc = 0x1D3804u;
    SET_GPR_U32(ctx, 31, 0x1D380Cu);
    ctx->pc = 0x1D9308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9308u, 0x1D3804u, 0x1D380Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D380Cu;
label_1d380c:
    // 0x1d380c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D380Cu;
    {
        const bool branch_taken_0x1d380c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D380Cu;
        // 0x1d3810: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d380c) {
            ctx->pc = 0x1D38BCu;
            goto label_1d38bc;
        }
    }
    ctx->pc = 0x1D3814u;
    // 0x1d3814: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D3814u;
    SET_GPR_U32(ctx, 31, 0x1D381Cu);
    ctx->pc = 0x1D3818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3814u;
    // 0x1d3818: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D3814u, 0x1D381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D381Cu;
label_1d381c:
    // 0x1d381c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d381cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3820: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1d3820u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3824: 0xade00b6c  sw          $zero, 0xB6C($t7)
    ctx->pc = 0x1d3824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B6Cu, _value); } while (0);
    // 0x1d3828: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x1d3828u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d382c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D382Cu;
    SET_GPR_U32(ctx, 31, 0x1D3834u);
    ctx->pc = 0x1D3830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D382Cu;
    // 0x1d3830: 0xafa90080  sw          $t1, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D382Cu, 0x1D3834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3834u;
label_1d3834:
    // 0x1d3834: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3834u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3838: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d3838u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d383c: 0x25f30b18  addiu       $s3, $t7, 0xB18
    ctx->pc = 0x1d383cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d3840: 0x25d10b28  addiu       $s1, $t6, 0xB28
    ctx->pc = 0x1d3840u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 2856));
label_1d3844:
    // 0x1d3844: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d3844u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3848: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d3848u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d384c: 0xab880  sll         $s7, $t2, 2
    ctx->pc = 0x1d384cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1d3850: 0x2f37821  addu        $t7, $s7, $s3
    ctx->pc = 0x1d3850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
    // 0x1d3854: 0xc076506  jal         func_1D9418
    ctx->pc = 0x1D3854u;
    SET_GPR_U32(ctx, 31, 0x1D385Cu);
    ctx->pc = 0x1D3858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3854u;
    // 0x1d3858: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9418u, 0x1D3854u, 0x1D385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D385Cu;
label_1d385c:
    // 0x1d385c: 0x2f17021  addu        $t6, $s7, $s1
    ctx->pc = 0x1d385cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
    // 0x1d3860: 0x1d26821  addu        $t5, $t6, $s2
    ctx->pc = 0x1d3860u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
label_1d3864:
    // 0x1d3864: 0x91affffc  lbu         $t7, -0x4($t5)
    ctx->pc = 0x1d3864u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x1d3868: 0x51f00001  beql        $t7, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D3868u;
    {
        const bool branch_taken_0x1d3868 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        if (branch_taken_0x1d3868) {
            ctx->pc = 0x1D386Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3868u;
            // 0x1d386c: 0xa1b4fffc  sb          $s4, -0x4($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 4294967292), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3870u;
            goto label_1d3870;
        }
    }
    ctx->pc = 0x1D3870u;
label_1d3870:
    // 0x1d3870: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d3870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d3874: 0x2a4f0003  slti        $t7, $s2, 0x3
    ctx->pc = 0x1d3874u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d3878: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3878u;
    {
        const bool branch_taken_0x1d3878 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3878u;
        // 0x1d387c: 0x1d26821  addu        $t5, $t6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3878) {
            ctx->pc = 0x1D3864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3864;
        }
    }
    ctx->pc = 0x1D3880u;
    // 0x1d3880: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x1d3880u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3884: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1d3884u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1d3888: 0x296f0002  slti        $t7, $t3, 0x2
    ctx->pc = 0x1d3888u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d388c: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D388Cu;
    {
        const bool branch_taken_0x1d388c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D388Cu;
        // 0x1d3890: 0xafab0080  sw          $t3, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d388c) {
            ctx->pc = 0x1D3844u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3844;
        }
    }
    ctx->pc = 0x1D3894u;
    // 0x1d3894: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3894u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3898: 0x240d0009  addiu       $t5, $zero, 0x9
    ctx->pc = 0x1d3898u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1d389c: 0xaded1ca0  sw          $t5, 0x1CA0($t7)
    ctx->pc = 0x1d389cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d38a0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d38a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d38a4: 0x8dcf0b5c  lw          $t7, 0xB5C($t6)
    ctx->pc = 0x1d38a4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d38a8: 0x51e0fda1  beql        $t7, $zero, . + 4 + (-0x25F << 2)
    ctx->pc = 0x1D38A8u;
    {
        const bool branch_taken_0x1d38a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d38a8) {
            ctx->pc = 0x1D38ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D38A8u;
            // 0x1d38ac: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D38B0u;
    // 0x1d38b0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d38b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d38b4: 0x1000fe27  b           . + 4 + (-0x1D9 << 2)
    ctx->pc = 0x1D38B4u;
    {
        const bool branch_taken_0x1d38b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D38B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38B4u;
        // 0x1d38b8: 0x2610f180  addiu       $s0, $s0, -0xE80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38b4) {
            ctx->pc = 0x1D3154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D38BCu;
label_1d38bc:
    // 0x1d38bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d38bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d38c0: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D38C0u;
    SET_GPR_U32(ctx, 31, 0x1D38C8u);
    ctx->pc = 0x1D38C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38C0u;
    // 0x1d38c4: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D38C0u, 0x1D38C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38C8u;
label_1d38c8:
    // 0x1d38c8: 0x2a2f0033  slti        $t7, $s1, 0x33
    ctx->pc = 0x1d38c8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d38cc: 0x15e0ffcd  bnez        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1D38CCu;
    {
        const bool branch_taken_0x1d38cc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d38cc) {
            ctx->pc = 0x1D3804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3804;
        }
    }
    ctx->pc = 0x1D38D4u;
    // 0x1d38d4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D38D4u;
    SET_GPR_U32(ctx, 31, 0x1D38DCu);
    ctx->pc = 0x1D38D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38D4u;
    // 0x1d38d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D38D4u, 0x1D38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38DCu;
label_1d38dc:
    // 0x1d38dc: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D38DCu;
    SET_GPR_U32(ctx, 31, 0x1D38E4u);
    ctx->pc = 0x1D38E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38DCu;
    // 0x1d38e0: 0xae500b6c  sw          $s0, 0xB6C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 2924), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D38DCu, 0x1D38E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38E4u;
label_1d38e4:
    // 0x1d38e4: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1D38E4u;
    {
        const bool branch_taken_0x1d38e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d38e4) {
            ctx->pc = 0x1D3804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3804;
        }
    }
    ctx->pc = 0x1D38ECu;
label_1d38ec:
    // 0x1d38ec: 0x3c100042  lui         $s0, 0x42
    ctx->pc = 0x1d38ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    // 0x1d38f0: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x1d38f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d38f4: 0x2610d0c0  addiu       $s0, $s0, -0x2F40
    ctx->pc = 0x1d38f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955200));
    // 0x1d38f8: 0xa20f0005  sb          $t7, 0x5($s0)
    ctx->pc = 0x1d38f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d38fc: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D38FCu;
    SET_GPR_U32(ctx, 31, 0x1D3904u);
    ctx->pc = 0x1D3900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D38FCu;
    // 0x1d3900: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D38FCu, 0x1D3904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3904u;
label_1d3904:
    // 0x1d3904: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3904u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3908: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d3908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d390c: 0x25f10b18  addiu       $s1, $t7, 0xB18
    ctx->pc = 0x1d390cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d3910: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d3910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d3914: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D3914u;
    SET_GPR_U32(ctx, 31, 0x1D391Cu);
    ctx->pc = 0x1D3918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3914u;
    // 0x1d3918: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D3914u, 0x1D391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D391Cu;
label_1d391c:
    // 0x1d391c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d391cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d3920: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D3920u;
    SET_GPR_U32(ctx, 31, 0x1D3928u);
    ctx->pc = 0x1D3924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3920u;
    // 0x1d3924: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D3920u, 0x1D3928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3928u;
label_1d3928:
    // 0x1d3928: 0xc07487e  jal         func_1D21F8
    ctx->pc = 0x1D3928u;
    SET_GPR_U32(ctx, 31, 0x1D3930u);
    ctx->pc = 0x1D21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D21F8u, 0x1D3928u, 0x1D3930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3930u;
label_1d3930:
    // 0x1d3930: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d3930u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d3934: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1d3934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d3938: 0x25f050c0  addiu       $s0, $t7, 0x50C0
    ctx->pc = 0x1d3938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d393c: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D393Cu;
    SET_GPR_U32(ctx, 31, 0x1D3944u);
    ctx->pc = 0x1D3940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D393Cu;
    // 0x1d3940: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D393Cu, 0x1D3944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3944u;
label_1d3944:
    // 0x1d3944: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1D3944u;
    {
        const bool branch_taken_0x1d3944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3944u;
        // 0x1d3948: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3944) {
            ctx->pc = 0x1D3B80u;
            goto label_1d3b80;
        }
    }
    ctx->pc = 0x1D394Cu;
    // 0x1d394c: 0x1840008c  blez        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x1D394Cu;
    {
        const bool branch_taken_0x1d394c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1D3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D394Cu;
        // 0x1d3950: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d394c) {
            ctx->pc = 0x1D3B80u;
            goto label_1d3b80;
        }
    }
    ctx->pc = 0x1D3954u;
    // 0x1d3954: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3954u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3958: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x1d3958u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d395c: 0x25f712c0  addiu       $s7, $t7, 0x12C0
    ctx->pc = 0x1d395cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1d3960: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x1d3960u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3964:
    // 0x1d3964: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D3964u;
    SET_GPR_U32(ctx, 31, 0x1D396Cu);
    ctx->pc = 0x1D3968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3964u;
    // 0x1d3968: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D3964u, 0x1D396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D396Cu;
label_1d396c:
    // 0x1d396c: 0x127980  sll         $t7, $s2, 6
    ctx->pc = 0x1d396cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1d3970: 0x3c0c0041  lui         $t4, 0x41
    ctx->pc = 0x1d3970u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65 << 16));
    // 0x1d3974: 0x1fe6821  addu        $t5, $t7, $fp
    ctx->pc = 0x1d3974u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1d3978: 0x258c50c0  addiu       $t4, $t4, 0x50C0
    ctx->pc = 0x1d3978u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 20672));
    // 0x1d397c: 0x91ae0000  lbu         $t6, 0x0($t5)
    ctx->pc = 0x1d397cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d3980: 0x1ec8821  addu        $s1, $t7, $t4
    ctx->pc = 0x1d3980u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1d3984: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d3984u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d3988: 0x1d77021  addu        $t6, $t6, $s7
    ctx->pc = 0x1d3988u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x1d398c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d398cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d3990: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d3990u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d3994: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D3994u;
    SET_GPR_U32(ctx, 31, 0x1D399Cu);
    ctx->pc = 0x1D3998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3994u;
    // 0x1d3998: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D3994u, 0x1D399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D399Cu;
label_1d399c:
    // 0x1d399c: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x1d399cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_1d39a0:
    // 0x1d39a0: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x1d39a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d39a4: 0x2147021  addu        $t6, $s0, $s4
    ctx->pc = 0x1d39a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1d39a8: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1d39a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d39ac: 0x55ed006d  bnel        $t7, $t5, . + 4 + (0x6D << 2)
    ctx->pc = 0x1D39ACu;
    {
        const bool branch_taken_0x1d39ac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 13));
        if (branch_taken_0x1d39ac) {
            ctx->pc = 0x1D39B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D39ACu;
            // 0x1d39b0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3B64u;
            goto label_1d3b64;
        }
    }
    ctx->pc = 0x1D39B4u;
    // 0x1d39b4: 0xc074a02  jal         func_1D2808
    ctx->pc = 0x1D39B4u;
    SET_GPR_U32(ctx, 31, 0x1D39BCu);
    ctx->pc = 0x1D39B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D39B4u;
    // 0x1d39b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2808u, 0x1D39B4u, 0x1D39BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D39BCu;
label_1d39bc:
    // 0x1d39bc: 0x10400068  beqz        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1D39BCu;
    {
        const bool branch_taken_0x1d39bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D39C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39BCu;
        // 0x1d39c0: 0x240f000f  addiu       $t7, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39bc) {
            ctx->pc = 0x1D3B60u;
            goto label_1d3b60;
        }
    }
    ctx->pc = 0x1D39C4u;
    // 0x1d39c4: 0x922e0005  lbu         $t6, 0x5($s1)
    ctx->pc = 0x1d39c4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x1d39c8: 0x55cf0066  bnel        $t6, $t7, . + 4 + (0x66 << 2)
    ctx->pc = 0x1D39C8u;
    {
        const bool branch_taken_0x1d39c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d39c8) {
            ctx->pc = 0x1D39CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D39C8u;
            // 0x1d39cc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3B64u;
            goto label_1d3b64;
        }
    }
    ctx->pc = 0x1D39D0u;
    // 0x1d39d0: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d39d0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d39d4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1d39d4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d39d8: 0x25ad1308  addiu       $t5, $t5, 0x1308
    ctx->pc = 0x1d39d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4872));
    // 0x1d39dc: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d39dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d39e0: 0x20d7821  addu        $t7, $s0, $t5
    ctx->pc = 0x1d39e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d39e4: 0xadf60000  sw          $s6, 0x0($t7)
    ctx->pc = 0x1d39e4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 22));
    // 0x1d39e8: 0x8dcf0b5c  lw          $t7, 0xB5C($t6)
    ctx->pc = 0x1d39e8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d39ec: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1D39ECu;
    {
        const bool branch_taken_0x1d39ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D39F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39ECu;
        // 0x1d39f0: 0x3c0e0042  lui         $t6, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39ec) {
            ctx->pc = 0x1D3A40u;
            goto label_1d3a40;
        }
    }
    ctx->pc = 0x1D39F4u;
    // 0x1d39f4: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d39f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d39f8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d39f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d39fc: 0x2484f1b0  addiu       $a0, $a0, -0xE50
    ctx->pc = 0x1d39fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963632));
    // 0x1d3a00: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d3a00u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d3a04: 0x92270007  lbu         $a3, 0x7($s1)
    ctx->pc = 0x1d3a04u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d3a08: 0x92280008  lbu         $t0, 0x8($s1)
    ctx->pc = 0x1d3a08u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d3a0c: 0x92290009  lbu         $t1, 0x9($s1)
    ctx->pc = 0x1d3a0cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d3a10: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D3A10u;
    SET_GPR_U32(ctx, 31, 0x1D3A18u);
    ctx->pc = 0x1D3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A10u;
    // 0x1d3a14: 0x922a000a  lbu         $t2, 0xA($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D3A10u, 0x1D3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A18u;
label_1d3a18:
    // 0x1d3a18: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d3a18u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d3a1c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d3a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d3a20: 0x2484f1b0  addiu       $a0, $a0, -0xE50
    ctx->pc = 0x1d3a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963632));
    // 0x1d3a24: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d3a24u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d3a28: 0x92270007  lbu         $a3, 0x7($s1)
    ctx->pc = 0x1d3a28u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d3a2c: 0x92280008  lbu         $t0, 0x8($s1)
    ctx->pc = 0x1d3a2cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d3a30: 0x92290009  lbu         $t1, 0x9($s1)
    ctx->pc = 0x1d3a30u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d3a34: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D3A34u;
    SET_GPR_U32(ctx, 31, 0x1D3A3Cu);
    ctx->pc = 0x1D3A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A34u;
    // 0x1d3a38: 0x922a000a  lbu         $t2, 0xA($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D3A34u, 0x1D3A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A3Cu;
label_1d3a3c:
    // 0x1d3a3c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d3a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
label_1d3a40:
    // 0x1d3a40: 0x922f0008  lbu         $t7, 0x8($s1)
    ctx->pc = 0x1d3a40u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d3a44: 0x25ce1300  addiu       $t6, $t6, 0x1300
    ctx->pc = 0x1d3a44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4864));
    // 0x1d3a48: 0x922c000a  lbu         $t4, 0xA($s1)
    ctx->pc = 0x1d3a48u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1d3a4c: 0x20e6821  addu        $t5, $s0, $t6
    ctx->pc = 0x1d3a4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d3a50: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1d3a50u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d3a54: 0x922e0009  lbu         $t6, 0x9($s1)
    ctx->pc = 0x1d3a54u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d3a58: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1d3a58u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1d3a5c: 0xadac0000  sw          $t4, 0x0($t5)
    ctx->pc = 0x1d3a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 12));
    // 0x1d3a60: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1d3a60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1d3a64: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D3A64u;
    SET_GPR_U32(ctx, 31, 0x1D3A6Cu);
    ctx->pc = 0x1D3A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A64u;
    // 0x1d3a68: 0xafaf0080  sw          $t7, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D3A64u, 0x1D3A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A6Cu;
label_1d3a6c:
    // 0x1d3a6c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3a70: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x1d3a70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3a74: 0x25ef1318  addiu       $t7, $t7, 0x1318
    ctx->pc = 0x1d3a74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4888));
    // 0x1d3a78: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x1d3a78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d3a7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3a80: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1d3a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1d3a84: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3a84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3a88: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x1d3a88u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x1d3a8c: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D3A8Cu;
    SET_GPR_U32(ctx, 31, 0x1D3A94u);
    ctx->pc = 0x1D3A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A8Cu;
    // 0x1d3a90: 0x25f00b88  addiu       $s0, $t7, 0xB88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 2952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D3A8Cu, 0x1D3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3A94u;
label_1d3a94:
    // 0x1d3a94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3a94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3a98: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d3a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d3a9c: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1d3a9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d3aa0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D3AA0u;
    {
        const bool branch_taken_0x1d3aa0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AA0u;
        // 0x1d3aa4: 0x8faa0080  lw          $t2, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3aa0) {
            ctx->pc = 0x1D3AB4u;
            goto label_1d3ab4;
        }
    }
    ctx->pc = 0x1D3AA8u;
    // 0x1d3aa8: 0x240f0104  addiu       $t7, $zero, 0x104
    ctx->pc = 0x1d3aa8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    // 0x1d3aac: 0x154f0060  bne         $t2, $t7, . + 4 + (0x60 << 2)
    ctx->pc = 0x1D3AACu;
    {
        const bool branch_taken_0x1d3aac = (GPR_U64(ctx, 10) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d3aac) {
            ctx->pc = 0x1D3C30u;
            goto label_1d3c30;
        }
    }
    ctx->pc = 0x1D3AB4u;
label_1d3ab4:
    // 0x1d3ab4: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D3AB4u;
    SET_GPR_U32(ctx, 31, 0x1D3ABCu);
    ctx->pc = 0x1D3AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3AB4u;
    // 0x1d3ab8: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D3AB4u, 0x1D3ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3ABCu;
label_1d3abc:
    // 0x1d3abc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3abcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3ac0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d3ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d3ac4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1d3ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1d3ac8:
    // 0x1d3ac8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1d3ac8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3acc: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d3accu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d3ad0: 0x258c1308  addiu       $t4, $t4, 0x1308
    ctx->pc = 0x1d3ad0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4872));
    // 0x1d3ad4: 0xafab0080  sw          $t3, 0x80($sp)
    ctx->pc = 0x1d3ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 11));
    // 0x1d3ad8: 0x258e0004  addiu       $t6, $t4, 0x4
    ctx->pc = 0x1d3ad8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
label_1d3adc:
    // 0x1d3adc: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d3adcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d3ae0: 0x11e0004c  beqz        $t7, . + 4 + (0x4C << 2)
    ctx->pc = 0x1D3AE0u;
    {
        const bool branch_taken_0x1d3ae0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AE0u;
        // 0x1d3ae4: 0x8fad0080  lw          $t5, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ae0) {
            ctx->pc = 0x1D3C14u;
            goto label_1d3c14;
        }
    }
    ctx->pc = 0x1D3AE8u;
    // 0x1d3ae8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1d3ae8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1d3aec: 0xafad0080  sw          $t5, 0x80($sp)
    ctx->pc = 0x1d3aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 13));
    // 0x1d3af0: 0x29ad0002  slti        $t5, $t5, 0x2
    ctx->pc = 0x1d3af0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d3af4: 0x15a0fff9  bnez        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D3AF4u;
    {
        const bool branch_taken_0x1d3af4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AF4u;
        // 0x1d3af8: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3af4) {
            ctx->pc = 0x1D3ADCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3adc;
        }
    }
    ctx->pc = 0x1D3AFCu;
    // 0x1d3afc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d3afcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3b00:
    // 0x1d3b00: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d3b00u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d3b04: 0x25291300  addiu       $t1, $t1, 0x1300
    ctx->pc = 0x1d3b04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4864));
    // 0x1d3b08: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x1d3b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
    // 0x1d3b0c: 0x240c0040  addiu       $t4, $zero, 0x40
    ctx->pc = 0x1d3b0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d3b10: 0x252e0004  addiu       $t6, $t1, 0x4
    ctx->pc = 0x1d3b10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
label_1d3b14:
    // 0x1d3b14: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d3b14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d3b18: 0x15ec0028  bne         $t7, $t4, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D3B18u;
    {
        const bool branch_taken_0x1d3b18 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        ctx->pc = 0x1D3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B18u;
        // 0x1d3b1c: 0x8faa0080  lw          $t2, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b18) {
            ctx->pc = 0x1D3BBCu;
            goto label_1d3bbc;
        }
    }
    ctx->pc = 0x1D3B20u;
    // 0x1d3b20: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x1d3b20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
    // 0x1d3b24: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1d3b24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1d3b28: 0x294d0002  slti        $t5, $t2, 0x2
    ctx->pc = 0x1d3b28u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d3b2c: 0x15a0fff9  bnez        $t5, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D3B2Cu;
    {
        const bool branch_taken_0x1d3b2c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B2Cu;
        // 0x1d3b30: 0xafaa0080  sw          $t2, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b2c) {
            ctx->pc = 0x1D3B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3b14;
        }
    }
    ctx->pc = 0x1D3B34u;
label_1d3b34:
    // 0x1d3b34: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1d3b34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d3b38: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3b38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3b3c: 0xadee1ca0  sw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d3b3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
label_1d3b40:
    // 0x1d3b40: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d3b40u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d3b44: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d3b44u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d3b48: 0x25ce0b88  addiu       $t6, $t6, 0xB88
    ctx->pc = 0x1d3b48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2952));
    // 0x1d3b4c: 0x8d8f1ca0  lw          $t7, 0x1CA0($t4)
    ctx->pc = 0x1d3b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x421CA0u));
    // 0x1d3b50: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x1d3b50u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x340B8Cu));
    // 0x1d3b54: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1d3b54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d3b58: 0x1cd780b  movn        $t7, $t6, $t5
    ctx->pc = 0x1d3b58u;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 14));
    // 0x1d3b5c: 0xad8f1ca0  sw          $t7, 0x1CA0($t4)
    ctx->pc = 0x1d3b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 7328), GPR_U32(ctx, 15));
label_1d3b60:
    // 0x1d3b60: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d3b60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1d3b64:
    // 0x1d3b64: 0x2a6f0002  slti        $t7, $s3, 0x2
    ctx->pc = 0x1d3b64u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d3b68: 0x15e0ff8d  bnez        $t7, . + 4 + (-0x73 << 2)
    ctx->pc = 0x1D3B68u;
    {
        const bool branch_taken_0x1d3b68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B68u;
        // 0x1d3b6c: 0x138080  sll         $s0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3b68) {
            ctx->pc = 0x1D39A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d39a0;
        }
    }
    ctx->pc = 0x1D3B70u;
    // 0x1d3b70: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d3b70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d3b74: 0x255782a  slt         $t7, $s2, $s5
    ctx->pc = 0x1d3b74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1d3b78: 0x15e0ff7a  bnez        $t7, . + 4 + (-0x86 << 2)
    ctx->pc = 0x1D3B78u;
    {
        const bool branch_taken_0x1d3b78 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b78) {
            ctx->pc = 0x1D3964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3964;
        }
    }
    ctx->pc = 0x1D3B80u;
label_1d3b80:
    // 0x1d3b80: 0x8faf0088  lw          $t7, 0x88($sp)
    ctx->pc = 0x1d3b80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d3b84: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1d3b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d3b88: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d3b88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d3b8c: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D3B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D3B94u);
    ctx->pc = 0x1D3B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3B8Cu;
    // 0x1d3b90: 0xafaf0088  sw          $t7, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D3B8Cu, 0x1D3B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3B94u;
label_1d3b94:
    // 0x1d3b94: 0x8fa90088  lw          $t1, 0x88($sp)
    ctx->pc = 0x1d3b94u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d3b98: 0x292f000b  slti        $t7, $t1, 0xB
    ctx->pc = 0x1d3b98u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1d3b9c: 0x55e0fce4  bnel        $t7, $zero, . + 4 + (-0x31C << 2)
    ctx->pc = 0x1D3B9Cu;
    {
        const bool branch_taken_0x1d3b9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3b9c) {
            ctx->pc = 0x1D3BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3B9Cu;
            // 0x1d3ba0: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D3BA4u;
    // 0x1d3ba4: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1d3ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d3ba8: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d3ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d3bac: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d3bacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d3bb0: 0xadcf1ca0  sw          $t7, 0x1CA0($t6)
    ctx->pc = 0x1d3bb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d3bb4: 0x1000fe0f  b           . + 4 + (-0x1F1 << 2)
    ctx->pc = 0x1D3BB4u;
    {
        const bool branch_taken_0x1d3bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BB4u;
        // 0x1d3bb8: 0x2610f1e8  addiu       $s0, $s0, -0xE18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bb4) {
            ctx->pc = 0x1D33F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d33f4;
        }
    }
    ctx->pc = 0x1D3BBCu;
label_1d3bbc:
    // 0x1d3bbc: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x1d3bbcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3bc0: 0x296d0002  slti        $t5, $t3, 0x2
    ctx->pc = 0x1d3bc0u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d3bc4: 0x11a0ffdb  beqz        $t5, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1D3BC4u;
    {
        const bool branch_taken_0x1d3bc4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BC4u;
        // 0x1d3bc8: 0x3c0c0042  lui         $t4, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bc4) {
            ctx->pc = 0x1D3B34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3b34;
        }
    }
    ctx->pc = 0x1D3BCCu;
    // 0x1d3bcc: 0x240f00f0  addiu       $t7, $zero, 0xF0
    ctx->pc = 0x1d3bccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1d3bd0: 0x258c1300  addiu       $t4, $t4, 0x1300
    ctx->pc = 0x1d3bd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4864));
    // 0x1d3bd4: 0x8d8e0004  lw          $t6, 0x4($t4)
    ctx->pc = 0x1d3bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1d3bd8: 0x11cf0009  beq         $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D3BD8u;
    {
        const bool branch_taken_0x1d3bd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BD8u;
        // 0x1d3bdc: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bd8) {
            ctx->pc = 0x1D3C00u;
            goto label_1d3c00;
        }
    }
    ctx->pc = 0x1D3BE0u;
label_1d3be0:
    // 0x1d3be0: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d3be0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d3be4: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x1d3be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1d3be8: 0x8dae1ca0  lw          $t6, 0x1CA0($t5)
    ctx->pc = 0x1d3be8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x421CA0u));
    // 0x1d3bec: 0x11cfffd4  beq         $t6, $t7, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1D3BECu;
    {
        const bool branch_taken_0x1d3bec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D3BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BECu;
        // 0x1d3bf0: 0x240f000b  addiu       $t7, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bec) {
            ctx->pc = 0x1D3B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3b40;
        }
    }
    ctx->pc = 0x1D3BF4u;
    // 0x1d3bf4: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d3bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d3bf8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1D3BF8u;
    {
        const bool branch_taken_0x1d3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3BF8u;
        // 0x1d3bfc: 0xadaf1ca0  sw          $t7, 0x1CA0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 7328), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3bf8) {
            ctx->pc = 0x1D3B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3b40;
        }
    }
    ctx->pc = 0x1D3C00u;
label_1d3c00:
    // 0x1d3c00: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d3c00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d3c04: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1d3c04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1d3c08: 0xadcf1ca0  sw          $t7, 0x1CA0($t6)
    ctx->pc = 0x1d3c08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d3c0c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D3C0Cu;
    {
        const bool branch_taken_0x1d3c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C0Cu;
        // 0x1d3c10: 0xada00b8c  sw          $zero, 0xB8C($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 2956), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c0c) {
            ctx->pc = 0x1D3BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3be0;
        }
    }
    ctx->pc = 0x1D3C14u;
label_1d3c14:
    // 0x1d3c14: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x1d3c14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3c18: 0x29cd0002  slti        $t5, $t6, 0x2
    ctx->pc = 0x1d3c18u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d3c1c: 0x55a0ffd1  bnel        $t5, $zero, . + 4 + (-0x2F << 2)
    ctx->pc = 0x1D3C1Cu;
    {
        const bool branch_taken_0x1d3c1c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3c1c) {
            ctx->pc = 0x1D3C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3C1Cu;
            // 0x1d3c20: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3B64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3b64;
        }
    }
    ctx->pc = 0x1D3C24u;
    // 0x1d3c24: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x1D3C24u;
    {
        const bool branch_taken_0x1d3c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C24u;
        // 0x1d3c28: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c24) {
            ctx->pc = 0x1D3B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3b00;
        }
    }
    ctx->pc = 0x1D3C2Cu;
    // 0x1d3c2c: 0x0  nop
    ctx->pc = 0x1d3c2cu;
    // NOP
label_1d3c30:
    // 0x1d3c30: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D3C30u;
    SET_GPR_U32(ctx, 31, 0x1D3C38u);
    ctx->pc = 0x1D3C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C30u;
    // 0x1d3c34: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D3C30u, 0x1D3C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C38u;
label_1d3c38:
    // 0x1d3c38: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d3c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d3c3c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1d3c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d3c40: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x1D3C40u;
    {
        const bool branch_taken_0x1d3c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C40u;
        // 0x1d3c44: 0xac560000  sw          $s6, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c40) {
            ctx->pc = 0x1D3AC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3ac8;
        }
    }
    ctx->pc = 0x1D3C48u;
label_1d3c48:
    // 0x1d3c48: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3c48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3c4c: 0x240e00f0  addiu       $t6, $zero, 0xF0
    ctx->pc = 0x1d3c4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1d3c50: 0x8ded1304  lw          $t5, 0x1304($t7)
    ctx->pc = 0x1d3c50u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x421304u));
    // 0x1d3c54: 0x11ae0006  beq         $t5, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3C54u;
    {
        const bool branch_taken_0x1d3c54 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x1D3C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C54u;
        // 0x1d3c58: 0x240e000f  addiu       $t6, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c54) {
            ctx->pc = 0x1D3C70u;
            goto label_1d3c70;
        }
    }
    ctx->pc = 0x1D3C5Cu;
    // 0x1d3c5c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1d3c5cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c60:
    // 0x1d3c60: 0x11a0fd04  beqz        $t5, . + 4 + (-0x2FC << 2)
    ctx->pc = 0x1D3C60u;
    {
        const bool branch_taken_0x1d3c60 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C60u;
        // 0x1d3c64: 0x240e000e  addiu       $t6, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c60) {
            ctx->pc = 0x1D3074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3074;
        }
    }
    ctx->pc = 0x1D3C68u;
    // 0x1d3c68: 0x1000fcb1  b           . + 4 + (-0x34F << 2)
    ctx->pc = 0x1D3C68u;
    {
        const bool branch_taken_0x1d3c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C68u;
        // 0x1d3c6c: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c68) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D3C70u;
label_1d3c70:
    // 0x1d3c70: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3c70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3c74: 0xadee1ca0  sw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d3c74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d3c78: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d3c78u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3c7c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d3c7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d3c80: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3c80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3c84: 0x8dce0b1c  lw          $t6, 0xB1C($t6)
    ctx->pc = 0x1d3c84u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B1Cu));
    // 0x1d3c88: 0xade0130c  sw          $zero, 0x130C($t7)
    ctx->pc = 0x1d3c88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x42130Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x42130Cu, _value); } while (0);
    // 0x1d3c8c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1D3C8Cu;
    {
        const bool branch_taken_0x1d3c8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C8Cu;
        // 0x1d3c90: 0xafae0084  sw          $t6, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c8c) {
            ctx->pc = 0x1D3C60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3c60;
        }
    }
    ctx->pc = 0x1D3C94u;
label_1d3c94:
    // 0x1d3c94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3c94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3c98: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d3c98u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d3c9c: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D3C9Cu;
    {
        const bool branch_taken_0x1d3c9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C9Cu;
        // 0x1d3ca0: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c9c) {
            ctx->pc = 0x1D3CB8u;
            goto label_1d3cb8;
        }
    }
    ctx->pc = 0x1D3CA4u;
    // 0x1d3ca4: 0x2610f218  addiu       $s0, $s0, -0xDE8
    ctx->pc = 0x1d3ca4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963736));
    // 0x1d3ca8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D3CA8u;
    SET_GPR_U32(ctx, 31, 0x1D3CB0u);
    ctx->pc = 0x1D3CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3CA8u;
    // 0x1d3cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D3CA8u, 0x1D3CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3CB0u;
label_1d3cb0:
    // 0x1d3cb0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D3CB0u;
    SET_GPR_U32(ctx, 31, 0x1D3CB8u);
    ctx->pc = 0x1D3CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3CB0u;
    // 0x1d3cb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D3CB0u, 0x1D3CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3CB8u;
label_1d3cb8:
    // 0x1d3cb8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d3cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d3cbc: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1d3cbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1d3cc0: 0x25effa40  addiu       $t7, $t7, -0x5C0
    ctx->pc = 0x1d3cc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965824));
    // 0x1d3cc4: 0x25cef9e0  addiu       $t6, $t6, -0x620
    ctx->pc = 0x1d3cc4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965728));
    // 0x1d3cc8: 0x25ef000c  addiu       $t7, $t7, 0xC
    ctx->pc = 0x1d3cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
    // 0x1d3ccc: 0x25ce000c  addiu       $t6, $t6, 0xC
    ctx->pc = 0x1d3cccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12));
    // 0x1d3cd0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1d3cd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d3cd4: 0xafaf00b8  sw          $t7, 0xB8($sp)
    ctx->pc = 0x1d3cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 15));
    // 0x1d3cd8: 0x240b0090  addiu       $t3, $zero, 0x90
    ctx->pc = 0x1d3cd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1d3cdc: 0xafae00bc  sw          $t6, 0xBC($sp)
    ctx->pc = 0x1d3cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 14));
    // 0x1d3ce0: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x1d3ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x1d3ce4: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x1d3ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
    // 0x1d3ce8: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x1d3ce8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1d3cec:
    // 0x1d3cec: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1d3cecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1d3cf0: 0x25ad0b18  addiu       $t5, $t5, 0xB18
    ctx->pc = 0x1d3cf0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2840));
    // 0x1d3cf4: 0x8fb100bc  lw          $s1, 0xBC($sp)
    ctx->pc = 0x1d3cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d3cf8: 0xcb880  sll         $s7, $t4, 2
    ctx->pc = 0x1d3cf8u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1d3cfc: 0x8fb500b8  lw          $s5, 0xB8($sp)
    ctx->pc = 0x1d3cfcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1d3d00: 0x8fb400c0  lw          $s4, 0xC0($sp)
    ctx->pc = 0x1d3d00u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d3d04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d3d04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3d08: 0x2ed9821  addu        $s3, $s7, $t5
    ctx->pc = 0x1d3d08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 13)));
label_1d3d0c:
    // 0x1d3d0c: 0x2327821  addu        $t7, $s1, $s2
    ctx->pc = 0x1d3d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1d3d10: 0x91effff4  lbu         $t7, -0xC($t7)
    ctx->pc = 0x1d3d10u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1d3d14: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x1d3d14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d3d18: 0x11c00248  beqz        $t6, . + 4 + (0x248 << 2)
    ctx->pc = 0x1D3D18u;
    {
        const bool branch_taken_0x1d3d18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D18u;
        // 0x1d3d1c: 0x240d0028  addiu       $t5, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d18) {
            ctx->pc = 0x1D463Cu;
            goto label_1d463c;
        }
    }
    ctx->pc = 0x1D3D20u;
    // 0x1d3d20: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1d3d20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1d3d24: 0x1cd6818  mult        $t5, $t6, $t5
    ctx->pc = 0x1d3d24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1d3d28: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x1d3d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d3d2c: 0x1f07825  or          $t7, $t7, $s0
    ctx->pc = 0x1d3d2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 16));
    // 0x1d3d30: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d3d30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d3d34: 0x25cbd0c0  addiu       $t3, $t6, -0x2F40
    ctx->pc = 0x1d3d34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955200));
    // 0x1d3d38: 0xa16f0006  sb          $t7, 0x6($t3)
    ctx->pc = 0x1d3d38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C6u, _value); } while (0);
    // 0x1d3d3c: 0x240e0048  addiu       $t6, $zero, 0x48
    ctx->pc = 0x1d3d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1d3d40: 0x256c0008  addiu       $t4, $t3, 0x8
    ctx->pc = 0x1d3d40u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x1d3d44: 0xa16e0005  sb          $t6, 0x5($t3)
    ctx->pc = 0x1d3d44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d3d48: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d3d48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d3d4c: 0x25effef8  addiu       $t7, $t7, -0x108
    ctx->pc = 0x1d3d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967032));
    // 0x1d3d50: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d3d50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d3d54: 0x1ac7825  or          $t7, $t5, $t4
    ctx->pc = 0x1d3d54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 12));
    // 0x1d3d58: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x1d3d58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
    // 0x1d3d5c: 0x11e0022b  beqz        $t7, . + 4 + (0x22B << 2)
    ctx->pc = 0x1D3D5Cu;
    {
        const bool branch_taken_0x1d3d5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D5Cu;
        // 0x1d3d60: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d5c) {
            ctx->pc = 0x1D460Cu;
            goto label_1d460c;
        }
    }
    ctx->pc = 0x1D3D64u;
    // 0x1d3d64: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x1d3d64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
label_1d3d68:
    // 0x1d3d68: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x1d3d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1d3d6c: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x1d3d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1d3d70: 0x69ca000f  ldl         $t2, 0xF($t6)
    ctx->pc = 0x1d3d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1d3d74: 0x6dca0008  ldr         $t2, 0x8($t6)
    ctx->pc = 0x1d3d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1d3d78: 0xb1890007  sdl         $t1, 0x7($t4)
    ctx->pc = 0x1d3d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3d7c: 0xb5890000  sdr         $t1, 0x0($t4)
    ctx->pc = 0x1d3d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3d80: 0xb18a000f  sdl         $t2, 0xF($t4)
    ctx->pc = 0x1d3d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3d84: 0xb58a0008  sdr         $t2, 0x8($t4)
    ctx->pc = 0x1d3d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3d88: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x1d3d88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
    // 0x1d3d8c: 0x15cdfff6  bne         $t6, $t5, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D3D8Cu;
    {
        const bool branch_taken_0x1d3d8c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1D3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3D8Cu;
        // 0x1d3d90: 0x258c0010  addiu       $t4, $t4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3d8c) {
            ctx->pc = 0x1D3D68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3d68;
        }
    }
    ctx->pc = 0x1D3D94u;
    // 0x1d3d94: 0x69c90007  ldl         $t1, 0x7($t6)
    ctx->pc = 0x1d3d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1d3d98: 0x6dc90000  ldr         $t1, 0x0($t6)
    ctx->pc = 0x1d3d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1d3d9c: 0xb1890007  sdl         $t1, 0x7($t4)
    ctx->pc = 0x1d3d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3da0: 0xb5890000  sdr         $t1, 0x0($t4)
    ctx->pc = 0x1d3da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3da4: 0x2b27021  addu        $t6, $s5, $s2
    ctx->pc = 0x1d3da4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
label_1d3da8:
    // 0x1d3da8: 0x240b000c  addiu       $t3, $zero, 0xC
    ctx->pc = 0x1d3da8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d3dac: 0x91cdfff4  lbu         $t5, -0xC($t6)
    ctx->pc = 0x1d3dacu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x1d3db0: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d3db0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d3db4: 0x24b7818  mult        $t7, $s2, $t3
    ctx->pc = 0x1d3db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1d3db8: 0x258cd0c8  addiu       $t4, $t4, -0x2F38
    ctx->pc = 0x1d3db8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294955208));
    // 0x1d3dbc: 0xa18d0002  sb          $t5, 0x2($t4)
    ctx->pc = 0x1d3dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x1d3dc0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d3dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d3dc4: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d3dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d3dc8: 0x3c0d0037  lui         $t5, 0x37
    ctx->pc = 0x1d3dc8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)55 << 16));
    // 0x1d3dcc: 0x1f47821  addu        $t7, $t7, $s4
    ctx->pc = 0x1d3dccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1d3dd0: 0x25adfaa0  addiu       $t5, $t5, -0x560
    ctx->pc = 0x1d3dd0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294965920));
    // 0x1d3dd4: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1d3dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1d3dd8: 0x95e9ff78  lhu         $t1, -0x88($t7)
    ctx->pc = 0x1d3dd8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967160)));
    // 0x1d3ddc: 0x95eeff72  lhu         $t6, -0x8E($t7)
    ctx->pc = 0x1d3ddcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967154)));
    // 0x1d3de0: 0x95edff70  lhu         $t5, -0x90($t7)
    ctx->pc = 0x1d3de0u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967152)));
    // 0x1d3de4: 0x95ecff76  lhu         $t4, -0x8A($t7)
    ctx->pc = 0x1d3de4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967158)));
    // 0x1d3de8: 0x95ebff74  lhu         $t3, -0x8C($t7)
    ctx->pc = 0x1d3de8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967156)));
    // 0x1d3dec: 0x95eaff7a  lhu         $t2, -0x86($t7)
    ctx->pc = 0x1d3decu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967162)));
    // 0x1d3df0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3df0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3df4: 0x25efd0c8  addiu       $t7, $t7, -0x2F38
    ctx->pc = 0x1d3df4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955208));
    // 0x1d3df8: 0xa5ee0018  sh          $t6, 0x18($t7)
    ctx->pc = 0x1d3df8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0E0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0E0u, _value); } while (0);
    // 0x1d3dfc: 0xa5ed001a  sh          $t5, 0x1A($t7)
    ctx->pc = 0x1d3dfcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0E2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0E2u, _value); } while (0);
    // 0x1d3e00: 0xa5ec001c  sh          $t4, 0x1C($t7)
    ctx->pc = 0x1d3e00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x41D0E4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0E4u, _value); } while (0);
    // 0x1d3e04: 0xa5eb001e  sh          $t3, 0x1E($t7)
    ctx->pc = 0x1d3e04u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x41D0E6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0E6u, _value); } while (0);
    // 0x1d3e08: 0xa5ea0020  sh          $t2, 0x20($t7)
    ctx->pc = 0x1d3e08u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x41D0E8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0E8u, _value); } while (0);
    // 0x1d3e0c: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D3E0Cu;
    SET_GPR_U32(ctx, 31, 0x1D3E14u);
    ctx->pc = 0x1D3E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E0Cu;
    // 0x1d3e10: 0xa5e90022  sh          $t1, 0x22($t7) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 15), 34), (uint16_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D3E0Cu, 0x1D3E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E14u;
label_1d3e14:
    // 0x1d3e14: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1d3e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d3e18: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d3e18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d3e1c: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d3e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d3e20: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D3E20u;
    SET_GPR_U32(ctx, 31, 0x1D3E28u);
    ctx->pc = 0x1D3E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3E20u;
    // 0x1d3e24: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D3E20u, 0x1D3E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3E28u;
label_1d3e28:
    // 0x1d3e28: 0x2a0f000c  slti        $t7, $s0, 0xC
    ctx->pc = 0x1d3e28u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3e2c: 0x15e0ffb7  bnez        $t7, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1D3E2Cu;
    {
        const bool branch_taken_0x1d3e2c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E2Cu;
        // 0x1d3e30: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e2c) {
            ctx->pc = 0x1D3D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3d0c;
        }
    }
    ctx->pc = 0x1D3E34u;
    // 0x1d3e34: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3e34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3e38: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x1d3e38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3e3c: 0x25f3d0c0  addiu       $s3, $t7, -0x2F40
    ctx->pc = 0x1d3e3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d3e40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d3e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3e44: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d3e44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d3e48: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1d3e48u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1d3e4c: 0x25efff98  addiu       $t7, $t7, -0x68
    ctx->pc = 0x1d3e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967192));
    // 0x1d3e50: 0xafa900b4  sw          $t1, 0xB4($sp)
    ctx->pc = 0x1d3e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 9));
    // 0x1d3e54: 0x12fa021  addu        $s4, $t1, $t7
    ctx->pc = 0x1d3e54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1d3e58: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x1d3e58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1d3e5c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d3e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d3e60: 0x241e001a  addiu       $fp, $zero, 0x1A
    ctx->pc = 0x1d3e60u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1d3e64: 0x25efffd8  addiu       $t7, $t7, -0x28
    ctx->pc = 0x1d3e64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967256));
    // 0x1d3e68: 0x12fb021  addu        $s6, $t1, $t7
    ctx->pc = 0x1d3e68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1d3e6c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3e70: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d3e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d3e74: 0x2efa821  addu        $s5, $s7, $t7
    ctx->pc = 0x1d3e74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
label_1d3e78:
    // 0x1d3e78: 0x2927821  addu        $t7, $s4, $s2
    ctx->pc = 0x1d3e78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1d3e7c: 0x91edfff8  lbu         $t5, -0x8($t7)
    ctx->pc = 0x1d3e7cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x1d3e80: 0x11a001e0  beqz        $t5, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x1D3E80u;
    {
        const bool branch_taken_0x1d3e80 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3E80u;
        // 0x1d3e84: 0x8faa00b4  lw          $t2, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3e80) {
            ctx->pc = 0x1D4604u;
            goto label_1d4604;
        }
    }
    ctx->pc = 0x1D3E88u;
    // 0x1d3e88: 0x1be6818  mult        $t5, $t5, $fp
    ctx->pc = 0x1d3e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1d3e8c: 0x240b0068  addiu       $t3, $zero, 0x68
    ctx->pc = 0x1d3e8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d3e90: 0x2d27021  addu        $t6, $s6, $s2
    ctx->pc = 0x1d3e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1d3e94: 0xa26b0005  sb          $t3, 0x5($s3)
    ctx->pc = 0x1d3e94u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d3e98: 0x1527821  addu        $t7, $t2, $s2
    ctx->pc = 0x1d3e98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
    // 0x1d3e9c: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x1d3e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d3ea0: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x1d3ea0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
    // 0x1d3ea4: 0x3c090037  lui         $t1, 0x37
    ctx->pc = 0x1d3ea4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)55 << 16));
    // 0x1d3ea8: 0xa2700006  sb          $s0, 0x6($s3)
    ctx->pc = 0x1d3ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d3eac: 0x91cbfff8  lbu         $t3, -0x8($t6)
    ctx->pc = 0x1d3eacu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294967288)));
    // 0x1d3eb0: 0x252901fe  addiu       $t1, $t1, 0x1FE
    ctx->pc = 0x1d3eb0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 510));
    // 0x1d3eb4: 0x258c0018  addiu       $t4, $t4, 0x18
    ctx->pc = 0x1d3eb4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
    // 0x1d3eb8: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1d3eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1d3ebc: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1d3ebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1d3ec0: 0x1a96821  addu        $t5, $t5, $t1
    ctx->pc = 0x1d3ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
    // 0x1d3ec4: 0x69aa0007  ldl         $t2, 0x7($t5)
    ctx->pc = 0x1d3ec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x1d3ec8: 0x6daa0000  ldr         $t2, 0x0($t5)
    ctx->pc = 0x1d3ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x1d3ecc: 0x69ac000f  ldl         $t4, 0xF($t5)
    ctx->pc = 0x1d3eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x1d3ed0: 0x6dac0008  ldr         $t4, 0x8($t5)
    ctx->pc = 0x1d3ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x1d3ed4: 0x69ae0017  ldl         $t6, 0x17($t5)
    ctx->pc = 0x1d3ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x1d3ed8: 0x6dae0010  ldr         $t6, 0x10($t5)
    ctx->pc = 0x1d3ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 13), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x1d3edc: 0x85a90018  lh          $t1, 0x18($t5)
    ctx->pc = 0x1d3edcu;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1d3ee0: 0xb26a000f  sdl         $t2, 0xF($s3)
    ctx->pc = 0x1d3ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3ee4: 0xb66a0008  sdr         $t2, 0x8($s3)
    ctx->pc = 0x1d3ee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3ee8: 0xb26c0017  sdl         $t4, 0x17($s3)
    ctx->pc = 0x1d3ee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3eec: 0xb66c0010  sdr         $t4, 0x10($s3)
    ctx->pc = 0x1d3eecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3ef0: 0xb26e001f  sdl         $t6, 0x1F($s3)
    ctx->pc = 0x1d3ef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3ef4: 0xb66e0018  sdr         $t6, 0x18($s3)
    ctx->pc = 0x1d3ef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3ef8: 0xa6690020  sh          $t1, 0x20($s3)
    ctx->pc = 0x1d3ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x1d3efc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d3efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3f00: 0x95eaffc4  lhu         $t2, -0x3C($t7)
    ctx->pc = 0x1d3f00u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967236)));
    // 0x1d3f04: 0x95eeffc2  lhu         $t6, -0x3E($t7)
    ctx->pc = 0x1d3f04u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967234)));
    // 0x1d3f08: 0x95edffc0  lhu         $t5, -0x40($t7)
    ctx->pc = 0x1d3f08u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967232)));
    // 0x1d3f0c: 0x95ecffc6  lhu         $t4, -0x3A($t7)
    ctx->pc = 0x1d3f0cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967238)));
    // 0x1d3f10: 0xa22b0001  sb          $t3, 0x1($s1)
    ctx->pc = 0x1d3f10u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d3f14: 0xa62e0010  sh          $t6, 0x10($s1)
    ctx->pc = 0x1d3f14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 14));
    // 0x1d3f18: 0xa62d0012  sh          $t5, 0x12($s1)
    ctx->pc = 0x1d3f18u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 18), (uint16_t)GPR_U32(ctx, 13));
    // 0x1d3f1c: 0xa62c0014  sh          $t4, 0x14($s1)
    ctx->pc = 0x1d3f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 12));
    // 0x1d3f20: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D3F20u;
    SET_GPR_U32(ctx, 31, 0x1D3F28u);
    ctx->pc = 0x1D3F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F20u;
    // 0x1d3f24: 0xa62a0016  sh          $t2, 0x16($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D3F20u, 0x1D3F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F28u;
label_1d3f28:
    // 0x1d3f28: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1d3f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d3f2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d3f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3f30: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D3F30u;
    SET_GPR_U32(ctx, 31, 0x1D3F38u);
    ctx->pc = 0x1D3F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3F30u;
    // 0x1d3f34: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D3F30u, 0x1D3F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3F38u;
label_1d3f38:
    // 0x1d3f38: 0x2a0f0008  slti        $t7, $s0, 0x8
    ctx->pc = 0x1d3f38u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d3f3c: 0x15e0ffce  bnez        $t7, . + 4 + (-0x32 << 2)
    ctx->pc = 0x1D3F3Cu;
    {
        const bool branch_taken_0x1d3f3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F3Cu;
        // 0x1d3f40: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f3c) {
            ctx->pc = 0x1D3E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3e78;
        }
    }
    ctx->pc = 0x1D3F44u;
    // 0x1d3f44: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d3f44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d3f48: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d3f48u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d3f4c: 0x25f1d0c0  addiu       $s1, $t7, -0x2F40
    ctx->pc = 0x1d3f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d3f50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d3f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3f54: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d3f54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d3f58: 0xaa140  sll         $s4, $t2, 5
    ctx->pc = 0x1d3f58u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x1d3f5c: 0x25ef0250  addiu       $t7, $t7, 0x250
    ctx->pc = 0x1d3f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 592));
    // 0x1d3f60: 0x241e0018  addiu       $fp, $zero, 0x18
    ctx->pc = 0x1d3f60u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1d3f64: 0x28f9821  addu        $s3, $s4, $t7
    ctx->pc = 0x1d3f64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d3f68: 0x26350008  addiu       $s5, $s1, 0x8
    ctx->pc = 0x1d3f68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x1d3f6c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d3f6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d3f70: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d3f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d3f74: 0x2efb021  addu        $s6, $s7, $t7
    ctx->pc = 0x1d3f74u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
label_1d3f78:
    // 0x1d3f78: 0x2727821  addu        $t7, $s3, $s2
    ctx->pc = 0x1d3f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1d3f7c: 0x91efffe0  lbu         $t7, -0x20($t7)
    ctx->pc = 0x1d3f7cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967264)));
    // 0x1d3f80: 0x11e0019e  beqz        $t7, . + 4 + (0x19E << 2)
    ctx->pc = 0x1D3F80u;
    {
        const bool branch_taken_0x1d3f80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3F80u;
        // 0x1d3f84: 0x2927021  addu        $t6, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3f80) {
            ctx->pc = 0x1D45FCu;
            goto label_1d45fc;
        }
    }
    ctx->pc = 0x1D3F88u;
    // 0x1d3f88: 0xa23e0005  sb          $fp, 0x5($s1)
    ctx->pc = 0x1d3f88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 30));
    // 0x1d3f8c: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x1d3f8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d3f90: 0x3c0b0037  lui         $t3, 0x37
    ctx->pc = 0x1d3f90u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)55 << 16));
    // 0x1d3f94: 0x3c0c0037  lui         $t4, 0x37
    ctx->pc = 0x1d3f94u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)55 << 16));
    // 0x1d3f98: 0xa2300006  sb          $s0, 0x6($s1)
    ctx->pc = 0x1d3f98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d3f9c: 0x256b0350  addiu       $t3, $t3, 0x350
    ctx->pc = 0x1d3f9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 848));
    // 0x1d3fa0: 0x258c0740  addiu       $t4, $t4, 0x740
    ctx->pc = 0x1d3fa0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1856));
    // 0x1d3fa4: 0xf7900  sll         $t7, $t7, 4
    ctx->pc = 0x1d3fa4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1d3fa8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d3fa8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d3fac: 0x1cb7021  addu        $t6, $t6, $t3
    ctx->pc = 0x1d3facu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
    // 0x1d3fb0: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1d3fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1d3fb4: 0x69ed0007  ldl         $t5, 0x7($t7)
    ctx->pc = 0x1d3fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x1d3fb8: 0x6ded0000  ldr         $t5, 0x0($t7)
    ctx->pc = 0x1d3fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x1d3fbc: 0x69e9000f  ldl         $t1, 0xF($t7)
    ctx->pc = 0x1d3fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x1d3fc0: 0x6de90008  ldr         $t1, 0x8($t7)
    ctx->pc = 0x1d3fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 15), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x1d3fc4: 0xb22d000f  sdl         $t5, 0xF($s1)
    ctx->pc = 0x1d3fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3fc8: 0xb62d0008  sdr         $t5, 0x8($s1)
    ctx->pc = 0x1d3fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3fcc: 0xb2290017  sdl         $t1, 0x17($s1)
    ctx->pc = 0x1d3fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3fd0: 0xb6290010  sdr         $t1, 0x10($s1)
    ctx->pc = 0x1d3fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d3fd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d3fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3fd8: 0x95cfff80  lhu         $t7, -0x80($t6)
    ctx->pc = 0x1d3fd8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4294967168)));
    // 0x1d3fdc: 0x95cdff82  lhu         $t5, -0x7E($t6)
    ctx->pc = 0x1d3fdcu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4294967170)));
    // 0x1d3fe0: 0xa6af000a  sh          $t7, 0xA($s5)
    ctx->pc = 0x1d3fe0u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 10), (uint16_t)GPR_U32(ctx, 15));
    // 0x1d3fe4: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D3FE4u;
    SET_GPR_U32(ctx, 31, 0x1D3FECu);
    ctx->pc = 0x1D3FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FE4u;
    // 0x1d3fe8: 0xa6ad0008  sh          $t5, 0x8($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 8), (uint16_t)GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D3FE4u, 0x1D3FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FECu;
label_1d3fec:
    // 0x1d3fec: 0x8ec40000  lw          $a0, 0x0($s6)
    ctx->pc = 0x1d3fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x1d3ff0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d3ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3ff4: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D3FF4u;
    SET_GPR_U32(ctx, 31, 0x1D3FFCu);
    ctx->pc = 0x1D3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3FF4u;
    // 0x1d3ff8: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D3FF4u, 0x1D3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3FFCu;
label_1d3ffc:
    // 0x1d3ffc: 0x2a0f0020  slti        $t7, $s0, 0x20
    ctx->pc = 0x1d3ffcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1d4000: 0x15e0ffdd  bnez        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1D4000u;
    {
        const bool branch_taken_0x1d4000 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4000u;
        // 0x1d4004: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4000) {
            ctx->pc = 0x1D3F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3f78;
        }
    }
    ctx->pc = 0x1D4008u;
    // 0x1d4008: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4008u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d400c: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x1d400cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4010: 0x25f3d0c0  addiu       $s3, $t7, -0x2F40
    ctx->pc = 0x1d4010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d4014: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d4014u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d4018: 0x25ce0b18  addiu       $t6, $t6, 0xB18
    ctx->pc = 0x1d4018u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2840));
    // 0x1d401c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d401cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d4020: 0x2eef021  addu        $fp, $s7, $t6
    ctx->pc = 0x1d4020u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 14)));
    // 0x1d4024: 0x25f6f7e0  addiu       $s6, $t7, -0x820
    ctx->pc = 0x1d4024u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965216));
    // 0x1d4028: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d4028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d402c: 0xca100  sll         $s4, $t4, 4
    ctx->pc = 0x1d402cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1d4030: 0x24150064  addiu       $s5, $zero, 0x64
    ctx->pc = 0x1d4030u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1d4034: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x1d4034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1d4038:
    // 0x1d4038: 0x2927821  addu        $t7, $s4, $s2
    ctx->pc = 0x1d4038u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1d403c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d403cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d4040: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x1d4040u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1d4044: 0x8dedffc0  lw          $t5, -0x40($t7)
    ctx->pc = 0x1d4044u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967232)));
    // 0x1d4048: 0x11a0016a  beqz        $t5, . + 4 + (0x16A << 2)
    ctx->pc = 0x1D4048u;
    {
        const bool branch_taken_0x1d4048 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4048u;
        // 0x1d404c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4048) {
            ctx->pc = 0x1D45F4u;
            goto label_1d45f4;
        }
    }
    ctx->pc = 0x1D4050u;
    // 0x1d4050: 0x95eeffc0  lhu         $t6, -0x40($t7)
    ctx->pc = 0x1d4050u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 4294967232)));
    // 0x1d4054: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x1d4054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d4058: 0xd7c02  srl         $t7, $t5, 16
    ctx->pc = 0x1d4058u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 13), 16));
    // 0x1d405c: 0xa62e0006  sh          $t6, 0x6($s1)
    ctx->pc = 0x1d405cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 14));
    // 0x1d4060: 0xa62f0004  sh          $t7, 0x4($s1)
    ctx->pc = 0x1d4060u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 15));
    // 0x1d4064: 0x240d0058  addiu       $t5, $zero, 0x58
    ctx->pc = 0x1d4064u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1d4068: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d4068u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d406c: 0xa26d0005  sb          $t5, 0x5($s3)
    ctx->pc = 0x1d406cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 13));
    // 0x1d4070: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d4070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4074: 0xa2700006  sb          $s0, 0x6($s3)
    ctx->pc = 0x1d4074u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 6), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d4078: 0xa5d5d0c8  sh          $s5, -0x2F38($t6)
    ctx->pc = 0x1d4078u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x41D0C8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0C8u, _value); } while (0);
    // 0x1d407c: 0xa6350002  sh          $s5, 0x2($s1)
    ctx->pc = 0x1d407cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 21));
    // 0x1d4080: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D4080u;
    SET_GPR_U32(ctx, 31, 0x1D4088u);
    ctx->pc = 0x1D4084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4080u;
    // 0x1d4084: 0xa22f0008  sb          $t7, 0x8($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D4080u, 0x1D4088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4088u;
label_1d4088:
    // 0x1d4088: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d4088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d408c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1d408cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4090: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D4090u;
    SET_GPR_U32(ctx, 31, 0x1D4098u);
    ctx->pc = 0x1D4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4090u;
    // 0x1d4094: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D4090u, 0x1D4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4098u;
label_1d4098:
    // 0x1d4098: 0x2a0f0010  slti        $t7, $s0, 0x10
    ctx->pc = 0x1d4098u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d409c: 0x15e0ffe6  bnez        $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D409Cu;
    {
        const bool branch_taken_0x1d409c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D40A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D409Cu;
        // 0x1d40a0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d409c) {
            ctx->pc = 0x1D4038u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4038;
        }
    }
    ctx->pc = 0x1D40A4u;
    // 0x1d40a4: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d40a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d40a8: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d40a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d40ac: 0x8deb0cb4  lw          $t3, 0xCB4($t7)
    ctx->pc = 0x1d40acu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x430CB4u));
    // 0x1d40b0: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d40b0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d40b4: 0x8dcc0cb8  lw          $t4, 0xCB8($t6)
    ctx->pc = 0x1d40b4u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x430CB8u));
    // 0x1d40b8: 0x25add0c0  addiu       $t5, $t5, -0x2F40
    ctx->pc = 0x1d40b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294955200));
    // 0x1d40bc: 0x240fffd8  addiu       $t7, $zero, -0x28
    ctx->pc = 0x1d40bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967256));
    // 0x1d40c0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d40c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d40c4: 0xa1af0005  sb          $t7, 0x5($t5)
    ctx->pc = 0x1d40c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d40c8: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d40c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d40cc: 0x16c5821  addu        $t3, $t3, $t4
    ctx->pc = 0x1d40ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 12)));
    // 0x1d40d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d40d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d40d4: 0x8fa900b4  lw          $t1, 0xB4($sp)
    ctx->pc = 0x1d40d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1d40d8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d40d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d40dc: 0x25eff7a0  addiu       $t7, $t7, -0x860
    ctx->pc = 0x1d40dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965152));
    // 0x1d40e0: 0x8dc70cc4  lw          $a3, 0xCC4($t6)
    ctx->pc = 0x1d40e0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x430CC4u));
    // 0x1d40e4: 0x12f4021  addu        $t0, $t1, $t7
    ctx->pc = 0x1d40e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1d40e8: 0x25ad0006  addiu       $t5, $t5, 0x6
    ctx->pc = 0x1d40e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6));
    // 0x1d40ec: 0x240903e8  addiu       $t1, $zero, 0x3E8
    ctx->pc = 0x1d40ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x1d40f0: 0x1127821  addu        $t7, $t0, $s2
    ctx->pc = 0x1d40f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
label_1d40f4:
    // 0x1d40f4: 0x24d6021  addu        $t4, $s2, $t5
    ctx->pc = 0x1d40f4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
    // 0x1d40f8: 0x91eafff8  lbu         $t2, -0x8($t7)
    ctx->pc = 0x1d40f8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x1d40fc: 0xa1800000  sb          $zero, 0x0($t4)
    ctx->pc = 0x1d40fcu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d4100: 0x314f00ff  andi        $t7, $t2, 0xFF
    ctx->pc = 0x1d4100u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1d4104: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D4104u;
    {
        const bool branch_taken_0x1d4104 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4104u;
        // 0x1d4108: 0xa1800008  sb          $zero, 0x8($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4104) {
            ctx->pc = 0x1D412Cu;
            goto label_1d412c;
        }
    }
    ctx->pc = 0x1D410Cu;
    // 0x1d410c: 0x169001a  div         $zero, $t3, $t1
    ctx->pc = 0x1d410cu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d4110: 0xa18a0000  sb          $t2, 0x0($t4)
    ctx->pc = 0x1d4110u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x1d4114: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1d4114u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4118: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D4118u;
    {
        const bool branch_taken_0x1d4118 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4118) {
            ctx->pc = 0x1D411Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4118u;
            // 0x1d411c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4120u;
            goto label_1d4120;
        }
    }
    ctx->pc = 0x1D4120u;
label_1d4120:
    // 0x1d4120: 0x7012  mflo        $t6
    ctx->pc = 0x1d4120u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1d4124: 0x1c77018  mult        $t6, $t6, $a3
    ctx->pc = 0x1d4124u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d4128: 0xa18e0008  sb          $t6, 0x8($t4)
    ctx->pc = 0x1d4128u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 8), (uint8_t)GPR_U32(ctx, 14));
label_1d412c:
    // 0x1d412c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d412cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d4130: 0x2a4f0008  slti        $t7, $s2, 0x8
    ctx->pc = 0x1d4130u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d4134: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D4134u;
    {
        const bool branch_taken_0x1d4134 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4134u;
        // 0x1d4138: 0x1127821  addu        $t7, $t0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4134) {
            ctx->pc = 0x1D40F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d40f4;
        }
    }
    ctx->pc = 0x1D413Cu;
    // 0x1d413c: 0x1260000d  beqz        $s3, . + 4 + (0xD << 2)
    ctx->pc = 0x1D413Cu;
    {
        const bool branch_taken_0x1d413c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D413Cu;
        // 0x1d4140: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d413c) {
            ctx->pc = 0x1D4174u;
            goto label_1d4174;
        }
    }
    ctx->pc = 0x1D4144u;
    // 0x1d4144: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d4144u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d4148: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D4148u;
    SET_GPR_U32(ctx, 31, 0x1D4150u);
    ctx->pc = 0x1D414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4148u;
    // 0x1d414c: 0x2484d0c0  addiu       $a0, $a0, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D4148u, 0x1D4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4150u;
label_1d4150:
    // 0x1d4150: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4150u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4154: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d4154u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d4158: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d4158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d415c: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d415cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d4160: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d4160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d4164: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4164u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4168: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D4168u;
    SET_GPR_U32(ctx, 31, 0x1D4170u);
    ctx->pc = 0x1D416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4168u;
    // 0x1d416c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D4168u, 0x1D4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4170u;
label_1d4170:
    // 0x1d4170: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4170u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1d4174:
    // 0x1d4174: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d4174u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d4178: 0x25ef0b28  addiu       $t7, $t7, 0xB28
    ctx->pc = 0x1d4178u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2856));
    // 0x1d417c: 0x25ce0b18  addiu       $t6, $t6, 0xB18
    ctx->pc = 0x1d417cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2840));
    // 0x1d4180: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4184: 0x2ee7021  addu        $t6, $s7, $t6
    ctx->pc = 0x1d4184u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 14)));
    // 0x1d4188: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d4188u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d418c: 0xafaf0094  sw          $t7, 0x94($sp)
    ctx->pc = 0x1d418cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 15));
    // 0x1d4190: 0x3c160042  lui         $s6, 0x42
    ctx->pc = 0x1d4190u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)66 << 16));
    // 0x1d4194: 0x26d6d0c0  addiu       $s6, $s6, -0x2F40
    ctx->pc = 0x1d4194u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294955200));
    // 0x1d4198: 0xafae008c  sw          $t6, 0x8C($sp)
    ctx->pc = 0x1d4198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 14));
    // 0x1d419c: 0x17a080  sll         $s4, $s7, 2
    ctx->pc = 0x1d419cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1d41a0: 0x25291200  addiu       $t1, $t1, 0x1200
    ctx->pc = 0x1d41a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4608));
    // 0x1d41a4: 0x26de0006  addiu       $fp, $s6, 0x6
    ctx->pc = 0x1d41a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1d41a8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d41a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d41ac: 0x289a821  addu        $s5, $s4, $t1
    ctx->pc = 0x1d41acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 9)));
label_1d41b0:
    // 0x1d41b0: 0x8faa0094  lw          $t2, 0x94($sp)
    ctx->pc = 0x1d41b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1d41b4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d41b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d41b8: 0x1528021  addu        $s0, $t2, $s2
    ctx->pc = 0x1d41b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
    // 0x1d41bc: 0x920efffc  lbu         $t6, -0x4($s0)
    ctx->pc = 0x1d41bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x1d41c0: 0x11cf00f0  beq         $t6, $t7, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1D41C0u;
    {
        const bool branch_taken_0x1d41c0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41C0u;
        // 0x1d41c4: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41c0) {
            ctx->pc = 0x1D4584u;
            goto label_1d4584;
        }
    }
    ctx->pc = 0x1D41C8u;
    // 0x1d41c8: 0x11e000cc  beqz        $t7, . + 4 + (0xCC << 2)
    ctx->pc = 0x1D41C8u;
    {
        const bool branch_taken_0x1d41c8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41C8u;
        // 0x1d41cc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41c8) {
            ctx->pc = 0x1D44FCu;
            goto label_1d44fc;
        }
    }
    ctx->pc = 0x1D41D0u;
    // 0x1d41d0: 0x11cf0054  beq         $t6, $t7, . + 4 + (0x54 << 2)
    ctx->pc = 0x1D41D0u;
    {
        const bool branch_taken_0x1d41d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41D0u;
        // 0x1d41d4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41d0) {
            ctx->pc = 0x1D4324u;
            goto label_1d4324;
        }
    }
    ctx->pc = 0x1D41D8u;
label_1d41d8:
    // 0x1d41d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d41d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d41dc:
    // 0x1d41dc: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1d41dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_1d41e0:
    // 0x1d41e0: 0x2a4f0003  slti        $t7, $s2, 0x3
    ctx->pc = 0x1d41e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d41e4: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D41E4u;
    {
        const bool branch_taken_0x1d41e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D41E4u;
        // 0x1d41e8: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d41e4) {
            ctx->pc = 0x1D41B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d41b0;
        }
    }
    ctx->pc = 0x1D41ECu;
    // 0x1d41ec: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d41ecu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d41f0: 0x3c0b0042  lui         $t3, 0x42
    ctx->pc = 0x1d41f0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
    // 0x1d41f4: 0x256bd0c0  addiu       $t3, $t3, -0x2F40
    ctx->pc = 0x1d41f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294955200));
    // 0x1d41f8: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x1d41f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1d41fc: 0xa16f0005  sb          $t7, 0x5($t3)
    ctx->pc = 0x1d41fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d4200: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x1d4200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1d4204: 0x14e7018  mult        $t6, $t2, $t6
    ctx->pc = 0x1d4204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1d4208: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d4208u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d420c: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d420cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d4210: 0x8faf00c0  lw          $t7, 0xC0($sp)
    ctx->pc = 0x1d4210u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1d4214: 0x8fac00b8  lw          $t4, 0xB8($sp)
    ctx->pc = 0x1d4214u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1d4218: 0x25ef0090  addiu       $t7, $t7, 0x90
    ctx->pc = 0x1d4218u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 144));
    // 0x1d421c: 0x8fad00bc  lw          $t5, 0xBC($sp)
    ctx->pc = 0x1d421cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d4220: 0xafaf00c0  sw          $t7, 0xC0($sp)
    ctx->pc = 0x1d4220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 15));
    // 0x1d4224: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1d4224u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1d4228: 0x25ad000c  addiu       $t5, $t5, 0xC
    ctx->pc = 0x1d4228u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
    // 0x1d422c: 0xafac00b8  sw          $t4, 0xB8($sp)
    ctx->pc = 0x1d422cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 12));
    // 0x1d4230: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1d4230u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1d4234: 0xafad00bc  sw          $t5, 0xBC($sp)
    ctx->pc = 0x1d4234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 13));
    // 0x1d4238: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d4238u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d423c: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x1d423cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x1d4240: 0x25eff76a  addiu       $t7, $t7, -0x896
    ctx->pc = 0x1d4240u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965098));
    // 0x1d4244: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d4244u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d4248: 0x89c90003  lwl         $t1, 0x3($t6)
    ctx->pc = 0x1d4248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 9) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 9, (int32_t)merged); }
    // 0x1d424c: 0x99c90000  lwr         $t1, 0x0($t6)
    ctx->pc = 0x1d424cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 9) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 9) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 9, merged64); }
    // 0x1d4250: 0x85ca0004  lh          $t2, 0x4($t6)
    ctx->pc = 0x1d4250u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1d4254: 0xa9690009  swl         $t1, 0x9($t3)
    ctx->pc = 0x1d4254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 9); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1d4258: 0xb9690006  swr         $t1, 0x6($t3)
    ctx->pc = 0x1d4258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 6); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 9); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x1d425c: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D425Cu;
    SET_GPR_U32(ctx, 31, 0x1D4264u);
    ctx->pc = 0x1D4260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D425Cu;
    // 0x1d4260: 0xa56a000a  sh          $t2, 0xA($t3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 11), 10), (uint16_t)GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D425Cu, 0x1D4264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4264u;
label_1d4264:
    // 0x1d4264: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4264u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4268: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d4268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d426c: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d426cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d4270: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d4270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d4274: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d4274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d4278: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d427c: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D427Cu;
    SET_GPR_U32(ctx, 31, 0x1D4284u);
    ctx->pc = 0x1D4280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D427Cu;
    // 0x1d4280: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D427Cu, 0x1D4284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4284u;
label_1d4284:
    // 0x1d4284: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x1d4284u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4288: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x1d4288u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d428c: 0x15e0fe97  bnez        $t7, . + 4 + (-0x169 << 2)
    ctx->pc = 0x1D428Cu;
    {
        const bool branch_taken_0x1d428c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D428Cu;
        // 0x1d4290: 0x8fac0080  lw          $t4, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d428c) {
            ctx->pc = 0x1D3CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3cec;
        }
    }
    ctx->pc = 0x1D4294u;
    // 0x1d4294: 0x8faf0088  lw          $t7, 0x88($sp)
    ctx->pc = 0x1d4294u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4298: 0x3c100043  lui         $s0, 0x43
    ctx->pc = 0x1d4298u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)67 << 16));
    // 0x1d429c: 0x8e040cb4  lw          $a0, 0xCB4($s0)
    ctx->pc = 0x1d429cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x430CB4u));
    // 0x1d42a0: 0x3c110042  lui         $s1, 0x42
    ctx->pc = 0x1d42a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
    // 0x1d42a4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d42a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d42a8: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D42A8u;
    SET_GPR_U32(ctx, 31, 0x1D42B0u);
    ctx->pc = 0x1D42ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D42A8u;
    // 0x1d42ac: 0xafaf0088  sw          $t7, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D42A8u, 0x1D42B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42B0u;
label_1d42b0:
    // 0x1d42b0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d42b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d42b4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d42b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d42b8: 0xade00b90  sw          $zero, 0xB90($t7)
    ctx->pc = 0x1d42b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x340B90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B90u, _value); } while (0);
    // 0x1d42bc: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d42bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d42c0: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D42C0u;
    SET_GPR_U32(ctx, 31, 0x1D42C8u);
    ctx->pc = 0x1D42C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D42C0u;
    // 0x1d42c4: 0xae2f1ca0  sw          $t7, 0x1CA0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 7328), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D42C0u, 0x1D42C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D42C8u;
label_1d42c8:
    // 0x1d42c8: 0x8e0e0cb4  lw          $t6, 0xCB4($s0)
    ctx->pc = 0x1d42c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3252)));
    // 0x1d42cc: 0x3c0f0098  lui         $t7, 0x98
    ctx->pc = 0x1d42ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)152 << 16));
    // 0x1d42d0: 0x35ef9680  ori         $t7, $t7, 0x9680
    ctx->pc = 0x1d42d0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)38528);
    // 0x1d42d4: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x1d42d4u;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d42d8: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D42D8u;
    {
        const bool branch_taken_0x1d42d8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d42d8) {
            ctx->pc = 0x1D42DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D42D8u;
            // 0x1d42dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D42E0u;
            goto label_1d42e0;
        }
    }
    ctx->pc = 0x1D42E0u;
label_1d42e0:
    // 0x1d42e0: 0x8fa90088  lw          $t1, 0x88($sp)
    ctx->pc = 0x1d42e0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d42e4: 0x7812  mflo        $t7
    ctx->pc = 0x1d42e4u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1d42e8: 0x1e9782a  slt         $t7, $t7, $t1
    ctx->pc = 0x1d42e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1d42ec: 0x51e0fb10  beql        $t7, $zero, . + 4 + (-0x4F0 << 2)
    ctx->pc = 0x1D42ECu;
    {
        const bool branch_taken_0x1d42ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d42ec) {
            ctx->pc = 0x1D42F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D42ECu;
            // 0x1d42f0: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D42F4u;
    // 0x1d42f4: 0x240f000e  addiu       $t7, $zero, 0xE
    ctx->pc = 0x1d42f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d42f8: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d42f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d42fc: 0xae2f1ca0  sw          $t7, 0x1CA0($s1)
    ctx->pc = 0x1d42fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7328), GPR_U32(ctx, 15));
label_1d4300:
    // 0x1d4300: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4300u;
    SET_GPR_U32(ctx, 31, 0x1D4308u);
    ctx->pc = 0x1D4304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4300u;
    // 0x1d4304: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4300u, 0x1D4308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4308u;
label_1d4308:
    // 0x1d4308: 0x240efffb  addiu       $t6, $zero, -0x5
    ctx->pc = 0x1d4308u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1d430c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d430cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4310: 0xadee0b6c  sw          $t6, 0xB6C($t7)
    ctx->pc = 0x1d4310u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x340B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B6Cu, _value); } while (0);
    // 0x1d4314: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D4314u;
    SET_GPR_U32(ctx, 31, 0x1D431Cu);
    ctx->pc = 0x1D4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4314u;
    // 0x1d4318: 0x2610f1e8  addiu       $s0, $s0, -0xE18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D4314u, 0x1D431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D431Cu;
label_1d431c:
    // 0x1d431c: 0x1000fb8d  b           . + 4 + (-0x473 << 2)
    ctx->pc = 0x1D431Cu;
    {
        const bool branch_taken_0x1d431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d431c) {
            ctx->pc = 0x1D3154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3154;
        }
    }
    ctx->pc = 0x1D4324u;
label_1d4324:
    // 0x1d4324: 0x8dee0b60  lw          $t6, 0xB60($t7)
    ctx->pc = 0x1d4324u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2912)));
    // 0x1d4328: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D4328u;
    {
        const bool branch_taken_0x1d4328 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4328u;
        // 0x1d432c: 0x3c0b0042  lui         $t3, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4328) {
            ctx->pc = 0x1D4374u;
            goto label_1d4374;
        }
    }
    ctx->pc = 0x1D4330u;
    // 0x1d4330: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x1d4330u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1d4334: 0x256bd0c0  addiu       $t3, $t3, -0x2F40
    ctx->pc = 0x1d4334u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294955200));
    // 0x1d4338: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d4338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d433c: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d433cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d4340: 0xa16f0005  sb          $t7, 0x5($t3)
    ctx->pc = 0x1d4340u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d4344: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4344u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4348: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D4348u;
    SET_GPR_U32(ctx, 31, 0x1D4350u);
    ctx->pc = 0x1D434Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4348u;
    // 0x1d434c: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294955206), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D4348u, 0x1D4350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4350u;
label_1d4350:
    // 0x1d4350: 0x8fac008c  lw          $t4, 0x8C($sp)
    ctx->pc = 0x1d4350u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1d4354: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d4354u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d4358: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d4358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d435c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d435cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d4360: 0x8d840000  lw          $a0, 0x0($t4)
    ctx->pc = 0x1d4360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_1d4364:
    // 0x1d4364: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D4364u;
    SET_GPR_U32(ctx, 31, 0x1D436Cu);
    ctx->pc = 0x1D4368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4364u;
    // 0x1d4368: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D4364u, 0x1D436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D436Cu;
label_1d436c:
    // 0x1d436c: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x1D436Cu;
    {
        const bool branch_taken_0x1d436c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D436Cu;
        // 0x1d4370: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d436c) {
            ctx->pc = 0x1D41E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d41e0;
        }
    }
    ctx->pc = 0x1D4374u;
label_1d4374:
    // 0x1d4374: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4374u;
    SET_GPR_U32(ctx, 31, 0x1D437Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4374u, 0x1D437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D437Cu;
label_1d437c:
    // 0x1d437c: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d437cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d4380: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4380u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4384: 0x25ad11e0  addiu       $t5, $t5, 0x11E0
    ctx->pc = 0x1d4384u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4576));
    // 0x1d4388: 0x25ef1200  addiu       $t7, $t7, 0x1200
    ctx->pc = 0x1d4388u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4608));
    // 0x1d438c: 0x28f7021  addu        $t6, $s4, $t7
    ctx->pc = 0x1d438cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d4390: 0x28d8821  addu        $s1, $s4, $t5
    ctx->pc = 0x1d4390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
    // 0x1d4394: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d4394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d4398: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x1d4398u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d439c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D439Cu;
    SET_GPR_U32(ctx, 31, 0x1D43A4u);
    ctx->pc = 0x1D43A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D439Cu;
    // 0x1d43a0: 0x1af9823  subu        $s3, $t5, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D439Cu, 0x1D43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D43A4u;
label_1d43a4:
    // 0x1d43a4: 0x2a6e0037  slti        $t6, $s3, 0x37
    ctx->pc = 0x1d43a4u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1d43a8: 0x240f0036  addiu       $t7, $zero, 0x36
    ctx->pc = 0x1d43a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d43ac: 0x1ee980a  movz        $s3, $t7, $t6
    ctx->pc = 0x1d43acu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x1d43b0: 0x12600042  beqz        $s3, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D43B0u;
    {
        const bool branch_taken_0x1d43b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D43B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43B0u;
        // 0x1d43b4: 0x3c090042  lui         $t1, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43b0) {
            ctx->pc = 0x1D44BCu;
            goto label_1d44bc;
        }
    }
    ctx->pc = 0x1D43B8u;
    // 0x1d43b8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d43b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d43bc: 0x25291240  addiu       $t1, $t1, 0x1240
    ctx->pc = 0x1d43bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4672));
    // 0x1d43c0: 0x25e4d0c0  addiu       $a0, $t7, -0x2F40
    ctx->pc = 0x1d43c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d43c4: 0x2894821  addu        $t1, $s4, $t1
    ctx->pc = 0x1d43c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 9)));
    // 0x1d43c8: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x1d43c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1d43cc: 0xafa90090  sw          $t1, 0x90($sp)
    ctx->pc = 0x1d43ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 9));
    // 0x1d43d0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d43d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d43d4: 0x8d2c0000  lw          $t4, 0x0($t1)
    ctx->pc = 0x1d43d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d43d8: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x1d43d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d43dc: 0x1936821  addu        $t5, $t4, $s3
    ctx->pc = 0x1d43dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 19)));
    // 0x1d43e0: 0xa08f0005  sb          $t7, 0x5($a0)
    ctx->pc = 0x1d43e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d43e4: 0x20d682a  slt         $t5, $s0, $t5
    ctx->pc = 0x1d43e4u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1d43e8: 0xa0930007  sb          $s3, 0x7($a0)
    ctx->pc = 0x1d43e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 19));
    // 0x1d43ec: 0x15a0001e  bnez        $t5, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D43ECu;
    {
        const bool branch_taken_0x1d43ec = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43ECu;
        // 0x1d43f0: 0xa1d2d0c6  sb          $s2, -0x2F3A($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 4294955206), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43ec) {
            ctx->pc = 0x1D4468u;
            goto label_1d4468;
        }
    }
    ctx->pc = 0x1D43F4u;
    // 0x1d43f4: 0x3c0a0042  lui         $t2, 0x42
    ctx->pc = 0x1d43f4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)66 << 16));
    // 0x1d43f8: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x1d43f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    // 0x1d43fc: 0x254a11c0  addiu       $t2, $t2, 0x11C0
    ctx->pc = 0x1d43fcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4544));
    // 0x1d4400: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d4400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4404: 0x28a7821  addu        $t7, $s4, $t2
    ctx->pc = 0x1d4404u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 10)));
    // 0x1d4408: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1d4408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d440c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D440Cu;
    SET_GPR_U32(ctx, 31, 0x1D4414u);
    ctx->pc = 0x1D4410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D440Cu;
    // 0x1d4410: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D440Cu, 0x1D4414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4414u;
label_1d4414:
    // 0x1d4414: 0x8fab0090  lw          $t3, 0x90($sp)
    ctx->pc = 0x1d4414u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d4418: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1d4418u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d441c: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x1d441cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1d4420: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1d4420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1d4424: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4424u;
    {
        const bool branch_taken_0x1d4424 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D4428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4424u;
        // 0x1d4428: 0xad6f0000  sw          $t7, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4424) {
            ctx->pc = 0x1D4430u;
            goto label_1d4430;
        }
    }
    ctx->pc = 0x1D442Cu;
    // 0x1d442c: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1d442cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
label_1d4430:
    // 0x1d4430: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4430u;
    SET_GPR_U32(ctx, 31, 0x1D4438u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4430u, 0x1D4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4438u;
label_1d4438:
    // 0x1d4438: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x1d4438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d443c: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1d443cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1d4440: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D4440u;
    SET_GPR_U32(ctx, 31, 0x1D4448u);
    ctx->pc = 0x1D4444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4440u;
    // 0x1d4444: 0xaeaf0000  sw          $t7, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D4440u, 0x1D4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4448u;
label_1d4448:
    // 0x1d4448: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d444c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d444cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d4450: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d4450u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d4454: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d4454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d4458: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d445c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d445cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1d4460:
    // 0x1d4460: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1D4460u;
    {
        const bool branch_taken_0x1d4460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4460u;
        // 0x1d4464: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4460) {
            ctx->pc = 0x1D4364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4364;
        }
    }
    ctx->pc = 0x1D4468u;
label_1d4468:
    // 0x1d4468: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d4468u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d446c: 0x20c8023  subu        $s0, $s0, $t4
    ctx->pc = 0x1d446cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x1d4470: 0x25ad11c0  addiu       $t5, $t5, 0x11C0
    ctx->pc = 0x1d4470u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4544));
    // 0x1d4474: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d4474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4478: 0x28d8821  addu        $s1, $s4, $t5
    ctx->pc = 0x1d4478u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
    // 0x1d447c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d447cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d4480: 0x2484d0ca  addiu       $a0, $a0, -0x2F36
    ctx->pc = 0x1d4480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955210));
    // 0x1d4484: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d4484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4488: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D4488u;
    SET_GPR_U32(ctx, 31, 0x1D4490u);
    ctx->pc = 0x1D448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4488u;
    // 0x1d448c: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D4488u, 0x1D4490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4490u;
label_1d4490:
    // 0x1d4490: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d4490u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d4494: 0x8faf0090  lw          $t7, 0x90($sp)
    ctx->pc = 0x1d4494u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d4498: 0x2703023  subu        $a2, $s3, $s0
    ctx->pc = 0x1d4498u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1d449c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d449cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d44a0: 0x25ced0ca  addiu       $t6, $t6, -0x2F36
    ctx->pc = 0x1d44a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955210));
    // 0x1d44a4: 0xade60000  sw          $a2, 0x0($t7)
    ctx->pc = 0x1d44a4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 6));
    // 0x1d44a8: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x1d44a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d44ac: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D44ACu;
    SET_GPR_U32(ctx, 31, 0x1D44B4u);
    ctx->pc = 0x1D44B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D44ACu;
    // 0x1d44b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D44ACu, 0x1D44B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D44B4u;
label_1d44b4:
    // 0x1d44b4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D44B4u;
    {
        const bool branch_taken_0x1d44b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d44b4) {
            ctx->pc = 0x1D4430u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4430;
        }
    }
    ctx->pc = 0x1D44BCu;
label_1d44bc:
    // 0x1d44bc: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d44bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d44c0: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x1d44c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1d44c4: 0x2529d0c0  addiu       $t1, $t1, -0x2F40
    ctx->pc = 0x1d44c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955200));
    // 0x1d44c8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d44c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d44cc: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d44ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d44d0: 0xa12f0005  sb          $t7, 0x5($t1)
    ctx->pc = 0x1d44d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d44d4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d44d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d44d8: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D44D8u;
    SET_GPR_U32(ctx, 31, 0x1D44E0u);
    ctx->pc = 0x1D44DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D44D8u;
    // 0x1d44dc: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294955206), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D44D8u, 0x1D44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D44E0u;
label_1d44e0:
    // 0x1d44e0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d44e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d44e4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d44e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d44e8: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d44e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d44ec: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d44ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d44f0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d44f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d44f4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D44F4u;
    {
        const bool branch_taken_0x1d44f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44F4u;
        // 0x1d44f8: 0x2ef7821  addu        $t7, $s7, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44f4) {
            ctx->pc = 0x1D4460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4460;
        }
    }
    ctx->pc = 0x1D44FCu;
label_1d44fc:
    // 0x1d44fc: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1d44fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d4500: 0x55cfff36  bnel        $t6, $t7, . + 4 + (-0xCA << 2)
    ctx->pc = 0x1D4500u;
    {
        const bool branch_taken_0x1d4500 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d4500) {
            ctx->pc = 0x1D4504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4500u;
            // 0x1d4504: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D41DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d41dc;
        }
    }
    ctx->pc = 0x1D4508u;
    // 0x1d4508: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4508u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d450c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d450cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d4510: 0x25ef12a0  addiu       $t7, $t7, 0x12A0
    ctx->pc = 0x1d4510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4768));
    // 0x1d4514: 0x25ce1280  addiu       $t6, $t6, 0x1280
    ctx->pc = 0x1d4514u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4736));
    // 0x1d4518: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x1d4518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d451c: 0x28e7021  addu        $t6, $s4, $t6
    ctx->pc = 0x1d451cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x1d4520: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x1d4520u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4524: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d4524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d4528: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d4528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d452c: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d452cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d4530: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4530u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4534: 0x240e0038  addiu       $t6, $zero, 0x38
    ctx->pc = 0x1d4534u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1d4538: 0x25efd0c0  addiu       $t7, $t7, -0x2F40
    ctx->pc = 0x1d4538u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d453c: 0xa1ee0005  sb          $t6, 0x5($t7)
    ctx->pc = 0x1d453cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d4540: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4540u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4544: 0x25e9d0c6  addiu       $t1, $t7, -0x2F3A
    ctx->pc = 0x1d4544u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955206));
    // 0x1d4548: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7)
    ctx->pc = 0x1d4548u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x41D0C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C6u, _value); } while (0);
    // 0x1d454c: 0xa12d0002  sb          $t5, 0x2($t1)
    ctx->pc = 0x1d454cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C8u, _value); } while (0);
    // 0x1d4550: 0xa12c0003  sb          $t4, 0x3($t1)
    ctx->pc = 0x1d4550u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x41D0C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C9u, _value); } while (0);
    // 0x1d4554: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D4554u;
    SET_GPR_U32(ctx, 31, 0x1D455Cu);
    ctx->pc = 0x1D4558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4554u;
    // 0x1d4558: 0xa1200001  sb          $zero, 0x1($t1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D4554u, 0x1D455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D455Cu;
label_1d455c:
    // 0x1d455c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d455cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4560: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d4560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d4564: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d4564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d4568: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d4568u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d456c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d456cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d4570: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4574: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D4574u;
    SET_GPR_U32(ctx, 31, 0x1D457Cu);
    ctx->pc = 0x1D4578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4574u;
    // 0x1d4578: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D4574u, 0x1D457Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D457Cu;
label_1d457c:
    // 0x1d457c: 0x1000ff16  b           . + 4 + (-0xEA << 2)
    ctx->pc = 0x1D457Cu;
    {
        const bool branch_taken_0x1d457c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D457Cu;
        // 0x1d4580: 0xa200fffc  sb          $zero, -0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4294967292), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d457c) {
            ctx->pc = 0x1D41D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d41d8;
        }
    }
    ctx->pc = 0x1D4584u;
label_1d4584:
    // 0x1d4584: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d4584u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d4588: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4588u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d458c: 0x25ce1280  addiu       $t6, $t6, 0x1280
    ctx->pc = 0x1d458cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4736));
    // 0x1d4590: 0x25ef12a0  addiu       $t7, $t7, 0x12A0
    ctx->pc = 0x1d4590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4768));
    // 0x1d4594: 0x28e7021  addu        $t6, $s4, $t6
    ctx->pc = 0x1d4594u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x1d4598: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x1d4598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d459c: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d459cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d45a0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1d45a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d45a4: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x1d45a4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d45a8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d45a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d45ac: 0x240e0038  addiu       $t6, $zero, 0x38
    ctx->pc = 0x1d45acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1d45b0: 0xa2ce0005  sb          $t6, 0x5($s6)
    ctx->pc = 0x1d45b0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 5), (uint8_t)GPR_U32(ctx, 14));
    // 0x1d45b4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d45b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d45b8: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7)
    ctx->pc = 0x1d45b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x41D0C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C6u, _value); } while (0);
    // 0x1d45bc: 0xa3cd0002  sb          $t5, 0x2($fp)
    ctx->pc = 0x1d45bcu;
    WRITE8(ADD32(GPR_U32(ctx, 30), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x1d45c0: 0xa3cc0003  sb          $t4, 0x3($fp)
    ctx->pc = 0x1d45c0u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d45c4: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D45C4u;
    SET_GPR_U32(ctx, 31, 0x1D45CCu);
    ctx->pc = 0x1D45C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D45C4u;
    // 0x1d45c8: 0xa3ca0001  sb          $t2, 0x1($fp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 30), 1), (uint8_t)GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D45C4u, 0x1D45CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D45CCu;
label_1d45cc:
    // 0x1d45cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d45ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d45d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d45d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d45d4: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d45d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d45d8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d45d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d45dc: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d45dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d45e0: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D45E0u;
    SET_GPR_U32(ctx, 31, 0x1D45E8u);
    ctx->pc = 0x1D45E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D45E0u;
    // 0x1d45e4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D45E0u, 0x1D45E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D45E8u;
label_1d45e8:
    // 0x1d45e8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1d45e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d45ec: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x1D45ECu;
    {
        const bool branch_taken_0x1d45ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D45F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45ECu;
        // 0x1d45f0: 0xa20bfffc  sb          $t3, -0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4294967292), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45ec) {
            ctx->pc = 0x1D41D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d41d8;
        }
    }
    ctx->pc = 0x1D45F4u;
label_1d45f4:
    // 0x1d45f4: 0x1000fea8  b           . + 4 + (-0x158 << 2)
    ctx->pc = 0x1D45F4u;
    {
        const bool branch_taken_0x1d45f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45F4u;
        // 0x1d45f8: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45f4) {
            ctx->pc = 0x1D4098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4098;
        }
    }
    ctx->pc = 0x1D45FCu;
label_1d45fc:
    // 0x1d45fc: 0x1000fe7f  b           . + 4 + (-0x181 << 2)
    ctx->pc = 0x1D45FCu;
    {
        const bool branch_taken_0x1d45fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45FCu;
        // 0x1d4600: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45fc) {
            ctx->pc = 0x1D3FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3ffc;
        }
    }
    ctx->pc = 0x1D4604u;
label_1d4604:
    // 0x1d4604: 0x1000fe4c  b           . + 4 + (-0x1B4 << 2)
    ctx->pc = 0x1D4604u;
    {
        const bool branch_taken_0x1d4604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4604u;
        // 0x1d4608: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4604) {
            ctx->pc = 0x1D3F38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3f38;
        }
    }
    ctx->pc = 0x1D460Cu;
label_1d460c:
    // 0x1d460c: 0xddae0000  ld          $t6, 0x0($t5)
    ctx->pc = 0x1d460cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d4610: 0xddaf0008  ld          $t7, 0x8($t5)
    ctx->pc = 0x1d4610u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1d4614: 0xdda90010  ld          $t1, 0x10($t5)
    ctx->pc = 0x1d4614u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1d4618: 0xddaa0018  ld          $t2, 0x18($t5)
    ctx->pc = 0x1d4618u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1d461c: 0xfd6e0008  sd          $t6, 0x8($t3)
    ctx->pc = 0x1d461cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 14));
    // 0x1d4620: 0xfd6f0010  sd          $t7, 0x10($t3)
    ctx->pc = 0x1d4620u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 16), GPR_U64(ctx, 15));
    // 0x1d4624: 0xfd690018  sd          $t1, 0x18($t3)
    ctx->pc = 0x1d4624u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 24), GPR_U64(ctx, 9));
    // 0x1d4628: 0xfd6a0020  sd          $t2, 0x20($t3)
    ctx->pc = 0x1d4628u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 32), GPR_U64(ctx, 10));
    // 0x1d462c: 0xddae0020  ld          $t6, 0x20($t5)
    ctx->pc = 0x1d462cu;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x1d4630: 0xfd6e0028  sd          $t6, 0x28($t3)
    ctx->pc = 0x1d4630u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 40), GPR_U64(ctx, 14));
    // 0x1d4634: 0x1000fddc  b           . + 4 + (-0x224 << 2)
    ctx->pc = 0x1D4634u;
    {
        const bool branch_taken_0x1d4634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4634u;
        // 0x1d4638: 0x2b27021  addu        $t6, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4634) {
            ctx->pc = 0x1D3DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3da8;
        }
    }
    ctx->pc = 0x1D463Cu;
label_1d463c:
    // 0x1d463c: 0x1000fdfa  b           . + 4 + (-0x206 << 2)
    ctx->pc = 0x1D463Cu;
    {
        const bool branch_taken_0x1d463c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D463Cu;
        // 0x1d4640: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d463c) {
            ctx->pc = 0x1D3E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3e28;
        }
    }
    ctx->pc = 0x1D4644u;
label_1d4644:
    // 0x1d4644: 0xc07487e  jal         func_1D21F8
    ctx->pc = 0x1D4644u;
    SET_GPR_U32(ctx, 31, 0x1D464Cu);
    ctx->pc = 0x1D21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D21F8u, 0x1D4644u, 0x1D464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D464Cu;
label_1d464c:
    // 0x1d464c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d464cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d4650: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1d4650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d4654: 0x25f250c0  addiu       $s2, $t7, 0x50C0
    ctx->pc = 0x1d4654u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d4658: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D4658u;
    SET_GPR_U32(ctx, 31, 0x1D4660u);
    ctx->pc = 0x1D465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4658u;
    // 0x1d465c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D4658u, 0x1D4660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4660u;
label_1d4660:
    // 0x1d4660: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1D4660u;
    {
        const bool branch_taken_0x1d4660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4660u;
        // 0x1d4664: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4660) {
            ctx->pc = 0x1D4770u;
            goto label_1d4770;
        }
    }
    ctx->pc = 0x1D4668u;
    // 0x1d4668: 0x18400041  blez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1D4668u;
    {
        const bool branch_taken_0x1d4668 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1D466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4668u;
        // 0x1d466c: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4668) {
            ctx->pc = 0x1D4770u;
            goto label_1d4770;
        }
    }
    ctx->pc = 0x1D4670u;
label_1d4670:
    // 0x1d4670: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d4670u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4674: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4674u;
    SET_GPR_U32(ctx, 31, 0x1D467Cu);
    ctx->pc = 0x1D4678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4674u;
    // 0x1d4678: 0xab980  sll         $s7, $t2, 6 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 10), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4674u, 0x1D467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D467Cu;
label_1d467c:
    // 0x1d467c: 0x3c0b0041  lui         $t3, 0x41
    ctx->pc = 0x1d467cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65 << 16));
    // 0x1d4680: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d4680u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d4684: 0x256b50c0  addiu       $t3, $t3, 0x50C0
    ctx->pc = 0x1d4684u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20672));
    // 0x1d4688: 0x258c12c0  addiu       $t4, $t4, 0x12C0
    ctx->pc = 0x1d4688u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4800));
    // 0x1d468c: 0x2eb8821  addu        $s1, $s7, $t3
    ctx->pc = 0x1d468cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 11)));
    // 0x1d4690: 0x922f0000  lbu         $t7, 0x0($s1)
    ctx->pc = 0x1d4690u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4694: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d4694u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d4698: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1d4698u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1d469c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d469cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d46a0: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d46a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d46a4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D46A4u;
    SET_GPR_U32(ctx, 31, 0x1D46ACu);
    ctx->pc = 0x1D46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D46A4u;
    // 0x1d46a8: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D46A4u, 0x1D46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46ACu;
label_1d46ac:
    // 0x1d46ac: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D46ACu;
    SET_GPR_U32(ctx, 31, 0x1D46B4u);
    ctx->pc = 0x1D46B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D46ACu;
    // 0x1d46b0: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D46ACu, 0x1D46B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46B4u;
label_1d46b4:
    // 0x1d46b4: 0x10400339  beqz        $v0, . + 4 + (0x339 << 2)
    ctx->pc = 0x1D46B4u;
    {
        const bool branch_taken_0x1d46b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46B4u;
        // 0x1d46b8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46b4) {
            ctx->pc = 0x1D539Cu;
            goto label_1d539c;
        }
    }
    ctx->pc = 0x1D46BCu;
    // 0x1d46bc: 0x922c0005  lbu         $t4, 0x5($s1)
    ctx->pc = 0x1d46bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x1d46c0: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x1d46c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1d46c4: 0x118f032c  beq         $t4, $t7, . + 4 + (0x32C << 2)
    ctx->pc = 0x1D46C4u;
    {
        const bool branch_taken_0x1d46c4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D46C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46C4u;
        // 0x1d46c8: 0x298f003a  slti        $t7, $t4, 0x3A (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)58) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46c4) {
            ctx->pc = 0x1D5378u;
            goto label_1d5378;
        }
    }
    ctx->pc = 0x1D46CCu;
    // 0x1d46cc: 0x11e0022b  beqz        $t7, . + 4 + (0x22B << 2)
    ctx->pc = 0x1D46CCu;
    {
        const bool branch_taken_0x1d46cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D46D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46CCu;
        // 0x1d46d0: 0x8fae0080  lw          $t6, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46cc) {
            ctx->pc = 0x1D4F7Cu;
            goto label_1d4f7c;
        }
    }
    ctx->pc = 0x1D46D4u;
    // 0x1d46d4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d46d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d46d8: 0x25ef50c6  addiu       $t7, $t7, 0x50C6
    ctx->pc = 0x1d46d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20678));
    // 0x1d46dc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d46dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d46e0: 0xe6980  sll         $t5, $t6, 6
    ctx->pc = 0x1d46e0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1d46e4: 0x2b140  sll         $s6, $v0, 5
    ctx->pc = 0x1d46e4u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d46e8: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1d46e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d46ec: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d46ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d46f0: 0x240f0011  addiu       $t7, $zero, 0x11
    ctx->pc = 0x1d46f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1d46f4: 0x118f0209  beq         $t4, $t7, . + 4 + (0x209 << 2)
    ctx->pc = 0x1D46F4u;
    {
        const bool branch_taken_0x1d46f4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D46F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46F4u;
        // 0x1d46f8: 0x25de14a0  addiu       $fp, $t6, 0x14A0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 14), 5280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46f4) {
            ctx->pc = 0x1D4F1Cu;
            goto label_1d4f1c;
        }
    }
    ctx->pc = 0x1D46FCu;
    // 0x1d46fc: 0x298f0012  slti        $t7, $t4, 0x12
    ctx->pc = 0x1d46fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x1d4700: 0x11e0013e  beqz        $t7, . + 4 + (0x13E << 2)
    ctx->pc = 0x1D4700u;
    {
        const bool branch_taken_0x1d4700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4700u;
        // 0x1d4704: 0x240f000d  addiu       $t7, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4700) {
            ctx->pc = 0x1D4BFCu;
            goto label_1d4bfc;
        }
    }
    ctx->pc = 0x1D4708u;
    // 0x1d4708: 0x118f0122  beq         $t4, $t7, . + 4 + (0x122 << 2)
    ctx->pc = 0x1D4708u;
    {
        const bool branch_taken_0x1d4708 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D470Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4708u;
        // 0x1d470c: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4708) {
            ctx->pc = 0x1D4B94u;
            goto label_1d4b94;
        }
    }
    ctx->pc = 0x1D4710u;
    // 0x1d4710: 0x118f00ed  beq         $t4, $t7, . + 4 + (0xED << 2)
    ctx->pc = 0x1D4710u;
    {
        const bool branch_taken_0x1d4710 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        if (branch_taken_0x1d4710) {
            ctx->pc = 0x1D4AC8u;
            goto label_1d4ac8;
        }
    }
    ctx->pc = 0x1D4718u;
label_1d4718:
    // 0x1d4718: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4718u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1d471c:
    // 0x1d471c: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d471cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2908)));
    // 0x1d4720: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1D4720u;
    {
        const bool branch_taken_0x1d4720 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4720u;
        // 0x1d4724: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4720) {
            ctx->pc = 0x1D4760u;
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D4728u;
    // 0x1d4728: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d4728u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d472c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d472cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d4730: 0x2484f250  addiu       $a0, $a0, -0xDB0
    ctx->pc = 0x1d4730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963792));
    // 0x1d4734: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d4734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d4738: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x1d4738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x1d473c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d473cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d4740: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D4740u;
    SET_GPR_U32(ctx, 31, 0x1D4748u);
    ctx->pc = 0x1D4744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4740u;
    // 0x1d4744: 0x92060005  lbu         $a2, 0x5($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D4740u, 0x1D4748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4748u;
label_1d4748:
    // 0x1d4748: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x1d4748u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d474c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d474cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d4750: 0x2484f250  addiu       $a0, $a0, -0xDB0
    ctx->pc = 0x1d4750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963792));
    // 0x1d4754: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D4754u;
    SET_GPR_U32(ctx, 31, 0x1D475Cu);
    ctx->pc = 0x1D4758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4754u;
    // 0x1d4758: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D4754u, 0x1D475Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D475Cu;
label_1d475c:
    // 0x1d475c: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x1d475cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1d4760:
    // 0x1d4760: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1d4760u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1d4764: 0x135782a  slt         $t7, $t1, $s5
    ctx->pc = 0x1d4764u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1d4768: 0x15e0ffc1  bnez        $t7, . + 4 + (-0x3F << 2)
    ctx->pc = 0x1D4768u;
    {
        const bool branch_taken_0x1d4768 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4768u;
        // 0x1d476c: 0xafa90080  sw          $t1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4768) {
            ctx->pc = 0x1D4670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4670;
        }
    }
    ctx->pc = 0x1D4770u;
label_1d4770:
    // 0x1d4770: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1d4770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4774: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d4774u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d4778: 0x8de40cb8  lw          $a0, 0xCB8($t7)
    ctx->pc = 0x1d4778u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x430CB8u));
    // 0x1d477c: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D477Cu;
    SET_GPR_U32(ctx, 31, 0x1D4784u);
    ctx->pc = 0x1D4780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D477Cu;
    // 0x1d4780: 0xafaa0080  sw          $t2, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D477Cu, 0x1D4784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4784u;
label_1d4784:
    // 0x1d4784: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d4784u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d4788: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d4788u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d478c: 0x25f0f9e0  addiu       $s0, $t7, -0x620
    ctx->pc = 0x1d478cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965728));
    // 0x1d4790: 0x25d10b98  addiu       $s1, $t6, 0xB98
    ctx->pc = 0x1d4790u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 2968));
    // 0x1d4794: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4794u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4798: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1d4798u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1d479c: 0x25f30de0  addiu       $s3, $t7, 0xDE0
    ctx->pc = 0x1d479cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 3552));
    // 0x1d47a0: 0x25c8ff98  addiu       $t0, $t6, -0x68
    ctx->pc = 0x1d47a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967192));
    // 0x1d47a4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d47a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d47a8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1d47a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1d47ac: 0x25e70bf8  addiu       $a3, $t7, 0xBF8
    ctx->pc = 0x1d47acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 3064));
    // 0x1d47b0: 0x25c60250  addiu       $a2, $t6, 0x250
    ctx->pc = 0x1d47b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 14), 592));
    // 0x1d47b4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d47b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d47b8: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1d47b8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1d47bc: 0x25e50c38  addiu       $a1, $t7, 0xC38
    ctx->pc = 0x1d47bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 3128));
    // 0x1d47c0: 0x25c4f7a0  addiu       $a0, $t6, -0x860
    ctx->pc = 0x1d47c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965152));
    // 0x1d47c4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d47c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d47c8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d47c8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d47cc: 0x25e30b28  addiu       $v1, $t7, 0xB28
    ctx->pc = 0x1d47ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 2856));
    // 0x1d47d0: 0x25c20db8  addiu       $v0, $t6, 0xDB8
    ctx->pc = 0x1d47d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 3512));
    // 0x1d47d4: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1d47d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d47d8: 0x240a0020  addiu       $t2, $zero, 0x20
    ctx->pc = 0x1d47d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1d47dc:
    // 0x1d47dc: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x1d47dcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d47e0: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1d47e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1d47e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d47e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d47e8: 0x1306021  addu        $t4, $t1, $s0
    ctx->pc = 0x1d47e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x1d47ec: 0x16f7818  mult        $t7, $t3, $t7
    ctx->pc = 0x1d47ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1d47f0: 0x1f16821  addu        $t5, $t7, $s1
    ctx->pc = 0x1d47f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_1d47f4:
    // 0x1d47f4: 0x1927821  addu        $t7, $t4, $s2
    ctx->pc = 0x1d47f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
    // 0x1d47f8: 0x91eefff4  lbu         $t6, -0xC($t7)
    ctx->pc = 0x1d47f8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1d47fc: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D47FCu;
    {
        const bool branch_taken_0x1d47fc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d47fc) {
            ctx->pc = 0x1D4800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D47FCu;
            // 0x1d4800: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4814u;
            goto label_1d4814;
        }
    }
    ctx->pc = 0x1D4804u;
    // 0x1d4804: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1d4804u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d4808: 0x11e000ab  beqz        $t7, . + 4 + (0xAB << 2)
    ctx->pc = 0x1D4808u;
    {
        const bool branch_taken_0x1d4808 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4808u;
        // 0x1d480c: 0x2a4f000c  slti        $t7, $s2, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4808) {
            ctx->pc = 0x1D4AB8u;
            goto label_1d4ab8;
        }
    }
    ctx->pc = 0x1D4810u;
    // 0x1d4810: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d4810u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d4814:
    // 0x1d4814: 0x2a4f000c  slti        $t7, $s2, 0xC
    ctx->pc = 0x1d4814u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d4818: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D4818u;
    {
        const bool branch_taken_0x1d4818 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4818u;
        // 0x1d481c: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4818) {
            ctx->pc = 0x1D47F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d47f4;
        }
    }
    ctx->pc = 0x1D4820u;
    // 0x1d4820: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x1d4820u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1d4824:
    // 0x1d4824: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d4824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4828: 0x1476821  addu        $t5, $t2, $a3
    ctx->pc = 0x1d4828u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 7)));
    // 0x1d482c: 0xc60c0  sll         $t4, $t4, 3
    ctx->pc = 0x1d482cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1d4830: 0xafac00b4  sw          $t4, 0xB4($sp)
    ctx->pc = 0x1d4830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 12));
    // 0x1d4834: 0x1886021  addu        $t4, $t4, $t0
    ctx->pc = 0x1d4834u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
label_1d4838:
    // 0x1d4838: 0x1927821  addu        $t7, $t4, $s2
    ctx->pc = 0x1d4838u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
    // 0x1d483c: 0x91eefff8  lbu         $t6, -0x8($t7)
    ctx->pc = 0x1d483cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x1d4840: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4840u;
    {
        const bool branch_taken_0x1d4840 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4840) {
            ctx->pc = 0x1D4844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4840u;
            // 0x1d4844: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4858u;
            goto label_1d4858;
        }
    }
    ctx->pc = 0x1D4848u;
    // 0x1d4848: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1d4848u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d484c: 0x11e00096  beqz        $t7, . + 4 + (0x96 << 2)
    ctx->pc = 0x1D484Cu;
    {
        const bool branch_taken_0x1d484c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D484Cu;
        // 0x1d4850: 0x2a4f0008  slti        $t7, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d484c) {
            ctx->pc = 0x1D4AA8u;
            goto label_1d4aa8;
        }
    }
    ctx->pc = 0x1D4854u;
    // 0x1d4854: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d4854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d4858:
    // 0x1d4858: 0x2a4f0008  slti        $t7, $s2, 0x8
    ctx->pc = 0x1d4858u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d485c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D485Cu;
    {
        const bool branch_taken_0x1d485c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D485Cu;
        // 0x1d4860: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d485c) {
            ctx->pc = 0x1D4838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4838;
        }
    }
    ctx->pc = 0x1D4864u;
label_1d4864:
    // 0x1d4864: 0xa7880  sll         $t7, $t2, 2
    ctx->pc = 0x1d4864u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1d4868: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d4868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d486c: 0x1466021  addu        $t4, $t2, $a2
    ctx->pc = 0x1d486cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1d4870: 0x1e56821  addu        $t5, $t7, $a1
    ctx->pc = 0x1d4870u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_1d4874:
    // 0x1d4874: 0x1927821  addu        $t7, $t4, $s2
    ctx->pc = 0x1d4874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
    // 0x1d4878: 0x91eeffe0  lbu         $t6, -0x20($t7)
    ctx->pc = 0x1d4878u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967264)));
    // 0x1d487c: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D487Cu;
    {
        const bool branch_taken_0x1d487c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d487c) {
            ctx->pc = 0x1D4880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D487Cu;
            // 0x1d4880: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4894u;
            goto label_1d4894;
        }
    }
    ctx->pc = 0x1D4884u;
    // 0x1d4884: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1d4884u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d4888: 0x11e00082  beqz        $t7, . + 4 + (0x82 << 2)
    ctx->pc = 0x1D4888u;
    {
        const bool branch_taken_0x1d4888 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4888u;
        // 0x1d488c: 0x2a4f0020  slti        $t7, $s2, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4888) {
            ctx->pc = 0x1D4A94u;
            goto label_1d4a94;
        }
    }
    ctx->pc = 0x1D4890u;
    // 0x1d4890: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d4890u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d4894:
    // 0x1d4894: 0x2a4f0020  slti        $t7, $s2, 0x20
    ctx->pc = 0x1d4894u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1d4898: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D4898u;
    {
        const bool branch_taken_0x1d4898 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4898u;
        // 0x1d489c: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4898) {
            ctx->pc = 0x1D4874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4874;
        }
    }
    ctx->pc = 0x1D48A0u;
    // 0x1d48a0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d48a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_1d48a4:
    // 0x1d48a4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d48a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d48a8: 0x25cb0d38  addiu       $t3, $t6, 0xD38
    ctx->pc = 0x1d48a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 3384));
    // 0x1d48ac: 0x25ecf7e0  addiu       $t4, $t7, -0x820
    ctx->pc = 0x1d48acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965216));
    // 0x1d48b0: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x1d48b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d48b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d48b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48b8: 0xe6980  sll         $t5, $t6, 6
    ctx->pc = 0x1d48b8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
label_1d48bc:
    // 0x1d48bc: 0x1ac7821  addu        $t7, $t5, $t4
    ctx->pc = 0x1d48bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1d48c0: 0x8deeffc0  lw          $t6, -0x40($t7)
    ctx->pc = 0x1d48c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967232)));
    // 0x1d48c4: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D48C4u;
    {
        const bool branch_taken_0x1d48c4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D48C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48C4u;
        // 0x1d48c8: 0x1ab7821  addu        $t7, $t5, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d48c4) {
            ctx->pc = 0x1D48D8u;
            goto label_1d48d8;
        }
    }
    ctx->pc = 0x1D48CCu;
    // 0x1d48cc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d48ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d48d0: 0x11c0006b  beqz        $t6, . + 4 + (0x6B << 2)
    ctx->pc = 0x1D48D0u;
    {
        const bool branch_taken_0x1d48d0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48D0u;
        // 0x1d48d4: 0x2a4f0010  slti        $t7, $s2, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d48d0) {
            ctx->pc = 0x1D4A80u;
            goto label_1d4a80;
        }
    }
    ctx->pc = 0x1D48D8u;
label_1d48d8:
    // 0x1d48d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d48d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d48dc: 0x2a4f0010  slti        $t7, $s2, 0x10
    ctx->pc = 0x1d48dcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d48e0: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D48E0u;
    {
        const bool branch_taken_0x1d48e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D48E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D48E0u;
        // 0x1d48e4: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d48e0) {
            ctx->pc = 0x1D48BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d48bc;
        }
    }
    ctx->pc = 0x1D48E8u;
    // 0x1d48e8: 0x8faf00b4  lw          $t7, 0xB4($sp)
    ctx->pc = 0x1d48e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_1d48ec:
    // 0x1d48ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d48ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d48f0: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x1d48f0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1d48f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d48f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d48f8: 0x25ec0dd8  addiu       $t4, $t7, 0xDD8
    ctx->pc = 0x1d48f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 3544));
    // 0x1d48fc: 0x1b27821  addu        $t7, $t5, $s2
    ctx->pc = 0x1d48fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
label_1d4900:
    // 0x1d4900: 0x91eefff8  lbu         $t6, -0x8($t7)
    ctx->pc = 0x1d4900u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x1d4904: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D4904u;
    {
        const bool branch_taken_0x1d4904 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4904u;
        // 0x1d4908: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4904) {
            ctx->pc = 0x1D4920u;
            goto label_1d4920;
        }
    }
    ctx->pc = 0x1D490Cu;
    // 0x1d490c: 0xbb880  sll         $s7, $t3, 2
    ctx->pc = 0x1d490cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1d4910: 0x2ec7821  addu        $t7, $s7, $t4
    ctx->pc = 0x1d4910u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 12)));
    // 0x1d4914: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d4914u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4918: 0x11c00055  beqz        $t6, . + 4 + (0x55 << 2)
    ctx->pc = 0x1D4918u;
    {
        const bool branch_taken_0x1d4918 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4918u;
        // 0x1d491c: 0x2a4f0008  slti        $t7, $s2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4918) {
            ctx->pc = 0x1D4A70u;
            goto label_1d4a70;
        }
    }
    ctx->pc = 0x1D4920u;
label_1d4920:
    // 0x1d4920: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d4920u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d4924: 0x2a4f0008  slti        $t7, $s2, 0x8
    ctx->pc = 0x1d4924u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d4928: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D4928u;
    {
        const bool branch_taken_0x1d4928 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4928u;
        // 0x1d492c: 0x1b27821  addu        $t7, $t5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4928) {
            ctx->pc = 0x1D4900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4900;
        }
    }
    ctx->pc = 0x1D4930u;
label_1d4930:
    // 0x1d4930: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x1d4930u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4934: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d4934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4938: 0xc7900  sll         $t7, $t4, 4
    ctx->pc = 0x1d4938u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1d493c: 0xcb880  sll         $s7, $t4, 2
    ctx->pc = 0x1d493cu;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1d4940: 0x1e26821  addu        $t5, $t7, $v0
    ctx->pc = 0x1d4940u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x1d4944: 0x2e36021  addu        $t4, $s7, $v1
    ctx->pc = 0x1d4944u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_1d4948:
    // 0x1d4948: 0x1927821  addu        $t7, $t4, $s2
    ctx->pc = 0x1d4948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
    // 0x1d494c: 0x91eefffc  lbu         $t6, -0x4($t7)
    ctx->pc = 0x1d494cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1d4950: 0x51c00005  beql        $t6, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D4950u;
    {
        const bool branch_taken_0x1d4950 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4950) {
            ctx->pc = 0x1D4954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4950u;
            // 0x1d4954: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4968u;
            goto label_1d4968;
        }
    }
    ctx->pc = 0x1D4958u;
    // 0x1d4958: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1d4958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d495c: 0x11e0003f  beqz        $t7, . + 4 + (0x3F << 2)
    ctx->pc = 0x1D495Cu;
    {
        const bool branch_taken_0x1d495c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D495Cu;
        // 0x1d4960: 0x2a4f0004  slti        $t7, $s2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d495c) {
            ctx->pc = 0x1D4A5Cu;
            goto label_1d4a5c;
        }
    }
    ctx->pc = 0x1D4964u;
    // 0x1d4964: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d4964u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d4968:
    // 0x1d4968: 0x2a4f0004  slti        $t7, $s2, 0x4
    ctx->pc = 0x1d4968u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d496c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D496Cu;
    {
        const bool branch_taken_0x1d496c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D496Cu;
        // 0x1d4970: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d496c) {
            ctx->pc = 0x1D4948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4948;
        }
    }
    ctx->pc = 0x1D4974u;
    // 0x1d4974: 0x2f37821  addu        $t7, $s7, $s3
    ctx->pc = 0x1d4974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
label_1d4978:
    // 0x1d4978: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d4978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d497c: 0x11c0002b  beqz        $t6, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D497Cu;
    {
        const bool branch_taken_0x1d497c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D497Cu;
        // 0x1d4980: 0x8fad0080  lw          $t5, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d497c) {
            ctx->pc = 0x1D4A2Cu;
            goto label_1d4a2c;
        }
    }
    ctx->pc = 0x1D4984u;
    // 0x1d4984: 0x2529000c  addiu       $t1, $t1, 0xC
    ctx->pc = 0x1d4984u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x1d4988: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1d4988u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1d498c: 0xafad0080  sw          $t5, 0x80($sp)
    ctx->pc = 0x1d498cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 13));
    // 0x1d4990: 0x29ad0002  slti        $t5, $t5, 0x2
    ctx->pc = 0x1d4990u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d4994: 0x15a0ff91  bnez        $t5, . + 4 + (-0x6F << 2)
    ctx->pc = 0x1D4994u;
    {
        const bool branch_taken_0x1d4994 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4994u;
        // 0x1d4998: 0x254a0020  addiu       $t2, $t2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4994) {
            ctx->pc = 0x1D47DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d47dc;
        }
    }
    ctx->pc = 0x1D499Cu;
label_1d499c:
    // 0x1d499c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d499cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d49a0: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d49a0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d49a4: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D49A4u;
    {
        const bool branch_taken_0x1d49a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D49A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D49A4u;
        // 0x1d49a8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d49a4) {
            ctx->pc = 0x1D49C8u;
            goto label_1d49c8;
        }
    }
    ctx->pc = 0x1D49ACu;
    // 0x1d49ac: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d49acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d49b0: 0x2610f278  addiu       $s0, $s0, -0xD88
    ctx->pc = 0x1d49b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963832));
    // 0x1d49b4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D49B4u;
    SET_GPR_U32(ctx, 31, 0x1D49BCu);
    ctx->pc = 0x1D49B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49B4u;
    // 0x1d49b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D49B4u, 0x1D49BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49BCu;
label_1d49bc:
    // 0x1d49bc: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D49BCu;
    SET_GPR_U32(ctx, 31, 0x1D49C4u);
    ctx->pc = 0x1D49C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49BCu;
    // 0x1d49c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D49BCu, 0x1D49C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49C4u;
label_1d49c4:
    // 0x1d49c4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d49c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1d49c8:
    // 0x1d49c8: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1d49c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d49cc: 0xade00b90  sw          $zero, 0xB90($t7)
    ctx->pc = 0x1d49ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 2960), GPR_U32(ctx, 0));
label_1d49d0:
    // 0x1d49d0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d49d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d49d4: 0xadee1ca0  sw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d49d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d49d8: 0x8faf0088  lw          $t7, 0x88($sp)
    ctx->pc = 0x1d49d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_1d49dc:
    // 0x1d49dc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x1d49dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1d49e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d49e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d49e4: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D49E4u;
    SET_GPR_U32(ctx, 31, 0x1D49ECu);
    ctx->pc = 0x1D49E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D49E4u;
    // 0x1d49e8: 0xafaf0088  sw          $t7, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D49E4u, 0x1D49ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D49ECu;
label_1d49ec:
    // 0x1d49ec: 0x3c0d0043  lui         $t5, 0x43
    ctx->pc = 0x1d49ecu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)67 << 16));
    // 0x1d49f0: 0x3c0f0098  lui         $t7, 0x98
    ctx->pc = 0x1d49f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)152 << 16));
    // 0x1d49f4: 0x8dae0cb8  lw          $t6, 0xCB8($t5)
    ctx->pc = 0x1d49f4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x430CB8u));
    // 0x1d49f8: 0x35ef9680  ori         $t7, $t7, 0x9680
    ctx->pc = 0x1d49f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)38528);
    // 0x1d49fc: 0x1ee001a  div         $zero, $t7, $t6
    ctx->pc = 0x1d49fcu;
    { int32_t divisor = GPR_S32(ctx, 14);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d4a00: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D4A00u;
    {
        const bool branch_taken_0x1d4a00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4a00) {
            ctx->pc = 0x1D4A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4A00u;
            // 0x1d4a04: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4A08u;
            goto label_1d4a08;
        }
    }
    ctx->pc = 0x1D4A08u;
label_1d4a08:
    // 0x1d4a08: 0x8fa90088  lw          $t1, 0x88($sp)
    ctx->pc = 0x1d4a08u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d4a0c: 0x7812  mflo        $t7
    ctx->pc = 0x1d4a0cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1d4a10: 0x1e9782a  slt         $t7, $t7, $t1
    ctx->pc = 0x1d4a10u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x1d4a14: 0x11e0f946  beqz        $t7, . + 4 + (-0x6BA << 2)
    ctx->pc = 0x1D4A14u;
    {
        const bool branch_taken_0x1d4a14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A14u;
        // 0x1d4a18: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a14) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D4A1Cu;
    // 0x1d4a1c: 0x240e000e  addiu       $t6, $zero, 0xE
    ctx->pc = 0x1d4a1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d4a20: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d4a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d4a24: 0x1000fe36  b           . + 4 + (-0x1CA << 2)
    ctx->pc = 0x1D4A24u;
    {
        const bool branch_taken_0x1d4a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A24u;
        // 0x1d4a28: 0xadee1ca0  sw          $t6, 0x1CA0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 7328), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a24) {
            ctx->pc = 0x1D4300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4300;
        }
    }
    ctx->pc = 0x1D4A2Cu;
label_1d4a2c:
    // 0x1d4a2c: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x1d4a2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1d4a30:
    // 0x1d4a30: 0x29cd0002  slti        $t5, $t6, 0x2
    ctx->pc = 0x1d4a30u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
label_1d4a34:
    // 0x1d4a34: 0x11a0ffd9  beqz        $t5, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D4A34u;
    {
        const bool branch_taken_0x1d4a34 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A34u;
        // 0x1d4a38: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a34) {
            ctx->pc = 0x1D499Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d499c;
        }
    }
    ctx->pc = 0x1D4A3Cu;
    // 0x1d4a3c: 0x8dcf0b90  lw          $t7, 0xB90($t6)
    ctx->pc = 0x1d4a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 2960)));
    // 0x1d4a40: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d4a40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d4a44: 0xadcf0b90  sw          $t7, 0xB90($t6)
    ctx->pc = 0x1d4a44u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 2960), GPR_U32(ctx, 15));
    // 0x1d4a48: 0x29ef0014  slti        $t7, $t7, 0x14
    ctx->pc = 0x1d4a48u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1d4a4c: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1D4A4Cu;
    {
        const bool branch_taken_0x1d4a4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A4Cu;
        // 0x1d4a50: 0x8faf0088  lw          $t7, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a4c) {
            ctx->pc = 0x1D49DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d49dc;
        }
    }
    ctx->pc = 0x1D4A54u;
    // 0x1d4a54: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D4A54u;
    {
        const bool branch_taken_0x1d4a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A54u;
        // 0x1d4a58: 0x240e000b  addiu       $t6, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a54) {
            ctx->pc = 0x1D49D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d49d0;
        }
    }
    ctx->pc = 0x1D4A5Cu;
label_1d4a5c:
    // 0x1d4a5c: 0x11e0ffc6  beqz        $t7, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D4A5Cu;
    {
        const bool branch_taken_0x1d4a5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A5Cu;
        // 0x1d4a60: 0x2f37821  addu        $t7, $s7, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a5c) {
            ctx->pc = 0x1D4978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4978;
        }
    }
    ctx->pc = 0x1D4A64u;
    // 0x1d4a64: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x1d4a64u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4a68: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1D4A68u;
    {
        const bool branch_taken_0x1d4a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A68u;
        // 0x1d4a6c: 0x298d0002  slti        $t5, $t4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a68) {
            ctx->pc = 0x1D4A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a34;
        }
    }
    ctx->pc = 0x1D4A70u;
label_1d4a70:
    // 0x1d4a70: 0x11e0ffaf  beqz        $t7, . + 4 + (-0x51 << 2)
    ctx->pc = 0x1D4A70u;
    {
        const bool branch_taken_0x1d4a70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A70u;
        // 0x1d4a74: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a70) {
            ctx->pc = 0x1D4930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4930;
        }
    }
    ctx->pc = 0x1D4A78u;
    // 0x1d4a78: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D4A78u;
    {
        const bool branch_taken_0x1d4a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A78u;
        // 0x1d4a7c: 0x296d0002  slti        $t5, $t3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a78) {
            ctx->pc = 0x1D4A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a34;
        }
    }
    ctx->pc = 0x1D4A80u;
label_1d4a80:
    // 0x1d4a80: 0x11e0ff9a  beqz        $t7, . + 4 + (-0x66 << 2)
    ctx->pc = 0x1D4A80u;
    {
        const bool branch_taken_0x1d4a80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A80u;
        // 0x1d4a84: 0x8faf00b4  lw          $t7, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a80) {
            ctx->pc = 0x1D48ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d48ec;
        }
    }
    ctx->pc = 0x1D4A88u;
    // 0x1d4a88: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d4a88u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4a8c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1D4A8Cu;
    {
        const bool branch_taken_0x1d4a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A8Cu;
        // 0x1d4a90: 0x294d0002  slti        $t5, $t2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a8c) {
            ctx->pc = 0x1D4A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a34;
        }
    }
    ctx->pc = 0x1D4A94u;
label_1d4a94:
    // 0x1d4a94: 0x11e0ff83  beqz        $t7, . + 4 + (-0x7D << 2)
    ctx->pc = 0x1D4A94u;
    {
        const bool branch_taken_0x1d4a94 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4A94u;
        // 0x1d4a98: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4a94) {
            ctx->pc = 0x1D48A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d48a4;
        }
    }
    ctx->pc = 0x1D4A9Cu;
    // 0x1d4a9c: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x1d4a9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d4aa0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1D4AA0u;
    {
        const bool branch_taken_0x1d4aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AA0u;
        // 0x1d4aa4: 0x292d0002  slti        $t5, $t1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4aa0) {
            ctx->pc = 0x1D4A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a34;
        }
    }
    ctx->pc = 0x1D4AA8u;
label_1d4aa8:
    // 0x1d4aa8: 0x11e0ff6e  beqz        $t7, . + 4 + (-0x92 << 2)
    ctx->pc = 0x1D4AA8u;
    {
        const bool branch_taken_0x1d4aa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AA8u;
        // 0x1d4aac: 0x8faf0080  lw          $t7, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4aa8) {
            ctx->pc = 0x1D4864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4864;
        }
    }
    ctx->pc = 0x1D4AB0u;
    // 0x1d4ab0: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1D4AB0u;
    {
        const bool branch_taken_0x1d4ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AB0u;
        // 0x1d4ab4: 0x29ed0002  slti        $t5, $t7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ab0) {
            ctx->pc = 0x1D4A34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a34;
        }
    }
    ctx->pc = 0x1D4AB8u;
label_1d4ab8:
    // 0x1d4ab8: 0x15e0ffdd  bnez        $t7, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1D4AB8u;
    {
        const bool branch_taken_0x1d4ab8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AB8u;
        // 0x1d4abc: 0x8fae0080  lw          $t6, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ab8) {
            ctx->pc = 0x1D4A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4a30;
        }
    }
    ctx->pc = 0x1D4AC0u;
    // 0x1d4ac0: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x1D4AC0u;
    {
        const bool branch_taken_0x1d4ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4AC0u;
        // 0x1d4ac4: 0x8fac0080  lw          $t4, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ac0) {
            ctx->pc = 0x1D4824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4824;
        }
    }
    ctx->pc = 0x1D4AC8u;
label_1d4ac8:
    // 0x1d4ac8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4AC8u;
    SET_GPR_U32(ctx, 31, 0x1D4AD0u);
    ctx->pc = 0x1D4ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4AC8u;
    // 0x1d4acc: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4AC8u, 0x1D4AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4AD0u;
label_1d4ad0:
    // 0x1d4ad0: 0x3c0b0041  lui         $t3, 0x41
    ctx->pc = 0x1d4ad0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65 << 16));
    // 0x1d4ad4: 0x149880  sll         $s3, $s4, 2
    ctx->pc = 0x1d4ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d4ad8: 0x256b50c0  addiu       $t3, $t3, 0x50C0
    ctx->pc = 0x1d4ad8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20672));
    // 0x1d4adc: 0x26101320  addiu       $s0, $s0, 0x1320
    ctx->pc = 0x1d4adcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4896));
    // 0x1d4ae0: 0x25720006  addiu       $s2, $t3, 0x6
    ctx->pc = 0x1d4ae0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 11), 6));
    // 0x1d4ae4: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x1d4ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1d4ae8: 0x2f29021  addu        $s2, $s7, $s2
    ctx->pc = 0x1d4ae8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1d4aec: 0x3c110042  lui         $s1, 0x42
    ctx->pc = 0x1d4aecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
    // 0x1d4af0: 0x964f0002  lhu         $t7, 0x2($s2)
    ctx->pc = 0x1d4af0u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1d4af4: 0x26311328  addiu       $s1, $s1, 0x1328
    ctx->pc = 0x1d4af4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4904));
    // 0x1d4af8: 0x964e0000  lhu         $t6, 0x0($s2)
    ctx->pc = 0x1d4af8u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d4afc: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x1d4afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1d4b00: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1d4b00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1d4b04: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1d4b04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1d4b08: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D4B08u;
    SET_GPR_U32(ctx, 31, 0x1D4B10u);
    ctx->pc = 0x1D4B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B08u;
    // 0x1d4b0c: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D4B08u, 0x1D4B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B10u;
label_1d4b10:
    // 0x1d4b10: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4b10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4b14: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1d4b14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d4b18: 0x25ef1330  addiu       $t7, $t7, 0x1330
    ctx->pc = 0x1d4b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4912));
    // 0x1d4b1c: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1d4b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4b20: 0x26f9821  addu        $s3, $s3, $t7
    ctx->pc = 0x1d4b20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d4b24: 0xc074a10  jal         func_1D2840
    ctx->pc = 0x1D4B24u;
    SET_GPR_U32(ctx, 31, 0x1D4B2Cu);
    ctx->pc = 0x1D4B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B24u;
    // 0x1d4b28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2840u, 0x1D4B24u, 0x1D4B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B2Cu;
label_1d4b2c:
    // 0x1d4b2c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d4b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d4b30: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4B30u;
    SET_GPR_U32(ctx, 31, 0x1D4B38u);
    ctx->pc = 0x1D4B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B30u;
    // 0x1d4b34: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4B30u, 0x1D4B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B38u;
label_1d4b38:
    // 0x1d4b38: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4b38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4b3c: 0x96480012  lhu         $t0, 0x12($s2)
    ctx->pc = 0x1d4b3cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x1d4b40: 0x147140  sll         $t6, $s4, 5
    ctx->pc = 0x1d4b40u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x1d4b44: 0x96470004  lhu         $a3, 0x4($s2)
    ctx->pc = 0x1d4b44u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1d4b48: 0x25ef1360  addiu       $t7, $t7, 0x1360
    ctx->pc = 0x1d4b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4960));
    // 0x1d4b4c: 0x964d0006  lhu         $t5, 0x6($s2)
    ctx->pc = 0x1d4b4cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x1d4b50: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d4b50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d4b54: 0x964c000a  lhu         $t4, 0xA($s2)
    ctx->pc = 0x1d4b54u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x1d4b58: 0x964f0008  lhu         $t7, 0x8($s2)
    ctx->pc = 0x1d4b58u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1d4b5c: 0x964b000c  lhu         $t3, 0xC($s2)
    ctx->pc = 0x1d4b5cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1d4b60: 0x964a000e  lhu         $t2, 0xE($s2)
    ctx->pc = 0x1d4b60u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x1d4b64: 0x96490010  lhu         $t1, 0x10($s2)
    ctx->pc = 0x1d4b64u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1d4b68: 0xadc8001c  sw          $t0, 0x1C($t6)
    ctx->pc = 0x1d4b68u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 8));
    // 0x1d4b6c: 0xadc70000  sw          $a3, 0x0($t6)
    ctx->pc = 0x1d4b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 7));
    // 0x1d4b70: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x1d4b70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
    // 0x1d4b74: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1d4b74u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1d4b78: 0xadcc000c  sw          $t4, 0xC($t6)
    ctx->pc = 0x1d4b78u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 12));
    // 0x1d4b7c: 0xadcb0010  sw          $t3, 0x10($t6)
    ctx->pc = 0x1d4b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 11));
    // 0x1d4b80: 0xadca0014  sw          $t2, 0x14($t6)
    ctx->pc = 0x1d4b80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 10));
    // 0x1d4b84: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D4B84u;
    SET_GPR_U32(ctx, 31, 0x1D4B8Cu);
    ctx->pc = 0x1D4B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4B84u;
    // 0x1d4b88: 0xadc90018  sw          $t1, 0x18($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D4B84u, 0x1D4B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4B8Cu;
label_1d4b8c:
    // 0x1d4b8c: 0x1000fef4  b           . + 4 + (-0x10C << 2)
    ctx->pc = 0x1D4B8Cu;
    {
        const bool branch_taken_0x1d4b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4B8Cu;
        // 0x1d4b90: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4b8c) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D4B94u;
label_1d4b94:
    // 0x1d4b94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4b94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4b98: 0x29880  sll         $s3, $v0, 2
    ctx->pc = 0x1d4b98u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4b9c: 0x25ef0de0  addiu       $t7, $t7, 0xDE0
    ctx->pc = 0x1d4b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3552));
    // 0x1d4ba0: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1d4ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d4ba4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d4ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4ba8: 0x15c0000e  bnez        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x1D4BA8u;
    {
        const bool branch_taken_0x1d4ba8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BA8u;
        // 0x1d4bac: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ba8) {
            ctx->pc = 0x1D4BE4u;
            goto label_1d4be4;
        }
    }
    ctx->pc = 0x1D4BB0u;
    // 0x1d4bb0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4bb4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d4bb4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d4bb8: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4BB8u;
    {
        const bool branch_taken_0x1d4bb8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BB8u;
        // 0x1d4bbc: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4bb8) {
            ctx->pc = 0x1D4BE4u;
            goto label_1d4be4;
        }
    }
    ctx->pc = 0x1D4BC0u;
    // 0x1d4bc0: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d4bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d4bc4: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d4bc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4bc8: 0x2610f2a8  addiu       $s0, $s0, -0xD58
    ctx->pc = 0x1d4bc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963880));
    // 0x1d4bcc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D4BCCu;
    SET_GPR_U32(ctx, 31, 0x1D4BD4u);
    ctx->pc = 0x1D4BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4BCCu;
    // 0x1d4bd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D4BCCu, 0x1D4BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4BD4u;
label_1d4bd4:
    // 0x1d4bd4: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d4bd4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4bd8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D4BD8u;
    SET_GPR_U32(ctx, 31, 0x1D4BE0u);
    ctx->pc = 0x1D4BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4BD8u;
    // 0x1d4bdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D4BD8u, 0x1D4BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4BE0u;
label_1d4be0:
    // 0x1d4be0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d4be0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_1d4be4:
    // 0x1d4be4: 0x25ce0de0  addiu       $t6, $t6, 0xDE0
    ctx->pc = 0x1d4be4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3552));
label_1d4be8:
    // 0x1d4be8: 0x26e7021  addu        $t6, $s3, $t6
    ctx->pc = 0x1d4be8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
label_1d4bec:
    // 0x1d4bec: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d4becu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d4bf0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d4bf0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d4bf4: 0x1000fed9  b           . + 4 + (-0x127 << 2)
    ctx->pc = 0x1D4BF4u;
    {
        const bool branch_taken_0x1d4bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4BF4u;
        // 0x1d4bf8: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4bf4) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D4BFCu;
label_1d4bfc:
    // 0x1d4bfc: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x1d4bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1d4c00: 0x118f004f  beq         $t4, $t7, . + 4 + (0x4F << 2)
    ctx->pc = 0x1D4C00u;
    {
        const bool branch_taken_0x1d4c00 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D4C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C00u;
        // 0x1d4c04: 0x298f0032  slti        $t7, $t4, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c00) {
            ctx->pc = 0x1D4D40u;
            goto label_1d4d40;
        }
    }
    ctx->pc = 0x1D4C08u;
    // 0x1d4c08: 0x11e00029  beqz        $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x1D4C08u;
    {
        const bool branch_taken_0x1d4c08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C08u;
        // 0x1d4c0c: 0x240f0018  addiu       $t7, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c08) {
            ctx->pc = 0x1D4CB0u;
            goto label_1d4cb0;
        }
    }
    ctx->pc = 0x1D4C10u;
    // 0x1d4c10: 0x158ffec2  bne         $t4, $t7, . + 4 + (-0x13E << 2)
    ctx->pc = 0x1D4C10u;
    {
        const bool branch_taken_0x1d4c10 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C10u;
        // 0x1d4c14: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c10) {
            ctx->pc = 0x1D471Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d471c;
        }
    }
    ctx->pc = 0x1D4C18u;
    // 0x1d4c18: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d4c18u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4c1c: 0x29940  sll         $s3, $v0, 5
    ctx->pc = 0x1d4c1cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1d4c20: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d4c20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d4c24: 0x2667821  addu        $t7, $s3, $a2
    ctx->pc = 0x1d4c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1d4c28: 0x25ce0c38  addiu       $t6, $t6, 0xC38
    ctx->pc = 0x1d4c28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3128));
    // 0x1d4c2c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d4c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d4c30: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d4c30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d4c34: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1d4c34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1d4c38: 0x15a00011  bnez        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D4C38u;
    {
        const bool branch_taken_0x1d4c38 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C38u;
        // 0x1d4c3c: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c38) {
            ctx->pc = 0x1D4C80u;
            goto label_1d4c80;
        }
    }
    ctx->pc = 0x1D4C40u;
    // 0x1d4c40: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4c40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4c44: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d4c44u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d4c48: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1D4C48u;
    {
        const bool branch_taken_0x1d4c48 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4C48u;
        // 0x1d4c4c: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4c48) {
            ctx->pc = 0x1D4C80u;
            goto label_1d4c80;
        }
    }
    ctx->pc = 0x1D4C50u;
    // 0x1d4c50: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d4c50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4c54: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d4c54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d4c58: 0x2484f2d8  addiu       $a0, $a0, -0xD28
    ctx->pc = 0x1d4c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963928));
    // 0x1d4c5c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D4C5Cu;
    SET_GPR_U32(ctx, 31, 0x1D4C64u);
    ctx->pc = 0x1D4C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4C5Cu;
    // 0x1d4c60: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D4C5Cu, 0x1D4C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C64u;
label_1d4c64:
    // 0x1d4c64: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d4c64u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4c68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d4c68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d4c6c: 0x2484f2d8  addiu       $a0, $a0, -0xD28
    ctx->pc = 0x1d4c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963928));
    // 0x1d4c70: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d4c70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d4c74: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D4C74u;
    SET_GPR_U32(ctx, 31, 0x1D4C7Cu);
    ctx->pc = 0x1D4C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4C74u;
    // 0x1d4c78: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D4C74u, 0x1D4C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4C7Cu;
label_1d4c7c:
    // 0x1d4c7c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d4c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
label_1d4c80:
    // 0x1d4c80: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d4c80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d4c84: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4c88: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d4c88u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d4c8c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4c90: 0x26d6821  addu        $t5, $s3, $t5
    ctx->pc = 0x1d4c90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
    // 0x1d4c94: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d4c94u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d4c98: 0x25ef0c38  addiu       $t7, $t7, 0xC38
    ctx->pc = 0x1d4c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3128));
label_1d4c9c:
    // 0x1d4c9c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d4c9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d4ca0: 0x8daefffc  lw          $t6, -0x4($t5)
    ctx->pc = 0x1d4ca0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x1d4ca4: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d4ca4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d4ca8: 0x1000feac  b           . + 4 + (-0x154 << 2)
    ctx->pc = 0x1D4CA8u;
    {
        const bool branch_taken_0x1d4ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4CA8u;
        // 0x1d4cac: 0xadaefffc  sw          $t6, -0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ca8) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D4CB0u;
label_1d4cb0:
    // 0x1d4cb0: 0x240f0038  addiu       $t7, $zero, 0x38
    ctx->pc = 0x1d4cb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1d4cb4: 0x158ffe99  bne         $t4, $t7, . + 4 + (-0x167 << 2)
    ctx->pc = 0x1D4CB4u;
    {
        const bool branch_taken_0x1d4cb4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D4CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4CB4u;
        // 0x1d4cb8: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4cb4) {
            ctx->pc = 0x1D471Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d471c;
        }
    }
    ctx->pc = 0x1D4CBCu;
    // 0x1d4cbc: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d4cbcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4cc0: 0x29880  sll         $s3, $v0, 2
    ctx->pc = 0x1d4cc0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d4cc4: 0x3c0a0034  lui         $t2, 0x34
    ctx->pc = 0x1d4cc4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)52 << 16));
    // 0x1d4cc8: 0x2667821  addu        $t7, $s3, $a2
    ctx->pc = 0x1d4cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1d4ccc: 0x254a0db8  addiu       $t2, $t2, 0xDB8
    ctx->pc = 0x1d4cccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 3512));
    // 0x1d4cd0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d4cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d4cd4: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x1d4cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x1d4cd8: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d4cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4cdc: 0x15c0000f  bnez        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1D4CDCu;
    {
        const bool branch_taken_0x1d4cdc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4CDCu;
        // 0x1d4ce0: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4cdc) {
            ctx->pc = 0x1D4D1Cu;
            goto label_1d4d1c;
        }
    }
    ctx->pc = 0x1D4CE4u;
    // 0x1d4ce4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d4ce4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d4ce8: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d4ce8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d4cec: 0x11c0000b  beqz        $t6, . + 4 + (0xB << 2)
    ctx->pc = 0x1D4CECu;
    {
        const bool branch_taken_0x1d4cec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4CECu;
        // 0x1d4cf0: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4cec) {
            ctx->pc = 0x1D4D1Cu;
            goto label_1d4d1c;
        }
    }
    ctx->pc = 0x1D4CF4u;
    // 0x1d4cf4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d4cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d4cf8: 0x2484f308  addiu       $a0, $a0, -0xCF8
    ctx->pc = 0x1d4cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963976));
    // 0x1d4cfc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D4CFCu;
    SET_GPR_U32(ctx, 31, 0x1D4D04u);
    ctx->pc = 0x1D4D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4CFCu;
    // 0x1d4d00: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D4CFCu, 0x1D4D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D04u;
label_1d4d04:
    // 0x1d4d04: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d4d04u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4d08: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d4d08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d4d0c: 0x2484f308  addiu       $a0, $a0, -0xCF8
    ctx->pc = 0x1d4d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963976));
    // 0x1d4d10: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D4D10u;
    SET_GPR_U32(ctx, 31, 0x1D4D18u);
    ctx->pc = 0x1D4D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4D10u;
    // 0x1d4d14: 0x92250000  lbu         $a1, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D4D10u, 0x1D4D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D18u;
label_1d4d18:
    // 0x1d4d18: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d4d18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
label_1d4d1c:
    // 0x1d4d1c: 0x3c0b0034  lui         $t3, 0x34
    ctx->pc = 0x1d4d1cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)52 << 16));
    // 0x1d4d20: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d4d20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d4d24: 0x256b0db8  addiu       $t3, $t3, 0xDB8
    ctx->pc = 0x1d4d24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3512));
    // 0x1d4d28: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4d28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4d2c: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x1d4d2cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d4d30: 0x26e7021  addu        $t6, $s3, $t6
    ctx->pc = 0x1d4d30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x1d4d34: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d4d34u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d4d38: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x1D4D38u;
    {
        const bool branch_taken_0x1d4d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4D38u;
        // 0x1d4d3c: 0x1cb7021  addu        $t6, $t6, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4d38) {
            ctx->pc = 0x1D4BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4bec;
        }
    }
    ctx->pc = 0x1D4D40u;
label_1d4d40:
    // 0x1d4d40: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4D40u;
    SET_GPR_U32(ctx, 31, 0x1D4D48u);
    ctx->pc = 0x1D4D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4D40u;
    // 0x1d4d44: 0x148080  sll         $s0, $s4, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4D40u, 0x1D4D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D48u;
label_1d4d48:
    // 0x1d4d48: 0x922d0006  lbu         $t5, 0x6($s1)
    ctx->pc = 0x1d4d48u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4d4c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4d50: 0x25ef1140  addiu       $t7, $t7, 0x1140
    ctx->pc = 0x1d4d50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4416));
    // 0x1d4d54: 0x922c0007  lbu         $t4, 0x7($s1)
    ctx->pc = 0x1d4d54u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d4d58: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1d4d58u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d4d5c: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d4d5cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d4d60: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d4d60u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d4d64: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1d4d64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d4d68: 0x1cc702a  slt         $t6, $t6, $t4
    ctx->pc = 0x1d4d68u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1d4d6c: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D4D6Cu;
    {
        const bool branch_taken_0x1d4d6c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4d6c) {
            ctx->pc = 0x1D4D7Cu;
            goto label_1d4d7c;
        }
    }
    ctx->pc = 0x1D4D74u;
    // 0x1d4d74: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x1d4d74u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d4d78: 0xa22f0007  sb          $t7, 0x7($s1)
    ctx->pc = 0x1d4d78u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 15));
label_1d4d7c:
    // 0x1d4d7c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D4D7Cu;
    SET_GPR_U32(ctx, 31, 0x1D4D84u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D4D7Cu, 0x1D4D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4D84u;
label_1d4d84:
    // 0x1d4d84: 0x922b0007  lbu         $t3, 0x7($s1)
    ctx->pc = 0x1d4d84u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d4d88: 0x11600036  beqz        $t3, . + 4 + (0x36 << 2)
    ctx->pc = 0x1D4D88u;
    {
        const bool branch_taken_0x1d4d88 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4D88u;
        // 0x1d4d8c: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4d88) {
            ctx->pc = 0x1D4E64u;
            goto label_1d4e64;
        }
    }
    ctx->pc = 0x1D4D90u;
    // 0x1d4d90: 0x922e0006  lbu         $t6, 0x6($s1)
    ctx->pc = 0x1d4d90u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4d94: 0x25f41160  addiu       $s4, $t7, 0x1160
    ctx->pc = 0x1d4d94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
    // 0x1d4d98: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x1d4d98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d4d9c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4da0: 0x25f21120  addiu       $s2, $t7, 0x1120
    ctx->pc = 0x1d4da0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4384));
    // 0x1d4da4: 0xe6080  sll         $t4, $t6, 2
    ctx->pc = 0x1d4da4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d4da8: 0x1947821  addu        $t7, $t4, $s4
    ctx->pc = 0x1d4da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 20)));
    // 0x1d4dac: 0x1927021  addu        $t6, $t4, $s2
    ctx->pc = 0x1d4dacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 18)));
    // 0x1d4db0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d4db0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4db4: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x1d4db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d4db8: 0x1ab7821  addu        $t7, $t5, $t3
    ctx->pc = 0x1d4db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x1d4dbc: 0xcf782a  slt         $t7, $a2, $t7
    ctx->pc = 0x1d4dbcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d4dc0: 0x15e00039  bnez        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x1D4DC0u;
    {
        const bool branch_taken_0x1d4dc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4DC0u;
        // 0x1d4dc4: 0x3c090042  lui         $t1, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4dc0) {
            ctx->pc = 0x1D4EA8u;
            goto label_1d4ea8;
        }
    }
    ctx->pc = 0x1D4DC8u;
    // 0x1d4dc8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4dcc: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1d4dccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1d4dd0: 0x25ef1100  addiu       $t7, $t7, 0x1100
    ctx->pc = 0x1d4dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4352));
    // 0x1d4dd4: 0x25ce50c0  addiu       $t6, $t6, 0x50C0
    ctx->pc = 0x1d4dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20672));
    // 0x1d4dd8: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1d4dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1d4ddc: 0x25c5000a  addiu       $a1, $t6, 0xA
    ctx->pc = 0x1d4ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), 10));
    // 0x1d4de0: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d4de0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4de4: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x1d4de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4de8: 0x2e52821  addu        $a1, $s7, $a1
    ctx->pc = 0x1d4de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x1d4dec: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D4DECu;
    SET_GPR_U32(ctx, 31, 0x1D4DF4u);
    ctx->pc = 0x1D4DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4DECu;
    // 0x1d4df0: 0x8d2021  addu        $a0, $a0, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D4DECu, 0x1D4DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4DF4u;
label_1d4df4:
    // 0x1d4df4: 0x922f0006  lbu         $t7, 0x6($s1)
    ctx->pc = 0x1d4df4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4df8: 0x922c0007  lbu         $t4, 0x7($s1)
    ctx->pc = 0x1d4df8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d4dfc: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1d4dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1d4e00: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d4e00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d4e04: 0x1f45821  addu        $t3, $t7, $s4
    ctx->pc = 0x1d4e04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1d4e08: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x1d4e08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1d4e0c: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1d4e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1d4e10: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d4e10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4e14: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1d4e14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1d4e18: 0x15cd0002  bne         $t6, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D4E18u;
    {
        const bool branch_taken_0x1d4e18 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1D4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4E18u;
        // 0x1d4e1c: 0xad6e0000  sw          $t6, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4e18) {
            ctx->pc = 0x1D4E24u;
            goto label_1d4e24;
        }
    }
    ctx->pc = 0x1D4E20u;
    // 0x1d4e20: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1d4e20u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
label_1d4e24:
    // 0x1d4e24: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4E24u;
    SET_GPR_U32(ctx, 31, 0x1D4E2Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4E24u, 0x1D4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E2Cu;
label_1d4e2c:
    // 0x1d4e2c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d4e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d4e30: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d4e30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d4e34: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4e38: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d4e38u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d4e3c: 0x91ec0007  lbu         $t4, 0x7($t7)
    ctx->pc = 0x1d4e3cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 7)));
    // 0x1d4e40: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1d4e40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1d4e44: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4e44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4e48: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d4e48u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d4e4c: 0x25ef1140  addiu       $t7, $t7, 0x1140
    ctx->pc = 0x1d4e4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4416));
    // 0x1d4e50: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d4e50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d4e54: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1d4e54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d4e58: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x1d4e58u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1d4e5c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D4E5Cu;
    SET_GPR_U32(ctx, 31, 0x1D4E64u);
    ctx->pc = 0x1D4E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4E5Cu;
    // 0x1d4e60: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D4E5Cu, 0x1D4E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4E64u;
label_1d4e64:
    // 0x1d4e64: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d4e64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d4e68: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d4e68u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d4e6c: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d4e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d4e70: 0x25ad11a0  addiu       $t5, $t5, 0x11A0
    ctx->pc = 0x1d4e70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4512));
    // 0x1d4e74: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d4e74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4e78: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x1d4e78u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d4e7c: 0x91eb0009  lbu         $t3, 0x9($t7)
    ctx->pc = 0x1d4e7cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 9)));
    // 0x1d4e80: 0x91ec0008  lbu         $t4, 0x8($t7)
    ctx->pc = 0x1d4e80u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1d4e84: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x1d4e84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d4e88: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d4e88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_1d4e8c:
    // 0x1d4e8c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4e90: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1d4e90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d4e94: 0x25ef1260  addiu       $t7, $t7, 0x1260
    ctx->pc = 0x1d4e94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4704));
    // 0x1d4e98: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x1d4e98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
    // 0x1d4e9c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d4e9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d4ea0: 0x1000fe2e  b           . + 4 + (-0x1D2 << 2)
    ctx->pc = 0x1D4EA0u;
    {
        const bool branch_taken_0x1d4ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4EA0u;
        // 0x1d4ea4: 0xadcc0000  sw          $t4, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4ea0) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D4EA8u;
label_1d4ea8:
    // 0x1d4ea8: 0x3c0a0041  lui         $t2, 0x41
    ctx->pc = 0x1d4ea8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65 << 16));
    // 0x1d4eac: 0x25291100  addiu       $t1, $t1, 0x1100
    ctx->pc = 0x1d4eacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4352));
    // 0x1d4eb0: 0xcd9023  subu        $s2, $a2, $t5
    ctx->pc = 0x1d4eb0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x1d4eb4: 0x1897821  addu        $t7, $t4, $t1
    ctx->pc = 0x1d4eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x1d4eb8: 0x254a50ca  addiu       $t2, $t2, 0x50CA
    ctx->pc = 0x1d4eb8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 20682));
    // 0x1d4ebc: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d4ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4ec0: 0x2ea2821  addu        $a1, $s7, $t2
    ctx->pc = 0x1d4ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 10)));
    // 0x1d4ec4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d4ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4ec8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D4EC8u;
    SET_GPR_U32(ctx, 31, 0x1D4ED0u);
    ctx->pc = 0x1D4ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4EC8u;
    // 0x1d4ecc: 0x8d2021  addu        $a0, $a0, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D4EC8u, 0x1D4ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4ED0u;
label_1d4ed0:
    // 0x1d4ed0: 0x922f0006  lbu         $t7, 0x6($s1)
    ctx->pc = 0x1d4ed0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d4ed4: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d4ed4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d4ed8: 0x922d0007  lbu         $t5, 0x7($s1)
    ctx->pc = 0x1d4ed8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d4edc: 0x258c1100  addiu       $t4, $t4, 0x1100
    ctx->pc = 0x1d4edcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4352));
    // 0x1d4ee0: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1d4ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1d4ee4: 0x3c0b0041  lui         $t3, 0x41
    ctx->pc = 0x1d4ee4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65 << 16));
    // 0x1d4ee8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d4ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d4eec: 0x1b29823  subu        $s3, $t5, $s2
    ctx->pc = 0x1d4eecu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x1d4ef0: 0x1f47021  addu        $t6, $t7, $s4
    ctx->pc = 0x1d4ef0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1d4ef4: 0x2f22821  addu        $a1, $s7, $s2
    ctx->pc = 0x1d4ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
    // 0x1d4ef8: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1d4ef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1d4efc: 0xadd30000  sw          $s3, 0x0($t6)
    ctx->pc = 0x1d4efcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 19));
    // 0x1d4f00: 0x256b50ca  addiu       $t3, $t3, 0x50CA
    ctx->pc = 0x1d4f00u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 20682));
    // 0x1d4f04: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d4f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d4f08: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x1d4f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
    // 0x1d4f0c: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D4F0Cu;
    SET_GPR_U32(ctx, 31, 0x1D4F14u);
    ctx->pc = 0x1D4F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F0Cu;
    // 0x1d4f10: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D4F0Cu, 0x1D4F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F14u;
label_1d4f14:
    // 0x1d4f14: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1D4F14u;
    {
        const bool branch_taken_0x1d4f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4f14) {
            ctx->pc = 0x1D4E24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4e24;
        }
    }
    ctx->pc = 0x1D4F1Cu;
label_1d4f1c:
    // 0x1d4f1c: 0x92130000  lbu         $s3, 0x0($s0)
    ctx->pc = 0x1d4f1cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d4f20:
    // 0x1d4f20: 0x1260fe0f  beqz        $s3, . + 4 + (-0x1F1 << 2)
    ctx->pc = 0x1D4F20u;
    {
        const bool branch_taken_0x1d4f20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F20u;
        // 0x1d4f24: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f20) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D4F28u;
    // 0x1d4f28: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4F28u;
    SET_GPR_U32(ctx, 31, 0x1D4F30u);
    ctx->pc = 0x1D4F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F28u;
    // 0x1d4f2c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4F28u, 0x1D4F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F30u;
label_1d4f30:
    // 0x1d4f30: 0x2d37021  addu        $t6, $s6, $s3
    ctx->pc = 0x1d4f30u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x1d4f34: 0x960b0002  lhu         $t3, 0x2($s0)
    ctx->pc = 0x1d4f34u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d4f38: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d4f38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d4f3c: 0x820c0001  lb          $t4, 0x1($s0)
    ctx->pc = 0x1d4f3cu;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d4f40: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d4f40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d4f44: 0x1de6821  addu        $t5, $t6, $fp
    ctx->pc = 0x1d4f44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 30)));
    // 0x1d4f48: 0x25ef13a0  addiu       $t7, $t7, 0x13A0
    ctx->pc = 0x1d4f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5024));
    // 0x1d4f4c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d4f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d4f50: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d4f50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d4f54: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x1d4f54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x1d4f58: 0xadccfffc  sw          $t4, -0x4($t6)
    ctx->pc = 0x1d4f58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 12));
    // 0x1d4f5c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1d4f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1d4f60: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D4F60u;
    SET_GPR_U32(ctx, 31, 0x1D4F68u);
    ctx->pc = 0x1D4F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4F60u;
    // 0x1d4f64: 0xadaffffc  sw          $t7, -0x4($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294967292), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D4F60u, 0x1D4F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4F68u;
label_1d4f68:
    // 0x1d4f68: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d4f68u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d4f6c: 0x55e0ffec  bnel        $t7, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D4F6Cu;
    {
        const bool branch_taken_0x1d4f6c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d4f6c) {
            ctx->pc = 0x1D4F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4F6Cu;
            // 0x1d4f70: 0x92130000  lbu         $s3, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4f20;
        }
    }
    ctx->pc = 0x1D4F74u;
    // 0x1d4f74: 0x1000fdfa  b           . + 4 + (-0x206 << 2)
    ctx->pc = 0x1D4F74u;
    {
        const bool branch_taken_0x1d4f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F74u;
        // 0x1d4f78: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f74) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D4F7Cu;
label_1d4f7c:
    // 0x1d4f7c: 0x240f0058  addiu       $t7, $zero, 0x58
    ctx->pc = 0x1d4f7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x1d4f80: 0x118f00db  beq         $t4, $t7, . + 4 + (0xDB << 2)
    ctx->pc = 0x1D4F80u;
    {
        const bool branch_taken_0x1d4f80 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F80u;
        // 0x1d4f84: 0x298f0059  slti        $t7, $t4, 0x59 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)89) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f80) {
            ctx->pc = 0x1D52F0u;
            goto label_1d52f0;
        }
    }
    ctx->pc = 0x1D4F88u;
    // 0x1d4f88: 0x11e00075  beqz        $t7, . + 4 + (0x75 << 2)
    ctx->pc = 0x1D4F88u;
    {
        const bool branch_taken_0x1d4f88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F88u;
        // 0x1d4f8c: 0x240f0048  addiu       $t7, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f88) {
            ctx->pc = 0x1D5160u;
            goto label_1d5160;
        }
    }
    ctx->pc = 0x1D4F90u;
    // 0x1d4f90: 0x118f0046  beq         $t4, $t7, . + 4 + (0x46 << 2)
    ctx->pc = 0x1D4F90u;
    {
        const bool branch_taken_0x1d4f90 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D4F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F90u;
        // 0x1d4f94: 0x298f0049  slti        $t7, $t4, 0x49 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)73) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f90) {
            ctx->pc = 0x1D50ACu;
            goto label_1d50ac;
        }
    }
    ctx->pc = 0x1D4F98u;
    // 0x1d4f98: 0x11e00025  beqz        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D4F98u;
    {
        const bool branch_taken_0x1d4f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4F98u;
        // 0x1d4f9c: 0x240f000c  addiu       $t7, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4f98) {
            ctx->pc = 0x1D5030u;
            goto label_1d5030;
        }
    }
    ctx->pc = 0x1D4FA0u;
    // 0x1d4fa0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d4fa0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d4fa4: 0x4f8818  mult        $s1, $v0, $t7
    ctx->pc = 0x1d4fa4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1d4fa8: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d4fa8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d4fac: 0x25d61800  addiu       $s6, $t6, 0x1800
    ctx->pc = 0x1d4facu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 6144));
    // 0x1d4fb0: 0x25be17a0  addiu       $fp, $t5, 0x17A0
    ctx->pc = 0x1d4fb0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 13), 6048));
    // 0x1d4fb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d4fb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4fb8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d4fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d4fbc: 0x25ef50c6  addiu       $t7, $t7, 0x50C6
    ctx->pc = 0x1d4fbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20678));
    // 0x1d4fc0: 0x2ef8021  addu        $s0, $s7, $t7
    ctx->pc = 0x1d4fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d4fc4: 0x240f0041  addiu       $t7, $zero, 0x41
    ctx->pc = 0x1d4fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1d4fc8: 0x158ffdd3  bne         $t4, $t7, . + 4 + (-0x22D << 2)
    ctx->pc = 0x1D4FC8u;
    {
        const bool branch_taken_0x1d4fc8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D4FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FC8u;
        // 0x1d4fcc: 0x2414fff0  addiu       $s4, $zero, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fc8) {
            ctx->pc = 0x1D4718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4718;
        }
    }
    ctx->pc = 0x1D4FD0u;
    // 0x1d4fd0: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1d4fd0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d4fd4:
    // 0x1d4fd4: 0x28e7824  and         $t7, $s4, $t6
    ctx->pc = 0x1d4fd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & GPR_U64(ctx, 14));
    // 0x1d4fd8: 0x11e0fde0  beqz        $t7, . + 4 + (-0x220 << 2)
    ctx->pc = 0x1D4FD8u;
    {
        const bool branch_taken_0x1d4fd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4FD8u;
        // 0x1d4fdc: 0x31cf000f  andi        $t7, $t6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4fd8) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D4FE0u;
    // 0x1d4fe0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d4fe0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d4fe4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D4FE4u;
    SET_GPR_U32(ctx, 31, 0x1D4FECu);
    ctx->pc = 0x1D4FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4FE4u;
    // 0x1d4fe8: 0x31f300ff  andi        $s3, $t7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D4FE4u, 0x1D4FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4FECu;
label_1d4fec:
    // 0x1d4fec: 0x2337021  addu        $t6, $s1, $s3
    ctx->pc = 0x1d4fecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1d4ff0: 0x960b0002  lhu         $t3, 0x2($s0)
    ctx->pc = 0x1d4ff0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d4ff4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d4ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d4ff8: 0x920c0001  lbu         $t4, 0x1($s0)
    ctx->pc = 0x1d4ff8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d4ffc: 0x1de6821  addu        $t5, $t6, $fp
    ctx->pc = 0x1d4ffcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 30)));
    // 0x1d5000: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x1d5000u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x1d5004: 0x1d67021  addu        $t6, $t6, $s6
    ctx->pc = 0x1d5004u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x1d5008: 0xadccfffc  sw          $t4, -0x4($t6)
    ctx->pc = 0x1d5008u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 12));
    // 0x1d500c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d500cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d5010: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1d5010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1d5014: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5014u;
    SET_GPR_U32(ctx, 31, 0x1D501Cu);
    ctx->pc = 0x1D5018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5014u;
    // 0x1d5018: 0xadaffffc  sw          $t7, -0x4($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294967292), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5014u, 0x1D501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D501Cu;
label_1d501c:
    // 0x1d501c: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d501cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d5020: 0x55e0ffec  bnel        $t7, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D5020u;
    {
        const bool branch_taken_0x1d5020 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5020) {
            ctx->pc = 0x1D5024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5020u;
            // 0x1d5024: 0x920e0000  lbu         $t6, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4fd4;
        }
    }
    ctx->pc = 0x1D5028u;
    // 0x1d5028: 0x1000fdcd  b           . + 4 + (-0x233 << 2)
    ctx->pc = 0x1D5028u;
    {
        const bool branch_taken_0x1d5028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D502Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5028u;
        // 0x1d502c: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5028) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D5030u;
label_1d5030:
    // 0x1d5030: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x1d5030u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d5034: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5034u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5038: 0x25d616a0  addiu       $s6, $t6, 0x16A0
    ctx->pc = 0x1d5038u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 5792));
    // 0x1d503c: 0x28900  sll         $s1, $v0, 4
    ctx->pc = 0x1d503cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d5040: 0xf6980  sll         $t5, $t7, 6
    ctx->pc = 0x1d5040u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1d5044: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d5044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d5048: 0x25ef50c6  addiu       $t7, $t7, 0x50C6
    ctx->pc = 0x1d5048u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20678));
    // 0x1d504c: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1d504cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d5050: 0x240f0051  addiu       $t7, $zero, 0x51
    ctx->pc = 0x1d5050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1d5054: 0x158ffdb0  bne         $t4, $t7, . + 4 + (-0x250 << 2)
    ctx->pc = 0x1D5054u;
    {
        const bool branch_taken_0x1d5054 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5054u;
        // 0x1d5058: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5054) {
            ctx->pc = 0x1D4718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4718;
        }
    }
    ctx->pc = 0x1D505Cu;
    // 0x1d505c: 0x92130000  lbu         $s3, 0x0($s0)
    ctx->pc = 0x1d505cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d5060:
    // 0x1d5060: 0x1260fdbf  beqz        $s3, . + 4 + (-0x241 << 2)
    ctx->pc = 0x1D5060u;
    {
        const bool branch_taken_0x1d5060 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5060u;
        // 0x1d5064: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5060) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D5068u;
    // 0x1d5068: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5068u;
    SET_GPR_U32(ctx, 31, 0x1D5070u);
    ctx->pc = 0x1D506Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5068u;
    // 0x1d506c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5068u, 0x1D5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5070u;
label_1d5070:
    // 0x1d5070: 0x920e0001  lbu         $t6, 0x1($s0)
    ctx->pc = 0x1d5070u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d5074: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x1d5074u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1d5078: 0x960d0002  lhu         $t5, 0x2($s0)
    ctx->pc = 0x1d5078u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d507c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d507cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5080: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1d5080u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1d5084: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x1d5084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1d5088: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1d5088u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d508c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d508cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d5090: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5090u;
    SET_GPR_U32(ctx, 31, 0x1D5098u);
    ctx->pc = 0x1D5094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5090u;
    // 0x1d5094: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5090u, 0x1D5098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5098u;
label_1d5098:
    // 0x1d5098: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d5098u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d509c: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D509Cu;
    {
        const bool branch_taken_0x1d509c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d509c) {
            ctx->pc = 0x1D50A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D509Cu;
            // 0x1d50a0: 0x92130000  lbu         $s3, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5060;
        }
    }
    ctx->pc = 0x1D50A4u;
    // 0x1d50a4: 0x1000fdae  b           . + 4 + (-0x252 << 2)
    ctx->pc = 0x1D50A4u;
    {
        const bool branch_taken_0x1d50a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D50A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50A4u;
        // 0x1d50a8: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d50a4) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D50ACu;
label_1d50ac:
    // 0x1d50ac: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d50acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d50b0: 0x92270006  lbu         $a3, 0x6($s1)
    ctx->pc = 0x1d50b0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d50b4: 0x4f7818  mult        $t7, $v0, $t7
    ctx->pc = 0x1d50b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1d50b8: 0x3c0c0034  lui         $t4, 0x34
    ctx->pc = 0x1d50b8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)52 << 16));
    // 0x1d50bc: 0x30ee000f  andi        $t6, $a3, 0xF
    ctx->pc = 0x1d50bcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1d50c0: 0x258c0b98  addiu       $t4, $t4, 0xB98
    ctx->pc = 0x1d50c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2968));
    // 0x1d50c4: 0x31c600ff  andi        $a2, $t6, 0xFF
    ctx->pc = 0x1d50c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x1d50c8: 0x1e67821  addu        $t7, $t7, $a2
    ctx->pc = 0x1d50c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x1d50cc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d50ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d50d0: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x1d50d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x1d50d4: 0x8deefffc  lw          $t6, -0x4($t7)
    ctx->pc = 0x1d50d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1d50d8: 0x15c00012  bnez        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D50D8u;
    {
        const bool branch_taken_0x1d50d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D50DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50D8u;
        // 0x1d50dc: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d50d8) {
            ctx->pc = 0x1D5124u;
            goto label_1d5124;
        }
    }
    ctx->pc = 0x1D50E0u;
    // 0x1d50e0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d50e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d50e4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d50e4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d50e8: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1D50E8u;
    {
        const bool branch_taken_0x1d50e8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D50E8u;
        // 0x1d50ec: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d50e8) {
            ctx->pc = 0x1D5120u;
            goto label_1d5120;
        }
    }
    ctx->pc = 0x1D50F0u;
    // 0x1d50f0: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d50f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d50f4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d50f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d50f8: 0x2484f330  addiu       $a0, $a0, -0xCD0
    ctx->pc = 0x1d50f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964016));
    // 0x1d50fc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D50FCu;
    SET_GPR_U32(ctx, 31, 0x1D5104u);
    ctx->pc = 0x1D5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D50FCu;
    // 0x1d5100: 0x30e700ff  andi        $a3, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D50FCu, 0x1D5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5104u;
label_1d5104:
    // 0x1d5104: 0x92270006  lbu         $a3, 0x6($s1)
    ctx->pc = 0x1d5104u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d5108: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d5108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d510c: 0x2484f330  addiu       $a0, $a0, -0xCD0
    ctx->pc = 0x1d510cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964016));
    // 0x1d5110: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d5110u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5114: 0x30e6000f  andi        $a2, $a3, 0xF
    ctx->pc = 0x1d5114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1d5118: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D5118u;
    SET_GPR_U32(ctx, 31, 0x1D5120u);
    ctx->pc = 0x1D511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5118u;
    // 0x1d511c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D5118u, 0x1D5120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5120u;
label_1d5120:
    // 0x1d5120: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d5120u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
label_1d5124:
    // 0x1d5124: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x1d5124u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d5128: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d5128u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d512c: 0x28d6818  mult        $t5, $s4, $t5
    ctx->pc = 0x1d512cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1d5130: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d5130u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d5134: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x1d5134u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d5138: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x1d5138u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1d513c: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1d513cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1d5140: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d5140u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d5144: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d5144u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d5148: 0x25ce0b98  addiu       $t6, $t6, 0xB98
    ctx->pc = 0x1d5148u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2968));
    // 0x1d514c: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1d514cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1d5150: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x1d5150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x1d5154: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d5154u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d5158: 0x1000fd80  b           . + 4 + (-0x280 << 2)
    ctx->pc = 0x1D5158u;
    {
        const bool branch_taken_0x1d5158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5158u;
        // 0x1d515c: 0xadaffffc  sw          $t7, -0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5158) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D5160u;
label_1d5160:
    // 0x1d5160: 0x240f0068  addiu       $t7, $zero, 0x68
    ctx->pc = 0x1d5160u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x1d5164: 0x118f003c  beq         $t4, $t7, . + 4 + (0x3C << 2)
    ctx->pc = 0x1D5164u;
    {
        const bool branch_taken_0x1d5164 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5164u;
        // 0x1d5168: 0x298f0069  slti        $t7, $t4, 0x69 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)105) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5164) {
            ctx->pc = 0x1D5258u;
            goto label_1d5258;
        }
    }
    ctx->pc = 0x1D516Cu;
    // 0x1d516c: 0x11e00021  beqz        $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D516Cu;
    {
        const bool branch_taken_0x1d516c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D516Cu;
        // 0x1d5170: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d516c) {
            ctx->pc = 0x1D51F4u;
            goto label_1d51f4;
        }
    }
    ctx->pc = 0x1D5174u;
    // 0x1d5174: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d5174u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d5178: 0x25ef50c6  addiu       $t7, $t7, 0x50C6
    ctx->pc = 0x1d5178u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20678));
    // 0x1d517c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d517cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5180: 0x96980  sll         $t5, $t1, 6
    ctx->pc = 0x1d5180u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x1d5184: 0x25d619a0  addiu       $s6, $t6, 0x19A0
    ctx->pc = 0x1d5184u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 6560));
    // 0x1d5188: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1d5188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d518c: 0x288c0  sll         $s1, $v0, 3
    ctx->pc = 0x1d518cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d5190: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5190u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5194: 0x25f41920  addiu       $s4, $t7, 0x1920
    ctx->pc = 0x1d5194u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 6432));
    // 0x1d5198: 0x240f0061  addiu       $t7, $zero, 0x61
    ctx->pc = 0x1d5198u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1d519c: 0x158ffd5e  bne         $t4, $t7, . + 4 + (-0x2A2 << 2)
    ctx->pc = 0x1D519Cu;
    {
        const bool branch_taken_0x1d519c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D51A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D519Cu;
        // 0x1d51a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d519c) {
            ctx->pc = 0x1D4718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4718;
        }
    }
    ctx->pc = 0x1D51A4u;
    // 0x1d51a4: 0x92130000  lbu         $s3, 0x0($s0)
    ctx->pc = 0x1d51a4u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d51a8:
    // 0x1d51a8: 0x1260fd6d  beqz        $s3, . + 4 + (-0x293 << 2)
    ctx->pc = 0x1D51A8u;
    {
        const bool branch_taken_0x1d51a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51A8u;
        // 0x1d51ac: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51a8) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D51B0u;
    // 0x1d51b0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D51B0u;
    SET_GPR_U32(ctx, 31, 0x1D51B8u);
    ctx->pc = 0x1D51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D51B0u;
    // 0x1d51b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D51B0u, 0x1D51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D51B8u;
label_1d51b8:
    // 0x1d51b8: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x1d51b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1d51bc: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1d51bcu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d51c0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d51c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d51c4: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x1d51c4u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d51c8: 0x1f47021  addu        $t6, $t7, $s4
    ctx->pc = 0x1d51c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1d51cc: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x1d51ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1d51d0: 0xadccfffc  sw          $t4, -0x4($t6)
    ctx->pc = 0x1d51d0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 12));
    // 0x1d51d4: 0xadedfffc  sw          $t5, -0x4($t7)
    ctx->pc = 0x1d51d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 13));
    // 0x1d51d8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D51D8u;
    SET_GPR_U32(ctx, 31, 0x1D51E0u);
    ctx->pc = 0x1D51DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D51D8u;
    // 0x1d51dc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D51D8u, 0x1D51E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D51E0u;
label_1d51e0:
    // 0x1d51e0: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d51e0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d51e4: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D51E4u;
    {
        const bool branch_taken_0x1d51e4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d51e4) {
            ctx->pc = 0x1D51E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D51E4u;
            // 0x1d51e8: 0x92130000  lbu         $s3, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D51A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d51a8;
        }
    }
    ctx->pc = 0x1D51ECu;
    // 0x1d51ec: 0x1000fd5c  b           . + 4 + (-0x2A4 << 2)
    ctx->pc = 0x1D51ECu;
    {
        const bool branch_taken_0x1d51ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D51F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51ECu;
        // 0x1d51f0: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51ec) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D51F4u;
label_1d51f4:
    // 0x1d51f4: 0x240f00d8  addiu       $t7, $zero, 0xD8
    ctx->pc = 0x1d51f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x1d51f8: 0x158ffd48  bne         $t4, $t7, . + 4 + (-0x2B8 << 2)
    ctx->pc = 0x1D51F8u;
    {
        const bool branch_taken_0x1d51f8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D51FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D51F8u;
        // 0x1d51fc: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d51f8) {
            ctx->pc = 0x1D471Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d471c;
        }
    }
    ctx->pc = 0x1D5200u;
    // 0x1d5200: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5200u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5204: 0x29880  sll         $s3, $v0, 2
    ctx->pc = 0x1d5204u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d5208: 0x25ef0dd8  addiu       $t7, $t7, 0xDD8
    ctx->pc = 0x1d5208u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3544));
    // 0x1d520c: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1d520cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d5210: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d5210u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d5214: 0x15c0000e  bnez        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x1D5214u;
    {
        const bool branch_taken_0x1d5214 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5214u;
        // 0x1d5218: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5214) {
            ctx->pc = 0x1D5250u;
            goto label_1d5250;
        }
    }
    ctx->pc = 0x1D521Cu;
    // 0x1d521c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d521cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5220: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d5220u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d5224: 0x51c0000a  beql        $t6, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1D5224u;
    {
        const bool branch_taken_0x1d5224 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5224) {
            ctx->pc = 0x1D5228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5224u;
            // 0x1d5228: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5250u;
            goto label_1d5250;
        }
    }
    ctx->pc = 0x1D522Cu;
    // 0x1d522c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d522cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d5230: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d5230u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5234: 0x2610f368  addiu       $s0, $s0, -0xC98
    ctx->pc = 0x1d5234u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964072));
    // 0x1d5238: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D5238u;
    SET_GPR_U32(ctx, 31, 0x1D5240u);
    ctx->pc = 0x1D523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5238u;
    // 0x1d523c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D5238u, 0x1D5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5240u;
label_1d5240:
    // 0x1d5240: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d5240u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5244: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D5244u;
    SET_GPR_U32(ctx, 31, 0x1D524Cu);
    ctx->pc = 0x1D5248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5244u;
    // 0x1d5248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D5244u, 0x1D524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D524Cu;
label_1d524c:
    // 0x1d524c: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d524cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_1d5250:
    // 0x1d5250: 0x1000fe65  b           . + 4 + (-0x19B << 2)
    ctx->pc = 0x1D5250u;
    {
        const bool branch_taken_0x1d5250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5250u;
        // 0x1d5254: 0x25ce0dd8  addiu       $t6, $t6, 0xDD8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5250) {
            ctx->pc = 0x1D4BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4be8;
        }
    }
    ctx->pc = 0x1D5258u;
label_1d5258:
    // 0x1d5258: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d5258u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d525c: 0x298c0  sll         $s3, $v0, 3
    ctx->pc = 0x1d525cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1d5260: 0x3c090034  lui         $t1, 0x34
    ctx->pc = 0x1d5260u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)52 << 16));
    // 0x1d5264: 0x2667821  addu        $t7, $s3, $a2
    ctx->pc = 0x1d5264u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1d5268: 0x25290bf8  addiu       $t1, $t1, 0xBF8
    ctx->pc = 0x1d5268u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 3064));
    // 0x1d526c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d526cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5270: 0x1e97821  addu        $t7, $t7, $t1
    ctx->pc = 0x1d5270u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x1d5274: 0x8deefffc  lw          $t6, -0x4($t7)
    ctx->pc = 0x1d5274u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1d5278: 0x15c00011  bnez        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D5278u;
    {
        const bool branch_taken_0x1d5278 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5278u;
        // 0x1d527c: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5278) {
            ctx->pc = 0x1D52C0u;
            goto label_1d52c0;
        }
    }
    ctx->pc = 0x1D5280u;
    // 0x1d5280: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5280u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5284: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d5284u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d5288: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1D5288u;
    {
        const bool branch_taken_0x1d5288 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5288u;
        // 0x1d528c: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5288) {
            ctx->pc = 0x1D52C0u;
            goto label_1d52c0;
        }
    }
    ctx->pc = 0x1D5290u;
    // 0x1d5290: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d5290u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5294: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d5294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d5298: 0x2484f3a0  addiu       $a0, $a0, -0xC60
    ctx->pc = 0x1d5298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964128));
    // 0x1d529c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D529Cu;
    SET_GPR_U32(ctx, 31, 0x1D52A4u);
    ctx->pc = 0x1D52A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D529Cu;
    // 0x1d52a0: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D529Cu, 0x1D52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D52A4u;
label_1d52a4:
    // 0x1d52a4: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d52a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d52a8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d52a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d52ac: 0x2484f3a0  addiu       $a0, $a0, -0xC60
    ctx->pc = 0x1d52acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964128));
    // 0x1d52b0: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d52b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d52b4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D52B4u;
    SET_GPR_U32(ctx, 31, 0x1D52BCu);
    ctx->pc = 0x1D52B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D52B4u;
    // 0x1d52b8: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D52B4u, 0x1D52BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D52BCu;
label_1d52bc:
    // 0x1d52bc: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d52bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
label_1d52c0:
    // 0x1d52c0: 0x3c0a0034  lui         $t2, 0x34
    ctx->pc = 0x1d52c0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)52 << 16));
    // 0x1d52c4: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d52c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d52c8: 0x254a0bf8  addiu       $t2, $t2, 0xBF8
    ctx->pc = 0x1d52c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 3064));
    // 0x1d52cc: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d52ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d52d0: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x1d52d0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d52d4: 0x26e7021  addu        $t6, $s3, $t6
    ctx->pc = 0x1d52d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x1d52d8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d52d8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d52dc: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1d52dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1d52e0: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x1d52e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x1d52e4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d52e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d52e8: 0x1000fd1c  b           . + 4 + (-0x2E4 << 2)
    ctx->pc = 0x1D52E8u;
    {
        const bool branch_taken_0x1d52e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D52E8u;
        // 0x1d52ec: 0xadcffffc  sw          $t7, -0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d52e8) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D52F0u;
label_1d52f0:
    // 0x1d52f0: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d52f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d52f4: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1d52f4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1d52f8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d52f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d52fc: 0x2667821  addu        $t7, $s3, $a2
    ctx->pc = 0x1d52fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x1d5300: 0x25ce0d38  addiu       $t6, $t6, 0xD38
    ctx->pc = 0x1d5300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3384));
    // 0x1d5304: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d5304u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5308: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d5308u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d530c: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1d530cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1d5310: 0x15a00011  bnez        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D5310u;
    {
        const bool branch_taken_0x1d5310 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5310u;
        // 0x1d5314: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5310) {
            ctx->pc = 0x1D5358u;
            goto label_1d5358;
        }
    }
    ctx->pc = 0x1D5318u;
    // 0x1d5318: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5318u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d531c: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d531cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d5320: 0x51c0000d  beql        $t6, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x1D5320u;
    {
        const bool branch_taken_0x1d5320 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5320) {
            ctx->pc = 0x1D5324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5320u;
            // 0x1d5324: 0x3c0f0041  lui         $t7, 0x41 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5358u;
            goto label_1d5358;
        }
    }
    ctx->pc = 0x1D5328u;
    // 0x1d5328: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d5328u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d532c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d532cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d5330: 0x2484f3d0  addiu       $a0, $a0, -0xC30
    ctx->pc = 0x1d5330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964176));
    // 0x1d5334: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D5334u;
    SET_GPR_U32(ctx, 31, 0x1D533Cu);
    ctx->pc = 0x1D5338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5334u;
    // 0x1d5338: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D5334u, 0x1D533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D533Cu;
label_1d533c:
    // 0x1d533c: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d533cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d5340: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d5340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d5344: 0x2484f3d0  addiu       $a0, $a0, -0xC30
    ctx->pc = 0x1d5344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964176));
    // 0x1d5348: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d5348u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d534c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D534Cu;
    SET_GPR_U32(ctx, 31, 0x1D5354u);
    ctx->pc = 0x1D5350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D534Cu;
    // 0x1d5350: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D534Cu, 0x1D5354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5354u;
label_1d5354:
    // 0x1d5354: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d5354u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
label_1d5358:
    // 0x1d5358: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d5358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d535c: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d535cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d5360: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d5360u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d5364: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5364u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5368: 0x26d6821  addu        $t5, $s3, $t5
    ctx->pc = 0x1d5368u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
    // 0x1d536c: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d536cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d5370: 0x1000fe4a  b           . + 4 + (-0x1B6 << 2)
    ctx->pc = 0x1D5370u;
    {
        const bool branch_taken_0x1d5370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5370u;
        // 0x1d5374: 0x25ef0d38  addiu       $t7, $t7, 0xD38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5370) {
            ctx->pc = 0x1D4C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4c9c;
        }
    }
    ctx->pc = 0x1D5378u;
label_1d5378:
    // 0x1d5378: 0x922f0006  lbu         $t7, 0x6($s1)
    ctx->pc = 0x1d5378u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d537c: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1d537cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d5380: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d5380u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d5384: 0x922b000b  lbu         $t3, 0xB($s1)
    ctx->pc = 0x1d5384u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 11)));
    // 0x1d5388: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d5388u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d538c: 0x922c000a  lbu         $t4, 0xA($s1)
    ctx->pc = 0x1d538cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1d5390: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d5390u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d5394: 0x1000febd  b           . + 4 + (-0x143 << 2)
    ctx->pc = 0x1D5394u;
    {
        const bool branch_taken_0x1d5394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5394u;
        // 0x1d5398: 0x25ad11a0  addiu       $t5, $t5, 0x11A0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5394) {
            ctx->pc = 0x1D4E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4e8c;
        }
    }
    ctx->pc = 0x1D539Cu;
label_1d539c:
    // 0x1d539c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D539Cu;
    SET_GPR_U32(ctx, 31, 0x1D53A4u);
    ctx->pc = 0x1D53A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D539Cu;
    // 0x1d53a0: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D539Cu, 0x1D53A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53A4u;
label_1d53a4:
    // 0x1d53a4: 0x1040fced  beqz        $v0, . + 4 + (-0x313 << 2)
    ctx->pc = 0x1D53A4u;
    {
        const bool branch_taken_0x1d53a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D53A4u;
        // 0x1d53a8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d53a4) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D53ACu;
    // 0x1d53ac: 0x922f0038  lbu         $t7, 0x38($s1)
    ctx->pc = 0x1d53acu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x1d53b0: 0x240e0020  addiu       $t6, $zero, 0x20
    ctx->pc = 0x1d53b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d53b4: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x1d53b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
    // 0x1d53b8: 0x15eefce9  bne         $t7, $t6, . + 4 + (-0x317 << 2)
    ctx->pc = 0x1D53B8u;
    {
        const bool branch_taken_0x1d53b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D53B8u;
        // 0x1d53bc: 0x8fa90080  lw          $t1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d53b8) {
            ctx->pc = 0x1D4760u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4760;
        }
    }
    ctx->pc = 0x1D53C0u;
    // 0x1d53c0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D53C0u;
    SET_GPR_U32(ctx, 31, 0x1D53C8u);
    ctx->pc = 0x1D53C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D53C0u;
    // 0x1d53c4: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D53C0u, 0x1D53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53C8u;
label_1d53c8:
    // 0x1d53c8: 0x922f003d  lbu         $t7, 0x3D($s1)
    ctx->pc = 0x1d53c8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 61)));
    // 0x1d53cc: 0x149080  sll         $s2, $s4, 2
    ctx->pc = 0x1d53ccu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d53d0: 0x922e003c  lbu         $t6, 0x3C($s1)
    ctx->pc = 0x1d53d0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x1d53d4: 0x26101340  addiu       $s0, $s0, 0x1340
    ctx->pc = 0x1d53d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4928));
    // 0x1d53d8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1d53d8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1d53dc: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x1d53dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d53e0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1d53e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1d53e4: 0x3c110042  lui         $s1, 0x42
    ctx->pc = 0x1d53e4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
    // 0x1d53e8: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x1d53e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x1d53ec: 0x26311348  addiu       $s1, $s1, 0x1348
    ctx->pc = 0x1d53ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4936));
    // 0x1d53f0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D53F0u;
    SET_GPR_U32(ctx, 31, 0x1D53F8u);
    ctx->pc = 0x1D53F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D53F0u;
    // 0x1d53f4: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D53F0u, 0x1D53F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D53F8u;
label_1d53f8:
    // 0x1d53f8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d53f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d53fc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1d53fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d5400: 0x25ef1350  addiu       $t7, $t7, 0x1350
    ctx->pc = 0x1d5400u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4944));
    // 0x1d5404: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d5404u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5408: 0x24f9021  addu        $s2, $s2, $t7
    ctx->pc = 0x1d5408u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1d540c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d540cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5410: 0xc074a2e  jal         func_1D28B8
    ctx->pc = 0x1D5410u;
    SET_GPR_U32(ctx, 31, 0x1D5418u);
    ctx->pc = 0x1D5414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5410u;
    // 0x1d5414: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D28B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D28B8u, 0x1D5410u, 0x1D5418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5418u;
label_1d5418:
    // 0x1d5418: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d5418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d541c: 0x1000fccf  b           . + 4 + (-0x331 << 2)
    ctx->pc = 0x1D541Cu;
    {
        const bool branch_taken_0x1d541c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D541Cu;
        // 0x1d5420: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d541c) {
            ctx->pc = 0x1D475Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d475c;
        }
    }
    ctx->pc = 0x1D5424u;
label_1d5424:
    // 0x1d5424: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5424u;
    SET_GPR_U32(ctx, 31, 0x1D542Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5424u, 0x1D542Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D542Cu;
label_1d542c:
    // 0x1d542c: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1d542cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1d5430: 0x8daf0b6c  lw          $t7, 0xB6C($t5)
    ctx->pc = 0x1d5430u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x340B6Cu));
    // 0x1d5434: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5434u;
    {
        const bool branch_taken_0x1d5434 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5434u;
        // 0x1d5438: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5434) {
            ctx->pc = 0x1D5458u;
            goto label_1d5458;
        }
    }
    ctx->pc = 0x1D543Cu;
    // 0x1d543c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d543cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5440: 0x8dee1ca8  lw          $t6, 0x1CA8($t7)
    ctx->pc = 0x1d5440u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x421CA8u));
    // 0x1d5444: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5444u;
    {
        const bool branch_taken_0x1d5444 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5444u;
        // 0x1d5448: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5444) {
            ctx->pc = 0x1D5458u;
            goto label_1d5458;
        }
    }
    ctx->pc = 0x1D544Cu;
    // 0x1d544c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d544cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5450: 0xadaf0b6c  sw          $t7, 0xB6C($t5)
    ctx->pc = 0x1d5450u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 2924), GPR_U32(ctx, 15));
    // 0x1d5454: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5454u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1d5458:
    // 0x1d5458: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1d5458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d545c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D545Cu;
    SET_GPR_U32(ctx, 31, 0x1D5464u);
    ctx->pc = 0x1D5460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D545Cu;
    // 0x1d5460: 0xadf00b70  sw          $s0, 0xB70($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2928), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D545Cu, 0x1D5464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5464u;
label_1d5464:
    // 0x1d5464: 0x3c0c0043  lui         $t4, 0x43
    ctx->pc = 0x1d5464u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)67 << 16));
    // 0x1d5468: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d5468u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d546c: 0x8d8e0cc0  lw          $t6, 0xCC0($t4)
    ctx->pc = 0x1d546cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x430CC0u));
    // 0x1d5470: 0x3c0b0043  lui         $t3, 0x43
    ctx->pc = 0x1d5470u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)67 << 16));
    // 0x1d5474: 0x8ded0cbc  lw          $t5, 0xCBC($t7)
    ctx->pc = 0x1d5474u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x430CBCu));
    // 0x1d5478: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d5478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d547c: 0xad600cd4  sw          $zero, 0xCD4($t3)
    ctx->pc = 0x1d547cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x430CD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CD4u, _value); } while (0);
    // 0x1d5480: 0xad8e0cc0  sw          $t6, 0xCC0($t4)
    ctx->pc = 0x1d5480u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x430CC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CC0u, _value); } while (0);
    // 0x1d5484: 0x1cd702a  slt         $t6, $t6, $t5
    ctx->pc = 0x1d5484u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1d5488: 0x15c001f0  bnez        $t6, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x1D5488u;
    {
        const bool branch_taken_0x1d5488 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d5488) {
            ctx->pc = 0x1D5C4Cu;
            goto label_1d5c4c;
        }
    }
    ctx->pc = 0x1D5490u;
    // 0x1d5490: 0xad700cd4  sw          $s0, 0xCD4($t3)
    ctx->pc = 0x1d5490u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 3284), GPR_U32(ctx, 16));
    // 0x1d5494: 0xad800cc0  sw          $zero, 0xCC0($t4)
    ctx->pc = 0x1d5494u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 3264), GPR_U32(ctx, 0));
    // 0x1d5498: 0xafb00080  sw          $s0, 0x80($sp)
    ctx->pc = 0x1d5498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 16));
label_1d549c:
    // 0x1d549c: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d549cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d54a0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d54a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d54a4: 0x25ef0de0  addiu       $t7, $t7, 0xDE0
    ctx->pc = 0x1d54a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3552));
    // 0x1d54a8: 0xaf080  sll         $fp, $t2, 2
    ctx->pc = 0x1d54a8u;
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1d54ac: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d54acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d54b0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d54b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d54b4: 0x11c002ba  beqz        $t6, . + 4 + (0x2BA << 2)
    ctx->pc = 0x1D54B4u;
    {
        const bool branch_taken_0x1d54b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54B4u;
        // 0x1d54b8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d54b4) {
            ctx->pc = 0x1D5FA0u;
            goto label_1d5fa0;
        }
    }
    ctx->pc = 0x1D54BCu;
    // 0x1d54bc: 0x25ef0d50  addiu       $t7, $t7, 0xD50
    ctx->pc = 0x1d54bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3408));
    // 0x1d54c0: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x1d54c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1d54c4: 0x91eeffff  lbu         $t6, -0x1($t7)
    ctx->pc = 0x1d54c4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967295)));
    // 0x1d54c8: 0x15c00007  bnez        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D54C8u;
    {
        const bool branch_taken_0x1d54c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D54CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D54C8u;
        // 0x1d54cc: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d54c8) {
            ctx->pc = 0x1D54E8u;
            goto label_1d54e8;
        }
    }
    ctx->pc = 0x1D54D0u;
    // 0x1d54d0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d54d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d54d4: 0x25ef0d58  addiu       $t7, $t7, 0xD58
    ctx->pc = 0x1d54d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3416));
    // 0x1d54d8: 0x14f7821  addu        $t7, $t2, $t7
    ctx->pc = 0x1d54d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x1d54dc: 0x91eeffff  lbu         $t6, -0x1($t7)
    ctx->pc = 0x1d54dcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967295)));
    // 0x1d54e0: 0x51c002ad  beql        $t6, $zero, . + 4 + (0x2AD << 2)
    ctx->pc = 0x1D54E0u;
    {
        const bool branch_taken_0x1d54e0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d54e0) {
            ctx->pc = 0x1D54E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D54E0u;
            // 0x1d54e4: 0xb58c0  sll         $t3, $t3, 3 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5F98u;
            goto label_1d5f98;
        }
    }
    ctx->pc = 0x1D54E8u;
label_1d54e8:
    // 0x1d54e8: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d54e8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d54ec: 0x240f0010  addiu       $t7, $zero, 0x10
    ctx->pc = 0x1d54ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d54f0: 0x258cd0c0  addiu       $t4, $t4, -0x2F40
    ctx->pc = 0x1d54f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294955200));
    // 0x1d54f4: 0xb58c0  sll         $t3, $t3, 3
    ctx->pc = 0x1d54f4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x1d54f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d54f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d54fc: 0xafab00b4  sw          $t3, 0xB4($sp)
    ctx->pc = 0x1d54fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 11));
    // 0x1d5500: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5500u;
    SET_GPR_U32(ctx, 31, 0x1D5508u);
    ctx->pc = 0x1D5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5500u;
    // 0x1d5504: 0xa18f0005  sb          $t7, 0x5($t4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 12), 5), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5500u, 0x1D5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5508u;
label_1d5508:
    // 0x1d5508: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5508u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d550c: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d550cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d5510: 0x25ef1338  addiu       $t7, $t7, 0x1338
    ctx->pc = 0x1d5510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4920));
    // 0x1d5514: 0x258bd0c6  addiu       $t3, $t4, -0x2F3A
    ctx->pc = 0x1d5514u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), 4294955206));
    // 0x1d5518: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5518u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d551c: 0x25700014  addiu       $s0, $t3, 0x14
    ctx->pc = 0x1d551cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), 20));
    // 0x1d5520: 0x95ee0002  lhu         $t6, 0x2($t7)
    ctx->pc = 0x1d5520u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 2)));
    // 0x1d5524: 0x95ed0000  lhu         $t5, 0x0($t7)
    ctx->pc = 0x1d5524u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d5528: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5528u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d552c: 0x25efd0c0  addiu       $t7, $t7, -0x2F40
    ctx->pc = 0x1d552cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d5530: 0xa5ee0008  sh          $t6, 0x8($t7)
    ctx->pc = 0x1d5530u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0C8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0C8u, _value); } while (0);
    // 0x1d5534: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d5534u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d5538: 0x8fa900b4  lw          $t1, 0xB4($sp)
    ctx->pc = 0x1d5538u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1d553c: 0x25eff7a0  addiu       $t7, $t7, -0x860
    ctx->pc = 0x1d553cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965152));
    // 0x1d5540: 0x12f8821  addu        $s1, $t1, $t7
    ctx->pc = 0x1d5540u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 15)));
    // 0x1d5544: 0xa58dd0c6  sh          $t5, -0x2F3A($t4)
    ctx->pc = 0x1d5544u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0C6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x41D0C6u, _value); } while (0);
    // 0x1d5548: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5548u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d554c: 0x25f31358  addiu       $s3, $t7, 0x1358
    ctx->pc = 0x1d554cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4952));
label_1d5550:
    // 0x1d5550: 0x2327821  addu        $t7, $s1, $s2
    ctx->pc = 0x1d5550u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1d5554: 0x91e4fff8  lbu         $a0, -0x8($t7)
    ctx->pc = 0x1d5554u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x1d5558: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D5558u;
    {
        const bool branch_taken_0x1d5558 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5558u;
        // 0x1d555c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5558) {
            ctx->pc = 0x1D5578u;
            goto label_1d5578;
        }
    }
    ctx->pc = 0x1D5560u;
    // 0x1d5560: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D5560u;
    SET_GPR_U32(ctx, 31, 0x1D5568u);
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D5560u, 0x1D5568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5568u;
label_1d5568:
    // 0x1d5568: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d5568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d556c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1d556cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1d5570: 0x944f0000  lhu         $t7, 0x0($v0)
    ctx->pc = 0x1d5570u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d5574: 0xa60f0000  sh          $t7, 0x0($s0)
    ctx->pc = 0x1d5574u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 15));
label_1d5578:
    // 0x1d5578: 0x2a4f0008  slti        $t7, $s2, 0x8
    ctx->pc = 0x1d5578u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1d557c: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D557Cu;
    {
        const bool branch_taken_0x1d557c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D557Cu;
        // 0x1d5580: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d557c) {
            ctx->pc = 0x1D5550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5550;
        }
    }
    ctx->pc = 0x1D5584u;
    // 0x1d5584: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5584u;
    SET_GPR_U32(ctx, 31, 0x1D558Cu);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5584u, 0x1D558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D558Cu;
label_1d558c:
    // 0x1d558c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d558cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d5590: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5590u;
    SET_GPR_U32(ctx, 31, 0x1D5598u);
    ctx->pc = 0x1D5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5590u;
    // 0x1d5594: 0x2484d0c0  addiu       $a0, $a0, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5590u, 0x1D5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5598u;
label_1d5598:
    // 0x1d5598: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5598u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d559c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d559cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d55a0: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d55a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d55a4: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d55a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d55a8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d55a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d55ac: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d55acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d55b0: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D55B0u;
    SET_GPR_U32(ctx, 31, 0x1D55B8u);
    ctx->pc = 0x1D55B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D55B0u;
    // 0x1d55b4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D55B0u, 0x1D55B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D55B8u;
label_1d55b8:
    // 0x1d55b8: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x1d55b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d55bc: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d55bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d55c0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d55c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d55c4: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d55c4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d55c8: 0x1af8818  mult        $s1, $t5, $t7
    ctx->pc = 0x1d55c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1d55cc: 0x25d40b98  addiu       $s4, $t6, 0xB98
    ctx->pc = 0x1d55ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 2968));
    // 0x1d55d0: 0x258ed0c6  addiu       $t6, $t4, -0x2F3A
    ctx->pc = 0x1d55d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294955206));
    // 0x1d55d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d55d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d55d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d55d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d55dc: 0x25d7fffa  addiu       $s7, $t6, -0x6
    ctx->pc = 0x1d55dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967290));
    // 0x1d55e0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d55e0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d55e4: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x1d55e4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d55e8: 0x25eff9e0  addiu       $t7, $t7, -0x620
    ctx->pc = 0x1d55e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965728));
    // 0x1d55ec: 0x22fa821  addu        $s5, $s1, $t7
    ctx->pc = 0x1d55ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1d55f0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d55f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d55f4: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d55f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d55f8: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d55f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d55fc: 0xafaf0098  sw          $t7, 0x98($sp)
    ctx->pc = 0x1d55fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 15));
label_1d5600:
    // 0x1d5600: 0x2327821  addu        $t7, $s1, $s2
    ctx->pc = 0x1d5600u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1d5604: 0xf6080  sll         $t4, $t7, 2
    ctx->pc = 0x1d5604u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5608: 0x1947021  addu        $t6, $t4, $s4
    ctx->pc = 0x1d5608u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 20)));
    // 0x1d560c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d560cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d5610: 0x11e0025f  beqz        $t7, . + 4 + (0x25F << 2)
    ctx->pc = 0x1D5610u;
    {
        const bool branch_taken_0x1d5610 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5610u;
        // 0x1d5614: 0x2b27821  addu        $t7, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5610) {
            ctx->pc = 0x1D5F90u;
            goto label_1d5f90;
        }
    }
    ctx->pc = 0x1D5618u;
    // 0x1d5618: 0x91effff4  lbu         $t7, -0xC($t7)
    ctx->pc = 0x1d5618u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x1d561c: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x1d561cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x1d5620: 0x11c0025b  beqz        $t6, . + 4 + (0x25B << 2)
    ctx->pc = 0x1D5620u;
    {
        const bool branch_taken_0x1d5620 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5620u;
        // 0x1d5624: 0xf7100  sll         $t6, $t7, 4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5620) {
            ctx->pc = 0x1D5F90u;
            goto label_1d5f90;
        }
    }
    ctx->pc = 0x1D5628u;
    // 0x1d5628: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d5628u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d562c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d562cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5630: 0x136880  sll         $t5, $s3, 2
    ctx->pc = 0x1d5630u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d5634: 0x25ef1860  addiu       $t7, $t7, 0x1860
    ctx->pc = 0x1d5634u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6240));
    // 0x1d5638: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x1d5638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d563c: 0x18f5821  addu        $t3, $t4, $t7
    ctx->pc = 0x1d563cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1d5640: 0x2529d0c6  addiu       $t1, $t1, -0x2F3A
    ctx->pc = 0x1d5640u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955206));
    // 0x1d5644: 0x1d07025  or          $t6, $t6, $s0
    ctx->pc = 0x1d5644u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 16));
    // 0x1d5648: 0x1a96021  addu        $t4, $t5, $t1
    ctx->pc = 0x1d5648u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 9)));
    // 0x1d564c: 0xa18e0000  sb          $t6, 0x0($t4)
    ctx->pc = 0x1d564cu;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1d5650: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x1d5650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1d5654: 0x11e0024c  beqz        $t7, . + 4 + (0x24C << 2)
    ctx->pc = 0x1D5654u;
    {
        const bool branch_taken_0x1d5654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5654u;
        // 0x1d5658: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5654) {
            ctx->pc = 0x1D5F88u;
            goto label_1d5f88;
        }
    }
    ctx->pc = 0x1D565Cu;
    // 0x1d565c: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1d565cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
    // 0x1d5660: 0xa18a0001  sb          $t2, 0x1($t4)
    ctx->pc = 0x1d5660u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 10));
label_1d5664:
    // 0x1d5664: 0x2d27821  addu        $t7, $s6, $s2
    ctx->pc = 0x1d5664u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1d5668: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5668u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d566c: 0x25ce18c0  addiu       $t6, $t6, 0x18C0
    ctx->pc = 0x1d566cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6336));
    // 0x1d5670: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d5670u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5674: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d5674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d5678: 0x3c0b0042  lui         $t3, 0x42
    ctx->pc = 0x1d5678u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
    // 0x1d567c: 0x95ee0000  lhu         $t6, 0x0($t7)
    ctx->pc = 0x1d567cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d5680: 0x256cd0c6  addiu       $t4, $t3, -0x2F3A
    ctx->pc = 0x1d5680u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 4294955206));
    // 0x1d5684: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1d5684u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1d5688: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d5688u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d568c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d568cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d5690: 0x166f000c  bne         $s3, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1D5690u;
    {
        const bool branch_taken_0x1d5690 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5690u;
        // 0x1d5694: 0xa5ae0002  sh          $t6, 0x2($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5690) {
            ctx->pc = 0x1D56C4u;
            goto label_1d56c4;
        }
    }
    ctx->pc = 0x1D5698u;
    // 0x1d5698: 0xa1800030  sb          $zero, 0x30($t4)
    ctx->pc = 0x1d5698u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d569c: 0x24090041  addiu       $t1, $zero, 0x41
    ctx->pc = 0x1d569cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1d56a0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d56a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d56a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56a8: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D56A8u;
    SET_GPR_U32(ctx, 31, 0x1D56B0u);
    ctx->pc = 0x1D56ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D56A8u;
    // 0x1d56ac: 0xa2e90005  sb          $t1, 0x5($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 5), (uint8_t)GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D56A8u, 0x1D56B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56B0u;
label_1d56b0:
    // 0x1d56b0: 0x8faa0098  lw          $t2, 0x98($sp)
    ctx->pc = 0x1d56b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1d56b4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1d56b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d56b8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d56b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d56bc: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D56BCu;
    SET_GPR_U32(ctx, 31, 0x1D56C4u);
    ctx->pc = 0x1D56C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D56BCu;
    // 0x1d56c0: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D56BCu, 0x1D56C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56C4u;
label_1d56c4:
    // 0x1d56c4: 0x2a0f000c  slti        $t7, $s0, 0xC
    ctx->pc = 0x1d56c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d56c8: 0x15e0ffcd  bnez        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1D56C8u;
    {
        const bool branch_taken_0x1d56c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D56CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D56C8u;
        // 0x1d56cc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d56c8) {
            ctx->pc = 0x1D5600u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5600;
        }
    }
    ctx->pc = 0x1D56D0u;
    // 0x1d56d0: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D56D0u;
    {
        const bool branch_taken_0x1d56d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D56D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D56D0u;
        // 0x1d56d4: 0x3c0b0042  lui         $t3, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d56d0) {
            ctx->pc = 0x1D571Cu;
            goto label_1d571c;
        }
    }
    ctx->pc = 0x1D56D8u;
    // 0x1d56d8: 0x240f0041  addiu       $t7, $zero, 0x41
    ctx->pc = 0x1d56d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1d56dc: 0x256bd0c0  addiu       $t3, $t3, -0x2F40
    ctx->pc = 0x1d56dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294955200));
    // 0x1d56e0: 0x137080  sll         $t6, $s3, 2
    ctx->pc = 0x1d56e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d56e4: 0xa16f0005  sb          $t7, 0x5($t3)
    ctx->pc = 0x1d56e4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d56e8: 0x16e7021  addu        $t6, $t3, $t6
    ctx->pc = 0x1d56e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1d56ec: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d56ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d56f0: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d56f4: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D56F4u;
    SET_GPR_U32(ctx, 31, 0x1D56FCu);
    ctx->pc = 0x1D56F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D56F4u;
    // 0x1d56f8: 0xa1c00006  sb          $zero, 0x6($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D56F4u, 0x1D56FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D56FCu;
label_1d56fc:
    // 0x1d56fc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d56fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5700: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5704: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5708: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5708u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d570c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d570cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5710: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5714: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5714u;
    SET_GPR_U32(ctx, 31, 0x1D571Cu);
    ctx->pc = 0x1D5718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5714u;
    // 0x1d5718: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5714u, 0x1D571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D571Cu;
label_1d571c:
    // 0x1d571c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d571cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d5720: 0x8fac00b4  lw          $t4, 0xB4($sp)
    ctx->pc = 0x1d5720u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1d5724: 0x25efff98  addiu       $t7, $t7, -0x68
    ctx->pc = 0x1d5724u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967192));
    // 0x1d5728: 0x3c160042  lui         $s6, 0x42
    ctx->pc = 0x1d5728u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)66 << 16));
    // 0x1d572c: 0x26d6d0c6  addiu       $s6, $s6, -0x2F3A
    ctx->pc = 0x1d572cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294955206));
    // 0x1d5730: 0x18fa821  addu        $s5, $t4, $t7
    ctx->pc = 0x1d5730u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1d5734: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d5734u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d5738: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5738u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d573c: 0x25d40bf8  addiu       $s4, $t6, 0xBF8
    ctx->pc = 0x1d573cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), 3064));
    // 0x1d5740: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5744: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5748: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5748u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d574c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d574cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5750: 0xafaf009c  sw          $t7, 0x9C($sp)
    ctx->pc = 0x1d5750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 15));
    // 0x1d5754: 0x26d7fffa  addiu       $s7, $s6, -0x6
    ctx->pc = 0x1d5754u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967290));
label_1d5758:
    // 0x1d5758: 0x8fad00b4  lw          $t5, 0xB4($sp)
    ctx->pc = 0x1d5758u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1d575c: 0x1b27821  addu        $t7, $t5, $s2
    ctx->pc = 0x1d575cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 18)));
    // 0x1d5760: 0xf8880  sll         $s1, $t7, 2
    ctx->pc = 0x1d5760u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5764: 0x2347021  addu        $t6, $s1, $s4
    ctx->pc = 0x1d5764u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x1d5768: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d5768u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d576c: 0x11e00204  beqz        $t7, . + 4 + (0x204 << 2)
    ctx->pc = 0x1D576Cu;
    {
        const bool branch_taken_0x1d576c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D576Cu;
        // 0x1d5770: 0x2b27821  addu        $t7, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d576c) {
            ctx->pc = 0x1D5F80u;
            goto label_1d5f80;
        }
    }
    ctx->pc = 0x1D5774u;
    // 0x1d5774: 0x91eefff8  lbu         $t6, -0x8($t7)
    ctx->pc = 0x1d5774u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967288)));
    // 0x1d5778: 0x11c00049  beqz        $t6, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D5778u;
    {
        const bool branch_taken_0x1d5778 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5778u;
        // 0x1d577c: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5778) {
            ctx->pc = 0x1D58A0u;
            goto label_1d58a0;
        }
    }
    ctx->pc = 0x1D5780u;
    // 0x1d5780: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5780u;
    SET_GPR_U32(ctx, 31, 0x1D5788u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5780u, 0x1D5788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5788u;
label_1d5788:
    // 0x1d5788: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5788u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d578c: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d578cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d5790: 0x25ef19e0  addiu       $t7, $t7, 0x19E0
    ctx->pc = 0x1d5790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6624));
    // 0x1d5794: 0x135880  sll         $t3, $s3, 2
    ctx->pc = 0x1d5794u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d5798: 0x22f7021  addu        $t6, $s1, $t7
    ctx->pc = 0x1d5798u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x1d579c: 0x2529d0c6  addiu       $t1, $t1, -0x2F3A
    ctx->pc = 0x1d579cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955206));
    // 0x1d57a0: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d57a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d57a4: 0x1696821  addu        $t5, $t3, $t1
    ctx->pc = 0x1d57a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1d57a8: 0x11e001f3  beqz        $t7, . + 4 + (0x1F3 << 2)
    ctx->pc = 0x1D57A8u;
    {
        const bool branch_taken_0x1d57a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D57ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57A8u;
        // 0x1d57ac: 0xa1b00000  sb          $s0, 0x0($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57a8) {
            ctx->pc = 0x1D5F78u;
            goto label_1d5f78;
        }
    }
    ctx->pc = 0x1D57B0u;
    // 0x1d57b0: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d57b0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d57b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d57b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d57b8: 0xa1af0001  sb          $t7, 0x1($t5)
    ctx->pc = 0x1d57b8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 1), (uint8_t)GPR_U32(ctx, 15));
label_1d57bc:
    // 0x1d57bc: 0x8faa00b4  lw          $t2, 0xB4($sp)
    ctx->pc = 0x1d57bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1d57c0: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d57c0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d57c4: 0x25ad1a20  addiu       $t5, $t5, 0x1A20
    ctx->pc = 0x1d57c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 6688));
    // 0x1d57c8: 0x1527821  addu        $t7, $t2, $s2
    ctx->pc = 0x1d57c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 18)));
    // 0x1d57cc: 0xf3080  sll         $a2, $t7, 2
    ctx->pc = 0x1d57ccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d57d0: 0xcd6021  addu        $t4, $a2, $t5
    ctx->pc = 0x1d57d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x1d57d4: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1d57d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1d57d8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D57D8u;
    {
        const bool branch_taken_0x1d57d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D57D8u;
        // 0x1d57dc: 0x1767021  addu        $t6, $t3, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d57d8) {
            ctx->pc = 0x1D57F0u;
            goto label_1d57f0;
        }
    }
    ctx->pc = 0x1D57E0u;
    // 0x1d57e0: 0xad800000  sw          $zero, 0x0($t4)
    ctx->pc = 0x1d57e0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 0));
    // 0x1d57e4: 0x91cf0001  lbu         $t7, 0x1($t6)
    ctx->pc = 0x1d57e4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1d57e8: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x1d57e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
    // 0x1d57ec: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x1d57ecu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
label_1d57f0:
    // 0x1d57f0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d57f0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d57f4: 0x25ce1a60  addiu       $t6, $t6, 0x1A60
    ctx->pc = 0x1d57f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 6752));
    // 0x1d57f8: 0xce7821  addu        $t7, $a2, $t6
    ctx->pc = 0x1d57f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x1d57fc: 0x8dec0000  lw          $t4, 0x0($t7)
    ctx->pc = 0x1d57fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d5800: 0x298e0002  slti        $t6, $t4, 0x2
    ctx->pc = 0x1d5800u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d5804: 0x15c00006  bnez        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D5804u;
    {
        const bool branch_taken_0x1d5804 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5804u;
        // 0x1d5808: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5804) {
            ctx->pc = 0x1D5820u;
            goto label_1d5820;
        }
    }
    ctx->pc = 0x1D580Cu;
    // 0x1d580c: 0x25efd0c6  addiu       $t7, $t7, -0x2F3A
    ctx->pc = 0x1d580cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955206));
    // 0x1d5810: 0x16f7021  addu        $t6, $t3, $t7
    ctx->pc = 0x1d5810u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1d5814: 0x91cf0001  lbu         $t7, 0x1($t6)
    ctx->pc = 0x1d5814u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1d5818: 0x35ef0008  ori         $t7, $t7, 0x8
    ctx->pc = 0x1d5818u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)8);
    // 0x1d581c: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x1d581cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
label_1d5820:
    // 0x1d5820: 0x11800006  beqz        $t4, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D5820u;
    {
        const bool branch_taken_0x1d5820 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5820u;
        // 0x1d5824: 0x3c090042  lui         $t1, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5820) {
            ctx->pc = 0x1D583Cu;
            goto label_1d583c;
        }
    }
    ctx->pc = 0x1D5828u;
    // 0x1d5828: 0x2529d0c6  addiu       $t1, $t1, -0x2F3A
    ctx->pc = 0x1d5828u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955206));
    // 0x1d582c: 0x1697021  addu        $t6, $t3, $t1
    ctx->pc = 0x1d582cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x1d5830: 0x91cf0001  lbu         $t7, 0x1($t6)
    ctx->pc = 0x1d5830u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 1)));
    // 0x1d5834: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x1d5834u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
    // 0x1d5838: 0xa1cf0001  sb          $t7, 0x1($t6)
    ctx->pc = 0x1d5838u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 15));
label_1d583c:
    // 0x1d583c: 0x3c0a0042  lui         $t2, 0x42
    ctx->pc = 0x1d583cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)66 << 16));
    // 0x1d5840: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5840u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5844: 0x254a1960  addiu       $t2, $t2, 0x1960
    ctx->pc = 0x1d5844u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 6496));
    // 0x1d5848: 0x25f1d0c6  addiu       $s1, $t7, -0x2F3A
    ctx->pc = 0x1d5848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955206));
    // 0x1d584c: 0xca6821  addu        $t5, $a2, $t2
    ctx->pc = 0x1d584cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1d5850: 0x1717821  addu        $t7, $t3, $s1
    ctx->pc = 0x1d5850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 17)));
    // 0x1d5854: 0x95ae0000  lhu         $t6, 0x0($t5)
    ctx->pc = 0x1d5854u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d5858: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d5858u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d585c: 0xa5ee0002  sh          $t6, 0x2($t7)
    ctx->pc = 0x1d585cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x1d5860: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5860u;
    SET_GPR_U32(ctx, 31, 0x1D5868u);
    ctx->pc = 0x1D5864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5860u;
    // 0x1d5864: 0xada00000  sw          $zero, 0x0($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5860u, 0x1D5868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5868u;
label_1d5868:
    // 0x1d5868: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d5868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d586c: 0x166f000d  bne         $s3, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x1D586Cu;
    {
        const bool branch_taken_0x1d586c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D5870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D586Cu;
        // 0x1d5870: 0x2a0f0008  slti        $t7, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d586c) {
            ctx->pc = 0x1D58A4u;
            goto label_1d58a4;
        }
    }
    ctx->pc = 0x1D5874u;
    // 0x1d5874: 0xa2200030  sb          $zero, 0x30($s1)
    ctx->pc = 0x1d5874u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d5878: 0x240f0061  addiu       $t7, $zero, 0x61
    ctx->pc = 0x1d5878u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1d587c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d587cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5880: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5880u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5884: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5884u;
    SET_GPR_U32(ctx, 31, 0x1D588Cu);
    ctx->pc = 0x1D5888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5884u;
    // 0x1d5888: 0xa2ef0005  sb          $t7, 0x5($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 5), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5884u, 0x1D588Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D588Cu;
label_1d588c:
    // 0x1d588c: 0x8fab009c  lw          $t3, 0x9C($sp)
    ctx->pc = 0x1d588cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1d5890: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1d5890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5894: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5898: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5898u;
    SET_GPR_U32(ctx, 31, 0x1D58A0u);
    ctx->pc = 0x1D589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5898u;
    // 0x1d589c: 0x8d640000  lw          $a0, 0x0($t3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5898u, 0x1D58A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D58A0u;
label_1d58a0:
    // 0x1d58a0: 0x2a0f0008  slti        $t7, $s0, 0x8
    ctx->pc = 0x1d58a0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
label_1d58a4:
    // 0x1d58a4: 0x15e0ffac  bnez        $t7, . + 4 + (-0x54 << 2)
    ctx->pc = 0x1D58A4u;
    {
        const bool branch_taken_0x1d58a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58A4u;
        // 0x1d58a8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58a4) {
            ctx->pc = 0x1D5758u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5758;
        }
    }
    ctx->pc = 0x1D58ACu;
    // 0x1d58ac: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D58ACu;
    {
        const bool branch_taken_0x1d58ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D58B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D58ACu;
        // 0x1d58b0: 0x3c0c0042  lui         $t4, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d58ac) {
            ctx->pc = 0x1D58F8u;
            goto label_1d58f8;
        }
    }
    ctx->pc = 0x1D58B4u;
    // 0x1d58b4: 0x240f0061  addiu       $t7, $zero, 0x61
    ctx->pc = 0x1d58b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x1d58b8: 0x258cd0c0  addiu       $t4, $t4, -0x2F40
    ctx->pc = 0x1d58b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294955200));
    // 0x1d58bc: 0x137080  sll         $t6, $s3, 2
    ctx->pc = 0x1d58bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d58c0: 0xa18f0005  sb          $t7, 0x5($t4)
    ctx->pc = 0x1d58c0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d58c4: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1d58c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1d58c8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d58c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d58cc: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d58ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d58d0: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D58D0u;
    SET_GPR_U32(ctx, 31, 0x1D58D8u);
    ctx->pc = 0x1D58D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D58D0u;
    // 0x1d58d4: 0xa1c00006  sb          $zero, 0x6($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D58D0u, 0x1D58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D58D8u;
label_1d58d8:
    // 0x1d58d8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d58d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d58dc: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d58dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d58e0: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d58e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d58e4: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d58e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d58e8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d58e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d58ec: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d58ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d58f0: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D58F0u;
    SET_GPR_U32(ctx, 31, 0x1D58F8u);
    ctx->pc = 0x1D58F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D58F0u;
    // 0x1d58f4: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D58F0u, 0x1D58F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D58F8u;
label_1d58f8:
    // 0x1d58f8: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x1d58f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d58fc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d58fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d5900: 0x25ef0250  addiu       $t7, $t7, 0x250
    ctx->pc = 0x1d5900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 592));
    // 0x1d5904: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d5904u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d5908: 0xda140  sll         $s4, $t5, 5
    ctx->pc = 0x1d5908u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
    // 0x1d590c: 0x25d10c38  addiu       $s1, $t6, 0xC38
    ctx->pc = 0x1d590cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 3128));
    // 0x1d5910: 0x28fa821  addu        $s5, $s4, $t7
    ctx->pc = 0x1d5910u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d5914: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5914u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5918: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5918u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d591c: 0x25ced0c6  addiu       $t6, $t6, -0x2F3A
    ctx->pc = 0x1d591cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955206));
    // 0x1d5920: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5920u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5924: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5928: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5928u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d592c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d592cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5930: 0xafaf00a0  sw          $t7, 0xA0($sp)
    ctx->pc = 0x1d5930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 15));
    // 0x1d5934: 0x25d6fffa  addiu       $s6, $t6, -0x6
    ctx->pc = 0x1d5934u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967290));
    // 0x1d5938: 0x2417000e  addiu       $s7, $zero, 0xE
    ctx->pc = 0x1d5938u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1d593c:
    // 0x1d593c: 0x2927821  addu        $t7, $s4, $s2
    ctx->pc = 0x1d593cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1d5940: 0xf6880  sll         $t5, $t7, 2
    ctx->pc = 0x1d5940u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5944: 0x1b17021  addu        $t6, $t5, $s1
    ctx->pc = 0x1d5944u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 17)));
    // 0x1d5948: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d5948u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d594c: 0x11e00188  beqz        $t7, . + 4 + (0x188 << 2)
    ctx->pc = 0x1D594Cu;
    {
        const bool branch_taken_0x1d594c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D594Cu;
        // 0x1d5950: 0x2b27821  addu        $t7, $s5, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d594c) {
            ctx->pc = 0x1D5F70u;
            goto label_1d5f70;
        }
    }
    ctx->pc = 0x1D5954u;
    // 0x1d5954: 0x91eeffe0  lbu         $t6, -0x20($t7)
    ctx->pc = 0x1d5954u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967264)));
    // 0x1d5958: 0x11c00185  beqz        $t6, . + 4 + (0x185 << 2)
    ctx->pc = 0x1D5958u;
    {
        const bool branch_taken_0x1d5958 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5958u;
        // 0x1d595c: 0x137880  sll         $t7, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5958) {
            ctx->pc = 0x1D5F70u;
            goto label_1d5f70;
        }
    }
    ctx->pc = 0x1D5960u;
    // 0x1d5960: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d5960u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d5964: 0x2529d0c6  addiu       $t1, $t1, -0x2F3A
    ctx->pc = 0x1d5964u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955206));
    // 0x1d5968: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x1d5968u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d596c: 0x1e96021  addu        $t4, $t7, $t1
    ctx->pc = 0x1d596cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 9)));
    // 0x1d5970: 0x3c0a0042  lui         $t2, 0x42
    ctx->pc = 0x1d5970u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)66 << 16));
    // 0x1d5974: 0x254a15a0  addiu       $t2, $t2, 0x15A0
    ctx->pc = 0x1d5974u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 5536));
    // 0x1d5978: 0xa1900000  sb          $s0, 0x0($t4)
    ctx->pc = 0x1d5978u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d597c: 0x1aa7021  addu        $t6, $t5, $t2
    ctx->pc = 0x1d597cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 10)));
    // 0x1d5980: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d5980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d5984: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5984u;
    {
        const bool branch_taken_0x1d5984 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5984) {
            ctx->pc = 0x1D5988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5984u;
            // 0x1d5988: 0xa1800001  sb          $zero, 0x1($t4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5998u;
            goto label_1d5998;
        }
    }
    ctx->pc = 0x1D598Cu;
    // 0x1d598c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1d598cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5990: 0xa18b0001  sb          $t3, 0x1($t4)
    ctx->pc = 0x1d5990u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 11));
    // 0x1d5994: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d5994u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
label_1d5998:
    // 0x1d5998: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d5998u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d599c: 0x1677000d  bne         $s3, $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x1D599Cu;
    {
        const bool branch_taken_0x1d599c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        ctx->pc = 0x1D59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D599Cu;
        // 0x1d59a0: 0x2a0f0020  slti        $t7, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d599c) {
            ctx->pc = 0x1D59D4u;
            goto label_1d59d4;
        }
    }
    ctx->pc = 0x1D59A4u;
    // 0x1d59a4: 0x240c0011  addiu       $t4, $zero, 0x11
    ctx->pc = 0x1d59a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1d59a8: 0xa2c0003e  sb          $zero, 0x3E($s6)
    ctx->pc = 0x1d59a8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 62), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d59ac: 0xa2cc0005  sb          $t4, 0x5($s6)
    ctx->pc = 0x1d59acu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 5), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d59b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d59b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d59b4: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D59B4u;
    SET_GPR_U32(ctx, 31, 0x1D59BCu);
    ctx->pc = 0x1D59B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D59B4u;
    // 0x1d59b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D59B4u, 0x1D59BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D59BCu;
label_1d59bc:
    // 0x1d59bc: 0x8fad00a0  lw          $t5, 0xA0($sp)
    ctx->pc = 0x1d59bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d59c0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d59c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d59c4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d59c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d59c8: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D59C8u;
    SET_GPR_U32(ctx, 31, 0x1D59D0u);
    ctx->pc = 0x1D59CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D59C8u;
    // 0x1d59cc: 0x8da40000  lw          $a0, 0x0($t5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D59C8u, 0x1D59D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D59D0u;
label_1d59d0:
    // 0x1d59d0: 0x2a0f0020  slti        $t7, $s0, 0x20
    ctx->pc = 0x1d59d0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
label_1d59d4:
    // 0x1d59d4: 0x15e0ffd9  bnez        $t7, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1D59D4u;
    {
        const bool branch_taken_0x1d59d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D59D4u;
        // 0x1d59d8: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d59d4) {
            ctx->pc = 0x1D593Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d593c;
        }
    }
    ctx->pc = 0x1D59DCu;
    // 0x1d59dc: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D59DCu;
    {
        const bool branch_taken_0x1d59dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D59DCu;
        // 0x1d59e0: 0x240f0011  addiu       $t7, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d59dc) {
            ctx->pc = 0x1D5A28u;
            goto label_1d5a28;
        }
    }
    ctx->pc = 0x1D59E4u;
    // 0x1d59e4: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d59e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d59e8: 0x2529d0c0  addiu       $t1, $t1, -0x2F40
    ctx->pc = 0x1d59e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955200));
    // 0x1d59ec: 0x137080  sll         $t6, $s3, 2
    ctx->pc = 0x1d59ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d59f0: 0xa12f0005  sb          $t7, 0x5($t1)
    ctx->pc = 0x1d59f0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d59f4: 0x12e7021  addu        $t6, $t1, $t6
    ctx->pc = 0x1d59f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x1d59f8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d59f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d59fc: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d59fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d5a00: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5A00u;
    SET_GPR_U32(ctx, 31, 0x1D5A08u);
    ctx->pc = 0x1D5A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A00u;
    // 0x1d5a04: 0xa1c00006  sb          $zero, 0x6($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5A00u, 0x1D5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A08u;
label_1d5a08:
    // 0x1d5a08: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5a08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5a0c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5a10: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5a14: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5a14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5a18: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5a18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5a1c: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5a1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5a20: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5A20u;
    SET_GPR_U32(ctx, 31, 0x1D5A28u);
    ctx->pc = 0x1D5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5A20u;
    // 0x1d5a24: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5A20u, 0x1D5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A28u;
label_1d5a28:
    // 0x1d5a28: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d5a28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d5a2c: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d5a2cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d5a30: 0x25ef0250  addiu       $t7, $t7, 0x250
    ctx->pc = 0x1d5a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 592));
    // 0x1d5a34: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d5a34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d5a38: 0x28fb021  addu        $s6, $s4, $t7
    ctx->pc = 0x1d5a38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d5a3c: 0x25d50d38  addiu       $s5, $t6, 0xD38
    ctx->pc = 0x1d5a3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), 3384));
    // 0x1d5a40: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5a40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5a44: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5a44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5a48: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5a4c: 0x25d7d0c0  addiu       $s7, $t6, -0x2F40
    ctx->pc = 0x1d5a4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955200));
    // 0x1d5a50: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5a50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5a54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5a54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a58: 0xafaf00a4  sw          $t7, 0xA4($sp)
    ctx->pc = 0x1d5a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 15));
    // 0x1d5a5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d5a5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5a60: 0xaa100  sll         $s4, $t2, 4
    ctx->pc = 0x1d5a60u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
label_1d5a64:
    // 0x1d5a64: 0x2927821  addu        $t7, $s4, $s2
    ctx->pc = 0x1d5a64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x1d5a68: 0xf8080  sll         $s0, $t7, 2
    ctx->pc = 0x1d5a68u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d5a6c: 0x2157021  addu        $t6, $s0, $s5
    ctx->pc = 0x1d5a6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1d5a70: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d5a70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d5a74: 0x11e0013c  beqz        $t7, . + 4 + (0x13C << 2)
    ctx->pc = 0x1D5A74u;
    {
        const bool branch_taken_0x1d5a74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5A74u;
        // 0x1d5a78: 0x2d27821  addu        $t7, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5a74) {
            ctx->pc = 0x1D5F68u;
            goto label_1d5f68;
        }
    }
    ctx->pc = 0x1D5A7Cu;
    // 0x1d5a7c: 0x91eeffe0  lbu         $t6, -0x20($t7)
    ctx->pc = 0x1d5a7cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294967264)));
    // 0x1d5a80: 0x51c00021  beql        $t6, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D5A80u;
    {
        const bool branch_taken_0x1d5a80 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5a80) {
            ctx->pc = 0x1D5A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5A80u;
            // 0x1d5a84: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5B08u;
            goto label_1d5b08;
        }
    }
    ctx->pc = 0x1D5A88u;
    // 0x1d5a88: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5A88u;
    SET_GPR_U32(ctx, 31, 0x1D5A90u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5A88u, 0x1D5A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5A90u;
label_1d5a90:
    // 0x1d5a90: 0x3c0c0042  lui         $t4, 0x42
    ctx->pc = 0x1d5a90u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
    // 0x1d5a94: 0x3c0b0042  lui         $t3, 0x42
    ctx->pc = 0x1d5a94u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
    // 0x1d5a98: 0x258c1720  addiu       $t4, $t4, 0x1720
    ctx->pc = 0x1d5a98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 5920));
    // 0x1d5a9c: 0x2571d0c6  addiu       $s1, $t3, -0x2F3A
    ctx->pc = 0x1d5a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), 4294955206));
    // 0x1d5aa0: 0x20c7021  addu        $t6, $s0, $t4
    ctx->pc = 0x1d5aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x1d5aa4: 0x137880  sll         $t7, $s3, 2
    ctx->pc = 0x1d5aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d5aa8: 0x85cd0002  lh          $t5, 0x2($t6)
    ctx->pc = 0x1d5aa8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1d5aac: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1d5aacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1d5ab0: 0x95cc0000  lhu         $t4, 0x0($t6)
    ctx->pc = 0x1d5ab0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d5ab4: 0x26500001  addiu       $s0, $s2, 0x1
    ctx->pc = 0x1d5ab4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d5ab8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1d5ab8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1d5abc: 0xa1ed0001  sb          $t5, 0x1($t7)
    ctx->pc = 0x1d5abcu;
    WRITE8(ADD32(GPR_U32(ctx, 15), 1), (uint8_t)GPR_U32(ctx, 13));
    // 0x1d5ac0: 0xa5ec0002  sh          $t4, 0x2($t7)
    ctx->pc = 0x1d5ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 15), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x1d5ac4: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d5ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d5ac8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5AC8u;
    SET_GPR_U32(ctx, 31, 0x1D5AD0u);
    ctx->pc = 0x1D5ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5AC8u;
    // 0x1d5acc: 0xa1f00000  sb          $s0, 0x0($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5AC8u, 0x1D5AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5AD0u;
label_1d5ad0:
    // 0x1d5ad0: 0x240d000e  addiu       $t5, $zero, 0xE
    ctx->pc = 0x1d5ad0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d5ad4: 0x166d000d  bne         $s3, $t5, . + 4 + (0xD << 2)
    ctx->pc = 0x1D5AD4u;
    {
        const bool branch_taken_0x1d5ad4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 13));
        ctx->pc = 0x1D5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5AD4u;
        // 0x1d5ad8: 0x2a0f0010  slti        $t7, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ad4) {
            ctx->pc = 0x1D5B0Cu;
            goto label_1d5b0c;
        }
    }
    ctx->pc = 0x1D5ADCu;
    // 0x1d5adc: 0xa2200038  sb          $zero, 0x38($s1)
    ctx->pc = 0x1d5adcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d5ae0: 0x240e0051  addiu       $t6, $zero, 0x51
    ctx->pc = 0x1d5ae0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x1d5ae4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1d5ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ae8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d5ae8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5aec: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5AECu;
    SET_GPR_U32(ctx, 31, 0x1D5AF4u);
    ctx->pc = 0x1D5AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5AECu;
    // 0x1d5af0: 0xa2ee0005  sb          $t6, 0x5($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 5), (uint8_t)GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5AECu, 0x1D5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5AF4u;
label_1d5af4:
    // 0x1d5af4: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x1d5af4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1d5af8: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1d5af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5afc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5b00: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5B00u;
    SET_GPR_U32(ctx, 31, 0x1D5B08u);
    ctx->pc = 0x1D5B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5B00u;
    // 0x1d5b04: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5B00u, 0x1D5B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5B08u;
label_1d5b08:
    // 0x1d5b08: 0x2a0f0010  slti        $t7, $s0, 0x10
    ctx->pc = 0x1d5b08u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
label_1d5b0c:
    // 0x1d5b0c: 0x15e0ffd5  bnez        $t7, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D5B0Cu;
    {
        const bool branch_taken_0x1d5b0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B0Cu;
        // 0x1d5b10: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b0c) {
            ctx->pc = 0x1D5A64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5a64;
        }
    }
    ctx->pc = 0x1D5B14u;
    // 0x1d5b14: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5B14u;
    {
        const bool branch_taken_0x1d5b14 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5B14u;
        // 0x1d5b18: 0x240f0051  addiu       $t7, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5b14) {
            ctx->pc = 0x1D5B60u;
            goto label_1d5b60;
        }
    }
    ctx->pc = 0x1D5B1Cu;
    // 0x1d5b1c: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d5b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d5b20: 0x2529d0c0  addiu       $t1, $t1, -0x2F40
    ctx->pc = 0x1d5b20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955200));
    // 0x1d5b24: 0x137080  sll         $t6, $s3, 2
    ctx->pc = 0x1d5b24u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1d5b28: 0xa12f0005  sb          $t7, 0x5($t1)
    ctx->pc = 0x1d5b28u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d5b2c: 0x12e7021  addu        $t6, $t1, $t6
    ctx->pc = 0x1d5b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x1d5b30: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d5b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d5b34: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d5b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d5b38: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5B38u;
    SET_GPR_U32(ctx, 31, 0x1D5B40u);
    ctx->pc = 0x1D5B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5B38u;
    // 0x1d5b3c: 0xa1c00006  sb          $zero, 0x6($t6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 14), 6), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5B38u, 0x1D5B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5B40u;
label_1d5b40:
    // 0x1d5b40: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5b40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5b44: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5b48: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5b4c: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5b50: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5b54: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5b54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5b58: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5B58u;
    SET_GPR_U32(ctx, 31, 0x1D5B60u);
    ctx->pc = 0x1D5B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5B58u;
    // 0x1d5b5c: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5B58u, 0x1D5B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5B60u;
label_1d5b60:
    // 0x1d5b60: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5b60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5b64: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d5b64u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d5b68: 0x25ef0b28  addiu       $t7, $t7, 0xB28
    ctx->pc = 0x1d5b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2856));
    // 0x1d5b6c: 0x25ce0b18  addiu       $t6, $t6, 0xB18
    ctx->pc = 0x1d5b6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2840));
    // 0x1d5b70: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5b70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5b74: 0x3ce7021  addu        $t6, $fp, $t6
    ctx->pc = 0x1d5b74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 14)));
    // 0x1d5b78: 0x3c0a0042  lui         $t2, 0x42
    ctx->pc = 0x1d5b78u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)66 << 16));
    // 0x1d5b7c: 0xafaf00b0  sw          $t7, 0xB0($sp)
    ctx->pc = 0x1d5b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
    // 0x1d5b80: 0x3c160042  lui         $s6, 0x42
    ctx->pc = 0x1d5b80u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)66 << 16));
    // 0x1d5b84: 0x26d6d0c0  addiu       $s6, $s6, -0x2F40
    ctx->pc = 0x1d5b84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294955200));
    // 0x1d5b88: 0xafae00a8  sw          $t6, 0xA8($sp)
    ctx->pc = 0x1d5b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
    // 0x1d5b8c: 0x1ea080  sll         $s4, $fp, 2
    ctx->pc = 0x1d5b8cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x1d5b90: 0x254a1200  addiu       $t2, $t2, 0x1200
    ctx->pc = 0x1d5b90u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4608));
    // 0x1d5b94: 0x26d70006  addiu       $s7, $s6, 0x6
    ctx->pc = 0x1d5b94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1d5b98: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d5b98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5b9c: 0x28aa821  addu        $s5, $s4, $t2
    ctx->pc = 0x1d5b9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 10)));
label_1d5ba0:
    // 0x1d5ba0: 0x8fab00b0  lw          $t3, 0xB0($sp)
    ctx->pc = 0x1d5ba0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1d5ba4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d5ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d5ba8: 0x1728021  addu        $s0, $t3, $s2
    ctx->pc = 0x1d5ba8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 18)));
    // 0x1d5bac: 0x920efffc  lbu         $t6, -0x4($s0)
    ctx->pc = 0x1d5bacu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294967292)));
    // 0x1d5bb0: 0x11cf00d1  beq         $t6, $t7, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1D5BB0u;
    {
        const bool branch_taken_0x1d5bb0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BB0u;
        // 0x1d5bb4: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bb0) {
            ctx->pc = 0x1D5EF8u;
            goto label_1d5ef8;
        }
    }
    ctx->pc = 0x1D5BB8u;
    // 0x1d5bb8: 0x11e000ad  beqz        $t7, . + 4 + (0xAD << 2)
    ctx->pc = 0x1D5BB8u;
    {
        const bool branch_taken_0x1d5bb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BB8u;
        // 0x1d5bbc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bb8) {
            ctx->pc = 0x1D5E70u;
            goto label_1d5e70;
        }
    }
    ctx->pc = 0x1D5BC0u;
    // 0x1d5bc0: 0x11cf0035  beq         $t6, $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x1D5BC0u;
    {
        const bool branch_taken_0x1d5bc0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BC0u;
        // 0x1d5bc4: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bc0) {
            ctx->pc = 0x1D5C98u;
            goto label_1d5c98;
        }
    }
    ctx->pc = 0x1D5BC8u;
label_1d5bc8:
    // 0x1d5bc8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d5bc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1d5bcc:
    // 0x1d5bcc: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1d5bccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_1d5bd0:
    // 0x1d5bd0: 0x2a4f0003  slti        $t7, $s2, 0x3
    ctx->pc = 0x1d5bd0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d5bd4: 0x15e0fff2  bnez        $t7, . + 4 + (-0xE << 2)
    ctx->pc = 0x1D5BD4u;
    {
        const bool branch_taken_0x1d5bd4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BD4u;
        // 0x1d5bd8: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bd4) {
            ctx->pc = 0x1D5BA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5ba0;
        }
    }
    ctx->pc = 0x1D5BDCu;
    // 0x1d5bdc: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d5bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d5be0: 0x8dcf0cd0  lw          $t7, 0xCD0($t6)
    ctx->pc = 0x1d5be0u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x430CD0u));
    // 0x1d5be4: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d5be4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d5be8: 0xadcf0cd0  sw          $t7, 0xCD0($t6)
    ctx->pc = 0x1d5be8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x430CD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430CD0u, _value); } while (0);
    // 0x1d5bec: 0x29ef0032  slti        $t7, $t7, 0x32
    ctx->pc = 0x1d5becu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1d5bf0: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5BF0u;
    {
        const bool branch_taken_0x1d5bf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5BF0u;
        // 0x1d5bf4: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5bf0) {
            ctx->pc = 0x1D5C3Cu;
            goto label_1d5c3c;
        }
    }
    ctx->pc = 0x1D5BF8u;
    // 0x1d5bf8: 0xadc00cd0  sw          $zero, 0xCD0($t6)
    ctx->pc = 0x1d5bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 3280), GPR_U32(ctx, 0));
    // 0x1d5bfc: 0x3c0a0042  lui         $t2, 0x42
    ctx->pc = 0x1d5bfcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)66 << 16));
    // 0x1d5c00: 0x240f000f  addiu       $t7, $zero, 0xF
    ctx->pc = 0x1d5c00u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d5c04: 0x254ad0c0  addiu       $t2, $t2, -0x2F40
    ctx->pc = 0x1d5c04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294955200));
    // 0x1d5c08: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d5c08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d5c0c: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d5c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d5c10: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5C10u;
    SET_GPR_U32(ctx, 31, 0x1D5C18u);
    ctx->pc = 0x1D5C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C10u;
    // 0x1d5c14: 0xa14f0005  sb          $t7, 0x5($t2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 10), 5), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5C10u, 0x1D5C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C18u;
label_1d5c18:
    // 0x1d5c18: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5c18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5c1c: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5c20: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5c24: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5c24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5c28: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5c2c: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5c2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5c30: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5C30u;
    SET_GPR_U32(ctx, 31, 0x1D5C38u);
    ctx->pc = 0x1D5C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C30u;
    // 0x1d5c34: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5C30u, 0x1D5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C38u;
label_1d5c38:
    // 0x1d5c38: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x1d5c38u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1d5c3c:
    // 0x1d5c3c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1d5c3cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1d5c40: 0x296f0002  slti        $t7, $t3, 0x2
    ctx->pc = 0x1d5c40u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d5c44: 0x15e0fe15  bnez        $t7, . + 4 + (-0x1EB << 2)
    ctx->pc = 0x1D5C44u;
    {
        const bool branch_taken_0x1d5c44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C44u;
        // 0x1d5c48: 0xafab0080  sw          $t3, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c44) {
            ctx->pc = 0x1D549Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d549c;
        }
    }
    ctx->pc = 0x1D5C4Cu;
label_1d5c4c:
    // 0x1d5c4c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5C4Cu;
    SET_GPR_U32(ctx, 31, 0x1D5C54u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5C4Cu, 0x1D5C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C54u;
label_1d5c54:
    // 0x1d5c54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5c54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5c58: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5C58u;
    SET_GPR_U32(ctx, 31, 0x1D5C60u);
    ctx->pc = 0x1D5C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C58u;
    // 0x1d5c5c: 0xade00b70  sw          $zero, 0xB70($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2928), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5C58u, 0x1D5C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C60u;
label_1d5c60:
    // 0x1d5c60: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d5c60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d5c64: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D5C64u;
    SET_GPR_U32(ctx, 31, 0x1D5C6Cu);
    ctx->pc = 0x1D5C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C64u;
    // 0x1d5c68: 0x8de40cb4  lw          $a0, 0xCB4($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D5C64u, 0x1D5C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C6Cu;
label_1d5c6c:
    // 0x1d5c6c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5c70: 0x240d000e  addiu       $t5, $zero, 0xE
    ctx->pc = 0x1d5c70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1d5c74: 0xaded1ca0  sw          $t5, 0x1CA0($t7)
    ctx->pc = 0x1d5c74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d5c78: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d5c78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d5c7c: 0x8dcf0cd4  lw          $t7, 0xCD4($t6)
    ctx->pc = 0x1d5c7cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x430CD4u));
    // 0x1d5c80: 0x51e0f4ab  beql        $t7, $zero, . + 4 + (-0xB55 << 2)
    ctx->pc = 0x1D5C80u;
    {
        const bool branch_taken_0x1d5c80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5c80) {
            ctx->pc = 0x1D5C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5C80u;
            // 0x1d5c84: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D5C88u;
    // 0x1d5c88: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D5C88u;
    SET_GPR_U32(ctx, 31, 0x1D5C90u);
    ctx->pc = 0x1D5C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5C88u;
    // 0x1d5c8c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D5C88u, 0x1D5C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5C90u;
label_1d5c90:
    // 0x1d5c90: 0x1000f4a7  b           . + 4 + (-0xB59 << 2)
    ctx->pc = 0x1D5C90u;
    {
        const bool branch_taken_0x1d5c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C90u;
        // 0x1d5c94: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c90) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D5C98u;
label_1d5c98:
    // 0x1d5c98: 0x8dee0b60  lw          $t6, 0xB60($t7)
    ctx->pc = 0x1d5c98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2912)));
    // 0x1d5c9c: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D5C9Cu;
    {
        const bool branch_taken_0x1d5c9c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5C9Cu;
        // 0x1d5ca0: 0x3c0c0042  lui         $t4, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5c9c) {
            ctx->pc = 0x1D5CE8u;
            goto label_1d5ce8;
        }
    }
    ctx->pc = 0x1D5CA4u;
    // 0x1d5ca4: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x1d5ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1d5ca8: 0x258cd0c0  addiu       $t4, $t4, -0x2F40
    ctx->pc = 0x1d5ca8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294955200));
    // 0x1d5cac: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d5cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d5cb0: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d5cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d5cb4: 0xa18f0005  sb          $t7, 0x5($t4)
    ctx->pc = 0x1d5cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d5cb8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5cb8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5cbc: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5CBCu;
    SET_GPR_U32(ctx, 31, 0x1D5CC4u);
    ctx->pc = 0x1D5CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CBCu;
    // 0x1d5cc0: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294955206), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5CBCu, 0x1D5CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CC4u;
label_1d5cc4:
    // 0x1d5cc4: 0x8fad00a8  lw          $t5, 0xA8($sp)
    ctx->pc = 0x1d5cc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1d5cc8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5ccc: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5cd0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5cd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5cd4: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x1d5cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_1d5cd8:
    // 0x1d5cd8: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5CD8u;
    SET_GPR_U32(ctx, 31, 0x1D5CE0u);
    ctx->pc = 0x1D5CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5CD8u;
    // 0x1d5cdc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5CD8u, 0x1D5CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CE0u;
label_1d5ce0:
    // 0x1d5ce0: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x1D5CE0u;
    {
        const bool branch_taken_0x1d5ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5CE0u;
        // 0x1d5ce4: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ce0) {
            ctx->pc = 0x1D5BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5bd0;
        }
    }
    ctx->pc = 0x1D5CE8u;
label_1d5ce8:
    // 0x1d5ce8: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5CE8u;
    SET_GPR_U32(ctx, 31, 0x1D5CF0u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5CE8u, 0x1D5CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5CF0u;
label_1d5cf0:
    // 0x1d5cf0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5cf0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5cf4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5cf8: 0x25ce11e0  addiu       $t6, $t6, 0x11E0
    ctx->pc = 0x1d5cf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4576));
    // 0x1d5cfc: 0x25ef1200  addiu       $t7, $t7, 0x1200
    ctx->pc = 0x1d5cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4608));
    // 0x1d5d00: 0x28e8821  addu        $s1, $s4, $t6
    ctx->pc = 0x1d5d00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x1d5d04: 0x28f7021  addu        $t6, $s4, $t7
    ctx->pc = 0x1d5d04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d5d08: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x1d5d08u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5d0c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d5d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d5d10: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5D10u;
    SET_GPR_U32(ctx, 31, 0x1D5D18u);
    ctx->pc = 0x1D5D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D10u;
    // 0x1d5d14: 0x1af9823  subu        $s3, $t5, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5D10u, 0x1D5D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D18u;
label_1d5d18:
    // 0x1d5d18: 0x2a6e0037  slti        $t6, $s3, 0x37
    ctx->pc = 0x1d5d18u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1d5d1c: 0x240f0036  addiu       $t7, $zero, 0x36
    ctx->pc = 0x1d5d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x1d5d20: 0x1ee980a  movz        $s3, $t7, $t6
    ctx->pc = 0x1d5d20u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x1d5d24: 0x12600042  beqz        $s3, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D5D24u;
    {
        const bool branch_taken_0x1d5d24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D24u;
        // 0x1d5d28: 0x3c0e0042  lui         $t6, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d24) {
            ctx->pc = 0x1D5E30u;
            goto label_1d5e30;
        }
    }
    ctx->pc = 0x1D5D2Cu;
    // 0x1d5d2c: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d5d2cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d5d30: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5d30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5d34: 0x25291240  addiu       $t1, $t1, 0x1240
    ctx->pc = 0x1d5d34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4672));
    // 0x1d5d38: 0x25e4d0c0  addiu       $a0, $t7, -0x2F40
    ctx->pc = 0x1d5d38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d5d3c: 0x2894821  addu        $t1, $s4, $t1
    ctx->pc = 0x1d5d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 9)));
    // 0x1d5d40: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x1d5d40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1d5d44: 0xafa900ac  sw          $t1, 0xAC($sp)
    ctx->pc = 0x1d5d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 9));
    // 0x1d5d48: 0x8d2c0000  lw          $t4, 0x0($t1)
    ctx->pc = 0x1d5d48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1d5d4c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x1d5d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5d50: 0x1936821  addu        $t5, $t4, $s3
    ctx->pc = 0x1d5d50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 19)));
    // 0x1d5d54: 0xa08f0005  sb          $t7, 0x5($a0)
    ctx->pc = 0x1d5d54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d5d58: 0x20d682a  slt         $t5, $s0, $t5
    ctx->pc = 0x1d5d58u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1d5d5c: 0xa0930007  sb          $s3, 0x7($a0)
    ctx->pc = 0x1d5d5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 19));
    // 0x1d5d60: 0x15a0001e  bnez        $t5, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D5D60u;
    {
        const bool branch_taken_0x1d5d60 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D60u;
        // 0x1d5d64: 0xa1d2d0c6  sb          $s2, -0x2F3A($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 4294955206), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d60) {
            ctx->pc = 0x1D5DDCu;
            goto label_1d5ddc;
        }
    }
    ctx->pc = 0x1D5D68u;
    // 0x1d5d68: 0x3c0a0042  lui         $t2, 0x42
    ctx->pc = 0x1d5d68u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)66 << 16));
    // 0x1d5d6c: 0x2484000a  addiu       $a0, $a0, 0xA
    ctx->pc = 0x1d5d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10));
    // 0x1d5d70: 0x254a11c0  addiu       $t2, $t2, 0x11C0
    ctx->pc = 0x1d5d70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4544));
    // 0x1d5d74: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d5d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5d78: 0x28a7821  addu        $t7, $s4, $t2
    ctx->pc = 0x1d5d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 10)));
    // 0x1d5d7c: 0x8de50000  lw          $a1, 0x0($t7)
    ctx->pc = 0x1d5d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d5d80: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D5D80u;
    SET_GPR_U32(ctx, 31, 0x1D5D88u);
    ctx->pc = 0x1D5D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5D80u;
    // 0x1d5d84: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D5D80u, 0x1D5D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5D88u;
label_1d5d88:
    // 0x1d5d88: 0x8fab00ac  lw          $t3, 0xAC($sp)
    ctx->pc = 0x1d5d88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d5d8c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1d5d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5d90: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x1d5d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1d5d94: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1d5d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1d5d98: 0x15ee0002  bne         $t7, $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5D98u;
    {
        const bool branch_taken_0x1d5d98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1D5D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5D98u;
        // 0x1d5d9c: 0xad6f0000  sw          $t7, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5d98) {
            ctx->pc = 0x1D5DA4u;
            goto label_1d5da4;
        }
    }
    ctx->pc = 0x1D5DA0u;
    // 0x1d5da0: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1d5da0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
label_1d5da4:
    // 0x1d5da4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5DA4u;
    SET_GPR_U32(ctx, 31, 0x1D5DACu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5DA4u, 0x1D5DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5DACu;
label_1d5dac:
    // 0x1d5dac: 0x8eaf0000  lw          $t7, 0x0($s5)
    ctx->pc = 0x1d5dacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1d5db0: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x1d5db0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x1d5db4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5DB4u;
    SET_GPR_U32(ctx, 31, 0x1D5DBCu);
    ctx->pc = 0x1D5DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5DB4u;
    // 0x1d5db8: 0xaeaf0000  sw          $t7, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5DB4u, 0x1D5DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5DBCu;
label_1d5dbc:
    // 0x1d5dbc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5dc0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5dc4: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5dc8: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5dcc: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5dccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5dd0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1d5dd4:
    // 0x1d5dd4: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1D5DD4u;
    {
        const bool branch_taken_0x1d5dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5DD4u;
        // 0x1d5dd8: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5dd4) {
            ctx->pc = 0x1D5CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5cd8;
        }
    }
    ctx->pc = 0x1D5DDCu;
label_1d5ddc:
    // 0x1d5ddc: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d5ddcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d5de0: 0x20c8023  subu        $s0, $s0, $t4
    ctx->pc = 0x1d5de0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x1d5de4: 0x25ad11c0  addiu       $t5, $t5, 0x11C0
    ctx->pc = 0x1d5de4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4544));
    // 0x1d5de8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d5de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5dec: 0x28d8821  addu        $s1, $s4, $t5
    ctx->pc = 0x1d5decu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 13)));
    // 0x1d5df0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d5df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d5df4: 0x2484d0ca  addiu       $a0, $a0, -0x2F36
    ctx->pc = 0x1d5df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955210));
    // 0x1d5df8: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d5df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5dfc: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D5DFCu;
    SET_GPR_U32(ctx, 31, 0x1D5E04u);
    ctx->pc = 0x1D5E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5DFCu;
    // 0x1d5e00: 0xac2821  addu        $a1, $a1, $t4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D5DFCu, 0x1D5E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E04u;
label_1d5e04:
    // 0x1d5e04: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5e04u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e08: 0x8faf00ac  lw          $t7, 0xAC($sp)
    ctx->pc = 0x1d5e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1d5e0c: 0x2703023  subu        $a2, $s3, $s0
    ctx->pc = 0x1d5e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1d5e10: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d5e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d5e14: 0x25ced0ca  addiu       $t6, $t6, -0x2F36
    ctx->pc = 0x1d5e14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955210));
    // 0x1d5e18: 0xade60000  sw          $a2, 0x0($t7)
    ctx->pc = 0x1d5e18u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 6));
    // 0x1d5e1c: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x1d5e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1d5e20: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D5E20u;
    SET_GPR_U32(ctx, 31, 0x1D5E28u);
    ctx->pc = 0x1D5E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E20u;
    // 0x1d5e24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D5E20u, 0x1D5E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E28u;
label_1d5e28:
    // 0x1d5e28: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1D5E28u;
    {
        const bool branch_taken_0x1d5e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5e28) {
            ctx->pc = 0x1D5DA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5da4;
        }
    }
    ctx->pc = 0x1D5E30u;
label_1d5e30:
    // 0x1d5e30: 0x3c090042  lui         $t1, 0x42
    ctx->pc = 0x1d5e30u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e34: 0x240f0039  addiu       $t7, $zero, 0x39
    ctx->pc = 0x1d5e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x1d5e38: 0x2529d0c0  addiu       $t1, $t1, -0x2F40
    ctx->pc = 0x1d5e38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294955200));
    // 0x1d5e3c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d5e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e40: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d5e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d5e44: 0xa12f0005  sb          $t7, 0x5($t1)
    ctx->pc = 0x1d5e44u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d5e48: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5e48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e4c: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5E4Cu;
    SET_GPR_U32(ctx, 31, 0x1D5E54u);
    ctx->pc = 0x1D5E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5E4Cu;
    // 0x1d5e50: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 15), 4294955206), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5E4Cu, 0x1D5E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5E54u;
label_1d5e54:
    // 0x1d5e54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5e58: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e5c: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5e60: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5e64: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5e64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5e68: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D5E68u;
    {
        const bool branch_taken_0x1d5e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5E68u;
        // 0x1d5e6c: 0x3cf7821  addu        $t7, $fp, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5e68) {
            ctx->pc = 0x1D5DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5dd4;
        }
    }
    ctx->pc = 0x1D5E70u;
label_1d5e70:
    // 0x1d5e70: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1d5e70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d5e74: 0x55cfff55  bnel        $t6, $t7, . + 4 + (-0xAB << 2)
    ctx->pc = 0x1D5E74u;
    {
        const bool branch_taken_0x1d5e74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d5e74) {
            ctx->pc = 0x1D5E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D5E74u;
            // 0x1d5e78: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D5BCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5bcc;
        }
    }
    ctx->pc = 0x1D5E7Cu;
    // 0x1d5e7c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e80: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5e80u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e84: 0x25ef12a0  addiu       $t7, $t7, 0x12A0
    ctx->pc = 0x1d5e84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4768));
    // 0x1d5e88: 0x25ce1280  addiu       $t6, $t6, 0x1280
    ctx->pc = 0x1d5e88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4736));
    // 0x1d5e8c: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x1d5e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d5e90: 0x28e7021  addu        $t6, $s4, $t6
    ctx->pc = 0x1d5e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x1d5e94: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x1d5e94u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d5e98: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d5e98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d5e9c: 0x2484d0c0  addiu       $a0, $a0, -0x2F40
    ctx->pc = 0x1d5e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    // 0x1d5ea0: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d5ea0u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d5ea4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5ea8: 0x240e0038  addiu       $t6, $zero, 0x38
    ctx->pc = 0x1d5ea8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1d5eac: 0x25efd0c0  addiu       $t7, $t7, -0x2F40
    ctx->pc = 0x1d5eacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d5eb0: 0xa1ee0005  sb          $t6, 0x5($t7)
    ctx->pc = 0x1d5eb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d5eb4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5eb8: 0x25e9d0c6  addiu       $t1, $t7, -0x2F3A
    ctx->pc = 0x1d5eb8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955206));
    // 0x1d5ebc: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7)
    ctx->pc = 0x1d5ebcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x41D0C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C6u, _value); } while (0);
    // 0x1d5ec0: 0xa12d0002  sb          $t5, 0x2($t1)
    ctx->pc = 0x1d5ec0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x41D0C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C8u, _value); } while (0);
    // 0x1d5ec4: 0xa12c0003  sb          $t4, 0x3($t1)
    ctx->pc = 0x1d5ec4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x41D0C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C9u, _value); } while (0);
    // 0x1d5ec8: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5EC8u;
    SET_GPR_U32(ctx, 31, 0x1D5ED0u);
    ctx->pc = 0x1D5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EC8u;
    // 0x1d5ecc: 0xa1200001  sb          $zero, 0x1($t1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5EC8u, 0x1D5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5ED0u;
label_1d5ed0:
    // 0x1d5ed0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5ed4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d5ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d5ed8: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d5ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d5edc: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5ee0: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5ee4: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5ee4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5ee8: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5EE8u;
    SET_GPR_U32(ctx, 31, 0x1D5EF0u);
    ctx->pc = 0x1D5EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EE8u;
    // 0x1d5eec: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5EE8u, 0x1D5EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5EF0u;
label_1d5ef0:
    // 0x1d5ef0: 0x1000ff35  b           . + 4 + (-0xCB << 2)
    ctx->pc = 0x1D5EF0u;
    {
        const bool branch_taken_0x1d5ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5EF0u;
        // 0x1d5ef4: 0xa200fffc  sb          $zero, -0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4294967292), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5ef0) {
            ctx->pc = 0x1D5BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5bc8;
        }
    }
    ctx->pc = 0x1D5EF8u;
label_1d5ef8:
    // 0x1d5ef8: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d5ef8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d5efc: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5efcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5f00: 0x25ce1280  addiu       $t6, $t6, 0x1280
    ctx->pc = 0x1d5f00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4736));
    // 0x1d5f04: 0x25ef12a0  addiu       $t7, $t7, 0x12A0
    ctx->pc = 0x1d5f04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4768));
    // 0x1d5f08: 0x28e7021  addu        $t6, $s4, $t6
    ctx->pc = 0x1d5f08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 14)));
    // 0x1d5f0c: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x1d5f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1d5f10: 0x91cd0000  lbu         $t5, 0x0($t6)
    ctx->pc = 0x1d5f10u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d5f14: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1d5f14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5f18: 0x91ec0000  lbu         $t4, 0x0($t7)
    ctx->pc = 0x1d5f18u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d5f1c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1d5f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f20: 0x240e0038  addiu       $t6, $zero, 0x38
    ctx->pc = 0x1d5f20u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1d5f24: 0xa2ce0005  sb          $t6, 0x5($s6)
    ctx->pc = 0x1d5f24u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 5), (uint8_t)GPR_U32(ctx, 14));
    // 0x1d5f28: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5f2c: 0xa1f2d0c6  sb          $s2, -0x2F3A($t7)
    ctx->pc = 0x1d5f2cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x41D0C6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C6u, _value); } while (0);
    // 0x1d5f30: 0xa2ed0002  sb          $t5, 0x2($s7)
    ctx->pc = 0x1d5f30u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x1d5f34: 0xa2ec0003  sb          $t4, 0x3($s7)
    ctx->pc = 0x1d5f34u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d5f38: 0xc0749f8  jal         func_1D27E0
    ctx->pc = 0x1D5F38u;
    SET_GPR_U32(ctx, 31, 0x1D5F40u);
    ctx->pc = 0x1D5F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F38u;
    // 0x1d5f3c: 0xa2ea0001  sb          $t2, 0x1($s7) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 23), 1), (uint8_t)GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D27E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D27E0u, 0x1D5F38u, 0x1D5F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F40u;
label_1d5f40:
    // 0x1d5f40: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d5f40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d5f44: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d5f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f48: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d5f48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d5f4c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x1d5f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d5f50: 0x3cf7821  addu        $t7, $fp, $t7
    ctx->pc = 0x1d5f50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x1d5f54: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D5F54u;
    SET_GPR_U32(ctx, 31, 0x1D5F5Cu);
    ctx->pc = 0x1D5F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F54u;
    // 0x1d5f58: 0x8de40000  lw          $a0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D5F54u, 0x1D5F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F5Cu;
label_1d5f5c:
    // 0x1d5f5c: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1d5f5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5f60: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
    ctx->pc = 0x1D5F60u;
    {
        const bool branch_taken_0x1d5f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F60u;
        // 0x1d5f64: 0xa20bfffc  sb          $t3, -0x4($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4294967292), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f60) {
            ctx->pc = 0x1D5BC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5bc8;
        }
    }
    ctx->pc = 0x1D5F68u;
label_1d5f68:
    // 0x1d5f68: 0x1000fee7  b           . + 4 + (-0x119 << 2)
    ctx->pc = 0x1D5F68u;
    {
        const bool branch_taken_0x1d5f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F68u;
        // 0x1d5f6c: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f68) {
            ctx->pc = 0x1D5B08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5b08;
        }
    }
    ctx->pc = 0x1D5F70u;
label_1d5f70:
    // 0x1d5f70: 0x1000fe97  b           . + 4 + (-0x169 << 2)
    ctx->pc = 0x1D5F70u;
    {
        const bool branch_taken_0x1d5f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F70u;
        // 0x1d5f74: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f70) {
            ctx->pc = 0x1D59D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d59d0;
        }
    }
    ctx->pc = 0x1D5F78u;
label_1d5f78:
    // 0x1d5f78: 0x1000fe10  b           . + 4 + (-0x1F0 << 2)
    ctx->pc = 0x1D5F78u;
    {
        const bool branch_taken_0x1d5f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F78u;
        // 0x1d5f7c: 0xa1a00001  sb          $zero, 0x1($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f78) {
            ctx->pc = 0x1D57BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d57bc;
        }
    }
    ctx->pc = 0x1D5F80u;
label_1d5f80:
    // 0x1d5f80: 0x1000fe47  b           . + 4 + (-0x1B9 << 2)
    ctx->pc = 0x1D5F80u;
    {
        const bool branch_taken_0x1d5f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F80u;
        // 0x1d5f84: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f80) {
            ctx->pc = 0x1D58A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d58a0;
        }
    }
    ctx->pc = 0x1D5F88u;
label_1d5f88:
    // 0x1d5f88: 0x1000fdb6  b           . + 4 + (-0x24A << 2)
    ctx->pc = 0x1D5F88u;
    {
        const bool branch_taken_0x1d5f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F88u;
        // 0x1d5f8c: 0xa1800001  sb          $zero, 0x1($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f88) {
            ctx->pc = 0x1D5664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d5664;
        }
    }
    ctx->pc = 0x1D5F90u;
label_1d5f90:
    // 0x1d5f90: 0x1000fdcc  b           . + 4 + (-0x234 << 2)
    ctx->pc = 0x1D5F90u;
    {
        const bool branch_taken_0x1d5f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F90u;
        // 0x1d5f94: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f90) {
            ctx->pc = 0x1D56C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d56c4;
        }
    }
    ctx->pc = 0x1D5F98u;
label_1d5f98:
    // 0x1d5f98: 0x1000fd87  b           . + 4 + (-0x279 << 2)
    ctx->pc = 0x1D5F98u;
    {
        const bool branch_taken_0x1d5f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F98u;
        // 0x1d5f9c: 0xafab00b4  sw          $t3, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f98) {
            ctx->pc = 0x1D55B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d55b8;
        }
    }
    ctx->pc = 0x1D5FA0u;
label_1d5fa0:
    // 0x1d5fa0: 0xa50c0  sll         $t2, $t2, 3
    ctx->pc = 0x1d5fa0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1d5fa4: 0x1000fd84  b           . + 4 + (-0x27C << 2)
    ctx->pc = 0x1D5FA4u;
    {
        const bool branch_taken_0x1d5fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FA4u;
        // 0x1d5fa8: 0xafaa00b4  sw          $t2, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fa4) {
            ctx->pc = 0x1D55B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d55b8;
        }
    }
    ctx->pc = 0x1D5FACu;
label_1d5fac:
    // 0x1d5fac: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D5FACu;
    SET_GPR_U32(ctx, 31, 0x1D5FB4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D5FACu, 0x1D5FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FB4u;
label_1d5fb4:
    // 0x1d5fb4: 0x3c0d0034  lui         $t5, 0x34
    ctx->pc = 0x1d5fb4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)52 << 16));
    // 0x1d5fb8: 0x8daf0b6c  lw          $t7, 0xB6C($t5)
    ctx->pc = 0x1d5fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x340B6Cu));
    // 0x1d5fbc: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5FBCu;
    {
        const bool branch_taken_0x1d5fbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FBCu;
        // 0x1d5fc0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fbc) {
            ctx->pc = 0x1D5FE0u;
            goto label_1d5fe0;
        }
    }
    ctx->pc = 0x1D5FC4u;
    // 0x1d5fc4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d5fc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d5fc8: 0x8dee1ca8  lw          $t6, 0x1CA8($t7)
    ctx->pc = 0x1d5fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x421CA8u));
    // 0x1d5fcc: 0x15c00004  bnez        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D5FCCu;
    {
        const bool branch_taken_0x1d5fcc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FCCu;
        // 0x1d5fd0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fcc) {
            ctx->pc = 0x1D5FE0u;
            goto label_1d5fe0;
        }
    }
    ctx->pc = 0x1D5FD4u;
    // 0x1d5fd4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d5fd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5fd8: 0xadaf0b6c  sw          $t7, 0xB6C($t5)
    ctx->pc = 0x1d5fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 2924), GPR_U32(ctx, 15));
    // 0x1d5fdc: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1d5fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1d5fe0:
    // 0x1d5fe0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d5fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d5fe4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D5FE4u;
    SET_GPR_U32(ctx, 31, 0x1D5FECu);
    ctx->pc = 0x1D5FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5FE4u;
    // 0x1d5fe8: 0xadcf0b70  sw          $t7, 0xB70($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 2928), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D5FE4u, 0x1D5FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FECu;
label_1d5fec:
    // 0x1d5fec: 0xc0748b4  jal         func_1D22D0
    ctx->pc = 0x1D5FECu;
    SET_GPR_U32(ctx, 31, 0x1D5FF4u);
    ctx->pc = 0x1D22D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D22D0u, 0x1D5FECu, 0x1D5FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FF4u;
label_1d5ff4:
    // 0x1d5ff4: 0xc07487e  jal         func_1D21F8
    ctx->pc = 0x1D5FF4u;
    SET_GPR_U32(ctx, 31, 0x1D5FFCu);
    ctx->pc = 0x1D21F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D21F8u, 0x1D5FF4u, 0x1D5FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FFCu;
label_1d5ffc:
    // 0x1d5ffc: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x1d5ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x1d6000: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1d6000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d6004: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D6004u;
    SET_GPR_U32(ctx, 31, 0x1D600Cu);
    ctx->pc = 0x1D6008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6004u;
    // 0x1d6008: 0x248450c0  addiu       $a0, $a0, 0x50C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D6004u, 0x1D600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D600Cu;
label_1d600c:
    // 0x1d600c: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D600Cu;
    {
        const bool branch_taken_0x1d600c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D600Cu;
        // 0x1d6010: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d600c) {
            ctx->pc = 0x1D6144u;
            goto label_1d6144;
        }
    }
    ctx->pc = 0x1D6014u;
    // 0x1d6014: 0x1840004b  blez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x1D6014u;
    {
        const bool branch_taken_0x1d6014 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1D6018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6014u;
        // 0x1d6018: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6014) {
            ctx->pc = 0x1D6144u;
            goto label_1d6144;
        }
    }
    ctx->pc = 0x1D601Cu;
label_1d601c:
    // 0x1d601c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D601Cu;
    SET_GPR_U32(ctx, 31, 0x1D6024u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D601Cu, 0x1D6024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6024u;
label_1d6024:
    // 0x1d6024: 0x8fac0080  lw          $t4, 0x80($sp)
    ctx->pc = 0x1d6024u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6028: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6028u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d602c: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d602cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6030: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d6030u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6034: 0xcb180  sll         $s6, $t4, 6
    ctx->pc = 0x1d6034u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 12), 6));
    // 0x1d6038: 0x25d712c0  addiu       $s7, $t6, 0x12C0
    ctx->pc = 0x1d6038u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 4800));
    // 0x1d603c: 0x2cf9821  addu        $s3, $s6, $t7
    ctx->pc = 0x1d603cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6040: 0x926e0000  lbu         $t6, 0x0($s3)
    ctx->pc = 0x1d6040u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d6044: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d6044u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6048: 0x1d77021  addu        $t6, $t6, $s7
    ctx->pc = 0x1d6048u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x1d604c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x1d604cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d6050: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d6050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d6054: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6054u;
    SET_GPR_U32(ctx, 31, 0x1D605Cu);
    ctx->pc = 0x1D6058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6054u;
    // 0x1d6058: 0xadcf0000  sw          $t7, 0x0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6054u, 0x1D605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D605Cu;
label_1d605c:
    // 0x1d605c: 0xc074912  jal         func_1D2448
    ctx->pc = 0x1D605Cu;
    SET_GPR_U32(ctx, 31, 0x1D6064u);
    ctx->pc = 0x1D6060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D605Cu;
    // 0x1d6060: 0x92640000  lbu         $a0, 0x0($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2448u, 0x1D605Cu, 0x1D6064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6064u;
label_1d6064:
    // 0x1d6064: 0x10400289  beqz        $v0, . + 4 + (0x289 << 2)
    ctx->pc = 0x1D6064u;
    {
        const bool branch_taken_0x1d6064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6064u;
        // 0x1d6068: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6064) {
            ctx->pc = 0x1D6A8Cu;
            goto label_1d6a8c;
        }
    }
    ctx->pc = 0x1D606Cu;
    // 0x1d606c: 0x926d0005  lbu         $t5, 0x5($s3)
    ctx->pc = 0x1d606cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x1d6070: 0x240f0031  addiu       $t7, $zero, 0x31
    ctx->pc = 0x1d6070u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1d6074: 0x31ae00ff  andi        $t6, $t5, 0xFF
    ctx->pc = 0x1d6074u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
    // 0x1d6078: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D6078u;
    {
        const bool branch_taken_0x1d6078 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1D607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6078u;
        // 0x1d607c: 0x31af00ff  andi        $t7, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6078) {
            ctx->pc = 0x1D6098u;
            goto label_1d6098;
        }
    }
    ctx->pc = 0x1D6080u;
    // 0x1d6080: 0xc074a02  jal         func_1D2808
    ctx->pc = 0x1D6080u;
    SET_GPR_U32(ctx, 31, 0x1D6088u);
    ctx->pc = 0x1D6084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6080u;
    // 0x1d6084: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2808u, 0x1D6080u, 0x1D6088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6088u;
label_1d6088:
    // 0x1d6088: 0x10400273  beqz        $v0, . + 4 + (0x273 << 2)
    ctx->pc = 0x1D6088u;
    {
        const bool branch_taken_0x1d6088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6088u;
        // 0x1d608c: 0x3c0f0034  lui         $t7, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6088) {
            ctx->pc = 0x1D6A58u;
            goto label_1d6a58;
        }
    }
    ctx->pc = 0x1D6090u;
    // 0x1d6090: 0x926d0005  lbu         $t5, 0x5($s3)
    ctx->pc = 0x1d6090u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x1d6094: 0x31af00ff  andi        $t7, $t5, 0xFF
    ctx->pc = 0x1d6094u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_1d6098:
    // 0x1d6098: 0x25effff3  addiu       $t7, $t7, -0xD
    ctx->pc = 0x1d6098u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967283));
    // 0x1d609c: 0x2dee005c  sltiu       $t6, $t7, 0x5C
    ctx->pc = 0x1d609cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)92) ? 1 : 0);
    // 0x1d60a0: 0x11c0023e  beqz        $t6, . + 4 + (0x23E << 2)
    ctx->pc = 0x1D60A0u;
    {
        const bool branch_taken_0x1d60a0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D60A0u;
        // 0x1d60a4: 0x3c0e0037  lui         $t6, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d60a0) {
            ctx->pc = 0x1D699Cu;
            goto label_1d699c;
        }
    }
    ctx->pc = 0x1D60A8u;
    // 0x1d60a8: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d60a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d60ac: 0x25cef558  addiu       $t6, $t6, -0xAA8
    ctx->pc = 0x1d60acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964568));
    // 0x1d60b0: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d60b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d60b4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d60b4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d60b8: 0x1a00008  jr          $t5
    ctx->pc = 0x1D60B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D60C0u: goto label_1d60c0;
            case 0x1D622Cu: goto label_1d622c;
            case 0x1D6284u: goto label_1d6284;
            case 0x1D6368u: goto label_1d6368;
            case 0x1D6428u: goto label_1d6428;
            case 0x1D64ACu: goto label_1d64ac;
            case 0x1D6528u: goto label_1d6528;
            case 0x1D66F8u: goto label_1d66f8;
            case 0x1D671Cu: goto label_1d671c;
            case 0x1D67B0u: goto label_1d67b0;
            case 0x1D683Cu: goto label_1d683c;
            case 0x1D68B0u: goto label_1d68b0;
            case 0x1D6920u: goto label_1d6920;
            case 0x1D699Cu: goto label_1d699c;
            case 0x1D69E8u: goto label_1d69e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D60B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1D60C0u;
label_1d60c0:
    // 0x1d60c0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d60c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d60c4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d60c4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d60c8: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1D60C8u;
    {
        const bool branch_taken_0x1d60c8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D60C8u;
        // 0x1d60cc: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d60c8) {
            ctx->pc = 0x1D6100u;
            goto label_1d6100;
        }
    }
    ctx->pc = 0x1D60D0u;
    // 0x1d60d0: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d60d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d60d4: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d60d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d60d8: 0x2631f308  addiu       $s1, $s1, -0xCF8
    ctx->pc = 0x1d60d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963976));
    // 0x1d60dc: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d60dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d60e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d60e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d60e4: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d60e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d60e8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D60E8u;
    SET_GPR_U32(ctx, 31, 0x1D60F0u);
    ctx->pc = 0x1D60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60E8u;
    // 0x1d60ec: 0x92060006  lbu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D60E8u, 0x1D60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D60F0u;
label_1d60f0:
    // 0x1d60f0: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d60f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d60f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d60f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d60f8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D60F8u;
    SET_GPR_U32(ctx, 31, 0x1D6100u);
    ctx->pc = 0x1D60FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D60F8u;
    // 0x1d60fc: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D60F8u, 0x1D6100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6100u;
label_1d6100:
    // 0x1d6100: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6100u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6104: 0x147080  sll         $t6, $s4, 2
    ctx->pc = 0x1d6104u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d6108: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d6108u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d610c: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d610cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6110: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d6110u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d6114: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d6114u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6118: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1d6118u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d611c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d611cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6120: 0x25ef0db8  addiu       $t7, $t7, 0xDB8
    ctx->pc = 0x1d6120u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3512));
    // 0x1d6124: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d6124u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d6128: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d6128u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d612c: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x1d612cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
label_1d6130:
    // 0x1d6130: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x1d6130u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_1d6134:
    // 0x1d6134: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1d6134u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_1d6138:
    // 0x1d6138: 0x175782a  slt         $t7, $t3, $s5
    ctx->pc = 0x1d6138u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1d613c: 0x15e0ffb7  bnez        $t7, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1D613Cu;
    {
        const bool branch_taken_0x1d613c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D613Cu;
        // 0x1d6140: 0xafab0080  sw          $t3, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d613c) {
            ctx->pc = 0x1D601Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d601c;
        }
    }
    ctx->pc = 0x1D6144u;
label_1d6144:
    // 0x1d6144: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6144u;
    SET_GPR_U32(ctx, 31, 0x1D614Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6144u, 0x1D614Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D614Cu;
label_1d614c:
    // 0x1d614c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d614cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6150: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6150u;
    SET_GPR_U32(ctx, 31, 0x1D6158u);
    ctx->pc = 0x1D6154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6150u;
    // 0x1d6154: 0xade00b70  sw          $zero, 0xB70($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2928), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6150u, 0x1D6158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6158u;
label_1d6158:
    // 0x1d6158: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d6158u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d615c: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D615Cu;
    SET_GPR_U32(ctx, 31, 0x1D6164u);
    ctx->pc = 0x1D6160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D615Cu;
    // 0x1d6160: 0x8de40cb8  lw          $a0, 0xCB8($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 3256)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D615Cu, 0x1D6164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6164u;
label_1d6164:
    // 0x1d6164: 0x240e000d  addiu       $t6, $zero, 0xD
    ctx->pc = 0x1d6164u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1d6168: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6168u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d616c: 0xadee1ca0  sw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d616cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d6170: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D6170u;
    SET_GPR_U32(ctx, 31, 0x1D6178u);
    ctx->pc = 0x1D6174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6170u;
    // 0x1d6174: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D6170u, 0x1D6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6178u;
label_1d6178:
    // 0x1d6178: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d6178u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d617c: 0x8dcf0b90  lw          $t7, 0xB90($t6)
    ctx->pc = 0x1d617cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x340B90u));
    // 0x1d6180: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d6180u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d6184: 0xadcf0b90  sw          $t7, 0xB90($t6)
    ctx->pc = 0x1d6184u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x340B90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B90u, _value); } while (0);
    // 0x1d6188: 0x29ef0028  slti        $t7, $t7, 0x28
    ctx->pc = 0x1d6188u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x1d618c: 0x15e0f368  bnez        $t7, . + 4 + (-0xC98 << 2)
    ctx->pc = 0x1D618Cu;
    {
        const bool branch_taken_0x1d618c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D618Cu;
        // 0x1d6190: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d618c) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D6194u;
    // 0x1d6194: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1d6194u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6198: 0xadc00b90  sw          $zero, 0xB90($t6)
    ctx->pc = 0x1d6198u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 2960), GPR_U32(ctx, 0));
    // 0x1d619c: 0xafac0080  sw          $t4, 0x80($sp)
    ctx->pc = 0x1d619cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 12));
    // 0x1d61a0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d61a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d61a4: 0x25f112c0  addiu       $s1, $t7, 0x12C0
    ctx->pc = 0x1d61a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1d61a8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1d61a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d61ac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d61acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d61b0: 0x25ef0b18  addiu       $t7, $t7, 0xB18
    ctx->pc = 0x1d61b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2840));
    // 0x1d61b4: 0x25f00004  addiu       $s0, $t7, 0x4
    ctx->pc = 0x1d61b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_1d61b8:
    // 0x1d61b8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d61b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d61bc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d61bcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d61c0: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1d61c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1d61c4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1d61c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d61c8: 0x29ce0014  slti        $t6, $t6, 0x14
    ctx->pc = 0x1d61c8u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x1d61cc: 0x11c00010  beqz        $t6, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D61CCu;
    {
        const bool branch_taken_0x1d61cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d61cc) {
            ctx->pc = 0x1D6210u;
            goto label_1d6210;
        }
    }
    ctx->pc = 0x1D61D4u;
    // 0x1d61d4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D61D4u;
    SET_GPR_U32(ctx, 31, 0x1D61DCu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D61D4u, 0x1D61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61DCu;
label_1d61dc:
    // 0x1d61dc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d61dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d61e0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d61e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d61e4: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1d61e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1d61e8: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x1d61e8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_1d61ec:
    // 0x1d61ec: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D61ECu;
    SET_GPR_U32(ctx, 31, 0x1D61F4u);
    ctx->pc = 0x1D61F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61ECu;
    // 0x1d61f0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D61ECu, 0x1D61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61F4u;
label_1d61f4:
    // 0x1d61f4: 0x8fad0080  lw          $t5, 0x80($sp)
    ctx->pc = 0x1d61f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d61f8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1d61f8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1d61fc: 0x29af0002  slti        $t7, $t5, 0x2
    ctx->pc = 0x1d61fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d6200: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1D6200u;
    {
        const bool branch_taken_0x1d6200 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6200u;
        // 0x1d6204: 0xafad0080  sw          $t5, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6200) {
            ctx->pc = 0x1D61B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d61b8;
        }
    }
    ctx->pc = 0x1D6208u;
    // 0x1d6208: 0x1000f349  b           . + 4 + (-0xCB7 << 2)
    ctx->pc = 0x1D6208u;
    {
        const bool branch_taken_0x1d6208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6208u;
        // 0x1d620c: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6208) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D6210u;
label_1d6210:
    // 0x1d6210: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6210u;
    SET_GPR_U32(ctx, 31, 0x1D6218u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6210u, 0x1D6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6218u;
label_1d6218:
    // 0x1d6218: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d6218u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d621c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d621cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d6220: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1d6220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1d6224: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1D6224u;
    {
        const bool branch_taken_0x1d6224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6224u;
        // 0x1d6228: 0xadf20000  sw          $s2, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6224) {
            ctx->pc = 0x1D61ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d61ec;
        }
    }
    ctx->pc = 0x1D622Cu;
label_1d622c:
    // 0x1d622c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d622cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6230: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d6230u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d6234: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1D6234u;
    {
        const bool branch_taken_0x1d6234 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6234u;
        // 0x1d6238: 0x3c0e0034  lui         $t6, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6234) {
            ctx->pc = 0x1D626Cu;
            goto label_1d626c;
        }
    }
    ctx->pc = 0x1D623Cu;
    // 0x1d623c: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d623cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d6240: 0x3c110037  lui         $s1, 0x37
    ctx->pc = 0x1d6240u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
    // 0x1d6244: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d6244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d6248: 0x2631f2a8  addiu       $s1, $s1, -0xD58
    ctx->pc = 0x1d6248u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963880));
    // 0x1d624c: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d624cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d6250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6254: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6254u;
    SET_GPR_U32(ctx, 31, 0x1D625Cu);
    ctx->pc = 0x1D6258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6254u;
    // 0x1d6258: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6254u, 0x1D625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D625Cu;
label_1d625c:
    // 0x1d625c: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d625cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6260: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6260u;
    SET_GPR_U32(ctx, 31, 0x1D6268u);
    ctx->pc = 0x1D6264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6260u;
    // 0x1d6264: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6260u, 0x1D6268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6268u;
label_1d6268:
    // 0x1d6268: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d6268u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
label_1d626c:
    // 0x1d626c: 0x147880  sll         $t7, $s4, 2
    ctx->pc = 0x1d626cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d6270: 0x25ce0de0  addiu       $t6, $t6, 0xDE0
    ctx->pc = 0x1d6270u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3552));
    // 0x1d6274: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d6274u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6278: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1d6278u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d627c: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x1D627Cu;
    {
        const bool branch_taken_0x1d627c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D627Cu;
        // 0x1d6280: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d627c) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D6284u;
label_1d6284:
    // 0x1d6284: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6288: 0x149880  sll         $s3, $s4, 2
    ctx->pc = 0x1d6288u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d628c: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d628cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6290: 0x240e0040  addiu       $t6, $zero, 0x40
    ctx->pc = 0x1d6290u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1d6294: 0x2cf8821  addu        $s1, $s6, $t7
    ctx->pc = 0x1d6294u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6298: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6298u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d629c: 0x922a000a  lbu         $t2, 0xA($s1)
    ctx->pc = 0x1d629cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1d62a0: 0x25ef1300  addiu       $t7, $t7, 0x1300
    ctx->pc = 0x1d62a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4864));
    // 0x1d62a4: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1d62a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d62a8: 0x114effa1  beq         $t2, $t6, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1D62A8u;
    {
        const bool branch_taken_0x1d62a8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 14));
        ctx->pc = 0x1D62ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62A8u;
        // 0x1d62ac: 0xadea0000  sw          $t2, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62a8) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D62B0u;
    // 0x1d62b0: 0x922f0006  lbu         $t7, 0x6($s1)
    ctx->pc = 0x1d62b0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d62b4: 0x15e0ff9f  bnez        $t7, . + 4 + (-0x61 << 2)
    ctx->pc = 0x1D62B4u;
    {
        const bool branch_taken_0x1d62b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D62B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62B4u;
        // 0x1d62b8: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62b4) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D62BCu;
    // 0x1d62bc: 0x922e0007  lbu         $t6, 0x7($s1)
    ctx->pc = 0x1d62bcu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d62c0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d62c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d62c4: 0x15cfff9c  bne         $t6, $t7, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1D62C4u;
    {
        const bool branch_taken_0x1d62c4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62C4u;
        // 0x1d62c8: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62c4) {
            ctx->pc = 0x1D6138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6138;
        }
    }
    ctx->pc = 0x1D62CCu;
    // 0x1d62cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d62ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d62d0: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d62d0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d62d4: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D62D4u;
    {
        const bool branch_taken_0x1d62d4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62D4u;
        // 0x1d62d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62d4) {
            ctx->pc = 0x1D631Cu;
            goto label_1d631c;
        }
    }
    ctx->pc = 0x1D62DCu;
    // 0x1d62dc: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d62dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d62e0: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d62e0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d62e4: 0x92280008  lbu         $t0, 0x8($s1)
    ctx->pc = 0x1d62e4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d62e8: 0x2610f1b0  addiu       $s0, $s0, -0xE50
    ctx->pc = 0x1d62e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963632));
    // 0x1d62ec: 0x92290009  lbu         $t1, 0x9($s1)
    ctx->pc = 0x1d62ecu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d62f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d62f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d62f4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D62F4u;
    SET_GPR_U32(ctx, 31, 0x1D62FCu);
    ctx->pc = 0x1D62F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D62F4u;
    // 0x1d62f8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D62F4u, 0x1D62FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62FCu;
label_1d62fc:
    // 0x1d62fc: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x1d62fcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6300: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d6300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6304: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x1d6304u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x1d6308: 0x92270007  lbu         $a3, 0x7($s1)
    ctx->pc = 0x1d6308u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x1d630c: 0x92280008  lbu         $t0, 0x8($s1)
    ctx->pc = 0x1d630cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d6310: 0x92290009  lbu         $t1, 0x9($s1)
    ctx->pc = 0x1d6310u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d6314: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6314u;
    SET_GPR_U32(ctx, 31, 0x1D631Cu);
    ctx->pc = 0x1D6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6314u;
    // 0x1d6318: 0x922a000a  lbu         $t2, 0xA($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6314u, 0x1D631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D631Cu;
label_1d631c:
    // 0x1d631c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D631Cu;
    SET_GPR_U32(ctx, 31, 0x1D6324u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D631Cu, 0x1D6324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6324u;
label_1d6324:
    // 0x1d6324: 0x922d0000  lbu         $t5, 0x0($s1)
    ctx->pc = 0x1d6324u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6328: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6328u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d632c: 0x25ef12c0  addiu       $t7, $t7, 0x12C0
    ctx->pc = 0x1d632cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4800));
    // 0x1d6330: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d6330u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6334: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d6334u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d6338: 0x25ce1308  addiu       $t6, $t6, 0x1308
    ctx->pc = 0x1d6338u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4872));
    // 0x1d633c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d633cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d6340: 0x26e7021  addu        $t6, $s3, $t6
    ctx->pc = 0x1d6340u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x1d6344: 0x240cfffc  addiu       $t4, $zero, -0x4
    ctx->pc = 0x1d6344u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x1d6348: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d6348u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1d634c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d634cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6350: 0xadc00000  sw          $zero, 0x0($t6)
    ctx->pc = 0x1d6350u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 0));
    // 0x1d6354: 0xadec0b6c  sw          $t4, 0xB6C($t7)
    ctx->pc = 0x1d6354u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x340B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340B6Cu, _value); } while (0);
label_1d6358:
    // 0x1d6358: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6358u;
    SET_GPR_U32(ctx, 31, 0x1D6360u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6358u, 0x1D6360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6360u;
label_1d6360:
    // 0x1d6360: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x1D6360u;
    {
        const bool branch_taken_0x1d6360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6360u;
        // 0x1d6364: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6360) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D6368u;
label_1d6368:
    // 0x1d6368: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6368u;
    SET_GPR_U32(ctx, 31, 0x1D6370u);
    ctx->pc = 0x1D636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6368u;
    // 0x1d636c: 0x3c100041  lui         $s0, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6368u, 0x1D6370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6370u;
label_1d6370:
    // 0x1d6370: 0x261050c6  addiu       $s0, $s0, 0x50C6
    ctx->pc = 0x1d6370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20678));
    // 0x1d6374: 0x3c110042  lui         $s1, 0x42
    ctx->pc = 0x1d6374u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
    // 0x1d6378: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d6378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d637c: 0x149880  sll         $s3, $s4, 2
    ctx->pc = 0x1d637cu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d6380: 0x960f0002  lhu         $t7, 0x2($s0)
    ctx->pc = 0x1d6380u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d6384: 0x26311320  addiu       $s1, $s1, 0x1320
    ctx->pc = 0x1d6384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4896));
    // 0x1d6388: 0x960e0000  lhu         $t6, 0x0($s0)
    ctx->pc = 0x1d6388u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d638c: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x1d638cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1d6390: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1d6390u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x1d6394: 0x3c120042  lui         $s2, 0x42
    ctx->pc = 0x1d6394u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)66 << 16));
    // 0x1d6398: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1d6398u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1d639c: 0x26521328  addiu       $s2, $s2, 0x1328
    ctx->pc = 0x1d639cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4904));
    // 0x1d63a0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1d63a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1d63a4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D63A4u;
    SET_GPR_U32(ctx, 31, 0x1D63ACu);
    ctx->pc = 0x1D63A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63A4u;
    // 0x1d63a8: 0x2729021  addu        $s2, $s3, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D63A4u, 0x1D63ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63ACu;
label_1d63ac:
    // 0x1d63ac: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d63acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d63b0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d63b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d63b4: 0x25ef1330  addiu       $t7, $t7, 0x1330
    ctx->pc = 0x1d63b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4912));
    // 0x1d63b8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1d63b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d63bc: 0x26f9821  addu        $s3, $s3, $t7
    ctx->pc = 0x1d63bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1d63c0: 0xc074a10  jal         func_1D2840
    ctx->pc = 0x1D63C0u;
    SET_GPR_U32(ctx, 31, 0x1D63C8u);
    ctx->pc = 0x1D63C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63C0u;
    // 0x1d63c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2840u, 0x1D63C0u, 0x1D63C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63C8u;
label_1d63c8:
    // 0x1d63c8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1d63c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d63cc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D63CCu;
    SET_GPR_U32(ctx, 31, 0x1D63D4u);
    ctx->pc = 0x1D63D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D63CCu;
    // 0x1d63d0: 0xae4f0000  sw          $t7, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D63CCu, 0x1D63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D63D4u;
label_1d63d4:
    // 0x1d63d4: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d63d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d63d8: 0x96080012  lhu         $t0, 0x12($s0)
    ctx->pc = 0x1d63d8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x1d63dc: 0x25ef1360  addiu       $t7, $t7, 0x1360
    ctx->pc = 0x1d63dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4960));
    // 0x1d63e0: 0x96070004  lhu         $a3, 0x4($s0)
    ctx->pc = 0x1d63e0u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1d63e4: 0x147140  sll         $t6, $s4, 5
    ctx->pc = 0x1d63e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x1d63e8: 0x960d0006  lhu         $t5, 0x6($s0)
    ctx->pc = 0x1d63e8u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d63ec: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d63ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d63f0: 0x960c000a  lhu         $t4, 0xA($s0)
    ctx->pc = 0x1d63f0u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1d63f4: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x1d63f4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d63f8: 0x960b000c  lhu         $t3, 0xC($s0)
    ctx->pc = 0x1d63f8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1d63fc: 0x960a000e  lhu         $t2, 0xE($s0)
    ctx->pc = 0x1d63fcu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x1d6400: 0x96090010  lhu         $t1, 0x10($s0)
    ctx->pc = 0x1d6400u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1d6404: 0xadc8001c  sw          $t0, 0x1C($t6)
    ctx->pc = 0x1d6404u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 28), GPR_U32(ctx, 8));
    // 0x1d6408: 0xadc70000  sw          $a3, 0x0($t6)
    ctx->pc = 0x1d6408u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 7));
    // 0x1d640c: 0xadcd0004  sw          $t5, 0x4($t6)
    ctx->pc = 0x1d640cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 13));
    // 0x1d6410: 0xadcf0008  sw          $t7, 0x8($t6)
    ctx->pc = 0x1d6410u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 15));
    // 0x1d6414: 0xadcc000c  sw          $t4, 0xC($t6)
    ctx->pc = 0x1d6414u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 12));
    // 0x1d6418: 0xadcb0010  sw          $t3, 0x10($t6)
    ctx->pc = 0x1d6418u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 11));
    // 0x1d641c: 0xadca0014  sw          $t2, 0x14($t6)
    ctx->pc = 0x1d641cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 20), GPR_U32(ctx, 10));
    // 0x1d6420: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x1D6420u;
    {
        const bool branch_taken_0x1d6420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6420u;
        // 0x1d6424: 0xadc90018  sw          $t1, 0x18($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6420) {
            ctx->pc = 0x1D6358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6358;
        }
    }
    ctx->pc = 0x1D6428u;
label_1d6428:
    // 0x1d6428: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x1d6428u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d642c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d642cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6430: 0x25ef50c6  addiu       $t7, $t7, 0x50C6
    ctx->pc = 0x1d6430u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20678));
    // 0x1d6434: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d6434u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6438: 0x96980  sll         $t5, $t1, 6
    ctx->pc = 0x1d6438u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), 6));
    // 0x1d643c: 0x148940  sll         $s1, $s4, 5
    ctx->pc = 0x1d643cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x1d6440: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1d6440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d6444: 0x25d613a0  addiu       $s6, $t6, 0x13A0
    ctx->pc = 0x1d6444u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 5024));
    // 0x1d6448: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d644c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d644cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6450: 0x25f414a0  addiu       $s4, $t7, 0x14A0
    ctx->pc = 0x1d6450u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 5280));
    // 0x1d6454: 0x92130000  lbu         $s3, 0x0($s0)
    ctx->pc = 0x1d6454u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d6458:
    // 0x1d6458: 0x1260ff36  beqz        $s3, . + 4 + (-0xCA << 2)
    ctx->pc = 0x1D6458u;
    {
        const bool branch_taken_0x1d6458 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D645Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6458u;
        // 0x1d645c: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6458) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D6460u;
    // 0x1d6460: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6460u;
    SET_GPR_U32(ctx, 31, 0x1D6468u);
    ctx->pc = 0x1D6464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6460u;
    // 0x1d6464: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6460u, 0x1D6468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6468u;
label_1d6468:
    // 0x1d6468: 0x2337021  addu        $t6, $s1, $s3
    ctx->pc = 0x1d6468u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1d646c: 0x960b0002  lhu         $t3, 0x2($s0)
    ctx->pc = 0x1d646cu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d6470: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d6470u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6474: 0x820c0001  lb          $t4, 0x1($s0)
    ctx->pc = 0x1d6474u;
    SET_GPR_S32(ctx, 12, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d6478: 0x1d46821  addu        $t5, $t6, $s4
    ctx->pc = 0x1d6478u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 20)));
    // 0x1d647c: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x1d647cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x1d6480: 0x1d67021  addu        $t6, $t6, $s6
    ctx->pc = 0x1d6480u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x1d6484: 0xadccfffc  sw          $t4, -0x4($t6)
    ctx->pc = 0x1d6484u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 12));
    // 0x1d6488: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d6488u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d648c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1d648cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1d6490: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6490u;
    SET_GPR_U32(ctx, 31, 0x1D6498u);
    ctx->pc = 0x1D6494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6490u;
    // 0x1d6494: 0xadaffffc  sw          $t7, -0x4($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294967292), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6490u, 0x1D6498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6498u;
label_1d6498:
    // 0x1d6498: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d6498u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d649c: 0x55e0ffee  bnel        $t7, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1D649Cu;
    {
        const bool branch_taken_0x1d649c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d649c) {
            ctx->pc = 0x1D64A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D649Cu;
            // 0x1d64a0: 0x92130000  lbu         $s3, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6458;
        }
    }
    ctx->pc = 0x1D64A4u;
    // 0x1d64a4: 0x1000ff23  b           . + 4 + (-0xDD << 2)
    ctx->pc = 0x1D64A4u;
    {
        const bool branch_taken_0x1d64a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64A4u;
        // 0x1d64a8: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64a4) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D64ACu;
label_1d64ac:
    // 0x1d64ac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d64acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d64b0: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d64b0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d64b4: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1D64B4u;
    {
        const bool branch_taken_0x1d64b4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64B4u;
        // 0x1d64b8: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64b4) {
            ctx->pc = 0x1D64F4u;
            goto label_1d64f4;
        }
    }
    ctx->pc = 0x1D64BCu;
    // 0x1d64bc: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d64bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d64c0: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d64c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d64c4: 0x2631f2d8  addiu       $s1, $s1, -0xD28
    ctx->pc = 0x1d64c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963928));
    // 0x1d64c8: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d64c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d64cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d64ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d64d0: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d64d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d64d4: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d64d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d64d8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D64D8u;
    SET_GPR_U32(ctx, 31, 0x1D64E0u);
    ctx->pc = 0x1D64DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64D8u;
    // 0x1d64dc: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D64D8u, 0x1D64E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64E0u;
label_1d64e0:
    // 0x1d64e0: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d64e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d64e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d64e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d64e8: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d64e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d64ec: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D64ECu;
    SET_GPR_U32(ctx, 31, 0x1D64F4u);
    ctx->pc = 0x1D64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64ECu;
    // 0x1d64f0: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D64ECu, 0x1D64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64F4u;
label_1d64f4:
    // 0x1d64f4: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d64f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d64f8: 0x147140  sll         $t6, $s4, 5
    ctx->pc = 0x1d64f8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x1d64fc: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d64fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6500: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d6500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6504: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d6504u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d6508: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d6508u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d650c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1d650cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d6510: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d6510u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6514: 0x25ef0c38  addiu       $t7, $t7, 0xC38
    ctx->pc = 0x1d6514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3128));
label_1d6518:
    // 0x1d6518: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d6518u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d651c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1d651cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6520: 0x1000ff03  b           . + 4 + (-0xFD << 2)
    ctx->pc = 0x1D6520u;
    {
        const bool branch_taken_0x1d6520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6520u;
        // 0x1d6524: 0xadcdfffc  sw          $t5, -0x4($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6520) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D6528u;
label_1d6528:
    // 0x1d6528: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6528u;
    SET_GPR_U32(ctx, 31, 0x1D6530u);
    ctx->pc = 0x1D652Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6528u;
    // 0x1d652c: 0x14b880  sll         $s7, $s4, 2 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6528u, 0x1D6530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6530u;
label_1d6530:
    // 0x1d6530: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6530u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6534: 0x25f150c0  addiu       $s1, $t7, 0x50C0
    ctx->pc = 0x1d6534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6538: 0x2d1a021  addu        $s4, $s6, $s1
    ctx->pc = 0x1d6538u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1d653c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d653cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6540: 0x928d0006  lbu         $t5, 0x6($s4)
    ctx->pc = 0x1d6540u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1d6544: 0x25ef1140  addiu       $t7, $t7, 0x1140
    ctx->pc = 0x1d6544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4416));
    // 0x1d6548: 0x928c0007  lbu         $t4, 0x7($s4)
    ctx->pc = 0x1d6548u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x1d654c: 0x2ed6821  addu        $t5, $s7, $t5
    ctx->pc = 0x1d654cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 13)));
    // 0x1d6550: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d6550u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d6554: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d6554u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d6558: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1d6558u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d655c: 0x1cc702a  slt         $t6, $t6, $t4
    ctx->pc = 0x1d655cu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1d6560: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6560u;
    {
        const bool branch_taken_0x1d6560 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6560) {
            ctx->pc = 0x1D6570u;
            goto label_1d6570;
        }
    }
    ctx->pc = 0x1D6568u;
    // 0x1d6568: 0x91af0000  lbu         $t7, 0x0($t5)
    ctx->pc = 0x1d6568u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d656c: 0xa28f0007  sb          $t7, 0x7($s4)
    ctx->pc = 0x1d656cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 7), (uint8_t)GPR_U32(ctx, 15));
label_1d6570:
    // 0x1d6570: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6570u;
    SET_GPR_U32(ctx, 31, 0x1D6578u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6570u, 0x1D6578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6578u;
label_1d6578:
    // 0x1d6578: 0x928b0007  lbu         $t3, 0x7($s4)
    ctx->pc = 0x1d6578u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x1d657c: 0x11600034  beqz        $t3, . + 4 + (0x34 << 2)
    ctx->pc = 0x1D657Cu;
    {
        const bool branch_taken_0x1d657c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D657Cu;
        // 0x1d6580: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d657c) {
            ctx->pc = 0x1D6650u;
            goto label_1d6650;
        }
    }
    ctx->pc = 0x1D6584u;
    // 0x1d6584: 0x928e0006  lbu         $t6, 0x6($s4)
    ctx->pc = 0x1d6584u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1d6588: 0x25fe1160  addiu       $fp, $t7, 0x1160
    ctx->pc = 0x1d6588u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 15), 4448));
    // 0x1d658c: 0x2ee7021  addu        $t6, $s7, $t6
    ctx->pc = 0x1d658cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 14)));
    // 0x1d6590: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6590u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6594: 0x25f01120  addiu       $s0, $t7, 0x1120
    ctx->pc = 0x1d6594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4384));
    // 0x1d6598: 0xe6080  sll         $t4, $t6, 2
    ctx->pc = 0x1d6598u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d659c: 0x19e7821  addu        $t7, $t4, $fp
    ctx->pc = 0x1d659cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 30)));
    // 0x1d65a0: 0x1907021  addu        $t6, $t4, $s0
    ctx->pc = 0x1d65a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x1d65a4: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d65a4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d65a8: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x1d65a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1d65ac: 0x1ab7821  addu        $t7, $t5, $t3
    ctx->pc = 0x1d65acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 11)));
    // 0x1d65b0: 0xcf782a  slt         $t7, $a2, $t7
    ctx->pc = 0x1d65b0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1d65b4: 0x55e00037  bnel        $t7, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x1D65B4u;
    {
        const bool branch_taken_0x1d65b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d65b4) {
            ctx->pc = 0x1D65B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D65B4u;
            // 0x1d65b8: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6694u;
            goto label_1d6694;
        }
    }
    ctx->pc = 0x1D65BCu;
    // 0x1d65bc: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d65bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d65c0: 0x2625000a  addiu       $a1, $s1, 0xA
    ctx->pc = 0x1d65c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x1d65c4: 0x25ef1100  addiu       $t7, $t7, 0x1100
    ctx->pc = 0x1d65c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4352));
    // 0x1d65c8: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x1d65c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d65cc: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1d65ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1d65d0: 0x2c52821  addu        $a1, $s6, $a1
    ctx->pc = 0x1d65d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x1d65d4: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d65d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d65d8: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D65D8u;
    SET_GPR_U32(ctx, 31, 0x1D65E0u);
    ctx->pc = 0x1D65DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D65D8u;
    // 0x1d65dc: 0x8d2021  addu        $a0, $a0, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D65D8u, 0x1D65E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D65E0u;
label_1d65e0:
    // 0x1d65e0: 0x928f0006  lbu         $t7, 0x6($s4)
    ctx->pc = 0x1d65e0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1d65e4: 0x928c0007  lbu         $t4, 0x7($s4)
    ctx->pc = 0x1d65e4u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x1d65e8: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d65e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d65ec: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d65ecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d65f0: 0x1fe5821  addu        $t3, $t7, $fp
    ctx->pc = 0x1d65f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1d65f4: 0x8d6e0000  lw          $t6, 0x0($t3)
    ctx->pc = 0x1d65f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1d65f8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1d65f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d65fc: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1d65fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d6600: 0x1cc7021  addu        $t6, $t6, $t4
    ctx->pc = 0x1d6600u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1d6604: 0x15cd0002  bne         $t6, $t5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1D6604u;
    {
        const bool branch_taken_0x1d6604 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x1D6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6604u;
        // 0x1d6608: 0xad6e0000  sw          $t6, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6604) {
            ctx->pc = 0x1D6610u;
            goto label_1d6610;
        }
    }
    ctx->pc = 0x1D660Cu;
    // 0x1d660c: 0xad600000  sw          $zero, 0x0($t3)
    ctx->pc = 0x1d660cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 0));
label_1d6610:
    // 0x1d6610: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6610u;
    SET_GPR_U32(ctx, 31, 0x1D6618u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6610u, 0x1D6618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6618u;
label_1d6618:
    // 0x1d6618: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d661c: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d661cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6620: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d6620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6624: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d6624u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d6628: 0x91ec0007  lbu         $t4, 0x7($t7)
    ctx->pc = 0x1d6628u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 7)));
    // 0x1d662c: 0x2ed6821  addu        $t5, $s7, $t5
    ctx->pc = 0x1d662cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 13)));
    // 0x1d6630: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6630u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6634: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d6634u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d6638: 0x25ef1140  addiu       $t7, $t7, 0x1140
    ctx->pc = 0x1d6638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4416));
    // 0x1d663c: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d663cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d6640: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x1d6640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1d6644: 0x1cc7023  subu        $t6, $t6, $t4
    ctx->pc = 0x1d6644u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
    // 0x1d6648: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6648u;
    SET_GPR_U32(ctx, 31, 0x1D6650u);
    ctx->pc = 0x1D664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6648u;
    // 0x1d664c: 0xadae0000  sw          $t6, 0x0($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6648u, 0x1D6650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6650u;
label_1d6650:
    // 0x1d6650: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6650u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6654: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d6654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6658: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d6658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d665c: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x1d665cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d6660: 0x91eb0009  lbu         $t3, 0x9($t7)
    ctx->pc = 0x1d6660u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 9)));
    // 0x1d6664: 0x91ec0008  lbu         $t4, 0x8($t7)
    ctx->pc = 0x1d6664u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1d6668: 0x2ee7021  addu        $t6, $s7, $t6
    ctx->pc = 0x1d6668u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 14)));
label_1d666c:
    // 0x1d666c: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d666cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d6670: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d6670u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6674: 0x25ad11a0  addiu       $t5, $t5, 0x11A0
    ctx->pc = 0x1d6674u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4512));
    // 0x1d6678: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6678u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d667c: 0x1cd6821  addu        $t5, $t6, $t5
    ctx->pc = 0x1d667cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d6680: 0x25ef1260  addiu       $t7, $t7, 0x1260
    ctx->pc = 0x1d6680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4704));
    // 0x1d6684: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d6684u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d6688: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x1d6688u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
    // 0x1d668c: 0x1000fea8  b           . + 4 + (-0x158 << 2)
    ctx->pc = 0x1D668Cu;
    {
        const bool branch_taken_0x1d668c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D668Cu;
        // 0x1d6690: 0xadcc0000  sw          $t4, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d668c) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D6694u;
label_1d6694:
    // 0x1d6694: 0xcd9023  subu        $s2, $a2, $t5
    ctx->pc = 0x1d6694u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x1d6698: 0x26101100  addiu       $s0, $s0, 0x1100
    ctx->pc = 0x1d6698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4352));
    // 0x1d669c: 0x2631000a  addiu       $s1, $s1, 0xA
    ctx->pc = 0x1d669cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
    // 0x1d66a0: 0x1907821  addu        $t7, $t4, $s0
    ctx->pc = 0x1d66a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x1d66a4: 0x2d12821  addu        $a1, $s6, $s1
    ctx->pc = 0x1d66a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x1d66a8: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1d66a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d66ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d66acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d66b0: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D66B0u;
    SET_GPR_U32(ctx, 31, 0x1D66B8u);
    ctx->pc = 0x1D66B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D66B0u;
    // 0x1d66b4: 0x8d2021  addu        $a0, $a0, $t5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D66B0u, 0x1D66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D66B8u;
label_1d66b8:
    // 0x1d66b8: 0x928f0006  lbu         $t7, 0x6($s4)
    ctx->pc = 0x1d66b8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 6)));
    // 0x1d66bc: 0x2d22821  addu        $a1, $s6, $s2
    ctx->pc = 0x1d66bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1d66c0: 0x928e0007  lbu         $t6, 0x7($s4)
    ctx->pc = 0x1d66c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x1d66c4: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x1d66c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1d66c8: 0x2ef7821  addu        $t7, $s7, $t7
    ctx->pc = 0x1d66c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x1d66cc: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d66ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d66d0: 0x1d29823  subu        $s3, $t6, $s2
    ctx->pc = 0x1d66d0u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x1d66d4: 0x1f08021  addu        $s0, $t7, $s0
    ctx->pc = 0x1d66d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1d66d8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1d66d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d66dc: 0x1fe7821  addu        $t7, $t7, $fp
    ctx->pc = 0x1d66dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 30)));
    // 0x1d66e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1d66e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d66e4: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x1D66E4u;
    SET_GPR_U32(ctx, 31, 0x1D66ECu);
    ctx->pc = 0x1D66E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D66E4u;
    // 0x1d66e8: 0xadf30000  sw          $s3, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1D66E4u, 0x1D66ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D66ECu;
label_1d66ec:
    // 0x1d66ec: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1D66ECu;
    {
        const bool branch_taken_0x1d66ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d66ec) {
            ctx->pc = 0x1D6610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6610;
        }
    }
    ctx->pc = 0x1D66F4u;
    // 0x1d66f4: 0x0  nop
    ctx->pc = 0x1d66f4u;
    // NOP
label_1d66f8:
    // 0x1d66f8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d66f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d66fc: 0x147080  sll         $t6, $s4, 2
    ctx->pc = 0x1d66fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d6700: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d6700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6704: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d6704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6708: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d6708u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d670c: 0x91eb000b  lbu         $t3, 0xB($t7)
    ctx->pc = 0x1d670cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 11)));
    // 0x1d6710: 0x91ec000a  lbu         $t4, 0xA($t7)
    ctx->pc = 0x1d6710u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 10)));
    // 0x1d6714: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D6714u;
    {
        const bool branch_taken_0x1d6714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6714u;
        // 0x1d6718: 0x1cd7021  addu        $t6, $t6, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6714) {
            ctx->pc = 0x1D666Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d666c;
        }
    }
    ctx->pc = 0x1D671Cu;
label_1d671c:
    // 0x1d671c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1d671cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d6720: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x1d6720u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6724: 0x28fa018  mult        $s4, $s4, $t7
    ctx->pc = 0x1d6724u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x1d6728: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d6728u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d672c: 0xe6980  sll         $t5, $t6, 6
    ctx->pc = 0x1d672cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1d6730: 0x2411fff0  addiu       $s1, $zero, -0x10
    ctx->pc = 0x1d6730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d6734: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d6734u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6738: 0x25d61800  addiu       $s6, $t6, 0x1800
    ctx->pc = 0x1d6738u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 6144));
    // 0x1d673c: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d673cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6740: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d6740u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6744: 0x25ef50c6  addiu       $t7, $t7, 0x50C6
    ctx->pc = 0x1d6744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20678));
    // 0x1d6748: 0x25d717a0  addiu       $s7, $t6, 0x17A0
    ctx->pc = 0x1d6748u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 14), 6048));
    // 0x1d674c: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1d674cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d6750: 0x920e0000  lbu         $t6, 0x0($s0)
    ctx->pc = 0x1d6750u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d6754:
    // 0x1d6754: 0x22e7824  and         $t7, $s1, $t6
    ctx->pc = 0x1d6754u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & GPR_U64(ctx, 14));
    // 0x1d6758: 0x11e0fe75  beqz        $t7, . + 4 + (-0x18B << 2)
    ctx->pc = 0x1D6758u;
    {
        const bool branch_taken_0x1d6758 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6758u;
        // 0x1d675c: 0x31cf000f  andi        $t7, $t6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6758) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D6760u;
    // 0x1d6760: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d6760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d6764: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6764u;
    SET_GPR_U32(ctx, 31, 0x1D676Cu);
    ctx->pc = 0x1D6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6764u;
    // 0x1d6768: 0x31f300ff  andi        $s3, $t7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6764u, 0x1D676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D676Cu;
label_1d676c:
    // 0x1d676c: 0x2937021  addu        $t6, $s4, $s3
    ctx->pc = 0x1d676cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1d6770: 0x960b0002  lhu         $t3, 0x2($s0)
    ctx->pc = 0x1d6770u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d6774: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d6774u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6778: 0x920c0001  lbu         $t4, 0x1($s0)
    ctx->pc = 0x1d6778u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d677c: 0x1d76821  addu        $t5, $t6, $s7
    ctx->pc = 0x1d677cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 23)));
    // 0x1d6780: 0x8daffffc  lw          $t7, -0x4($t5)
    ctx->pc = 0x1d6780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967292)));
    // 0x1d6784: 0x1d67021  addu        $t6, $t6, $s6
    ctx->pc = 0x1d6784u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 22)));
    // 0x1d6788: 0xadccfffc  sw          $t4, -0x4($t6)
    ctx->pc = 0x1d6788u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 12));
    // 0x1d678c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d678cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d6790: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1d6790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1d6794: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6794u;
    SET_GPR_U32(ctx, 31, 0x1D679Cu);
    ctx->pc = 0x1D6798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6794u;
    // 0x1d6798: 0xadaffffc  sw          $t7, -0x4($t5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 13), 4294967292), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6794u, 0x1D679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D679Cu;
label_1d679c:
    // 0x1d679c: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d679cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d67a0: 0x55e0ffec  bnel        $t7, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D67A0u;
    {
        const bool branch_taken_0x1d67a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d67a0) {
            ctx->pc = 0x1D67A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D67A0u;
            // 0x1d67a4: 0x920e0000  lbu         $t6, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6754;
        }
    }
    ctx->pc = 0x1D67A8u;
    // 0x1d67a8: 0x1000fe62  b           . + 4 + (-0x19E << 2)
    ctx->pc = 0x1D67A8u;
    {
        const bool branch_taken_0x1d67a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D67ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67A8u;
        // 0x1d67ac: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67a8) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D67B0u;
label_1d67b0:
    // 0x1d67b0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d67b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d67b4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d67b4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d67b8: 0x11c00011  beqz        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1D67B8u;
    {
        const bool branch_taken_0x1d67b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D67B8u;
        // 0x1d67bc: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d67b8) {
            ctx->pc = 0x1D6800u;
            goto label_1d6800;
        }
    }
    ctx->pc = 0x1D67C0u;
    // 0x1d67c0: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d67c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d67c4: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d67c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d67c8: 0x2631f330  addiu       $s1, $s1, -0xCD0
    ctx->pc = 0x1d67c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964016));
    // 0x1d67cc: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d67ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d67d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d67d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d67d4: 0x92070006  lbu         $a3, 0x6($s0)
    ctx->pc = 0x1d67d4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d67d8: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d67d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d67dc: 0x30e6000f  andi        $a2, $a3, 0xF
    ctx->pc = 0x1d67dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1d67e0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D67E0u;
    SET_GPR_U32(ctx, 31, 0x1D67E8u);
    ctx->pc = 0x1D67E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D67E0u;
    // 0x1d67e4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D67E0u, 0x1D67E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D67E8u;
label_1d67e8:
    // 0x1d67e8: 0x92070006  lbu         $a3, 0x6($s0)
    ctx->pc = 0x1d67e8u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d67ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d67ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d67f0: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d67f0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d67f4: 0x30e6000f  andi        $a2, $a3, 0xF
    ctx->pc = 0x1d67f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x1d67f8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D67F8u;
    SET_GPR_U32(ctx, 31, 0x1D6800u);
    ctx->pc = 0x1D67FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D67F8u;
    // 0x1d67fc: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D67F8u, 0x1D6800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6800u;
label_1d6800:
    // 0x1d6800: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6800u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6804: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x1d6804u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d6808: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d6808u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d680c: 0x28d6818  mult        $t5, $s4, $t5
    ctx->pc = 0x1d680cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1d6810: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d6810u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6814: 0x91ee0006  lbu         $t6, 0x6($t7)
    ctx->pc = 0x1d6814u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d6818: 0x31ce000f  andi        $t6, $t6, 0xF
    ctx->pc = 0x1d6818u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)15);
    // 0x1d681c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d681cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6820: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1d6820u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1d6824: 0x25ef0b98  addiu       $t7, $t7, 0xB98
    ctx->pc = 0x1d6824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2968));
    // 0x1d6828: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x1d6828u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1d682c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1d682cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d6830: 0x1af6821  addu        $t5, $t5, $t7
    ctx->pc = 0x1d6830u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d6834: 0x1000fe3e  b           . + 4 + (-0x1C2 << 2)
    ctx->pc = 0x1D6834u;
    {
        const bool branch_taken_0x1d6834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6834u;
        // 0x1d6838: 0xadaefffc  sw          $t6, -0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6834) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D683Cu;
label_1d683c:
    // 0x1d683c: 0x8faa0080  lw          $t2, 0x80($sp)
    ctx->pc = 0x1d683cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6840: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1d6840u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1d6844: 0x25ce50c6  addiu       $t6, $t6, 0x50C6
    ctx->pc = 0x1d6844u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20678));
    // 0x1d6848: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d6848u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d684c: 0xa7980  sll         $t7, $t2, 6
    ctx->pc = 0x1d684cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 10), 6));
    // 0x1d6850: 0x25b616a0  addiu       $s6, $t5, 0x16A0
    ctx->pc = 0x1d6850u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 13), 5792));
    // 0x1d6854: 0x1ee8021  addu        $s0, $t7, $t6
    ctx->pc = 0x1d6854u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1d6858: 0x148900  sll         $s1, $s4, 4
    ctx->pc = 0x1d6858u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1d685c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d685cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6860: 0x92130000  lbu         $s3, 0x0($s0)
    ctx->pc = 0x1d6860u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d6864:
    // 0x1d6864: 0x1260fe33  beqz        $s3, . + 4 + (-0x1CD << 2)
    ctx->pc = 0x1D6864u;
    {
        const bool branch_taken_0x1d6864 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6864u;
        // 0x1d6868: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6864) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D686Cu;
    // 0x1d686c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D686Cu;
    SET_GPR_U32(ctx, 31, 0x1D6874u);
    ctx->pc = 0x1D6870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D686Cu;
    // 0x1d6870: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D686Cu, 0x1D6874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6874u;
label_1d6874:
    // 0x1d6874: 0x920e0001  lbu         $t6, 0x1($s0)
    ctx->pc = 0x1d6874u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d6878: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x1d6878u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1d687c: 0x960d0002  lhu         $t5, 0x2($s0)
    ctx->pc = 0x1d687cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d6880: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d6880u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d6884: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1d6884u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1d6888: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x1d6888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1d688c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1d688cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d6890: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1d6890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1d6894: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6894u;
    SET_GPR_U32(ctx, 31, 0x1D689Cu);
    ctx->pc = 0x1D6898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6894u;
    // 0x1d6898: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6894u, 0x1D689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D689Cu;
label_1d689c:
    // 0x1d689c: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d689cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d68a0: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D68A0u;
    {
        const bool branch_taken_0x1d68a0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d68a0) {
            ctx->pc = 0x1D68A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D68A0u;
            // 0x1d68a4: 0x92130000  lbu         $s3, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6864u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6864;
        }
    }
    ctx->pc = 0x1D68A8u;
    // 0x1d68a8: 0x1000fe22  b           . + 4 + (-0x1DE << 2)
    ctx->pc = 0x1D68A8u;
    {
        const bool branch_taken_0x1d68a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D68ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68A8u;
        // 0x1d68ac: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68a8) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D68B0u;
label_1d68b0:
    // 0x1d68b0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d68b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d68b4: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d68b4u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d68b8: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1D68B8u;
    {
        const bool branch_taken_0x1d68b8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D68BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D68B8u;
        // 0x1d68bc: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d68b8) {
            ctx->pc = 0x1D68F8u;
            goto label_1d68f8;
        }
    }
    ctx->pc = 0x1D68C0u;
    // 0x1d68c0: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d68c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d68c4: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d68c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d68c8: 0x2631f3d0  addiu       $s1, $s1, -0xC30
    ctx->pc = 0x1d68c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964176));
    // 0x1d68cc: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d68ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d68d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d68d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d68d4: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d68d4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d68d8: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d68d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d68dc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D68DCu;
    SET_GPR_U32(ctx, 31, 0x1D68E4u);
    ctx->pc = 0x1D68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D68DCu;
    // 0x1d68e0: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D68DCu, 0x1D68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D68E4u;
label_1d68e4:
    // 0x1d68e4: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d68e4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d68e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d68e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d68ec: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d68ecu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d68f0: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D68F0u;
    SET_GPR_U32(ctx, 31, 0x1D68F8u);
    ctx->pc = 0x1D68F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D68F0u;
    // 0x1d68f4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D68F0u, 0x1D68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D68F8u;
label_1d68f8:
    // 0x1d68f8: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d68f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d68fc: 0x147100  sll         $t6, $s4, 4
    ctx->pc = 0x1d68fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x1d6900: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d6900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6904: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d6904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6908: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d6908u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d690c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d690cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6910: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1d6910u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d6914: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d6914u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6918: 0x1000feff  b           . + 4 + (-0x101 << 2)
    ctx->pc = 0x1D6918u;
    {
        const bool branch_taken_0x1d6918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6918u;
        // 0x1d691c: 0x25ef0d38  addiu       $t7, $t7, 0xD38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6918) {
            ctx->pc = 0x1D6518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6518;
        }
    }
    ctx->pc = 0x1D6920u;
label_1d6920:
    // 0x1d6920: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x1d6920u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6924: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d6924u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6928: 0x1488c0  sll         $s1, $s4, 3
    ctx->pc = 0x1d6928u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x1d692c: 0x25d619a0  addiu       $s6, $t6, 0x19A0
    ctx->pc = 0x1d692cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 14), 6560));
    // 0x1d6930: 0xf6980  sll         $t5, $t7, 6
    ctx->pc = 0x1d6930u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1d6934: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d6934u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6938: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6938u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d693c: 0x25ef50c6  addiu       $t7, $t7, 0x50C6
    ctx->pc = 0x1d693cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20678));
    // 0x1d6940: 0x1af8021  addu        $s0, $t5, $t7
    ctx->pc = 0x1d6940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x1d6944: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6944u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6948: 0x25f41920  addiu       $s4, $t7, 0x1920
    ctx->pc = 0x1d6948u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 6432));
    // 0x1d694c: 0x92130000  lbu         $s3, 0x0($s0)
    ctx->pc = 0x1d694cu;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d6950:
    // 0x1d6950: 0x1260fdf8  beqz        $s3, . + 4 + (-0x208 << 2)
    ctx->pc = 0x1D6950u;
    {
        const bool branch_taken_0x1d6950 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6950u;
        // 0x1d6954: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6950) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D6958u;
    // 0x1d6958: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6958u;
    SET_GPR_U32(ctx, 31, 0x1D6960u);
    ctx->pc = 0x1D695Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6958u;
    // 0x1d695c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6958u, 0x1D6960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6960u;
label_1d6960:
    // 0x1d6960: 0x2337821  addu        $t7, $s1, $s3
    ctx->pc = 0x1d6960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1d6964: 0x920d0001  lbu         $t5, 0x1($s0)
    ctx->pc = 0x1d6964u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1d6968: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d6968u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d696c: 0x860c0002  lh          $t4, 0x2($s0)
    ctx->pc = 0x1d696cu;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1d6970: 0x1f47021  addu        $t6, $t7, $s4
    ctx->pc = 0x1d6970u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
    // 0x1d6974: 0x1f67821  addu        $t7, $t7, $s6
    ctx->pc = 0x1d6974u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 22)));
    // 0x1d6978: 0xadccfffc  sw          $t4, -0x4($t6)
    ctx->pc = 0x1d6978u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 12));
    // 0x1d697c: 0xadedfffc  sw          $t5, -0x4($t7)
    ctx->pc = 0x1d697cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 13));
    // 0x1d6980: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6980u;
    SET_GPR_U32(ctx, 31, 0x1D6988u);
    ctx->pc = 0x1D6984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6980u;
    // 0x1d6984: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6980u, 0x1D6988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6988u;
label_1d6988:
    // 0x1d6988: 0x2a4f000e  slti        $t7, $s2, 0xE
    ctx->pc = 0x1d6988u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x1d698c: 0x55e0fff0  bnel        $t7, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D698Cu;
    {
        const bool branch_taken_0x1d698c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d698c) {
            ctx->pc = 0x1D6990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D698Cu;
            // 0x1d6990: 0x92130000  lbu         $s3, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6950;
        }
    }
    ctx->pc = 0x1D6994u;
    // 0x1d6994: 0x1000fde7  b           . + 4 + (-0x219 << 2)
    ctx->pc = 0x1D6994u;
    {
        const bool branch_taken_0x1d6994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6994u;
        // 0x1d6998: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6994) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D699Cu;
label_1d699c:
    // 0x1d699c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d699cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d69a0: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d69a0u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d69a4: 0x11c0fde2  beqz        $t6, . + 4 + (-0x21E << 2)
    ctx->pc = 0x1D69A4u;
    {
        const bool branch_taken_0x1d69a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69A4u;
        // 0x1d69a8: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69a4) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D69ACu;
    // 0x1d69ac: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d69acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d69b0: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d69b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d69b4: 0x2631f250  addiu       $s1, $s1, -0xDB0
    ctx->pc = 0x1d69b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963792));
    // 0x1d69b8: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d69b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d69bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d69bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d69c0: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d69c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d69c4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D69C4u;
    SET_GPR_U32(ctx, 31, 0x1D69CCu);
    ctx->pc = 0x1D69C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D69C4u;
    // 0x1d69c8: 0x92060005  lbu         $a2, 0x5($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D69C4u, 0x1D69CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69CCu;
label_1d69cc:
    // 0x1d69cc: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x1d69ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d69d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d69d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d69d4: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d69d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1d69d8:
    // 0x1d69d8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D69D8u;
    SET_GPR_U32(ctx, 31, 0x1D69E0u);
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D69D8u, 0x1D69E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D69E0u;
label_1d69e0:
    // 0x1d69e0: 0x1000fdd4  b           . + 4 + (-0x22C << 2)
    ctx->pc = 0x1D69E0u;
    {
        const bool branch_taken_0x1d69e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D69E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69E0u;
        // 0x1d69e4: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69e0) {
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D69E8u;
label_1d69e8:
    // 0x1d69e8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d69e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d69ec: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d69ecu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d69f0: 0x11c0000f  beqz        $t6, . + 4 + (0xF << 2)
    ctx->pc = 0x1D69F0u;
    {
        const bool branch_taken_0x1d69f0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D69F0u;
        // 0x1d69f4: 0x3c110037  lui         $s1, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d69f0) {
            ctx->pc = 0x1D6A30u;
            goto label_1d6a30;
        }
    }
    ctx->pc = 0x1D69F8u;
    // 0x1d69f8: 0x3c100041  lui         $s0, 0x41
    ctx->pc = 0x1d69f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65 << 16));
    // 0x1d69fc: 0x261050c0  addiu       $s0, $s0, 0x50C0
    ctx->pc = 0x1d69fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20672));
    // 0x1d6a00: 0x2631f3a0  addiu       $s1, $s1, -0xC60
    ctx->pc = 0x1d6a00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294964128));
    // 0x1d6a04: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x1d6a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x1d6a08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a0c: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d6a0cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d6a10: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d6a10u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6a14: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6A14u;
    SET_GPR_U32(ctx, 31, 0x1D6A1Cu);
    ctx->pc = 0x1D6A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A14u;
    // 0x1d6a18: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6A14u, 0x1D6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A1Cu;
label_1d6a1c:
    // 0x1d6a1c: 0x92060006  lbu         $a2, 0x6($s0)
    ctx->pc = 0x1d6a1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x1d6a20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a24: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x1d6a24u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6a28: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6A28u;
    SET_GPR_U32(ctx, 31, 0x1D6A30u);
    ctx->pc = 0x1D6A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A28u;
    // 0x1d6a2c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6A28u, 0x1D6A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A30u;
label_1d6a30:
    // 0x1d6a30: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6a30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6a34: 0x1470c0  sll         $t6, $s4, 3
    ctx->pc = 0x1d6a34u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x1d6a38: 0x25ef50c0  addiu       $t7, $t7, 0x50C0
    ctx->pc = 0x1d6a38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6a3c: 0x2cf7821  addu        $t7, $s6, $t7
    ctx->pc = 0x1d6a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 15)));
    // 0x1d6a40: 0x91ed0006  lbu         $t5, 0x6($t7)
    ctx->pc = 0x1d6a40u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 6)));
    // 0x1d6a44: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d6a44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6a48: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x1d6a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
    // 0x1d6a4c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1d6a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1d6a50: 0x1000feb1  b           . + 4 + (-0x14F << 2)
    ctx->pc = 0x1D6A50u;
    {
        const bool branch_taken_0x1d6a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A50u;
        // 0x1d6a54: 0x25ef0bf8  addiu       $t7, $t7, 0xBF8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a50) {
            ctx->pc = 0x1D6518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6518;
        }
    }
    ctx->pc = 0x1D6A58u;
label_1d6a58:
    // 0x1d6a58: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d6a58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 2908)));
    // 0x1d6a5c: 0x51c0fdb5  beql        $t6, $zero, . + 4 + (-0x24B << 2)
    ctx->pc = 0x1D6A5Cu;
    {
        const bool branch_taken_0x1d6a5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6a5c) {
            ctx->pc = 0x1D6A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6A5Cu;
            // 0x1d6a60: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D6A64u;
    // 0x1d6a64: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d6a64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d6a68: 0x92650000  lbu         $a1, 0x0($s3)
    ctx->pc = 0x1d6a68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d6a6c: 0x92660005  lbu         $a2, 0x5($s3)
    ctx->pc = 0x1d6a6cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x1d6a70: 0x2610f408  addiu       $s0, $s0, -0xBF8
    ctx->pc = 0x1d6a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964232));
    // 0x1d6a74: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6A74u;
    SET_GPR_U32(ctx, 31, 0x1D6A7Cu);
    ctx->pc = 0x1D6A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A74u;
    // 0x1d6a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6A74u, 0x1D6A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A7Cu;
label_1d6a7c:
    // 0x1d6a7c: 0x92660005  lbu         $a2, 0x5($s3)
    ctx->pc = 0x1d6a7cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5)));
    // 0x1d6a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d6a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6a84: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x1D6A84u;
    {
        const bool branch_taken_0x1d6a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A84u;
        // 0x1d6a88: 0x92650000  lbu         $a1, 0x0($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a84) {
            ctx->pc = 0x1D69D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d69d8;
        }
    }
    ctx->pc = 0x1D6A8Cu;
label_1d6a8c:
    // 0x1d6a8c: 0xc074918  jal         func_1D2460
    ctx->pc = 0x1D6A8Cu;
    SET_GPR_U32(ctx, 31, 0x1D6A94u);
    ctx->pc = 0x1D6A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6A8Cu;
    // 0x1d6a90: 0x92640000  lbu         $a0, 0x0($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2460u, 0x1D6A8Cu, 0x1D6A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6A94u;
label_1d6a94:
    // 0x1d6a94: 0x1040fda6  beqz        $v0, . + 4 + (-0x25A << 2)
    ctx->pc = 0x1D6A94u;
    {
        const bool branch_taken_0x1d6a94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6A94u;
        // 0x1d6a98: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6a94) {
            ctx->pc = 0x1D6130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6130;
        }
    }
    ctx->pc = 0x1D6A9Cu;
    // 0x1d6a9c: 0x926d0038  lbu         $t5, 0x38($s3)
    ctx->pc = 0x1d6a9cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1d6aa0: 0x240f0020  addiu       $t7, $zero, 0x20
    ctx->pc = 0x1d6aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1d6aa4: 0x31ae00f0  andi        $t6, $t5, 0xF0
    ctx->pc = 0x1d6aa4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)240);
    // 0x1d6aa8: 0x15cf001b  bne         $t6, $t7, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D6AA8u;
    {
        const bool branch_taken_0x1d6aa8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D6AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6AA8u;
        // 0x1d6aac: 0x31ae00ff  andi        $t6, $t5, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6aa8) {
            ctx->pc = 0x1D6B18u;
            goto label_1d6b18;
        }
    }
    ctx->pc = 0x1D6AB0u;
    // 0x1d6ab0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6AB0u;
    SET_GPR_U32(ctx, 31, 0x1D6AB8u);
    ctx->pc = 0x1D6AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6AB0u;
    // 0x1d6ab4: 0x3c100042  lui         $s0, 0x42 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6AB0u, 0x1D6AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6AB8u;
label_1d6ab8:
    // 0x1d6ab8: 0x926f003d  lbu         $t7, 0x3D($s3)
    ctx->pc = 0x1d6ab8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 61)));
    // 0x1d6abc: 0x149080  sll         $s2, $s4, 2
    ctx->pc = 0x1d6abcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d6ac0: 0x926e003c  lbu         $t6, 0x3C($s3)
    ctx->pc = 0x1d6ac0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x1d6ac4: 0x26101340  addiu       $s0, $s0, 0x1340
    ctx->pc = 0x1d6ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4928));
    // 0x1d6ac8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1d6ac8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1d6acc: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x1d6accu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d6ad0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1d6ad0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1d6ad4: 0x3c110042  lui         $s1, 0x42
    ctx->pc = 0x1d6ad4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
    // 0x1d6ad8: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x1d6ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x1d6adc: 0x26311348  addiu       $s1, $s1, 0x1348
    ctx->pc = 0x1d6adcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4936));
    // 0x1d6ae0: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6AE0u;
    SET_GPR_U32(ctx, 31, 0x1D6AE8u);
    ctx->pc = 0x1D6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6AE0u;
    // 0x1d6ae4: 0x2518821  addu        $s1, $s2, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6AE0u, 0x1D6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6AE8u;
label_1d6ae8:
    // 0x1d6ae8: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6ae8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6aec: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1d6aecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6af0: 0x25ef1350  addiu       $t7, $t7, 0x1350
    ctx->pc = 0x1d6af0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4944));
    // 0x1d6af4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1d6af4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d6af8: 0x24f9021  addu        $s2, $s2, $t7
    ctx->pc = 0x1d6af8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 15)));
    // 0x1d6afc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1d6afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6b00: 0xc074a2e  jal         func_1D28B8
    ctx->pc = 0x1D6B00u;
    SET_GPR_U32(ctx, 31, 0x1D6B08u);
    ctx->pc = 0x1D6B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B00u;
    // 0x1d6b04: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D28B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D28B8u, 0x1D6B00u, 0x1D6B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B08u;
label_1d6b08:
    // 0x1d6b08: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1d6b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6b0c: 0x926d0038  lbu         $t5, 0x38($s3)
    ctx->pc = 0x1d6b0cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x1d6b10: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x1d6b10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x1d6b14: 0x31ae00ff  andi        $t6, $t5, 0xFF
    ctx->pc = 0x1d6b14u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_1d6b18:
    // 0x1d6b18: 0x240f0060  addiu       $t7, $zero, 0x60
    ctx->pc = 0x1d6b18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1d6b1c: 0x55cffd85  bnel        $t6, $t7, . + 4 + (-0x27B << 2)
    ctx->pc = 0x1D6B1Cu;
    {
        const bool branch_taken_0x1d6b1c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1d6b1c) {
            ctx->pc = 0x1D6B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6B1Cu;
            // 0x1d6b20: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6134u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6134;
        }
    }
    ctx->pc = 0x1D6B24u;
    // 0x1d6b24: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6B24u;
    SET_GPR_U32(ctx, 31, 0x1D6B2Cu);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6B24u, 0x1D6B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B2Cu;
label_1d6b2c:
    // 0x1d6b2c: 0x926f0000  lbu         $t7, 0x0($s3)
    ctx->pc = 0x1d6b2cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d6b30: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d6b30u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6b34: 0x146880  sll         $t5, $s4, 2
    ctx->pc = 0x1d6b34u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1d6b38: 0x25ce1310  addiu       $t6, $t6, 0x1310
    ctx->pc = 0x1d6b38u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4880));
    // 0x1d6b3c: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x1d6b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1d6b40: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1d6b40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1d6b44: 0x1f77821  addu        $t7, $t7, $s7
    ctx->pc = 0x1d6b44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 23)));
    // 0x1d6b48: 0xada00000  sw          $zero, 0x0($t5)
    ctx->pc = 0x1d6b48u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 0));
    // 0x1d6b4c: 0x1000fe02  b           . + 4 + (-0x1FE << 2)
    ctx->pc = 0x1D6B4Cu;
    {
        const bool branch_taken_0x1d6b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B4Cu;
        // 0x1d6b50: 0xade00000  sw          $zero, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b4c) {
            ctx->pc = 0x1D6358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6358;
        }
    }
    ctx->pc = 0x1D6B54u;
label_1d6b54:
    // 0x1d6b54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d6b54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6b58: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d6b58u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d6b5c: 0x11c00008  beqz        $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6B5Cu;
    {
        const bool branch_taken_0x1d6b5c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6B5Cu;
        // 0x1d6b60: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6b5c) {
            ctx->pc = 0x1D6B80u;
            goto label_1d6b80;
        }
    }
    ctx->pc = 0x1D6B64u;
    // 0x1d6b64: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x1d6b64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d6b68: 0x2610f438  addiu       $s0, $s0, -0xBC8
    ctx->pc = 0x1d6b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964280));
    // 0x1d6b6c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6B6Cu;
    SET_GPR_U32(ctx, 31, 0x1D6B74u);
    ctx->pc = 0x1D6B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B6Cu;
    // 0x1d6b70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6B6Cu, 0x1D6B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B74u;
label_1d6b74:
    // 0x1d6b74: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x1d6b74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d6b78: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6B78u;
    SET_GPR_U32(ctx, 31, 0x1D6B80u);
    ctx->pc = 0x1D6B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6B78u;
    // 0x1d6b7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6B78u, 0x1D6B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6B80u;
label_1d6b80:
    // 0x1d6b80: 0x3c0d0042  lui         $t5, 0x42
    ctx->pc = 0x1d6b80u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)66 << 16));
    // 0x1d6b84: 0x240f0034  addiu       $t7, $zero, 0x34
    ctx->pc = 0x1d6b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x1d6b88: 0x25add0c0  addiu       $t5, $t5, -0x2F40
    ctx->pc = 0x1d6b88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294955200));
    // 0x1d6b8c: 0x240efff0  addiu       $t6, $zero, -0x10
    ctx->pc = 0x1d6b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d6b90: 0xa1af0007  sb          $t7, 0x7($t5)
    ctx->pc = 0x1d6b90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C7u, _value); } while (0);
    // 0x1d6b94: 0x3c050041  lui         $a1, 0x41
    ctx->pc = 0x1d6b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65 << 16));
    // 0x1d6b98: 0xa1ae0005  sb          $t6, 0x5($t5)
    ctx->pc = 0x1d6b98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d6b9c: 0x24a54818  addiu       $a1, $a1, 0x4818
    ctx->pc = 0x1d6b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18456));
    // 0x1d6ba0: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x1d6ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d6ba4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d6ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ba8: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1D6BA8u;
    SET_GPR_U32(ctx, 31, 0x1D6BB0u);
    ctx->pc = 0x1D6BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BA8u;
    // 0x1d6bac: 0xa1af0006  sb          $t7, 0x6($t5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 13), 6), (uint8_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1D6BA8u, 0x1D6BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BB0u;
label_1d6bb0:
    // 0x1d6bb0: 0x8fae0084  lw          $t6, 0x84($sp)
    ctx->pc = 0x1d6bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d6bb4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d6bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d6bb8: 0x25ef0d60  addiu       $t7, $t7, 0xD60
    ctx->pc = 0x1d6bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 3424));
    // 0x1d6bbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d6bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bc0: 0xe2940  sll         $a1, $t6, 5
    ctx->pc = 0x1d6bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 14), 5));
    // 0x1d6bc4: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x1d6bc4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x1d6bc8: 0xc0804ce  jal         func_201338
    ctx->pc = 0x1D6BC8u;
    SET_GPR_U32(ctx, 31, 0x1D6BD0u);
    ctx->pc = 0x1D6BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BC8u;
    // 0x1d6bcc: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201338u, 0x1D6BC8u, 0x1D6BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BD0u;
label_1d6bd0:
    // 0x1d6bd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d6bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bd4: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1D6BD4u;
    SET_GPR_U32(ctx, 31, 0x1D6BDCu);
    ctx->pc = 0x1D6BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BD4u;
    // 0x1d6bd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1D6BD4u, 0x1D6BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BDCu;
label_1d6bdc:
    // 0x1d6bdc: 0x4410012  bgez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D6BDCu;
    {
        const bool branch_taken_0x1d6bdc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1D6BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6BDCu;
        // 0x1d6be0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6bdc) {
            ctx->pc = 0x1D6C28u;
            goto label_1d6c28;
        }
    }
    ctx->pc = 0x1D6BE4u;
    // 0x1d6be4: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d6be4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d6be8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1d6be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bec: 0x2610f460  addiu       $s0, $s0, -0xBA0
    ctx->pc = 0x1d6becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964320));
    // 0x1d6bf0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1d6bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6bf4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6BF4u;
    SET_GPR_U32(ctx, 31, 0x1D6BFCu);
    ctx->pc = 0x1D6BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6BF4u;
    // 0x1d6bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6BF4u, 0x1D6BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6BFCu;
label_1d6bfc:
    // 0x1d6bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d6bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1d6c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c04: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6C04u;
    SET_GPR_U32(ctx, 31, 0x1D6C0Cu);
    ctx->pc = 0x1D6C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C04u;
    // 0x1d6c08: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6C04u, 0x1D6C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C0Cu;
label_1d6c0c:
    // 0x1d6c0c: 0x0  nop
    ctx->pc = 0x1d6c0cu;
    // NOP
    // 0x1d6c10: 0x0  nop
    ctx->pc = 0x1d6c10u;
    // NOP
    // 0x1d6c14: 0x0  nop
    ctx->pc = 0x1d6c14u;
    // NOP
    // 0x1d6c18: 0x0  nop
    ctx->pc = 0x1d6c18u;
    // NOP
    // 0x1d6c1c: 0x0  nop
    ctx->pc = 0x1d6c1cu;
    // NOP
label_1d6c20:
    // 0x1d6c20: 0x1000ffff  b           . + 4 + (-0x1 << 2)
    ctx->pc = 0x1D6C20u;
    {
        const bool branch_taken_0x1d6c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6c20) {
            ctx->pc = 0x1D6C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6c20;
        }
    }
    ctx->pc = 0x1D6C28u;
label_1d6c28:
    // 0x1d6c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d6c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d6c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c30: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1d6c30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d6c34: 0xc083e5e  jal         func_20F978
    ctx->pc = 0x1D6C34u;
    SET_GPR_U32(ctx, 31, 0x1D6C3Cu);
    ctx->pc = 0x1D6C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C34u;
    // 0x1d6c38: 0x3c100043  lui         $s0, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)67 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F978u, 0x1D6C34u, 0x1D6C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C3Cu;
label_1d6c3c:
    // 0x1d6c3c: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1d6c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1d6c40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c44: 0xa6020cb0  sh          $v0, 0xCB0($s0)
    ctx->pc = 0x1d6c44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 3248), (uint16_t)GPR_U32(ctx, 2));
    // 0x1d6c48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d6c48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c4c: 0xc083e5e  jal         func_20F978
    ctx->pc = 0x1D6C4Cu;
    SET_GPR_U32(ctx, 31, 0x1D6C54u);
    ctx->pc = 0x1D6C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C4Cu;
    // 0x1d6c50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F978u, 0x1D6C4Cu, 0x1D6C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C54u;
label_1d6c54:
    // 0x1d6c54: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6c54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6c58: 0x96060cb0  lhu         $a2, 0xCB0($s0)
    ctx->pc = 0x1d6c58u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3248)));
    // 0x1d6c5c: 0x25f21cb0  addiu       $s2, $t7, 0x1CB0
    ctx->pc = 0x1d6c5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 7344));
    // 0x1d6c60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d6c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c64: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x1D6C64u;
    SET_GPR_U32(ctx, 31, 0x1D6C6Cu);
    ctx->pc = 0x1D6C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C64u;
    // 0x1d6c68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x1D6C64u, 0x1D6C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C6Cu;
label_1d6c6c:
    // 0x1d6c6c: 0xc083e00  jal         func_20F800
    ctx->pc = 0x1D6C6Cu;
    SET_GPR_U32(ctx, 31, 0x1D6C74u);
    ctx->pc = 0x1D6C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6C6Cu;
    // 0x1d6c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x1D6C6Cu, 0x1D6C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6C74u;
label_1d6c74:
    // 0x1d6c74: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d6c74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d6c78: 0x960f0cb0  lhu         $t7, 0xCB0($s0)
    ctx->pc = 0x1d6c78u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 3248)));
    // 0x1d6c7c: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1D6C7Cu;
    {
        const bool branch_taken_0x1d6c7c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6C7Cu;
        // 0x1d6c80: 0xa5c00cb2  sh          $zero, 0xCB2($t6) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 14), 3250), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6c7c) {
            ctx->pc = 0x1D6CBCu;
            goto label_1d6cbc;
        }
    }
    ctx->pc = 0x1D6C84u;
    // 0x1d6c84: 0x1c0582d  daddu       $t3, $t6, $zero
    ctx->pc = 0x1d6c84u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d6c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c8c: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1d6c8cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6c90: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1d6c90u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d6c94:
    // 0x1d6c94: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x1d6c94u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6c98: 0x1257821  addu        $t7, $t1, $a1
    ctx->pc = 0x1d6c98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1d6c9c: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1d6c9cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d6ca0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1d6ca0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1d6ca4: 0xafa90080  sw          $t1, 0x80($sp)
    ctx->pc = 0x1d6ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 9));
    // 0x1d6ca8: 0x1ae7021  addu        $t6, $t5, $t6
    ctx->pc = 0x1d6ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1d6cac: 0x12c782a  slt         $t7, $t1, $t4
    ctx->pc = 0x1d6cacu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1d6cb0: 0x15e0fff8  bnez        $t7, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D6CB0u;
    {
        const bool branch_taken_0x1d6cb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CB0u;
        // 0x1d6cb4: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6cb0) {
            ctx->pc = 0x1D6C94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6c94;
        }
    }
    ctx->pc = 0x1D6CB8u;
    // 0x1d6cb8: 0xa56e0cb2  sh          $t6, 0xCB2($t3)
    ctx->pc = 0x1d6cb8u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 3250), (uint16_t)GPR_U32(ctx, 14));
label_1d6cbc:
    // 0x1d6cbc: 0x3c0b0043  lui         $t3, 0x43
    ctx->pc = 0x1d6cbcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)67 << 16));
    // 0x1d6cc0: 0x3c0e0042  lui         $t6, 0x42
    ctx->pc = 0x1d6cc0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)66 << 16));
    // 0x1d6cc4: 0x956f0cb0  lhu         $t7, 0xCB0($t3)
    ctx->pc = 0x1d6cc4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)FAST_READ16(0x430CB0u));
    // 0x1d6cc8: 0x25ced0c0  addiu       $t6, $t6, -0x2F40
    ctx->pc = 0x1d6cc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955200));
    // 0x1d6ccc: 0x3c0d0043  lui         $t5, 0x43
    ctx->pc = 0x1d6cccu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)67 << 16));
    // 0x1d6cd0: 0x91690cb0  lbu         $t1, 0xCB0($t3)
    ctx->pc = 0x1d6cd0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x430CB0u));
    // 0x1d6cd4: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x1d6cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x1d6cd8: 0x95ac0cb2  lhu         $t4, 0xCB2($t5)
    ctx->pc = 0x1d6cd8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 3250)));
    // 0x1d6cdc: 0x91aa0cb2  lbu         $t2, 0xCB2($t5)
    ctx->pc = 0x1d6cdcu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 3250)));
    // 0x1d6ce0: 0xa1cf000b  sb          $t7, 0xB($t6)
    ctx->pc = 0x1d6ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 11), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d6ce4: 0xc6202  srl         $t4, $t4, 8
    ctx->pc = 0x1d6ce4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 12), 8));
    // 0x1d6ce8: 0x240d0010  addiu       $t5, $zero, 0x10
    ctx->pc = 0x1d6ce8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d6cec: 0xa1ca0008  sb          $t2, 0x8($t6)
    ctx->pc = 0x1d6cecu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 8), (uint8_t)GPR_U32(ctx, 10));
    // 0x1d6cf0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6cf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6cf4: 0xa1cc0009  sb          $t4, 0x9($t6)
    ctx->pc = 0x1d6cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 9), (uint8_t)GPR_U32(ctx, 12));
    // 0x1d6cf8: 0xaded1ca0  sw          $t5, 0x1CA0($t7)
    ctx->pc = 0x1d6cf8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d6cfc: 0x1000f08c  b           . + 4 + (-0xF74 << 2)
    ctx->pc = 0x1D6CFCu;
    {
        const bool branch_taken_0x1d6cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6CFCu;
        // 0x1d6d00: 0xa1c9000a  sb          $t1, 0xA($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 10), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6cfc) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D6D04u;
label_1d6d04:
    // 0x1d6d04: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x1d6d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d6d08: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d6d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d6d0c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x1d6d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1d6d10: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D6D10u;
    SET_GPR_U32(ctx, 31, 0x1D6D18u);
    ctx->pc = 0x1D6D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D10u;
    // 0x1d6d14: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D6D10u, 0x1D6D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D18u;
label_1d6d18:
    // 0x1d6d18: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d6d18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d6d1c: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D6D1Cu;
    SET_GPR_U32(ctx, 31, 0x1D6D24u);
    ctx->pc = 0x1D6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D1Cu;
    // 0x1d6d20: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D6D1Cu, 0x1D6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D24u;
label_1d6d24:
    // 0x1d6d24: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d6d24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d6d28: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1d6d28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d6d2c: 0x25f050c0  addiu       $s0, $t7, 0x50C0
    ctx->pc = 0x1d6d2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d6d30: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D6D30u;
    SET_GPR_U32(ctx, 31, 0x1D6D38u);
    ctx->pc = 0x1D6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D30u;
    // 0x1d6d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D6D30u, 0x1D6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D38u;
label_1d6d38:
    // 0x1d6d38: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D6D38u;
    {
        const bool branch_taken_0x1d6d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D38u;
        // 0x1d6d3c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d38) {
            ctx->pc = 0x1D6DA8u;
            goto label_1d6da8;
        }
    }
    ctx->pc = 0x1D6D40u;
    // 0x1d6d40: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D6D40u;
    {
        const bool branch_taken_0x1d6d40 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1D6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D40u;
        // 0x1d6d44: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d40) {
            ctx->pc = 0x1D6DA8u;
            goto label_1d6da8;
        }
    }
    ctx->pc = 0x1D6D48u;
    // 0x1d6d48: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d6d48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d6d4c: 0x240e00f0  addiu       $t6, $zero, 0xF0
    ctx->pc = 0x1d6d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x1d6d50: 0x25f1f488  addiu       $s1, $t7, -0xB78
    ctx->pc = 0x1d6d50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964360));
label_1d6d54:
    // 0x1d6d54: 0x920f0000  lbu         $t7, 0x0($s0)
    ctx->pc = 0x1d6d54u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d6d58: 0x8faa0084  lw          $t2, 0x84($sp)
    ctx->pc = 0x1d6d58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d6d5c: 0x15ea0022  bne         $t7, $t2, . + 4 + (0x22 << 2)
    ctx->pc = 0x1D6D5Cu;
    {
        const bool branch_taken_0x1d6d5c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 10));
        ctx->pc = 0x1D6D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D5Cu;
        // 0x1d6d60: 0x8fab0080  lw          $t3, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d5c) {
            ctx->pc = 0x1D6DE8u;
            goto label_1d6de8;
        }
    }
    ctx->pc = 0x1D6D64u;
    // 0x1d6d64: 0x920f0005  lbu         $t7, 0x5($s0)
    ctx->pc = 0x1d6d64u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x1d6d68: 0x55ee0020  bnel        $t7, $t6, . + 4 + (0x20 << 2)
    ctx->pc = 0x1D6D68u;
    {
        const bool branch_taken_0x1d6d68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1d6d68) {
            ctx->pc = 0x1D6D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6D68u;
            // 0x1d6d6c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6DECu;
            goto label_1d6dec;
        }
    }
    ctx->pc = 0x1D6D70u;
    // 0x1d6d70: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d6d70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6d74: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d6d74u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d6d78: 0x51c00006  beql        $t6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6D78u;
    {
        const bool branch_taken_0x1d6d78 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6d78) {
            ctx->pc = 0x1D6D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6D78u;
            // 0x1d6d7c: 0x920e000a  lbu         $t6, 0xA($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6D94u;
            goto label_1d6d94;
        }
    }
    ctx->pc = 0x1D6D80u;
    // 0x1d6d80: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6D80u;
    SET_GPR_U32(ctx, 31, 0x1D6D88u);
    ctx->pc = 0x1D6D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D80u;
    // 0x1d6d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6D80u, 0x1D6D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D88u;
label_1d6d88:
    // 0x1d6d88: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6D88u;
    SET_GPR_U32(ctx, 31, 0x1D6D90u);
    ctx->pc = 0x1D6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6D88u;
    // 0x1d6d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6D88u, 0x1D6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6D90u;
label_1d6d90:
    // 0x1d6d90: 0x920e000a  lbu         $t6, 0xA($s0)
    ctx->pc = 0x1d6d90u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
label_1d6d94:
    // 0x1d6d94: 0x240f00f1  addiu       $t7, $zero, 0xF1
    ctx->pc = 0x1d6d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x1d6d98: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D6D98u;
    {
        const bool branch_taken_0x1d6d98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6D98u;
        // 0x1d6d9c: 0x240e0011  addiu       $t6, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6d98) {
            ctx->pc = 0x1D6DA8u;
            goto label_1d6da8;
        }
    }
    ctx->pc = 0x1D6DA0u;
    // 0x1d6da0: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6da0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6da4: 0xadee1ca0  sw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d6da4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
label_1d6da8:
    // 0x1d6da8: 0x8fac0088  lw          $t4, 0x88($sp)
    ctx->pc = 0x1d6da8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_1d6dac:
    // 0x1d6dac: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1d6dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1d6db0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1d6db0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1d6db4: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D6DB4u;
    SET_GPR_U32(ctx, 31, 0x1D6DBCu);
    ctx->pc = 0x1D6DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6DB4u;
    // 0x1d6db8: 0xafac0088  sw          $t4, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D6DB4u, 0x1D6DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DBCu;
label_1d6dbc:
    // 0x1d6dbc: 0x8fad0088  lw          $t5, 0x88($sp)
    ctx->pc = 0x1d6dbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d6dc0: 0x29af0033  slti        $t7, $t5, 0x33
    ctx->pc = 0x1d6dc0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1d6dc4: 0x15e0f05a  bnez        $t7, . + 4 + (-0xFA6 << 2)
    ctx->pc = 0x1D6DC4u;
    {
        const bool branch_taken_0x1d6dc4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DC4u;
        // 0x1d6dc8: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6dc4) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D6DCCu;
    // 0x1d6dcc: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6DCCu;
    SET_GPR_U32(ctx, 31, 0x1D6DD4u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6DCCu, 0x1D6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6DD4u;
label_1d6dd4:
    // 0x1d6dd4: 0x240efffd  addiu       $t6, $zero, -0x3
    ctx->pc = 0x1d6dd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1d6dd8: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d6dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d6ddc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d6ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d6de0: 0x1000f0a1  b           . + 4 + (-0xF5F << 2)
    ctx->pc = 0x1D6DE0u;
    {
        const bool branch_taken_0x1d6de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DE0u;
        // 0x1d6de4: 0xadee0b6c  sw          $t6, 0xB6C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 2924), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6de0) {
            ctx->pc = 0x1D3068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3068;
        }
    }
    ctx->pc = 0x1D6DE8u;
label_1d6de8:
    // 0x1d6de8: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x1d6de8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_1d6dec:
    // 0x1d6dec: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1d6decu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1d6df0: 0x175782a  slt         $t7, $t3, $s5
    ctx->pc = 0x1d6df0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1d6df4: 0x15e0ffd7  bnez        $t7, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1D6DF4u;
    {
        const bool branch_taken_0x1d6df4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DF4u;
        // 0x1d6df8: 0xafab0080  sw          $t3, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6df4) {
            ctx->pc = 0x1D6D54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6d54;
        }
    }
    ctx->pc = 0x1D6DFCu;
    // 0x1d6dfc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D6DFCu;
    {
        const bool branch_taken_0x1d6dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6DFCu;
        // 0x1d6e00: 0x8fac0088  lw          $t4, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6dfc) {
            ctx->pc = 0x1D6DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6dac;
        }
    }
    ctx->pc = 0x1D6E04u;
    // 0x1d6e04: 0x0  nop
    ctx->pc = 0x1d6e04u;
    // NOP
label_1d6e08:
    // 0x1d6e08: 0x3c140043  lui         $s4, 0x43
    ctx->pc = 0x1d6e08u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)67 << 16));
    // 0x1d6e0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d6e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e10: 0x96860cb0  lhu         $a2, 0xCB0($s4)
    ctx->pc = 0x1d6e10u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x430CB0u));
    // 0x1d6e14: 0x10c00046  beqz        $a2, . + 4 + (0x46 << 2)
    ctx->pc = 0x1D6E14u;
    {
        const bool branch_taken_0x1d6e14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E14u;
        // 0x1d6e18: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e14) {
            ctx->pc = 0x1D6F30u;
            goto label_1d6f30;
        }
    }
    ctx->pc = 0x1D6E1Cu;
    // 0x1d6e1c: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d6e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d6e20: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1d6e20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1d6e24: 0x25f6d0c0  addiu       $s6, $t7, -0x2F40
    ctx->pc = 0x1d6e24u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955200));
    // 0x1d6e28: 0x25def490  addiu       $fp, $t6, -0xB70
    ctx->pc = 0x1d6e28u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 14), 4294964368));
    // 0x1d6e2c: 0x2c0b82d  daddu       $s7, $s6, $zero
    ctx->pc = 0x1d6e2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6e30: 0xd09023  subu        $s2, $a2, $s0
    ctx->pc = 0x1d6e30u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
label_1d6e34:
    // 0x1d6e34: 0x8fa90084  lw          $t1, 0x84($sp)
    ctx->pc = 0x1d6e34u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d6e38: 0x240f0038  addiu       $t7, $zero, 0x38
    ctx->pc = 0x1d6e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x1d6e3c: 0x2a4d0039  slti        $t5, $s2, 0x39
    ctx->pc = 0x1d6e3cu;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x1d6e40: 0x1ed900a  movz        $s2, $t7, $t5
    ctx->pc = 0x1d6e40u;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
    // 0x1d6e44: 0x156180  sll         $t4, $s5, 6
    ctx->pc = 0x1d6e44u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 21), 6));
    // 0x1d6e48: 0x1967021  addu        $t6, $t4, $s6
    ctx->pc = 0x1d6e48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 22)));
    // 0x1d6e4c: 0x107a03  sra         $t7, $s0, 8
    ctx->pc = 0x1d6e4cu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 16), 8));
    // 0x1d6e50: 0xa1cf0007  sb          $t7, 0x7($t6)
    ctx->pc = 0x1d6e50u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 7), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d6e54: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x1d6e54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x1d6e58: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1d6e58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d6e5c: 0xa1c90001  sb          $t1, 0x1($t6)
    ctx->pc = 0x1d6e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x1d6e60: 0x240ffff1  addiu       $t7, $zero, -0xF
    ctx->pc = 0x1d6e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
    // 0x1d6e64: 0xa1d00006  sb          $s0, 0x6($t6)
    ctx->pc = 0x1d6e64u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 6), (uint8_t)GPR_U32(ctx, 16));
    // 0x1d6e68: 0xa1cf0005  sb          $t7, 0x5($t6)
    ctx->pc = 0x1d6e68u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 5), (uint8_t)GPR_U32(ctx, 15));
    // 0x1d6e6c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1d6e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1d6e70: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x1d6e70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
    // 0x1d6e74: 0x146782a  slt         $t7, $t2, $a2
    ctx->pc = 0x1d6e74u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d6e78: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1D6E78u;
    {
        const bool branch_taken_0x1d6e78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6E78u;
        // 0x1d6e7c: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6e78) {
            ctx->pc = 0x1D6EB4u;
            goto label_1d6eb4;
        }
    }
    ctx->pc = 0x1D6E80u;
    // 0x1d6e80: 0x1976021  addu        $t4, $t4, $s7
    ctx->pc = 0x1d6e80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 23)));
    // 0x1d6e84: 0x25eb1cb0  addiu       $t3, $t7, 0x1CB0
    ctx->pc = 0x1d6e84u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), 7344));
label_1d6e88:
    // 0x1d6e88: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x1d6e88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6e8c: 0x20b7821  addu        $t7, $s0, $t3
    ctx->pc = 0x1d6e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 11)));
    // 0x1d6e90: 0x18e6821  addu        $t5, $t4, $t6
    ctx->pc = 0x1d6e90u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1d6e94: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1d6e94u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d6e98: 0x8faf0080  lw          $t7, 0x80($sp)
    ctx->pc = 0x1d6e98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d6e9c: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x1d6e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
    // 0x1d6ea0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1d6ea0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1d6ea4: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x1d6ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
    // 0x1d6ea8: 0x1e6782a  slt         $t7, $t7, $a2
    ctx->pc = 0x1d6ea8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d6eac: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D6EACu;
    {
        const bool branch_taken_0x1d6eac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6EACu;
        // 0x1d6eb0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6eac) {
            ctx->pc = 0x1D6E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6e88;
        }
    }
    ctx->pc = 0x1D6EB4u;
label_1d6eb4:
    // 0x1d6eb4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1d6eb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1d6eb8: 0x2aaf00ff  slti        $t7, $s5, 0xFF
    ctx->pc = 0x1d6eb8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)255) ? 1 : 0);
    // 0x1d6ebc: 0x15e00019  bnez        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D6EBCu;
    {
        const bool branch_taken_0x1d6ebc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6EBCu;
        // 0x1d6ec0: 0x96860cb0  lhu         $a2, 0xCB0($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 3248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ebc) {
            ctx->pc = 0x1D6F24u;
            goto label_1d6f24;
        }
    }
    ctx->pc = 0x1D6EC4u;
    // 0x1d6ec4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d6ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d6ec8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d6ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6ecc: 0xc076410  jal         func_1D9040
    ctx->pc = 0x1D6ECCu;
    SET_GPR_U32(ctx, 31, 0x1D6ED4u);
    ctx->pc = 0x1D6ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6ECCu;
    // 0x1d6ed0: 0x2484d0c0  addiu       $a0, $a0, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9040u, 0x1D6ECCu, 0x1D6ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6ED4u;
label_1d6ed4:
    // 0x1d6ed4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D6ED4u;
    {
        const bool branch_taken_0x1d6ed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6ED4u;
        // 0x1d6ed8: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ed4) {
            ctx->pc = 0x1D6EF0u;
            goto label_1d6ef0;
        }
    }
    ctx->pc = 0x1D6EDCu;
    // 0x1d6edc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6EDCu;
    SET_GPR_U32(ctx, 31, 0x1D6EE4u);
    ctx->pc = 0x1D6EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EDCu;
    // 0x1d6ee0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6EDCu, 0x1D6EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EE4u;
label_1d6ee4:
    // 0x1d6ee4: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6EE4u;
    SET_GPR_U32(ctx, 31, 0x1D6EECu);
    ctx->pc = 0x1D6EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6EE4u;
    // 0x1d6ee8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6EE4u, 0x1D6EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6EECu;
label_1d6eec:
    // 0x1d6eec: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d6eecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_1d6ef0:
    // 0x1d6ef0: 0x24120100  addiu       $s2, $zero, 0x100
    ctx->pc = 0x1d6ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d6ef4: 0x25f3f488  addiu       $s3, $t7, -0xB78
    ctx->pc = 0x1d6ef4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964360));
    // 0x1d6ef8: 0x3c110034  lui         $s1, 0x34
    ctx->pc = 0x1d6ef8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)52 << 16));
label_1d6efc:
    // 0x1d6efc: 0xc0764a2  jal         func_1D9288
    ctx->pc = 0x1D6EFCu;
    SET_GPR_U32(ctx, 31, 0x1D6F04u);
    ctx->pc = 0x1D9288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9288u, 0x1D6EFCu, 0x1D6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F04u;
label_1d6f04:
    // 0x1d6f04: 0x242a823  subu        $s5, $s2, $v0
    ctx->pc = 0x1d6f04u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1d6f08: 0x16a0002b  bnez        $s5, . + 4 + (0x2B << 2)
    ctx->pc = 0x1D6F08u;
    {
        const bool branch_taken_0x1d6f08 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F08u;
        // 0x1d6f0c: 0x8e2f0b5c  lw          $t7, 0xB5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f08) {
            ctx->pc = 0x1D6FB8u;
            goto label_1d6fb8;
        }
    }
    ctx->pc = 0x1D6F10u;
    // 0x1d6f10: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x1d6f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x1d6f14: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1d6f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d6f18: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D6F18u;
    SET_GPR_U32(ctx, 31, 0x1D6F20u);
    ctx->pc = 0x1D6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F18u;
    // 0x1d6f1c: 0x248450c0  addiu       $a0, $a0, 0x50C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D6F18u, 0x1D6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F20u;
label_1d6f20:
    // 0x1d6f20: 0x96860cb0  lhu         $a2, 0xCB0($s4)
    ctx->pc = 0x1d6f20u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 3248)));
label_1d6f24:
    // 0x1d6f24: 0x206782a  slt         $t7, $s0, $a2
    ctx->pc = 0x1d6f24u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1d6f28: 0x55e0ffc2  bnel        $t7, $zero, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1D6F28u;
    {
        const bool branch_taken_0x1d6f28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6f28) {
            ctx->pc = 0x1D6F2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6F28u;
            // 0x1d6f2c: 0xd09023  subu        $s2, $a2, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6E34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6e34;
        }
    }
    ctx->pc = 0x1D6F30u;
label_1d6f30:
    // 0x1d6f30: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x1d6f30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x1d6f34: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1d6f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d6f38: 0xc076410  jal         func_1D9040
    ctx->pc = 0x1D6F38u;
    SET_GPR_U32(ctx, 31, 0x1D6F40u);
    ctx->pc = 0x1D6F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F38u;
    // 0x1d6f3c: 0x2484d0c0  addiu       $a0, $a0, -0x2F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9040u, 0x1D6F38u, 0x1D6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F40u;
label_1d6f40:
    // 0x1d6f40: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D6F40u;
    {
        const bool branch_taken_0x1d6f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F40u;
        // 0x1d6f44: 0x8fa90088  lw          $t1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f40) {
            ctx->pc = 0x1D6F64u;
            goto label_1d6f64;
        }
    }
    ctx->pc = 0x1D6F48u;
    // 0x1d6f48: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d6f48u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d6f4c: 0x2610f490  addiu       $s0, $s0, -0xB70
    ctx->pc = 0x1d6f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964368));
    // 0x1d6f50: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6F50u;
    SET_GPR_U32(ctx, 31, 0x1D6F58u);
    ctx->pc = 0x1D6F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F50u;
    // 0x1d6f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6F50u, 0x1D6F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F58u;
label_1d6f58:
    // 0x1d6f58: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6F58u;
    SET_GPR_U32(ctx, 31, 0x1D6F60u);
    ctx->pc = 0x1D6F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F58u;
    // 0x1d6f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6F58u, 0x1D6F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F60u;
label_1d6f60:
    // 0x1d6f60: 0x8fa90088  lw          $t1, 0x88($sp)
    ctx->pc = 0x1d6f60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_1d6f64:
    // 0x1d6f64: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x1d6f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d6f68: 0x3c100042  lui         $s0, 0x42
    ctx->pc = 0x1d6f68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)66 << 16));
    // 0x1d6f6c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x1d6f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1d6f70: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1d6f70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1d6f74: 0xae0f1ca0  sw          $t7, 0x1CA0($s0)
    ctx->pc = 0x1d6f74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
    // 0x1d6f78: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D6F78u;
    SET_GPR_U32(ctx, 31, 0x1D6F80u);
    ctx->pc = 0x1D6F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6F78u;
    // 0x1d6f7c: 0xafa90088  sw          $t1, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D6F78u, 0x1D6F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F80u;
label_1d6f80:
    // 0x1d6f80: 0x8faa0088  lw          $t2, 0x88($sp)
    ctx->pc = 0x1d6f80u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d6f84: 0x294f000b  slti        $t7, $t2, 0xB
    ctx->pc = 0x1d6f84u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1d6f88: 0x15e0efe9  bnez        $t7, . + 4 + (-0x1017 << 2)
    ctx->pc = 0x1D6F88u;
    {
        const bool branch_taken_0x1d6f88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6F88u;
        // 0x1d6f8c: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6f88) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D6F90u;
    // 0x1d6f90: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D6F90u;
    SET_GPR_U32(ctx, 31, 0x1D6F98u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D6F90u, 0x1D6F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6F98u;
label_1d6f98:
    // 0x1d6f98: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x1d6f98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1d6f9c: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d6f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d6fa0: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d6fa0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d6fa4: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D6FA4u;
    SET_GPR_U32(ctx, 31, 0x1D6FACu);
    ctx->pc = 0x1D6FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FA4u;
    // 0x1d6fa8: 0xadcf0b6c  sw          $t7, 0xB6C($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 2924), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D6FA4u, 0x1D6FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FACu;
label_1d6fac:
    // 0x1d6fac: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1d6facu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d6fb0: 0x1000efde  b           . + 4 + (-0x1022 << 2)
    ctx->pc = 0x1D6FB0u;
    {
        const bool branch_taken_0x1d6fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FB0u;
        // 0x1d6fb4: 0xae0f1ca0  sw          $t7, 0x1CA0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7328), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6fb0) {
            ctx->pc = 0x1D2F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f2c;
        }
    }
    ctx->pc = 0x1D6FB8u;
label_1d6fb8:
    // 0x1d6fb8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D6FB8u;
    {
        const bool branch_taken_0x1d6fb8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6fb8) {
            ctx->pc = 0x1D6FD0u;
            goto label_1d6fd0;
        }
    }
    ctx->pc = 0x1D6FC0u;
    // 0x1d6fc0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D6FC0u;
    SET_GPR_U32(ctx, 31, 0x1D6FC8u);
    ctx->pc = 0x1D6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FC0u;
    // 0x1d6fc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D6FC0u, 0x1D6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FC8u;
label_1d6fc8:
    // 0x1d6fc8: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D6FC8u;
    SET_GPR_U32(ctx, 31, 0x1D6FD0u);
    ctx->pc = 0x1D6FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FC8u;
    // 0x1d6fcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D6FC8u, 0x1D6FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FD0u;
label_1d6fd0:
    // 0x1d6fd0: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D6FD0u;
    SET_GPR_U32(ctx, 31, 0x1D6FD8u);
    ctx->pc = 0x1D6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6FD0u;
    // 0x1d6fd4: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D6FD0u, 0x1D6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FD8u;
label_1d6fd8:
    // 0x1d6fd8: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x1D6FD8u;
    {
        const bool branch_taken_0x1d6fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6fd8) {
            ctx->pc = 0x1D6EFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6efc;
        }
    }
    ctx->pc = 0x1D6FE0u;
label_1d6fe0:
    // 0x1d6fe0: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1d6fe0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1d6fe4: 0x24110100  addiu       $s1, $zero, 0x100
    ctx->pc = 0x1d6fe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1d6fe8: 0x25f2f488  addiu       $s2, $t7, -0xB78
    ctx->pc = 0x1d6fe8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4294964360));
    // 0x1d6fec: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1d6fecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
label_1d6ff0:
    // 0x1d6ff0: 0xc0764a2  jal         func_1D9288
    ctx->pc = 0x1D6FF0u;
    SET_GPR_U32(ctx, 31, 0x1D6FF8u);
    ctx->pc = 0x1D9288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9288u, 0x1D6FF0u, 0x1D6FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6FF8u;
label_1d6ff8:
    // 0x1d6ff8: 0x16220051  bne         $s1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D6FF8u;
    {
        const bool branch_taken_0x1d6ff8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D6FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6FF8u;
        // 0x1d6ffc: 0x8e0f0b5c  lw          $t7, 0xB5C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6ff8) {
            ctx->pc = 0x1D7140u;
            goto label_1d7140;
        }
    }
    ctx->pc = 0x1D7000u;
    // 0x1d7000: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7000u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7004: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d7004u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d7008: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D7008u;
    {
        const bool branch_taken_0x1d7008 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7008u;
        // 0x1d700c: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7008) {
            ctx->pc = 0x1D7024u;
            goto label_1d7024;
        }
    }
    ctx->pc = 0x1D7010u;
    // 0x1d7010: 0x2610f4b0  addiu       $s0, $s0, -0xB50
    ctx->pc = 0x1d7010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964400));
    // 0x1d7014: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D7014u;
    SET_GPR_U32(ctx, 31, 0x1D701Cu);
    ctx->pc = 0x1D7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7014u;
    // 0x1d7018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D7014u, 0x1D701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D701Cu;
label_1d701c:
    // 0x1d701c: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D701Cu;
    SET_GPR_U32(ctx, 31, 0x1D7024u);
    ctx->pc = 0x1D7020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D701Cu;
    // 0x1d7020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D701Cu, 0x1D7024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7024u;
label_1d7024:
    // 0x1d7024: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1d7024u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1d7028: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x1d7028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x1d702c: 0x25f050c0  addiu       $s0, $t7, 0x50C0
    ctx->pc = 0x1d702cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 20672));
    // 0x1d7030: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D7030u;
    SET_GPR_U32(ctx, 31, 0x1D7038u);
    ctx->pc = 0x1D7034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7030u;
    // 0x1d7034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D7030u, 0x1D7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7038u;
label_1d7038:
    // 0x1d7038: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x1d7038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1d703c: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x1d703cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d7040: 0x24a5d0c0  addiu       $a1, $a1, -0x2F40
    ctx->pc = 0x1d7040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955200));
    // 0x1d7044: 0x240ffff2  addiu       $t7, $zero, -0xE
    ctx->pc = 0x1d7044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967282));
    // 0x1d7048: 0xa0af0005  sb          $t7, 0x5($a1)
    ctx->pc = 0x1d7048u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x41D0C5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x41D0C5u, _value); } while (0);
    // 0x1d704c: 0xc07639a  jal         func_1D8E68
    ctx->pc = 0x1D704Cu;
    SET_GPR_U32(ctx, 31, 0x1D7054u);
    ctx->pc = 0x1D7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D704Cu;
    // 0x1d7050: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8E68u, 0x1D704Cu, 0x1D7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7054u;
label_1d7054:
    // 0x1d7054: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x1d7054u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x1d7058: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D7058u;
    SET_GPR_U32(ctx, 31, 0x1D7060u);
    ctx->pc = 0x1D705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7058u;
    // 0x1d705c: 0x348486a0  ori         $a0, $a0, 0x86A0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34464);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D7058u, 0x1D7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7060u;
label_1d7060:
    // 0x1d7060: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7064: 0xc07636a  jal         func_1D8DA8
    ctx->pc = 0x1D7064u;
    SET_GPR_U32(ctx, 31, 0x1D706Cu);
    ctx->pc = 0x1D7068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7064u;
    // 0x1d7068: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8DA8u, 0x1D7064u, 0x1D706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D706Cu;
label_1d706c:
    // 0x1d706c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D706Cu;
    {
        const bool branch_taken_0x1d706c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D706Cu;
        // 0x1d7070: 0x8fab0088  lw          $t3, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d706c) {
            ctx->pc = 0x1D70C4u;
            goto label_1d70c4;
        }
    }
    ctx->pc = 0x1D7074u;
    // 0x1d7074: 0x18400012  blez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D7074u;
    {
        const bool branch_taken_0x1d7074 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1D7078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7074u;
        // 0x1d7078: 0x3c0b0042  lui         $t3, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7074) {
            ctx->pc = 0x1D70C0u;
            goto label_1d70c0;
        }
    }
    ctx->pc = 0x1D707Cu;
    // 0x1d707c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1d707cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x1d7080: 0x8d6e1ca0  lw          $t6, 0x1CA0($t3)
    ctx->pc = 0x1d7080u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 7328)));
    // 0x1d7084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d7084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7088: 0x240c00f2  addiu       $t4, $zero, 0xF2
    ctx->pc = 0x1d7088u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    // 0x1d708c: 0x240d0013  addiu       $t5, $zero, 0x13
    ctx->pc = 0x1d708cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_1d7090:
    // 0x1d7090: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x1d7090u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d7094: 0x8fa90084  lw          $t1, 0x84($sp)
    ctx->pc = 0x1d7094u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1d7098: 0x15e90004  bne         $t7, $t1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7098u;
    {
        const bool branch_taken_0x1d7098 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 9));
        ctx->pc = 0x1D709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7098u;
        // 0x1d709c: 0x8faa0080  lw          $t2, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7098) {
            ctx->pc = 0x1D70ACu;
            goto label_1d70ac;
        }
    }
    ctx->pc = 0x1D70A0u;
    // 0x1d70a0: 0x908f000a  lbu         $t7, 0xA($a0)
    ctx->pc = 0x1d70a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x1d70a4: 0x1ec7826  xor         $t7, $t7, $t4
    ctx->pc = 0x1d70a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 12));
    // 0x1d70a8: 0x1af700a  movz        $t6, $t5, $t7
    ctx->pc = 0x1d70a8u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 13));
label_1d70ac:
    // 0x1d70ac: 0x24840040  addiu       $a0, $a0, 0x40
    ctx->pc = 0x1d70acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x1d70b0: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1d70b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x1d70b4: 0x1540fff6  bnez        $t2, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D70B4u;
    {
        const bool branch_taken_0x1d70b4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70B4u;
        // 0x1d70b8: 0xafaa0080  sw          $t2, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70b4) {
            ctx->pc = 0x1D7090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7090;
        }
    }
    ctx->pc = 0x1D70BCu;
    // 0x1d70bc: 0xad6e1ca0  sw          $t6, 0x1CA0($t3)
    ctx->pc = 0x1d70bcu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 7328), GPR_U32(ctx, 14));
label_1d70c0:
    // 0x1d70c0: 0x8fab0088  lw          $t3, 0x88($sp)
    ctx->pc = 0x1d70c0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_1d70c4:
    // 0x1d70c4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x1d70c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d70c8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1d70c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1d70cc: 0xc074b56  jal         func_1D2D58
    ctx->pc = 0x1D70CCu;
    SET_GPR_U32(ctx, 31, 0x1D70D4u);
    ctx->pc = 0x1D70D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D70CCu;
    // 0x1d70d0: 0xafab0088  sw          $t3, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D58u, 0x1D70CCu, 0x1D70D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D70D4u;
label_1d70d4:
    // 0x1d70d4: 0x8fac0088  lw          $t4, 0x88($sp)
    ctx->pc = 0x1d70d4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1d70d8: 0x298f000b  slti        $t7, $t4, 0xB
    ctx->pc = 0x1d70d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1d70dc: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D70DCu;
    {
        const bool branch_taken_0x1d70dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D70E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70DCu;
        // 0x1d70e0: 0x3c110042  lui         $s1, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70dc) {
            ctx->pc = 0x1D70F4u;
            goto label_1d70f4;
        }
    }
    ctx->pc = 0x1D70E4u;
    // 0x1d70e4: 0x240e0007  addiu       $t6, $zero, 0x7
    ctx->pc = 0x1d70e4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d70e8: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x1d70e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x1d70ec: 0x3c0f0042  lui         $t7, 0x42
    ctx->pc = 0x1d70ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
    // 0x1d70f0: 0xadee1ca0  sw          $t6, 0x1CA0($t7)
    ctx->pc = 0x1d70f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x421CA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x421CA0u, _value); } while (0);
label_1d70f4:
    // 0x1d70f4: 0x240f0012  addiu       $t7, $zero, 0x12
    ctx->pc = 0x1d70f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1d70f8: 0x8e2e1ca0  lw          $t6, 0x1CA0($s1)
    ctx->pc = 0x1d70f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7328)));
    // 0x1d70fc: 0x15cfef8c  bne         $t6, $t7, . + 4 + (-0x1074 << 2)
    ctx->pc = 0x1D70FCu;
    {
        const bool branch_taken_0x1d70fc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1D7100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D70FCu;
        // 0x1d7100: 0x3c0f0042  lui         $t7, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)66 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d70fc) {
            ctx->pc = 0x1D2F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f30;
        }
    }
    ctx->pc = 0x1D7104u;
    // 0x1d7104: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d7104u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d7108: 0x2610f4b8  addiu       $s0, $s0, -0xB48
    ctx->pc = 0x1d7108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964408));
    // 0x1d710c: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D710Cu;
    SET_GPR_U32(ctx, 31, 0x1D7114u);
    ctx->pc = 0x1D7110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D710Cu;
    // 0x1d7110: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D710Cu, 0x1D7114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7114u;
label_1d7114:
    // 0x1d7114: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D7114u;
    SET_GPR_U32(ctx, 31, 0x1D711Cu);
    ctx->pc = 0x1D7118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7114u;
    // 0x1d7118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D7114u, 0x1D711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D711Cu;
label_1d711c:
    // 0x1d711c: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D711Cu;
    SET_GPR_U32(ctx, 31, 0x1D7124u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D711Cu, 0x1D7124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7124u;
label_1d7124:
    // 0x1d7124: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7124u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d7128: 0x240efffd  addiu       $t6, $zero, -0x3
    ctx->pc = 0x1d7128u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1d712c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D712Cu;
    SET_GPR_U32(ctx, 31, 0x1D7134u);
    ctx->pc = 0x1D7130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D712Cu;
    // 0x1d7130: 0xadee0b6c  sw          $t6, 0xB6C($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2924), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D712Cu, 0x1D7134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7134u;
label_1d7134:
    // 0x1d7134: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x1d7134u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1d7138: 0x1000ef7c  b           . + 4 + (-0x1084 << 2)
    ctx->pc = 0x1D7138u;
    {
        const bool branch_taken_0x1d7138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7138u;
        // 0x1d713c: 0xae2f1ca0  sw          $t7, 0x1CA0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 7328), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7138) {
            ctx->pc = 0x1D2F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2f2c;
        }
    }
    ctx->pc = 0x1D7140u;
label_1d7140:
    // 0x1d7140: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D7140u;
    {
        const bool branch_taken_0x1d7140 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7140) {
            ctx->pc = 0x1D7158u;
            goto label_1d7158;
        }
    }
    ctx->pc = 0x1D7148u;
    // 0x1d7148: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D7148u;
    SET_GPR_U32(ctx, 31, 0x1D7150u);
    ctx->pc = 0x1D714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7148u;
    // 0x1d714c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D7148u, 0x1D7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7150u;
label_1d7150:
    // 0x1d7150: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D7150u;
    SET_GPR_U32(ctx, 31, 0x1D7158u);
    ctx->pc = 0x1D7154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7150u;
    // 0x1d7154: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D7150u, 0x1D7158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7158u;
label_1d7158:
    // 0x1d7158: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D7158u;
    SET_GPR_U32(ctx, 31, 0x1D7160u);
    ctx->pc = 0x1D715Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7158u;
    // 0x1d715c: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D7158u, 0x1D7160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7160u;
label_1d7160:
    // 0x1d7160: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1D7160u;
    {
        const bool branch_taken_0x1d7160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7160) {
            ctx->pc = 0x1D6FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d6ff0;
        }
    }
    ctx->pc = 0x1D7168u;
label_1d7168:
    // 0x1d7168: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7168u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d716c: 0x8dee0b5c  lw          $t6, 0xB5C($t7)
    ctx->pc = 0x1d716cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x340B5Cu));
    // 0x1d7170: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D7170u;
    {
        const bool branch_taken_0x1d7170 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7170) {
            ctx->pc = 0x1D7190u;
            goto label_1d7190;
        }
    }
    ctx->pc = 0x1D7178u;
    // 0x1d7178: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x1d7178u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
    // 0x1d717c: 0x2610f4e0  addiu       $s0, $s0, -0xB20
    ctx->pc = 0x1d717cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964448));
    // 0x1d7180: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1D7180u;
    SET_GPR_U32(ctx, 31, 0x1D7188u);
    ctx->pc = 0x1D7184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7180u;
    // 0x1d7184: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1D7180u, 0x1D7188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7188u;
label_1d7188:
    // 0x1d7188: 0xc0833d4  jal         func_20CF50
    ctx->pc = 0x1D7188u;
    SET_GPR_U32(ctx, 31, 0x1D7190u);
    ctx->pc = 0x1D718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7188u;
    // 0x1d718c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF50u, 0x1D7188u, 0x1D7190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7190u;
label_1d7190:
    // 0x1d7190: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D7190u;
    SET_GPR_U32(ctx, 31, 0x1D7198u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D7190u, 0x1D7198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7198u;
label_1d7198:
    // 0x1d7198: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d7198u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d719c: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x1D719Cu;
    SET_GPR_U32(ctx, 31, 0x1D71A4u);
    ctx->pc = 0x1D71A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D719Cu;
    // 0x1d71a0: 0xade00b6c  sw          $zero, 0xB6C($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 2924), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x1D719Cu, 0x1D71A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71A4u;
label_1d71a4:
    // 0x1d71a4: 0x1000efb3  b           . + 4 + (-0x104D << 2)
    ctx->pc = 0x1D71A4u;
    {
        const bool branch_taken_0x1d71a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71A4u;
        // 0x1d71a8: 0x240e0008  addiu       $t6, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71a4) {
            ctx->pc = 0x1D3074u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3074;
        }
    }
    ctx->pc = 0x1D71ACu;
label_1d71ac:
    // 0x1d71ac: 0x24042710  addiu       $a0, $zero, 0x2710
    ctx->pc = 0x1d71acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x1d71b0: 0xc082d26  jal         func_20B498
    ctx->pc = 0x1D71B0u;
    SET_GPR_U32(ctx, 31, 0x1D71B8u);
    ctx->pc = 0x1D71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71B0u;
    // 0x1d71b4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B498u, 0x1D71B0u, 0x1D71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71B8u;
label_1d71b8:
    // 0x1d71b8: 0x2a2f0065  slti        $t7, $s1, 0x65
    ctx->pc = 0x1d71b8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x1d71bc: 0x15e0ef4b  bnez        $t7, . + 4 + (-0x10B5 << 2)
    ctx->pc = 0x1D71BCu;
    {
        const bool branch_taken_0x1d71bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d71bc) {
            ctx->pc = 0x1D2EECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2eec;
        }
    }
    ctx->pc = 0x1D71C4u;
    // 0x1d71c4: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x1D71C4u;
    SET_GPR_U32(ctx, 31, 0x1D71CCu);
    ctx->pc = 0x1D71C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D71C4u;
    // 0x1d71c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x1D71C4u, 0x1D71CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D71CCu;
label_1d71cc:
    // 0x1d71cc: 0x1000ef45  b           . + 4 + (-0x10BB << 2)
    ctx->pc = 0x1D71CCu;
    {
        const bool branch_taken_0x1d71cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71CCu;
        // 0x1d71d0: 0xae500b6c  sw          $s0, 0xB6C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 2924), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d71cc) {
            ctx->pc = 0x1D2EE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d2ee4;
        }
    }
    ctx->pc = 0x1D71D4u;
    // 0x1d71d4: 0x0  nop
    ctx->pc = 0x1d71d4u;
    // NOP
    // 0x1d71d8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1d71d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1d71dc: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x1d71dcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x1d71e0: 0xade40df8  sw          $a0, 0xDF8($t7)
    ctx->pc = 0x1d71e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x340DF8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x340DF8u, _value); } while (0);
    // 0x1d71e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D71E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D71E4u;
        // 0x1d71e8: 0xadc50dfc  sw          $a1, 0xDFC($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 3580), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D71E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D71ECu;
    // 0x1d71ec: 0x0  nop
    ctx->pc = 0x1d71ecu;
    // NOP
    ctx->pc = 0x1d71f0u;
}
