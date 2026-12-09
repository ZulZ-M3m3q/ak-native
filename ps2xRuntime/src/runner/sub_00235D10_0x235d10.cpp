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

// Function: sub_00235D10
// Address: 0x235d10 - 0x2363e0
void sub_00235D10_0x235d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00235D10_0x235d10");
#endif

    switch (ctx->pc) {
        case 0x235d10u: goto label_235d10;
        case 0x235d14u: goto label_235d14;
        case 0x235d18u: goto label_235d18;
        case 0x235d1cu: goto label_235d1c;
        case 0x235d20u: goto label_235d20;
        case 0x235d24u: goto label_235d24;
        case 0x235d28u: goto label_235d28;
        case 0x235d2cu: goto label_235d2c;
        case 0x235d30u: goto label_235d30;
        case 0x235d34u: goto label_235d34;
        case 0x235d38u: goto label_235d38;
        case 0x235d3cu: goto label_235d3c;
        case 0x235d40u: goto label_235d40;
        case 0x235d44u: goto label_235d44;
        case 0x235d48u: goto label_235d48;
        case 0x235d4cu: goto label_235d4c;
        case 0x235d50u: goto label_235d50;
        case 0x235d54u: goto label_235d54;
        case 0x235d58u: goto label_235d58;
        case 0x235d5cu: goto label_235d5c;
        case 0x235d60u: goto label_235d60;
        case 0x235d64u: goto label_235d64;
        case 0x235d68u: goto label_235d68;
        case 0x235d6cu: goto label_235d6c;
        case 0x235d70u: goto label_235d70;
        case 0x235d74u: goto label_235d74;
        case 0x235d78u: goto label_235d78;
        case 0x235d7cu: goto label_235d7c;
        case 0x235d80u: goto label_235d80;
        case 0x235d84u: goto label_235d84;
        case 0x235d88u: goto label_235d88;
        case 0x235d8cu: goto label_235d8c;
        case 0x235d90u: goto label_235d90;
        case 0x235d94u: goto label_235d94;
        case 0x235d98u: goto label_235d98;
        case 0x235d9cu: goto label_235d9c;
        case 0x235da0u: goto label_235da0;
        case 0x235da4u: goto label_235da4;
        case 0x235da8u: goto label_235da8;
        case 0x235dacu: goto label_235dac;
        case 0x235db0u: goto label_235db0;
        case 0x235db4u: goto label_235db4;
        case 0x235db8u: goto label_235db8;
        case 0x235dbcu: goto label_235dbc;
        case 0x235dc0u: goto label_235dc0;
        case 0x235dc4u: goto label_235dc4;
        case 0x235dc8u: goto label_235dc8;
        case 0x235dccu: goto label_235dcc;
        case 0x235dd0u: goto label_235dd0;
        case 0x235dd4u: goto label_235dd4;
        case 0x235dd8u: goto label_235dd8;
        case 0x235ddcu: goto label_235ddc;
        case 0x235de0u: goto label_235de0;
        case 0x235de4u: goto label_235de4;
        case 0x235de8u: goto label_235de8;
        case 0x235decu: goto label_235dec;
        case 0x235df0u: goto label_235df0;
        case 0x235df4u: goto label_235df4;
        case 0x235df8u: goto label_235df8;
        case 0x235dfcu: goto label_235dfc;
        case 0x235e00u: goto label_235e00;
        case 0x235e04u: goto label_235e04;
        case 0x235e08u: goto label_235e08;
        case 0x235e0cu: goto label_235e0c;
        case 0x235e10u: goto label_235e10;
        case 0x235e14u: goto label_235e14;
        case 0x235e18u: goto label_235e18;
        case 0x235e1cu: goto label_235e1c;
        case 0x235e20u: goto label_235e20;
        case 0x235e24u: goto label_235e24;
        case 0x235e28u: goto label_235e28;
        case 0x235e2cu: goto label_235e2c;
        case 0x235e30u: goto label_235e30;
        case 0x235e34u: goto label_235e34;
        case 0x235e38u: goto label_235e38;
        case 0x235e3cu: goto label_235e3c;
        case 0x235e40u: goto label_235e40;
        case 0x235e44u: goto label_235e44;
        case 0x235e48u: goto label_235e48;
        case 0x235e4cu: goto label_235e4c;
        case 0x235e50u: goto label_235e50;
        case 0x235e54u: goto label_235e54;
        case 0x235e58u: goto label_235e58;
        case 0x235e5cu: goto label_235e5c;
        case 0x235e60u: goto label_235e60;
        case 0x235e64u: goto label_235e64;
        case 0x235e68u: goto label_235e68;
        case 0x235e6cu: goto label_235e6c;
        case 0x235e70u: goto label_235e70;
        case 0x235e74u: goto label_235e74;
        case 0x235e78u: goto label_235e78;
        case 0x235e7cu: goto label_235e7c;
        case 0x235e80u: goto label_235e80;
        case 0x235e84u: goto label_235e84;
        case 0x235e88u: goto label_235e88;
        case 0x235e8cu: goto label_235e8c;
        case 0x235e90u: goto label_235e90;
        case 0x235e94u: goto label_235e94;
        case 0x235e98u: goto label_235e98;
        case 0x235e9cu: goto label_235e9c;
        case 0x235ea0u: goto label_235ea0;
        case 0x235ea4u: goto label_235ea4;
        case 0x235ea8u: goto label_235ea8;
        case 0x235eacu: goto label_235eac;
        case 0x235eb0u: goto label_235eb0;
        case 0x235eb4u: goto label_235eb4;
        case 0x235eb8u: goto label_235eb8;
        case 0x235ebcu: goto label_235ebc;
        case 0x235ec0u: goto label_235ec0;
        case 0x235ec4u: goto label_235ec4;
        case 0x235ec8u: goto label_235ec8;
        case 0x235eccu: goto label_235ecc;
        case 0x235ed0u: goto label_235ed0;
        case 0x235ed4u: goto label_235ed4;
        case 0x235ed8u: goto label_235ed8;
        case 0x235edcu: goto label_235edc;
        case 0x235ee0u: goto label_235ee0;
        case 0x235ee4u: goto label_235ee4;
        case 0x235ee8u: goto label_235ee8;
        case 0x235eecu: goto label_235eec;
        case 0x235ef0u: goto label_235ef0;
        case 0x235ef4u: goto label_235ef4;
        case 0x235ef8u: goto label_235ef8;
        case 0x235efcu: goto label_235efc;
        case 0x235f00u: goto label_235f00;
        case 0x235f04u: goto label_235f04;
        case 0x235f08u: goto label_235f08;
        case 0x235f0cu: goto label_235f0c;
        case 0x235f10u: goto label_235f10;
        case 0x235f14u: goto label_235f14;
        case 0x235f18u: goto label_235f18;
        case 0x235f1cu: goto label_235f1c;
        case 0x235f20u: goto label_235f20;
        case 0x235f24u: goto label_235f24;
        case 0x235f28u: goto label_235f28;
        case 0x235f2cu: goto label_235f2c;
        case 0x235f30u: goto label_235f30;
        case 0x235f34u: goto label_235f34;
        case 0x235f38u: goto label_235f38;
        case 0x235f3cu: goto label_235f3c;
        case 0x235f40u: goto label_235f40;
        case 0x235f44u: goto label_235f44;
        case 0x235f48u: goto label_235f48;
        case 0x235f4cu: goto label_235f4c;
        case 0x235f50u: goto label_235f50;
        case 0x235f54u: goto label_235f54;
        case 0x235f58u: goto label_235f58;
        case 0x235f5cu: goto label_235f5c;
        case 0x235f60u: goto label_235f60;
        case 0x235f64u: goto label_235f64;
        case 0x235f68u: goto label_235f68;
        case 0x235f6cu: goto label_235f6c;
        case 0x235f70u: goto label_235f70;
        case 0x235f74u: goto label_235f74;
        case 0x235f78u: goto label_235f78;
        case 0x235f7cu: goto label_235f7c;
        case 0x235f80u: goto label_235f80;
        case 0x235f84u: goto label_235f84;
        case 0x235f88u: goto label_235f88;
        case 0x235f8cu: goto label_235f8c;
        case 0x235f90u: goto label_235f90;
        case 0x235f94u: goto label_235f94;
        case 0x235f98u: goto label_235f98;
        case 0x235f9cu: goto label_235f9c;
        case 0x235fa0u: goto label_235fa0;
        case 0x235fa4u: goto label_235fa4;
        case 0x235fa8u: goto label_235fa8;
        case 0x235facu: goto label_235fac;
        case 0x235fb0u: goto label_235fb0;
        case 0x235fb4u: goto label_235fb4;
        case 0x235fb8u: goto label_235fb8;
        case 0x235fbcu: goto label_235fbc;
        case 0x235fc0u: goto label_235fc0;
        case 0x235fc4u: goto label_235fc4;
        case 0x235fc8u: goto label_235fc8;
        case 0x235fccu: goto label_235fcc;
        case 0x235fd0u: goto label_235fd0;
        case 0x235fd4u: goto label_235fd4;
        case 0x235fd8u: goto label_235fd8;
        case 0x235fdcu: goto label_235fdc;
        case 0x235fe0u: goto label_235fe0;
        case 0x235fe4u: goto label_235fe4;
        case 0x235fe8u: goto label_235fe8;
        case 0x235fecu: goto label_235fec;
        case 0x235ff0u: goto label_235ff0;
        case 0x235ff4u: goto label_235ff4;
        case 0x235ff8u: goto label_235ff8;
        case 0x235ffcu: goto label_235ffc;
        case 0x236000u: goto label_236000;
        case 0x236004u: goto label_236004;
        case 0x236008u: goto label_236008;
        case 0x23600cu: goto label_23600c;
        case 0x236010u: goto label_236010;
        case 0x236014u: goto label_236014;
        case 0x236018u: goto label_236018;
        case 0x23601cu: goto label_23601c;
        case 0x236020u: goto label_236020;
        case 0x236024u: goto label_236024;
        case 0x236028u: goto label_236028;
        case 0x23602cu: goto label_23602c;
        case 0x236030u: goto label_236030;
        case 0x236034u: goto label_236034;
        case 0x236038u: goto label_236038;
        case 0x23603cu: goto label_23603c;
        case 0x236040u: goto label_236040;
        case 0x236044u: goto label_236044;
        case 0x236048u: goto label_236048;
        case 0x23604cu: goto label_23604c;
        case 0x236050u: goto label_236050;
        case 0x236054u: goto label_236054;
        case 0x236058u: goto label_236058;
        case 0x23605cu: goto label_23605c;
        case 0x236060u: goto label_236060;
        case 0x236064u: goto label_236064;
        case 0x236068u: goto label_236068;
        case 0x23606cu: goto label_23606c;
        case 0x236070u: goto label_236070;
        case 0x236074u: goto label_236074;
        case 0x236078u: goto label_236078;
        case 0x23607cu: goto label_23607c;
        case 0x236080u: goto label_236080;
        case 0x236084u: goto label_236084;
        case 0x236088u: goto label_236088;
        case 0x23608cu: goto label_23608c;
        case 0x236090u: goto label_236090;
        case 0x236094u: goto label_236094;
        case 0x236098u: goto label_236098;
        case 0x23609cu: goto label_23609c;
        case 0x2360a0u: goto label_2360a0;
        case 0x2360a4u: goto label_2360a4;
        case 0x2360a8u: goto label_2360a8;
        case 0x2360acu: goto label_2360ac;
        case 0x2360b0u: goto label_2360b0;
        case 0x2360b4u: goto label_2360b4;
        case 0x2360b8u: goto label_2360b8;
        case 0x2360bcu: goto label_2360bc;
        case 0x2360c0u: goto label_2360c0;
        case 0x2360c4u: goto label_2360c4;
        case 0x2360c8u: goto label_2360c8;
        case 0x2360ccu: goto label_2360cc;
        case 0x2360d0u: goto label_2360d0;
        case 0x2360d4u: goto label_2360d4;
        case 0x2360d8u: goto label_2360d8;
        case 0x2360dcu: goto label_2360dc;
        case 0x2360e0u: goto label_2360e0;
        case 0x2360e4u: goto label_2360e4;
        case 0x2360e8u: goto label_2360e8;
        case 0x2360ecu: goto label_2360ec;
        case 0x2360f0u: goto label_2360f0;
        case 0x2360f4u: goto label_2360f4;
        case 0x2360f8u: goto label_2360f8;
        case 0x2360fcu: goto label_2360fc;
        case 0x236100u: goto label_236100;
        case 0x236104u: goto label_236104;
        case 0x236108u: goto label_236108;
        case 0x23610cu: goto label_23610c;
        case 0x236110u: goto label_236110;
        case 0x236114u: goto label_236114;
        case 0x236118u: goto label_236118;
        case 0x23611cu: goto label_23611c;
        case 0x236120u: goto label_236120;
        case 0x236124u: goto label_236124;
        case 0x236128u: goto label_236128;
        case 0x23612cu: goto label_23612c;
        case 0x236130u: goto label_236130;
        case 0x236134u: goto label_236134;
        case 0x236138u: goto label_236138;
        case 0x23613cu: goto label_23613c;
        case 0x236140u: goto label_236140;
        case 0x236144u: goto label_236144;
        case 0x236148u: goto label_236148;
        case 0x23614cu: goto label_23614c;
        case 0x236150u: goto label_236150;
        case 0x236154u: goto label_236154;
        case 0x236158u: goto label_236158;
        case 0x23615cu: goto label_23615c;
        case 0x236160u: goto label_236160;
        case 0x236164u: goto label_236164;
        case 0x236168u: goto label_236168;
        case 0x23616cu: goto label_23616c;
        case 0x236170u: goto label_236170;
        case 0x236174u: goto label_236174;
        case 0x236178u: goto label_236178;
        case 0x23617cu: goto label_23617c;
        case 0x236180u: goto label_236180;
        case 0x236184u: goto label_236184;
        case 0x236188u: goto label_236188;
        case 0x23618cu: goto label_23618c;
        case 0x236190u: goto label_236190;
        case 0x236194u: goto label_236194;
        case 0x236198u: goto label_236198;
        case 0x23619cu: goto label_23619c;
        case 0x2361a0u: goto label_2361a0;
        case 0x2361a4u: goto label_2361a4;
        case 0x2361a8u: goto label_2361a8;
        case 0x2361acu: goto label_2361ac;
        case 0x2361b0u: goto label_2361b0;
        case 0x2361b4u: goto label_2361b4;
        case 0x2361b8u: goto label_2361b8;
        case 0x2361bcu: goto label_2361bc;
        case 0x2361c0u: goto label_2361c0;
        case 0x2361c4u: goto label_2361c4;
        case 0x2361c8u: goto label_2361c8;
        case 0x2361ccu: goto label_2361cc;
        case 0x2361d0u: goto label_2361d0;
        case 0x2361d4u: goto label_2361d4;
        case 0x2361d8u: goto label_2361d8;
        case 0x2361dcu: goto label_2361dc;
        case 0x2361e0u: goto label_2361e0;
        case 0x2361e4u: goto label_2361e4;
        case 0x2361e8u: goto label_2361e8;
        case 0x2361ecu: goto label_2361ec;
        case 0x2361f0u: goto label_2361f0;
        case 0x2361f4u: goto label_2361f4;
        case 0x2361f8u: goto label_2361f8;
        case 0x2361fcu: goto label_2361fc;
        case 0x236200u: goto label_236200;
        case 0x236204u: goto label_236204;
        case 0x236208u: goto label_236208;
        case 0x23620cu: goto label_23620c;
        case 0x236210u: goto label_236210;
        case 0x236214u: goto label_236214;
        case 0x236218u: goto label_236218;
        case 0x23621cu: goto label_23621c;
        case 0x236220u: goto label_236220;
        case 0x236224u: goto label_236224;
        case 0x236228u: goto label_236228;
        case 0x23622cu: goto label_23622c;
        case 0x236230u: goto label_236230;
        case 0x236234u: goto label_236234;
        case 0x236238u: goto label_236238;
        case 0x23623cu: goto label_23623c;
        case 0x236240u: goto label_236240;
        case 0x236244u: goto label_236244;
        case 0x236248u: goto label_236248;
        case 0x23624cu: goto label_23624c;
        case 0x236250u: goto label_236250;
        case 0x236254u: goto label_236254;
        case 0x236258u: goto label_236258;
        case 0x23625cu: goto label_23625c;
        case 0x236260u: goto label_236260;
        case 0x236264u: goto label_236264;
        case 0x236268u: goto label_236268;
        case 0x23626cu: goto label_23626c;
        case 0x236270u: goto label_236270;
        case 0x236274u: goto label_236274;
        case 0x236278u: goto label_236278;
        case 0x23627cu: goto label_23627c;
        case 0x236280u: goto label_236280;
        case 0x236284u: goto label_236284;
        case 0x236288u: goto label_236288;
        case 0x23628cu: goto label_23628c;
        case 0x236290u: goto label_236290;
        case 0x236294u: goto label_236294;
        case 0x236298u: goto label_236298;
        case 0x23629cu: goto label_23629c;
        case 0x2362a0u: goto label_2362a0;
        case 0x2362a4u: goto label_2362a4;
        case 0x2362a8u: goto label_2362a8;
        case 0x2362acu: goto label_2362ac;
        case 0x2362b0u: goto label_2362b0;
        case 0x2362b4u: goto label_2362b4;
        case 0x2362b8u: goto label_2362b8;
        case 0x2362bcu: goto label_2362bc;
        case 0x2362c0u: goto label_2362c0;
        case 0x2362c4u: goto label_2362c4;
        case 0x2362c8u: goto label_2362c8;
        case 0x2362ccu: goto label_2362cc;
        case 0x2362d0u: goto label_2362d0;
        case 0x2362d4u: goto label_2362d4;
        case 0x2362d8u: goto label_2362d8;
        case 0x2362dcu: goto label_2362dc;
        case 0x2362e0u: goto label_2362e0;
        case 0x2362e4u: goto label_2362e4;
        case 0x2362e8u: goto label_2362e8;
        case 0x2362ecu: goto label_2362ec;
        case 0x2362f0u: goto label_2362f0;
        case 0x2362f4u: goto label_2362f4;
        case 0x2362f8u: goto label_2362f8;
        case 0x2362fcu: goto label_2362fc;
        case 0x236300u: goto label_236300;
        case 0x236304u: goto label_236304;
        case 0x236308u: goto label_236308;
        case 0x23630cu: goto label_23630c;
        case 0x236310u: goto label_236310;
        case 0x236314u: goto label_236314;
        case 0x236318u: goto label_236318;
        case 0x23631cu: goto label_23631c;
        case 0x236320u: goto label_236320;
        case 0x236324u: goto label_236324;
        case 0x236328u: goto label_236328;
        case 0x23632cu: goto label_23632c;
        case 0x236330u: goto label_236330;
        case 0x236334u: goto label_236334;
        case 0x236338u: goto label_236338;
        case 0x23633cu: goto label_23633c;
        case 0x236340u: goto label_236340;
        case 0x236344u: goto label_236344;
        case 0x236348u: goto label_236348;
        case 0x23634cu: goto label_23634c;
        case 0x236350u: goto label_236350;
        case 0x236354u: goto label_236354;
        case 0x236358u: goto label_236358;
        case 0x23635cu: goto label_23635c;
        case 0x236360u: goto label_236360;
        case 0x236364u: goto label_236364;
        case 0x236368u: goto label_236368;
        case 0x23636cu: goto label_23636c;
        case 0x236370u: goto label_236370;
        case 0x236374u: goto label_236374;
        case 0x236378u: goto label_236378;
        case 0x23637cu: goto label_23637c;
        case 0x236380u: goto label_236380;
        case 0x236384u: goto label_236384;
        case 0x236388u: goto label_236388;
        case 0x23638cu: goto label_23638c;
        case 0x236390u: goto label_236390;
        case 0x236394u: goto label_236394;
        case 0x236398u: goto label_236398;
        case 0x23639cu: goto label_23639c;
        case 0x2363a0u: goto label_2363a0;
        case 0x2363a4u: goto label_2363a4;
        case 0x2363a8u: goto label_2363a8;
        case 0x2363acu: goto label_2363ac;
        case 0x2363b0u: goto label_2363b0;
        case 0x2363b4u: goto label_2363b4;
        case 0x2363b8u: goto label_2363b8;
        case 0x2363bcu: goto label_2363bc;
        case 0x2363c0u: goto label_2363c0;
        case 0x2363c4u: goto label_2363c4;
        case 0x2363c8u: goto label_2363c8;
        case 0x2363ccu: goto label_2363cc;
        case 0x2363d0u: goto label_2363d0;
        case 0x2363d4u: goto label_2363d4;
        case 0x2363d8u: goto label_2363d8;
        case 0x2363dcu: goto label_2363dc;
        default: break;
    }

    ctx->pc = 0x235d10u;

label_235d10:
    // 0x235d10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x235d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_235d14:
    // 0x235d14: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x235d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_235d18:
    // 0x235d18: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x235d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_235d1c:
    // 0x235d1c: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x235d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_235d20:
    // 0x235d20: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x235d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_235d24:
    // 0x235d24: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x235d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_235d28:
    // 0x235d28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x235d28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_235d2c:
    // 0x235d2c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x235d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_235d30:
    // 0x235d30: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x235d30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_235d34:
    // 0x235d34: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x235d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_235d38:
    // 0x235d38: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x235d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_235d3c:
    // 0x235d3c: 0x10c00043  beqz        $a2, . + 4 + (0x43 << 2)
label_235d40:
    if (ctx->pc == 0x235D40u) {
        ctx->pc = 0x235D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D3Cu;
        // 0x235d40: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235D44u;
        goto label_235d44;
    }
    ctx->pc = 0x235D3Cu;
    {
        const bool branch_taken_0x235d3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x235D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D3Cu;
        // 0x235d40: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d3c) {
            ctx->pc = 0x235E4Cu;
            goto label_235e4c;
        }
    }
    ctx->pc = 0x235D44u;
label_235d44:
    // 0x235d44: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x235d44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_235d48:
    // 0x235d48: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x235d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_235d4c:
    // 0x235d4c: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x235d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_235d50:
    // 0x235d50: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x235d50u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_235d54:
    // 0x235d54: 0x1e6782b  sltu        $t7, $t7, $a2
    ctx->pc = 0x235d54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_235d58:
    // 0x235d58: 0x15e0005b  bnez        $t7, . + 4 + (0x5B << 2)
label_235d5c:
    if (ctx->pc == 0x235D5Cu) {
        ctx->pc = 0x235D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D58u;
        // 0x235d5c: 0x1a0802d  daddu       $s0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235D60u;
        goto label_235d60;
    }
    ctx->pc = 0x235D58u;
    {
        const bool branch_taken_0x235d58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x235D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D58u;
        // 0x235d5c: 0x1a0802d  daddu       $s0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d58) {
            ctx->pc = 0x235EC8u;
            goto label_235ec8;
        }
    }
    ctx->pc = 0x235D60u;
label_235d60:
    // 0x235d60: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x235d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_235d64:
    // 0x235d64: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_235d68:
    if (ctx->pc == 0x235D68u) {
        ctx->pc = 0x235D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D64u;
        // 0x235d68: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235D6Cu;
        goto label_235d6c;
    }
    ctx->pc = 0x235D64u;
    {
        const bool branch_taken_0x235d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D64u;
        // 0x235d68: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d64) {
            ctx->pc = 0x235D84u;
            goto label_235d84;
        }
    }
    ctx->pc = 0x235D6Cu;
label_235d6c:
    // 0x235d6c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235d70:
    // 0x235d70: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x235d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_235d74:
    // 0x235d74: 0x1e0f809  jalr        $t7
label_235d78:
    if (ctx->pc == 0x235D78u) {
        ctx->pc = 0x235D7Cu;
        goto label_235d7c;
    }
    ctx->pc = 0x235D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235D7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235D74u, 0x235D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235D7Cu;
label_235d7c:
    // 0x235d7c: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x235d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_235d80:
    // 0x235d80: 0x8e500008  lw          $s0, 0x8($s2)
    ctx->pc = 0x235d80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_235d84:
    // 0x235d84: 0x2137823  subu        $t7, $s0, $s3
    ctx->pc = 0x235d84u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
label_235d88:
    // 0x235d88: 0xf8883  sra         $s1, $t7, 2
    ctx->pc = 0x235d88u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 15), 2));
label_235d8c:
    // 0x235d8c: 0xd1702b  sltu        $t6, $a2, $s1
    ctx->pc = 0x235d8cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_235d90:
    // 0x235d90: 0x51c00037  beql        $t6, $zero, . + 4 + (0x37 << 2)
label_235d94:
    if (ctx->pc == 0x235D94u) {
        ctx->pc = 0x235D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D90u;
        // 0x235d94: 0xd12823  subu        $a1, $a2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235D98u;
        goto label_235d98;
    }
    ctx->pc = 0x235D90u;
    {
        const bool branch_taken_0x235d90 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x235d90) {
            ctx->pc = 0x235D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235D90u;
            // 0x235d94: 0xd12823  subu        $a1, $a2, $s1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235E70u;
            goto label_235e70;
        }
    }
    ctx->pc = 0x235D98u;
label_235d98:
    // 0x235d98: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x235d98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_235d9c:
    // 0x235d9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x235d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235da0:
    // 0x235da0: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x235da0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_235da4:
    // 0x235da4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x235da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235da8:
    // 0x235da8: 0xc08e05e  jal         func_238178
label_235dac:
    if (ctx->pc == 0x235DACu) {
        ctx->pc = 0x235DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DA8u;
        // 0x235dac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235DB0u;
        goto label_235db0;
    }
    ctx->pc = 0x235DA8u;
    SET_GPR_U32(ctx, 31, 0x235DB0u);
    ctx->pc = 0x235DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DA8u;
    // 0x235dac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238178u, 0x235DA8u, 0x235DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DB0u;
label_235db0:
    // 0x235db0: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x235db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_235db4:
    // 0x235db4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x235db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235db8:
    // 0x235db8: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x235db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_235dbc:
    // 0x235dbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x235dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_235dc0:
    // 0x235dc0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x235dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_235dc4:
    // 0x235dc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x235dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_235dc8:
    // 0x235dc8: 0x1e57821  addu        $t7, $t7, $a1
    ctx->pc = 0x235dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
label_235dcc:
    // 0x235dcc: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x235dccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_235dd0:
    // 0x235dd0: 0xc08f688  jal         func_23DA20
label_235dd4:
    if (ctx->pc == 0x235DD4u) {
        ctx->pc = 0x235DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DD0u;
        // 0x235dd4: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235DD8u;
        goto label_235dd8;
    }
    ctx->pc = 0x235DD0u;
    SET_GPR_U32(ctx, 31, 0x235DD8u);
    ctx->pc = 0x235DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235DD0u;
    // 0x235dd4: 0x2052823  subu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DA20u, 0x235DD0u, 0x235DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DD8u;
label_235dd8:
    // 0x235dd8: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x235dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_235ddc:
    // 0x235ddc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x235ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_235de0:
    // 0x235de0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x235de0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_235de4:
    // 0x235de4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x235de4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_235de8:
    // 0x235de8: 0x2652821  addu        $a1, $s3, $a1
    ctx->pc = 0x235de8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
label_235dec:
    // 0x235dec: 0xc08e722  jal         func_239C88
label_235df0:
    if (ctx->pc == 0x235DF0u) {
        ctx->pc = 0x235DF4u;
        goto label_235df4;
    }
    ctx->pc = 0x235DECu;
    SET_GPR_U32(ctx, 31, 0x235DF4u);
    ctx->pc = 0x239C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C88u, 0x235DECu, 0x235DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235DF4u;
label_235df4:
    // 0x235df4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235df8:
    // 0x235df8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_235dfc:
    if (ctx->pc == 0x235DFCu) {
        ctx->pc = 0x235DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235DF8u;
        // 0x235dfc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235E00u;
        goto label_235e00;
    }
    ctx->pc = 0x235DF8u;
    {
        const bool branch_taken_0x235df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235df8) {
            ctx->pc = 0x235DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235DF8u;
            // 0x235dfc: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235E50u;
            goto label_235e50;
        }
    }
    ctx->pc = 0x235E00u;
label_235e00:
    // 0x235e00: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235e00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235e04:
    // 0x235e04: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235e04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_235e08:
    // 0x235e08: 0x1e0f809  jalr        $t7
label_235e0c:
    if (ctx->pc == 0x235E0Cu) {
        ctx->pc = 0x235E10u;
        goto label_235e10;
    }
    ctx->pc = 0x235E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235E10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235E08u, 0x235E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235E10u;
label_235e10:
    // 0x235e10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235e14:
    // 0x235e14: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235e18:
    // 0x235e18: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235e1c:
    // 0x235e1c: 0x40f809  jalr        $v0
label_235e20:
    if (ctx->pc == 0x235E20u) {
        ctx->pc = 0x235E24u;
        goto label_235e24;
    }
    ctx->pc = 0x235E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x235E24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235E1Cu, 0x235E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235E24u;
label_235e24:
    // 0x235e24: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_235e28:
    if (ctx->pc == 0x235E28u) {
        ctx->pc = 0x235E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E24u;
        // 0x235e28: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235E2Cu;
        goto label_235e2c;
    }
    ctx->pc = 0x235E24u;
    {
        const bool branch_taken_0x235e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x235e24) {
            ctx->pc = 0x235E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235E24u;
            // 0x235e28: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235E4Cu;
            goto label_235e4c;
        }
    }
    ctx->pc = 0x235E2Cu;
label_235e2c:
    // 0x235e2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235e30:
    // 0x235e30: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_235e34:
    if (ctx->pc == 0x235E34u) {
        ctx->pc = 0x235E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E30u;
        // 0x235e34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235E38u;
        goto label_235e38;
    }
    ctx->pc = 0x235E30u;
    {
        const bool branch_taken_0x235e30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235e30) {
            ctx->pc = 0x235E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235E30u;
            // 0x235e34: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235E4Cu;
            goto label_235e4c;
        }
    }
    ctx->pc = 0x235E38u;
label_235e38:
    // 0x235e38: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235e38u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235e3c:
    // 0x235e3c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235e40:
    // 0x235e40: 0x1e0f809  jalr        $t7
label_235e44:
    if (ctx->pc == 0x235E44u) {
        ctx->pc = 0x235E48u;
        goto label_235e48;
    }
    ctx->pc = 0x235E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235E48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235E40u, 0x235E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235E48u;
label_235e48:
    // 0x235e48: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x235e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_235e4c:
    // 0x235e4c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x235e4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_235e50:
    // 0x235e50: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x235e50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_235e54:
    // 0x235e54: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x235e54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_235e58:
    // 0x235e58: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x235e58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_235e5c:
    // 0x235e5c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x235e5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_235e60:
    // 0x235e60: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x235e60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_235e64:
    // 0x235e64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x235e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_235e68:
    // 0x235e68: 0x3e00008  jr          $ra
label_235e6c:
    if (ctx->pc == 0x235E6Cu) {
        ctx->pc = 0x235E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E68u;
        // 0x235e6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235E70u;
        goto label_235e70;
    }
    ctx->pc = 0x235E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E68u;
        // 0x235e6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235E70u;
label_235e70:
    // 0x235e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235e74:
    // 0x235e74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x235e74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_235e78:
    // 0x235e78: 0xc08e752  jal         func_239D48
label_235e7c:
    if (ctx->pc == 0x235E7Cu) {
        ctx->pc = 0x235E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235E78u;
        // 0x235e7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235E80u;
        goto label_235e80;
    }
    ctx->pc = 0x235E78u;
    SET_GPR_U32(ctx, 31, 0x235E80u);
    ctx->pc = 0x235E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235E78u;
    // 0x235e7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239D48u, 0x235E78u, 0x235E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235E80u;
label_235e80:
    // 0x235e80: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x235e80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_235e84:
    // 0x235e84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x235e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_235e88:
    // 0x235e88: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x235e88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_235e8c:
    // 0x235e8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x235e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235e90:
    // 0x235e90: 0x1f17823  subu        $t7, $t7, $s1
    ctx->pc = 0x235e90u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_235e94:
    // 0x235e94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x235e94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_235e98:
    // 0x235e98: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x235e98u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_235e9c:
    // 0x235e9c: 0xcf3021  addu        $a2, $a2, $t7
    ctx->pc = 0x235e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_235ea0:
    // 0x235ea0: 0xc08e770  jal         func_239DC0
label_235ea4:
    if (ctx->pc == 0x235EA4u) {
        ctx->pc = 0x235EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EA0u;
        // 0x235ea4: 0xae460008  sw          $a2, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235EA8u;
        goto label_235ea8;
    }
    ctx->pc = 0x235EA0u;
    SET_GPR_U32(ctx, 31, 0x235EA8u);
    ctx->pc = 0x235EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EA0u;
    // 0x235ea4: 0xae460008  sw          $a2, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239DC0u, 0x235EA0u, 0x235EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EA8u;
label_235ea8:
    // 0x235ea8: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x235ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_235eac:
    // 0x235eac: 0x117080  sll         $t6, $s1, 2
    ctx->pc = 0x235eacu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_235eb0:
    // 0x235eb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x235eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_235eb4:
    // 0x235eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x235eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_235eb8:
    // 0x235eb8: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x235eb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_235ebc:
    // 0x235ebc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x235ebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_235ec0:
    // 0x235ec0: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_235ec4:
    if (ctx->pc == 0x235EC4u) {
        ctx->pc = 0x235EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EC0u;
        // 0x235ec4: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235EC8u;
        goto label_235ec8;
    }
    ctx->pc = 0x235EC0u;
    {
        const bool branch_taken_0x235ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EC0u;
        // 0x235ec4: 0xae4f0008  sw          $t7, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ec0) {
            ctx->pc = 0x235DECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235dec;
        }
    }
    ctx->pc = 0x235EC8u;
label_235ec8:
    // 0x235ec8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x235ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_235ecc:
    // 0x235ecc: 0x27ae0010  addiu       $t6, $sp, 0x10
    ctx->pc = 0x235eccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_235ed0:
    // 0x235ed0: 0x27ac0014  addiu       $t4, $sp, 0x14
    ctx->pc = 0x235ed0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_235ed4:
    // 0x235ed4: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x235ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_235ed8:
    // 0x235ed8: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x235ed8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_235edc:
    // 0x235edc: 0x1e6582b  sltu        $t3, $t7, $a2
    ctx->pc = 0x235edcu;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_235ee0:
    // 0x235ee0: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x235ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_235ee4:
    // 0x235ee4: 0x1cb600a  movz        $t4, $t6, $t3
    ctx->pc = 0x235ee4u;
    if (GPR_U64(ctx, 11) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 14));
label_235ee8:
    // 0x235ee8: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x235ee8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_235eec:
    // 0x235eec: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x235eecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_235ef0:
    // 0x235ef0: 0xfa880  sll         $s5, $t7, 2
    ctx->pc = 0x235ef0u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_235ef4:
    // 0x235ef4: 0xc089a4c  jal         func_226930
label_235ef8:
    if (ctx->pc == 0x235EF8u) {
        ctx->pc = 0x235EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235EF4u;
        // 0x235ef8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235EFCu;
        goto label_235efc;
    }
    ctx->pc = 0x235EF4u;
    SET_GPR_U32(ctx, 31, 0x235EFCu);
    ctx->pc = 0x235EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235EF4u;
    // 0x235ef8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x235EF4u, 0x235EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235EFCu;
label_235efc:
    // 0x235efc: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x235efcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_235f00:
    // 0x235f00: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x235f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_235f04:
    // 0x235f04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x235f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_235f08:
    // 0x235f08: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x235f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_235f0c:
    // 0x235f0c: 0xc08e704  jal         func_239C10
label_235f10:
    if (ctx->pc == 0x235F10u) {
        ctx->pc = 0x235F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F0Cu;
        // 0x235f10: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235F14u;
        goto label_235f14;
    }
    ctx->pc = 0x235F0Cu;
    SET_GPR_U32(ctx, 31, 0x235F14u);
    ctx->pc = 0x235F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F0Cu;
    // 0x235f10: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C10u, 0x235F0Cu, 0x235F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F14u;
label_235f14:
    // 0x235f14: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x235f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_235f18:
    // 0x235f18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x235f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_235f1c:
    // 0x235f1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x235f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_235f20:
    // 0x235f20: 0xc08e78e  jal         func_239E38
label_235f24:
    if (ctx->pc == 0x235F24u) {
        ctx->pc = 0x235F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F20u;
        // 0x235f24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235F28u;
        goto label_235f28;
    }
    ctx->pc = 0x235F20u;
    SET_GPR_U32(ctx, 31, 0x235F28u);
    ctx->pc = 0x235F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F20u;
    // 0x235f24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239E38u, 0x235F20u, 0x235F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F28u;
label_235f28:
    // 0x235f28: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x235f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_235f2c:
    // 0x235f2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x235f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_235f30:
    // 0x235f30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x235f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_235f34:
    // 0x235f34: 0xc08e704  jal         func_239C10
label_235f38:
    if (ctx->pc == 0x235F38u) {
        ctx->pc = 0x235F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F34u;
        // 0x235f38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235F3Cu;
        goto label_235f3c;
    }
    ctx->pc = 0x235F34u;
    SET_GPR_U32(ctx, 31, 0x235F3Cu);
    ctx->pc = 0x235F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F34u;
    // 0x235f38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C10u, 0x235F34u, 0x235F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F3Cu;
label_235f3c:
    // 0x235f3c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x235f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_235f40:
    // 0x235f40: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x235f40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_235f44:
    // 0x235f44: 0x8e510008  lw          $s1, 0x8($s2)
    ctx->pc = 0x235f44u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_235f48:
    // 0x235f48: 0x10910007  beq         $a0, $s1, . + 4 + (0x7 << 2)
label_235f4c:
    if (ctx->pc == 0x235F4Cu) {
        ctx->pc = 0x235F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F48u;
        // 0x235f4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235F50u;
        goto label_235f50;
    }
    ctx->pc = 0x235F48u;
    {
        const bool branch_taken_0x235f48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x235F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F48u;
        // 0x235f4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f48) {
            ctx->pc = 0x235F68u;
            goto label_235f68;
        }
    }
    ctx->pc = 0x235F50u;
label_235f50:
    // 0x235f50: 0xc08eed0  jal         func_23BB40
label_235f54:
    if (ctx->pc == 0x235F54u) {
        ctx->pc = 0x235F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F50u;
        // 0x235f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235F58u;
        goto label_235f58;
    }
    ctx->pc = 0x235F50u;
    SET_GPR_U32(ctx, 31, 0x235F58u);
    ctx->pc = 0x235F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235F50u;
    // 0x235f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x235F50u, 0x235F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F58u;
label_235f58:
    // 0x235f58: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x235f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_235f5c:
    // 0x235f5c: 0x1611fffc  bne         $s0, $s1, . + 4 + (-0x4 << 2)
label_235f60:
    if (ctx->pc == 0x235F60u) {
        ctx->pc = 0x235F64u;
        goto label_235f64;
    }
    ctx->pc = 0x235F5Cu;
    {
        const bool branch_taken_0x235f5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x235f5c) {
            ctx->pc = 0x235F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235f50;
        }
    }
    ctx->pc = 0x235F64u;
label_235f64:
    // 0x235f64: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x235f64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_235f68:
    // 0x235f68: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_235f6c:
    if (ctx->pc == 0x235F6Cu) {
        ctx->pc = 0x235F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F68u;
        // 0x235f6c: 0x2957821  addu        $t7, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235F70u;
        goto label_235f70;
    }
    ctx->pc = 0x235F68u;
    {
        const bool branch_taken_0x235f68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F68u;
        // 0x235f6c: 0x2957821  addu        $t7, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f68) {
            ctx->pc = 0x235F7Cu;
            goto label_235f7c;
        }
    }
    ctx->pc = 0x235F70u;
label_235f70:
    // 0x235f70: 0xc089c6e  jal         func_2271B8
label_235f74:
    if (ctx->pc == 0x235F74u) {
        ctx->pc = 0x235F78u;
        goto label_235f78;
    }
    ctx->pc = 0x235F70u;
    SET_GPR_U32(ctx, 31, 0x235F78u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x235F70u, 0x235F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235F78u;
label_235f78:
    // 0x235f78: 0x2957821  addu        $t7, $s4, $s5
    ctx->pc = 0x235f78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
label_235f7c:
    // 0x235f7c: 0xae530008  sw          $s3, 0x8($s2)
    ctx->pc = 0x235f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 19));
label_235f80:
    // 0x235f80: 0xae4f000c  sw          $t7, 0xC($s2)
    ctx->pc = 0x235f80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
label_235f84:
    // 0x235f84: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
label_235f88:
    if (ctx->pc == 0x235F88u) {
        ctx->pc = 0x235F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F84u;
        // 0x235f88: 0xae540004  sw          $s4, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235F8Cu;
        goto label_235f8c;
    }
    ctx->pc = 0x235F84u;
    {
        const bool branch_taken_0x235f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235F84u;
        // 0x235f88: 0xae540004  sw          $s4, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235f84) {
            ctx->pc = 0x235E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235e4c;
        }
    }
    ctx->pc = 0x235F8Cu;
label_235f8c:
    // 0x235f8c: 0x0  nop
    ctx->pc = 0x235f8cu;
    // NOP
label_235f90:
    // 0x235f90: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x235f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_235f94:
    // 0x235f94: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x235f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_235f98:
    // 0x235f98: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x235f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
label_235f9c:
    // 0x235f9c: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x235f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
label_235fa0:
    // 0x235fa0: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x235fa0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_235fa4:
    // 0x235fa4: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x235fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
label_235fa8:
    // 0x235fa8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x235fa8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_235fac:
    // 0x235fac: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x235facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
label_235fb0:
    // 0x235fb0: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x235fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
label_235fb4:
    // 0x235fb4: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x235fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
label_235fb8:
    // 0x235fb8: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x235fb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_235fbc:
    // 0x235fbc: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x235fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_235fc0:
    // 0x235fc0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_235fc4:
    if (ctx->pc == 0x235FC4u) {
        ctx->pc = 0x235FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FC0u;
        // 0x235fc4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235FC8u;
        goto label_235fc8;
    }
    ctx->pc = 0x235FC0u;
    {
        const bool branch_taken_0x235fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FC0u;
        // 0x235fc4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235fc0) {
            ctx->pc = 0x235FD8u;
            goto label_235fd8;
        }
    }
    ctx->pc = 0x235FC8u;
label_235fc8:
    // 0x235fc8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235fc8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235fcc:
    // 0x235fcc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x235fccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_235fd0:
    // 0x235fd0: 0x1e0f809  jalr        $t7
label_235fd4:
    if (ctx->pc == 0x235FD4u) {
        ctx->pc = 0x235FD8u;
        goto label_235fd8;
    }
    ctx->pc = 0x235FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235FD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235FD0u, 0x235FD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235FD8u;
label_235fd8:
    // 0x235fd8: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x235fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_235fdc:
    // 0x235fdc: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x235fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_235fe0:
    // 0x235fe0: 0xc08eed0  jal         func_23BB40
label_235fe4:
    if (ctx->pc == 0x235FE4u) {
        ctx->pc = 0x235FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FE0u;
        // 0x235fe4: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235FE8u;
        goto label_235fe8;
    }
    ctx->pc = 0x235FE0u;
    SET_GPR_U32(ctx, 31, 0x235FE8u);
    ctx->pc = 0x235FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235FE0u;
    // 0x235fe4: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x235FE0u, 0x235FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235FE8u;
label_235fe8:
    // 0x235fe8: 0x8e8f0140  lw          $t7, 0x140($s4)
    ctx->pc = 0x235fe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_235fec:
    // 0x235fec: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x235fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_235ff0:
    // 0x235ff0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_235ff4:
    if (ctx->pc == 0x235FF4u) {
        ctx->pc = 0x235FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FF0u;
        // 0x235ff4: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235FF8u;
        goto label_235ff8;
    }
    ctx->pc = 0x235FF0u;
    {
        const bool branch_taken_0x235ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235FF0u;
        // 0x235ff4: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235ff0) {
            ctx->pc = 0x236008u;
            goto label_236008;
        }
    }
    ctx->pc = 0x235FF8u;
label_235ff8:
    // 0x235ff8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235ff8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235ffc:
    // 0x235ffc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x235ffcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_236000:
    // 0x236000: 0x1e0f809  jalr        $t7
label_236004:
    if (ctx->pc == 0x236004u) {
        ctx->pc = 0x236008u;
        goto label_236008;
    }
    ctx->pc = 0x236000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236008u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236000u, 0x236008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236008u;
label_236008:
    // 0x236008: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x236008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_23600c:
    // 0x23600c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x23600cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_236010:
    // 0x236010: 0xc08eed0  jal         func_23BB40
label_236014:
    if (ctx->pc == 0x236014u) {
        ctx->pc = 0x236014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236010u;
        // 0x236014: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236018u;
        goto label_236018;
    }
    ctx->pc = 0x236010u;
    SET_GPR_U32(ctx, 31, 0x236018u);
    ctx->pc = 0x236014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236010u;
    // 0x236014: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x236010u, 0x236018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236018u;
label_236018:
    // 0x236018: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x236018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_23601c:
    // 0x23601c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23601cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236020:
    // 0x236020: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x236020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_236024:
    // 0x236024: 0x40f809  jalr        $v0
label_236028:
    if (ctx->pc == 0x236028u) {
        ctx->pc = 0x23602Cu;
        goto label_23602c;
    }
    ctx->pc = 0x236024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23602Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236024u, 0x23602Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23602Cu;
label_23602c:
    // 0x23602c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23602cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236030:
    // 0x236030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x236030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236034:
    // 0x236034: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236038:
    // 0x236038: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x236038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_23603c:
    // 0x23603c: 0x40f809  jalr        $v0
label_236040:
    if (ctx->pc == 0x236040u) {
        ctx->pc = 0x236044u;
        goto label_236044;
    }
    ctx->pc = 0x23603Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236044u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23603Cu, 0x236044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236044u;
label_236044:
    // 0x236044: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x236044u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_236048:
    // 0x236048: 0x520f0095  beql        $s0, $t7, . + 4 + (0x95 << 2)
label_23604c:
    if (ctx->pc == 0x23604Cu) {
        ctx->pc = 0x23604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236048u;
        // 0x23604c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236050u;
        goto label_236050;
    }
    ctx->pc = 0x236048u;
    {
        const bool branch_taken_0x236048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 15));
        if (branch_taken_0x236048) {
            ctx->pc = 0x23604Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236048u;
            // 0x23604c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2362A0u;
            goto label_2362a0;
        }
    }
    ctx->pc = 0x236050u;
label_236050:
    // 0x236050: 0x144f0093  bne         $v0, $t7, . + 4 + (0x93 << 2)
label_236054:
    if (ctx->pc == 0x236054u) {
        ctx->pc = 0x236054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236050u;
        // 0x236054: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236058u;
        goto label_236058;
    }
    ctx->pc = 0x236050u;
    {
        const bool branch_taken_0x236050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x236054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236050u;
        // 0x236054: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236050) {
            ctx->pc = 0x2362A0u;
            goto label_2362a0;
        }
    }
    ctx->pc = 0x236058u;
label_236058:
    // 0x236058: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x236058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_23605c:
    // 0x23605c: 0xc089a4c  jal         func_226930
label_236060:
    if (ctx->pc == 0x236060u) {
        ctx->pc = 0x236060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23605Cu;
        // 0x236060: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236064u;
        goto label_236064;
    }
    ctx->pc = 0x23605Cu;
    SET_GPR_U32(ctx, 31, 0x236064u);
    ctx->pc = 0x236060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23605Cu;
    // 0x236060: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x23605Cu, 0x236064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236064u;
label_236064:
    // 0x236064: 0x240f0028  addiu       $t7, $zero, 0x28
    ctx->pc = 0x236064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_236068:
    // 0x236068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x236068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23606c:
    // 0x23606c: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x23606cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_236070:
    // 0x236070: 0x24530004  addiu       $s3, $v0, 0x4
    ctx->pc = 0x236070u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_236074:
    // 0x236074: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x236074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_236078:
    // 0x236078: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x236078u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23607c:
    // 0x23607c: 0x8dee0064  lw          $t6, 0x64($t7)
    ctx->pc = 0x23607cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 100)));
label_236080:
    // 0x236080: 0x1c0f809  jalr        $t6
label_236084:
    if (ctx->pc == 0x236084u) {
        ctx->pc = 0x236084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236080u;
        // 0x236084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236088u;
        goto label_236088;
    }
    ctx->pc = 0x236080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x236088u);
        ctx->pc = 0x236084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236080u;
        // 0x236084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236080u, 0x236088u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236088u;
label_236088:
    // 0x236088: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x236088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23608c:
    // 0x23608c: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x23608cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_236090:
    // 0x236090: 0xa26f000c  sb          $t7, 0xC($s3)
    ctx->pc = 0x236090u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 15));
label_236094:
    // 0x236094: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x236094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_236098:
    // 0x236098: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x236098u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_23609c:
    // 0x23609c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23609cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2360a0:
    // 0x2360a0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2360a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2360a4:
    // 0x2360a4: 0x25ef7a60  addiu       $t7, $t7, 0x7A60
    ctx->pc = 0x2360a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31328));
label_2360a8:
    // 0x2360a8: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x2360a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
label_2360ac:
    // 0x2360ac: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x2360acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_2360b0:
    // 0x2360b0: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x2360b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_2360b4:
    // 0x2360b4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x2360b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2360b8:
    // 0x2360b8: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x2360b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_2360bc:
    // 0x2360bc: 0xc08d516  jal         func_235458
label_2360c0:
    if (ctx->pc == 0x2360C0u) {
        ctx->pc = 0x2360C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360BCu;
        // 0x2360c0: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2360C4u;
        goto label_2360c4;
    }
    ctx->pc = 0x2360BCu;
    SET_GPR_U32(ctx, 31, 0x2360C4u);
    ctx->pc = 0x2360C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360BCu;
    // 0x2360c0: 0xae2f0018  sw          $t7, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235458u, 0x2360BCu, 0x2360C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360C4u;
label_2360c4:
    // 0x2360c4: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_2360c8:
    if (ctx->pc == 0x2360C8u) {
        ctx->pc = 0x2360C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360C4u;
        // 0x2360c8: 0xafb30030  sw          $s3, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2360CCu;
        goto label_2360cc;
    }
    ctx->pc = 0x2360C4u;
    {
        const bool branch_taken_0x2360c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2360C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360C4u;
        // 0x2360c8: 0xafb30030  sw          $s3, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2360c4) {
            ctx->pc = 0x2360DCu;
            goto label_2360dc;
        }
    }
    ctx->pc = 0x2360CCu;
label_2360cc:
    // 0x2360cc: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x2360ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2360d0:
    // 0x2360d0: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2360d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2360d4:
    // 0x2360d4: 0x1e0f809  jalr        $t7
label_2360d8:
    if (ctx->pc == 0x2360D8u) {
        ctx->pc = 0x2360D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360D4u;
        // 0x2360d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2360DCu;
        goto label_2360dc;
    }
    ctx->pc = 0x2360D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2360DCu);
        ctx->pc = 0x2360D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360D4u;
        // 0x2360d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2360D4u, 0x2360DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2360DCu;
label_2360dc:
    // 0x2360dc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x2360dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_2360e0:
    // 0x2360e0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2360e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_2360e4:
    // 0x2360e4: 0xc089f48  jal         func_227D20
label_2360e8:
    if (ctx->pc == 0x2360E8u) {
        ctx->pc = 0x2360E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360E4u;
        // 0x2360e8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2360ECu;
        goto label_2360ec;
    }
    ctx->pc = 0x2360E4u;
    SET_GPR_U32(ctx, 31, 0x2360ECu);
    ctx->pc = 0x2360E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360E4u;
    // 0x2360e8: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x2360E4u, 0x2360ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360ECu;
label_2360ec:
    // 0x2360ec: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x2360ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2360f0:
    // 0x2360f0: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x2360f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2360f4:
    // 0x2360f4: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x2360f4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2360f8:
    // 0x2360f8: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2360f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2360fc:
    // 0x2360fc: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x2360fcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_236100:
    // 0x236100: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x236100u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_236104:
    // 0x236104: 0x15a0005f  bnez        $t5, . + 4 + (0x5F << 2)
label_236108:
    if (ctx->pc == 0x236108u) {
        ctx->pc = 0x236108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236104u;
        // 0x236108: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23610Cu;
        goto label_23610c;
    }
    ctx->pc = 0x236104u;
    {
        const bool branch_taken_0x236104 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x236108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236104u;
        // 0x236108: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236104) {
            ctx->pc = 0x236284u;
            goto label_236284;
        }
    }
    ctx->pc = 0x23610Cu;
label_23610c:
    // 0x23610c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23610cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_236110:
    // 0x236110: 0x1e0f809  jalr        $t7
label_236114:
    if (ctx->pc == 0x236114u) {
        ctx->pc = 0x236118u;
        goto label_236118;
    }
    ctx->pc = 0x236110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236118u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236110u, 0x236118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236118u;
label_236118:
    // 0x236118: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x236118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_23611c:
    // 0x23611c: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x23611cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_236120:
    // 0x236120: 0x108f0052  beq         $a0, $t7, . + 4 + (0x52 << 2)
label_236124:
    if (ctx->pc == 0x236124u) {
        ctx->pc = 0x236124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236120u;
        // 0x236124: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236128u;
        goto label_236128;
    }
    ctx->pc = 0x236120u;
    {
        const bool branch_taken_0x236120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x236124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236120u;
        // 0x236124: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236120) {
            ctx->pc = 0x23626Cu;
            goto label_23626c;
        }
    }
    ctx->pc = 0x236128u;
label_236128:
    // 0x236128: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23612c:
    if (ctx->pc == 0x23612Cu) {
        ctx->pc = 0x23612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236128u;
        // 0x23612c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236130u;
        goto label_236130;
    }
    ctx->pc = 0x236128u;
    {
        const bool branch_taken_0x236128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236128u;
        // 0x23612c: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236128) {
            ctx->pc = 0x236140u;
            goto label_236140;
        }
    }
    ctx->pc = 0x236130u;
label_236130:
    // 0x236130: 0xc089e34  jal         func_2278D0
label_236134:
    if (ctx->pc == 0x236134u) {
        ctx->pc = 0x236134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236130u;
        // 0x236134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236138u;
        goto label_236138;
    }
    ctx->pc = 0x236130u;
    SET_GPR_U32(ctx, 31, 0x236138u);
    ctx->pc = 0x236134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236130u;
    // 0x236134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x236130u, 0x236138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236138u;
label_236138:
    // 0x236138: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x236138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_23613c:
    // 0x23613c: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x23613cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_236140:
    // 0x236140: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x236140u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_236144:
    // 0x236144: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x236144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_236148:
    // 0x236148: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23614c:
    if (ctx->pc == 0x23614Cu) {
        ctx->pc = 0x23614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236148u;
        // 0x23614c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236150u;
        goto label_236150;
    }
    ctx->pc = 0x236148u;
    {
        const bool branch_taken_0x236148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236148) {
            ctx->pc = 0x23614Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236148u;
            // 0x23614c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2361A0u;
            goto label_2361a0;
        }
    }
    ctx->pc = 0x236150u;
label_236150:
    // 0x236150: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236150u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236154:
    // 0x236154: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x236154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_236158:
    // 0x236158: 0x1e0f809  jalr        $t7
label_23615c:
    if (ctx->pc == 0x23615Cu) {
        ctx->pc = 0x236160u;
        goto label_236160;
    }
    ctx->pc = 0x236158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236160u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236158u, 0x236160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236160u;
label_236160:
    // 0x236160: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x236160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_236164:
    // 0x236164: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236164u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236168:
    // 0x236168: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x236168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23616c:
    // 0x23616c: 0x40f809  jalr        $v0
label_236170:
    if (ctx->pc == 0x236170u) {
        ctx->pc = 0x236174u;
        goto label_236174;
    }
    ctx->pc = 0x23616Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236174u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23616Cu, 0x236174u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236174u;
label_236174:
    // 0x236174: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_236178:
    if (ctx->pc == 0x236178u) {
        ctx->pc = 0x236178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236174u;
        // 0x236178: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23617Cu;
        goto label_23617c;
    }
    ctx->pc = 0x236174u;
    {
        const bool branch_taken_0x236174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236174) {
            ctx->pc = 0x236178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236174u;
            // 0x236178: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23619Cu;
            goto label_23619c;
        }
    }
    ctx->pc = 0x23617Cu;
label_23617c:
    // 0x23617c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x23617cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_236180:
    // 0x236180: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_236184:
    if (ctx->pc == 0x236184u) {
        ctx->pc = 0x236184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236180u;
        // 0x236184: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236188u;
        goto label_236188;
    }
    ctx->pc = 0x236180u;
    {
        const bool branch_taken_0x236180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236180) {
            ctx->pc = 0x236184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236180u;
            // 0x236184: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23619Cu;
            goto label_23619c;
        }
    }
    ctx->pc = 0x236188u;
label_236188:
    // 0x236188: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236188u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23618c:
    // 0x23618c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23618cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_236190:
    // 0x236190: 0x1e0f809  jalr        $t7
label_236194:
    if (ctx->pc == 0x236194u) {
        ctx->pc = 0x236198u;
        goto label_236198;
    }
    ctx->pc = 0x236190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236198u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236190u, 0x236198u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236198u;
label_236198:
    // 0x236198: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x236198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23619c:
    // 0x23619c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x23619cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2361a0:
    // 0x2361a0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2361a4:
    if (ctx->pc == 0x2361A4u) {
        ctx->pc = 0x2361A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361A0u;
        // 0x2361a4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2361A8u;
        goto label_2361a8;
    }
    ctx->pc = 0x2361A0u;
    {
        const bool branch_taken_0x2361a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2361a0) {
            ctx->pc = 0x2361A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2361A0u;
            // 0x2361a4: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2361F8u;
            goto label_2361f8;
        }
    }
    ctx->pc = 0x2361A8u;
label_2361a8:
    // 0x2361a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2361a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2361ac:
    // 0x2361ac: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2361acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2361b0:
    // 0x2361b0: 0x1e0f809  jalr        $t7
label_2361b4:
    if (ctx->pc == 0x2361B4u) {
        ctx->pc = 0x2361B8u;
        goto label_2361b8;
    }
    ctx->pc = 0x2361B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2361B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2361B0u, 0x2361B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2361B8u;
label_2361b8:
    // 0x2361b8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2361b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2361bc:
    // 0x2361bc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2361bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2361c0:
    // 0x2361c0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2361c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2361c4:
    // 0x2361c4: 0x40f809  jalr        $v0
label_2361c8:
    if (ctx->pc == 0x2361C8u) {
        ctx->pc = 0x2361CCu;
        goto label_2361cc;
    }
    ctx->pc = 0x2361C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2361CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2361C4u, 0x2361CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2361CCu;
label_2361cc:
    // 0x2361cc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2361d0:
    if (ctx->pc == 0x2361D0u) {
        ctx->pc = 0x2361D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361CCu;
        // 0x2361d0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2361D4u;
        goto label_2361d4;
    }
    ctx->pc = 0x2361CCu;
    {
        const bool branch_taken_0x2361cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2361cc) {
            ctx->pc = 0x2361D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2361CCu;
            // 0x2361d0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2361F4u;
            goto label_2361f4;
        }
    }
    ctx->pc = 0x2361D4u;
label_2361d4:
    // 0x2361d4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2361d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2361d8:
    // 0x2361d8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2361dc:
    if (ctx->pc == 0x2361DCu) {
        ctx->pc = 0x2361DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361D8u;
        // 0x2361dc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2361E0u;
        goto label_2361e0;
    }
    ctx->pc = 0x2361D8u;
    {
        const bool branch_taken_0x2361d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2361d8) {
            ctx->pc = 0x2361DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2361D8u;
            // 0x2361dc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2361F4u;
            goto label_2361f4;
        }
    }
    ctx->pc = 0x2361E0u;
label_2361e0:
    // 0x2361e0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2361e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2361e4:
    // 0x2361e4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2361e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2361e8:
    // 0x2361e8: 0x1e0f809  jalr        $t7
label_2361ec:
    if (ctx->pc == 0x2361ECu) {
        ctx->pc = 0x2361F0u;
        goto label_2361f0;
    }
    ctx->pc = 0x2361E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2361F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2361E8u, 0x2361F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2361F0u;
label_2361f0:
    // 0x2361f0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x2361f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_2361f4:
    // 0x2361f4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2361f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2361f8:
    // 0x2361f8: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_2361fc:
    if (ctx->pc == 0x2361FCu) {
        ctx->pc = 0x2361FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361F8u;
        // 0x2361fc: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236200u;
        goto label_236200;
    }
    ctx->pc = 0x2361F8u;
    {
        const bool branch_taken_0x2361f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2361FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2361F8u;
        // 0x2361fc: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2361f8) {
            ctx->pc = 0x236250u;
            goto label_236250;
        }
    }
    ctx->pc = 0x236200u;
label_236200:
    // 0x236200: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236200u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236204:
    // 0x236204: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x236204u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_236208:
    // 0x236208: 0x1e0f809  jalr        $t7
label_23620c:
    if (ctx->pc == 0x23620Cu) {
        ctx->pc = 0x236210u;
        goto label_236210;
    }
    ctx->pc = 0x236208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236210u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236208u, 0x236210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236210u;
label_236210:
    // 0x236210: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x236210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236214:
    // 0x236214: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236214u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236218:
    // 0x236218: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x236218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23621c:
    // 0x23621c: 0x40f809  jalr        $v0
label_236220:
    if (ctx->pc == 0x236220u) {
        ctx->pc = 0x236224u;
        goto label_236224;
    }
    ctx->pc = 0x23621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x236224u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23621Cu, 0x236224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236224u;
label_236224:
    // 0x236224: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_236228:
    if (ctx->pc == 0x236228u) {
        ctx->pc = 0x236228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236224u;
        // 0x236228: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23622Cu;
        goto label_23622c;
    }
    ctx->pc = 0x236224u;
    {
        const bool branch_taken_0x236224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x236224) {
            ctx->pc = 0x236228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236224u;
            // 0x236228: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23624Cu;
            goto label_23624c;
        }
    }
    ctx->pc = 0x23622Cu;
label_23622c:
    // 0x23622c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23622cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_236230:
    // 0x236230: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_236234:
    if (ctx->pc == 0x236234u) {
        ctx->pc = 0x236234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236230u;
        // 0x236234: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236238u;
        goto label_236238;
    }
    ctx->pc = 0x236230u;
    {
        const bool branch_taken_0x236230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x236230) {
            ctx->pc = 0x236234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236230u;
            // 0x236234: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23624Cu;
            goto label_23624c;
        }
    }
    ctx->pc = 0x236238u;
label_236238:
    // 0x236238: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236238u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23623c:
    // 0x23623c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23623cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_236240:
    // 0x236240: 0x1e0f809  jalr        $t7
label_236244:
    if (ctx->pc == 0x236244u) {
        ctx->pc = 0x236248u;
        goto label_236248;
    }
    ctx->pc = 0x236240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236248u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236240u, 0x236248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236248u;
label_236248:
    // 0x236248: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x236248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_23624c:
    // 0x23624c: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x23624cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_236250:
    // 0x236250: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x236250u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_236254:
    // 0x236254: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x236254u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_236258:
    // 0x236258: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x236258u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_23625c:
    // 0x23625c: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x23625cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_236260:
    // 0x236260: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x236260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_236264:
    // 0x236264: 0x3e00008  jr          $ra
label_236268:
    if (ctx->pc == 0x236268u) {
        ctx->pc = 0x236268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236264u;
        // 0x236268: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23626Cu;
        goto label_23626c;
    }
    ctx->pc = 0x236264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236264u;
        // 0x236268: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23626Cu;
label_23626c:
    // 0x23626c: 0x8e850140  lw          $a1, 0x140($s4)
    ctx->pc = 0x23626cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_236270:
    // 0x236270: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x236270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_236274:
    // 0x236274: 0xc08d52c  jal         func_2354B0
label_236278:
    if (ctx->pc == 0x236278u) {
        ctx->pc = 0x236278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236274u;
        // 0x236278: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23627Cu;
        goto label_23627c;
    }
    ctx->pc = 0x236274u;
    SET_GPR_U32(ctx, 31, 0x23627Cu);
    ctx->pc = 0x236278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236274u;
    // 0x236278: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x236274u, 0x23627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23627Cu;
label_23627c:
    // 0x23627c: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_236280:
    if (ctx->pc == 0x236280u) {
        ctx->pc = 0x236280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23627Cu;
        // 0x236280: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236284u;
        goto label_236284;
    }
    ctx->pc = 0x23627Cu;
    {
        const bool branch_taken_0x23627c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23627Cu;
        // 0x236280: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23627c) {
            ctx->pc = 0x236148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236148;
        }
    }
    ctx->pc = 0x236284u;
label_236284:
    // 0x236284: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x236284u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_236288:
    // 0x236288: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x236288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23628c:
    // 0x23628c: 0xf7882  srl         $t7, $t7, 2
    ctx->pc = 0x23628cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 2));
label_236290:
    // 0x236290: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x236290u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_236294:
    // 0x236294: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x236294u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_236298:
    // 0x236298: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
label_23629c:
    if (ctx->pc == 0x23629Cu) {
        ctx->pc = 0x23629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236298u;
        // 0x23629c: 0x8def0000  lw          $t7, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362A0u;
        goto label_2362a0;
    }
    ctx->pc = 0x236298u;
    {
        const bool branch_taken_0x236298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236298u;
        // 0x23629c: 0x8def0000  lw          $t7, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236298) {
            ctx->pc = 0x236110u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236110;
        }
    }
    ctx->pc = 0x2362A0u;
label_2362a0:
    // 0x2362a0: 0x160f0004  bne         $s0, $t7, . + 4 + (0x4 << 2)
label_2362a4:
    if (ctx->pc == 0x2362A4u) {
        ctx->pc = 0x2362A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362A0u;
        // 0x2362a4: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362A8u;
        goto label_2362a8;
    }
    ctx->pc = 0x2362A0u;
    {
        const bool branch_taken_0x2362a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x2362A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362A0u;
        // 0x2362a4: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362a0) {
            ctx->pc = 0x2362B4u;
            goto label_2362b4;
        }
    }
    ctx->pc = 0x2362A8u;
label_2362a8:
    // 0x2362a8: 0x240f0006  addiu       $t7, $zero, 0x6
    ctx->pc = 0x2362a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2362ac:
    // 0x2362ac: 0x104f000d  beq         $v0, $t7, . + 4 + (0xD << 2)
label_2362b0:
    if (ctx->pc == 0x2362B0u) {
        ctx->pc = 0x2362B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362ACu;
        // 0x2362b0: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362B4u;
        goto label_2362b4;
    }
    ctx->pc = 0x2362ACu;
    {
        const bool branch_taken_0x2362ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        ctx->pc = 0x2362B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362ACu;
        // 0x2362b0: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362ac) {
            ctx->pc = 0x2362E4u;
            goto label_2362e4;
        }
    }
    ctx->pc = 0x2362B4u;
label_2362b4:
    // 0x2362b4: 0x160f0025  bne         $s0, $t7, . + 4 + (0x25 << 2)
label_2362b8:
    if (ctx->pc == 0x2362B8u) {
        ctx->pc = 0x2362B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362B4u;
        // 0x2362b8: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362BCu;
        goto label_2362bc;
    }
    ctx->pc = 0x2362B4u;
    {
        const bool branch_taken_0x2362b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x2362B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362B4u;
        // 0x2362b8: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362b4) {
            ctx->pc = 0x23634Cu;
            goto label_23634c;
        }
    }
    ctx->pc = 0x2362BCu;
label_2362bc:
    // 0x2362bc: 0x14500023  bne         $v0, $s0, . + 4 + (0x23 << 2)
label_2362c0:
    if (ctx->pc == 0x2362C0u) {
        ctx->pc = 0x2362C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362BCu;
        // 0x2362c0: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362C4u;
        goto label_2362c4;
    }
    ctx->pc = 0x2362BCu;
    {
        const bool branch_taken_0x2362bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2362C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362BCu;
        // 0x2362c0: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362bc) {
            ctx->pc = 0x23634Cu;
            goto label_23634c;
        }
    }
    ctx->pc = 0x2362C4u;
label_2362c4:
    // 0x2362c4: 0x240f0088  addiu       $t7, $zero, 0x88
    ctx->pc = 0x2362c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_2362c8:
    // 0x2362c8: 0x15cf0020  bne         $t6, $t7, . + 4 + (0x20 << 2)
label_2362cc:
    if (ctx->pc == 0x2362CCu) {
        ctx->pc = 0x2362CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362C8u;
        // 0x2362cc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362D0u;
        goto label_2362d0;
    }
    ctx->pc = 0x2362C8u;
    {
        const bool branch_taken_0x2362c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2362CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362C8u;
        // 0x2362cc: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362c8) {
            ctx->pc = 0x23634Cu;
            goto label_23634c;
        }
    }
    ctx->pc = 0x2362D0u;
label_2362d0:
    // 0x2362d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x2362d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_2362d4:
    // 0x2362d4: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2362d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2362d8:
    // 0x2362d8: 0x8dedb214  lw          $t5, -0x4DEC($t7)
    ctx->pc = 0x2362d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294947348)));
label_2362dc:
    // 0x2362dc: 0x15cd001b  bne         $t6, $t5, . + 4 + (0x1B << 2)
label_2362e0:
    if (ctx->pc == 0x2362E0u) {
        ctx->pc = 0x2362E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362DCu;
        // 0x2362e0: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362E4u;
        goto label_2362e4;
    }
    ctx->pc = 0x2362DCu;
    {
        const bool branch_taken_0x2362dc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        ctx->pc = 0x2362E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362DCu;
        // 0x2362e0: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2362dc) {
            ctx->pc = 0x23634Cu;
            goto label_23634c;
        }
    }
    ctx->pc = 0x2362E4u;
label_2362e4:
    // 0x2362e4: 0xc089a4c  jal         func_226930
label_2362e8:
    if (ctx->pc == 0x2362E8u) {
        ctx->pc = 0x2362E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2362E4u;
        // 0x2362e8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2362ECu;
        goto label_2362ec;
    }
    ctx->pc = 0x2362E4u;
    SET_GPR_U32(ctx, 31, 0x2362ECu);
    ctx->pc = 0x2362E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2362E4u;
    // 0x2362e8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2362E4u, 0x2362ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2362ECu;
label_2362ec:
    // 0x2362ec: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x2362ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2362f0:
    // 0x2362f0: 0x24500004  addiu       $s0, $v0, 0x4
    ctx->pc = 0x2362f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_2362f4:
    // 0x2362f4: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2362f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2362f8:
    // 0x2362f8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2362f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2362fc:
    // 0x2362fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2362fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236300:
    // 0x236300: 0x8dcf0070  lw          $t7, 0x70($t6)
    ctx->pc = 0x236300u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 112)));
label_236304:
    // 0x236304: 0x1e0f809  jalr        $t7
label_236308:
    if (ctx->pc == 0x236308u) {
        ctx->pc = 0x236308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236304u;
        // 0x236308: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23630Cu;
        goto label_23630c;
    }
    ctx->pc = 0x236304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23630Cu);
        ctx->pc = 0x236308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236304u;
        // 0x236308: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236304u, 0x23630Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23630Cu;
label_23630c:
    // 0x23630c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x23630cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_236310:
    // 0x236310: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x236310u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236314:
    // 0x236314: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x236314u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_236318:
    // 0x236318: 0x25ef76a0  addiu       $t7, $t7, 0x76A0
    ctx->pc = 0x236318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30368));
label_23631c:
    // 0x23631c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x23631cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_236320:
    // 0x236320: 0xae2f0004  sw          $t7, 0x4($s1)
    ctx->pc = 0x236320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
label_236324:
    // 0x236324: 0x1200ff71  beqz        $s0, . + 4 + (-0x8F << 2)
label_236328:
    if (ctx->pc == 0x236328u) {
        ctx->pc = 0x236328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236324u;
        // 0x236328: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23632Cu;
        goto label_23632c;
    }
    ctx->pc = 0x236324u;
    {
        const bool branch_taken_0x236324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236324u;
        // 0x236328: 0xafb00030  sw          $s0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236324) {
            ctx->pc = 0x2360ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2360ec;
        }
    }
    ctx->pc = 0x23632Cu;
label_23632c:
    // 0x23632c: 0x8e2e0004  lw          $t6, 0x4($s1)
    ctx->pc = 0x23632cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_236330:
    // 0x236330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_236334:
    // 0x236334: 0x0  nop
    ctx->pc = 0x236334u;
    // NOP
label_236338:
    // 0x236338: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x236338u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23633c:
    // 0x23633c: 0x1e0f809  jalr        $t7
label_236340:
    if (ctx->pc == 0x236340u) {
        ctx->pc = 0x236344u;
        goto label_236344;
    }
    ctx->pc = 0x23633Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x236344u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23633Cu, 0x236344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x236344u;
label_236344:
    // 0x236344: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
label_236348:
    if (ctx->pc == 0x236348u) {
        ctx->pc = 0x236348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236344u;
        // 0x236348: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23634Cu;
        goto label_23634c;
    }
    ctx->pc = 0x236344u;
    {
        const bool branch_taken_0x236344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x236348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236344u;
        // 0x236348: 0x8faf0004  lw          $t7, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236344) {
            ctx->pc = 0x2360F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2360f0;
        }
    }
    ctx->pc = 0x23634Cu;
label_23634c:
    // 0x23634c: 0x160f0010  bne         $s0, $t7, . + 4 + (0x10 << 2)
label_236350:
    if (ctx->pc == 0x236350u) {
        ctx->pc = 0x236350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23634Cu;
        // 0x236350: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236354u;
        goto label_236354;
    }
    ctx->pc = 0x23634Cu;
    {
        const bool branch_taken_0x23634c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x236350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23634Cu;
        // 0x236350: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23634c) {
            ctx->pc = 0x236390u;
            goto label_236390;
        }
    }
    ctx->pc = 0x236354u;
label_236354:
    // 0x236354: 0xc089a4c  jal         func_226930
label_236358:
    if (ctx->pc == 0x236358u) {
        ctx->pc = 0x236358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236354u;
        // 0x236358: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23635Cu;
        goto label_23635c;
    }
    ctx->pc = 0x236354u;
    SET_GPR_U32(ctx, 31, 0x23635Cu);
    ctx->pc = 0x236358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236354u;
    // 0x236358: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x236354u, 0x23635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23635Cu;
label_23635c:
    // 0x23635c: 0x240f0014  addiu       $t7, $zero, 0x14
    ctx->pc = 0x23635cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_236360:
    // 0x236360: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x236360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_236364:
    // 0x236364: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x236364u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_236368:
    // 0x236368: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x236368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_23636c:
    // 0x23636c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23636cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_236370:
    // 0x236370: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x236370u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
label_236374:
    // 0x236374: 0x25ef75e0  addiu       $t7, $t7, 0x75E0
    ctx->pc = 0x236374u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_236378:
    // 0x236378: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x236378u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_23637c:
    // 0x23637c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x23637cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_236380:
    // 0x236380: 0x1080ff5a  beqz        $a0, . + 4 + (-0xA6 << 2)
label_236384:
    if (ctx->pc == 0x236384u) {
        ctx->pc = 0x236384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236380u;
        // 0x236384: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236388u;
        goto label_236388;
    }
    ctx->pc = 0x236380u;
    {
        const bool branch_taken_0x236380 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x236384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236380u;
        // 0x236384: 0xafa40030  sw          $a0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236380) {
            ctx->pc = 0x2360ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2360ec;
        }
    }
    ctx->pc = 0x236388u;
label_236388:
    // 0x236388: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_23638c:
    if (ctx->pc == 0x23638Cu) {
        ctx->pc = 0x23638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236388u;
        // 0x23638c: 0x8c4e0004  lw          $t6, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x236390u;
        goto label_236390;
    }
    ctx->pc = 0x236388u;
    {
        const bool branch_taken_0x236388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23638Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236388u;
        // 0x23638c: 0x8c4e0004  lw          $t6, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236388) {
            ctx->pc = 0x236338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236338;
        }
    }
    ctx->pc = 0x236390u;
label_236390:
    // 0x236390: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x236390u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_236394:
    // 0x236394: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x236394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_236398:
    // 0x236398: 0x40f809  jalr        $v0
label_23639c:
    if (ctx->pc == 0x23639Cu) {
        ctx->pc = 0x2363A0u;
        goto label_2363a0;
    }
    ctx->pc = 0x236398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2363A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236398u, 0x2363A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2363A0u;
label_2363a0:
    // 0x2363a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2363a4:
    if (ctx->pc == 0x2363A4u) {
        ctx->pc = 0x2363A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363A0u;
        // 0x2363a4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2363A8u;
        goto label_2363a8;
    }
    ctx->pc = 0x2363A0u;
    {
        const bool branch_taken_0x2363a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2363A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363A0u;
        // 0x2363a4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2363a0) {
            ctx->pc = 0x2363B8u;
            goto label_2363b8;
        }
    }
    ctx->pc = 0x2363A8u;
label_2363a8:
    // 0x2363a8: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x2363a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2363ac:
    // 0x2363ac: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2363acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2363b0:
    // 0x2363b0: 0x1e0f809  jalr        $t7
label_2363b4:
    if (ctx->pc == 0x2363B4u) {
        ctx->pc = 0x2363B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363B0u;
        // 0x2363b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2363B8u;
        goto label_2363b8;
    }
    ctx->pc = 0x2363B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2363B8u);
        ctx->pc = 0x2363B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363B0u;
        // 0x2363b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2363B0u, 0x2363B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2363B8u;
label_2363b8:
    // 0x2363b8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x2363b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2363bc:
    // 0x2363bc: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x2363bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2363c0:
    // 0x2363c0: 0x31ed0001  andi        $t5, $t7, 0x1
    ctx->pc = 0x2363c0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_2363c4:
    // 0x2363c4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x2363c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2363c8:
    // 0x2363c8: 0xf7843  sra         $t7, $t7, 1
    ctx->pc = 0x2363c8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 1));
label_2363cc:
    // 0x2363cc: 0x31ad00ff  andi        $t5, $t5, 0xFF
    ctx->pc = 0x2363ccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)255);
label_2363d0:
    // 0x2363d0: 0x11a0ff4e  beqz        $t5, . + 4 + (-0xB2 << 2)
label_2363d4:
    if (ctx->pc == 0x2363D4u) {
        ctx->pc = 0x2363D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363D0u;
        // 0x2363d4: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2363D8u;
        goto label_2363d8;
    }
    ctx->pc = 0x2363D0u;
    {
        const bool branch_taken_0x2363d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2363D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363D0u;
        // 0x2363d4: 0x1cf2021  addu        $a0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2363d0) {
            ctx->pc = 0x23610Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23610c;
        }
    }
    ctx->pc = 0x2363D8u;
label_2363d8:
    // 0x2363d8: 0x1000ffab  b           . + 4 + (-0x55 << 2)
label_2363dc:
    if (ctx->pc == 0x2363DCu) {
        ctx->pc = 0x2363DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363D8u;
        // 0x2363dc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2363E0u;
        goto label_fallthrough_0x2363d8;
    }
    ctx->pc = 0x2363D8u;
    {
        const bool branch_taken_0x2363d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2363DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2363D8u;
        // 0x2363dc: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2363d8) {
            ctx->pc = 0x236288u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_236288;
        }
    }
label_fallthrough_0x2363d8:
    ctx->pc = 0x2363E0u;
}
