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

// Function: sub_00256DA8
// Address: 0x256da8 - 0x257260
void sub_00256DA8_0x256da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256DA8_0x256da8");
#endif

    switch (ctx->pc) {
        case 0x256da8u: goto label_256da8;
        case 0x256dacu: goto label_256dac;
        case 0x256db0u: goto label_256db0;
        case 0x256db4u: goto label_256db4;
        case 0x256db8u: goto label_256db8;
        case 0x256dbcu: goto label_256dbc;
        case 0x256dc0u: goto label_256dc0;
        case 0x256dc4u: goto label_256dc4;
        case 0x256dc8u: goto label_256dc8;
        case 0x256dccu: goto label_256dcc;
        case 0x256dd0u: goto label_256dd0;
        case 0x256dd4u: goto label_256dd4;
        case 0x256dd8u: goto label_256dd8;
        case 0x256ddcu: goto label_256ddc;
        case 0x256de0u: goto label_256de0;
        case 0x256de4u: goto label_256de4;
        case 0x256de8u: goto label_256de8;
        case 0x256decu: goto label_256dec;
        case 0x256df0u: goto label_256df0;
        case 0x256df4u: goto label_256df4;
        case 0x256df8u: goto label_256df8;
        case 0x256dfcu: goto label_256dfc;
        case 0x256e00u: goto label_256e00;
        case 0x256e04u: goto label_256e04;
        case 0x256e08u: goto label_256e08;
        case 0x256e0cu: goto label_256e0c;
        case 0x256e10u: goto label_256e10;
        case 0x256e14u: goto label_256e14;
        case 0x256e18u: goto label_256e18;
        case 0x256e1cu: goto label_256e1c;
        case 0x256e20u: goto label_256e20;
        case 0x256e24u: goto label_256e24;
        case 0x256e28u: goto label_256e28;
        case 0x256e2cu: goto label_256e2c;
        case 0x256e30u: goto label_256e30;
        case 0x256e34u: goto label_256e34;
        case 0x256e38u: goto label_256e38;
        case 0x256e3cu: goto label_256e3c;
        case 0x256e40u: goto label_256e40;
        case 0x256e44u: goto label_256e44;
        case 0x256e48u: goto label_256e48;
        case 0x256e4cu: goto label_256e4c;
        case 0x256e50u: goto label_256e50;
        case 0x256e54u: goto label_256e54;
        case 0x256e58u: goto label_256e58;
        case 0x256e5cu: goto label_256e5c;
        case 0x256e60u: goto label_256e60;
        case 0x256e64u: goto label_256e64;
        case 0x256e68u: goto label_256e68;
        case 0x256e6cu: goto label_256e6c;
        case 0x256e70u: goto label_256e70;
        case 0x256e74u: goto label_256e74;
        case 0x256e78u: goto label_256e78;
        case 0x256e7cu: goto label_256e7c;
        case 0x256e80u: goto label_256e80;
        case 0x256e84u: goto label_256e84;
        case 0x256e88u: goto label_256e88;
        case 0x256e8cu: goto label_256e8c;
        case 0x256e90u: goto label_256e90;
        case 0x256e94u: goto label_256e94;
        case 0x256e98u: goto label_256e98;
        case 0x256e9cu: goto label_256e9c;
        case 0x256ea0u: goto label_256ea0;
        case 0x256ea4u: goto label_256ea4;
        case 0x256ea8u: goto label_256ea8;
        case 0x256eacu: goto label_256eac;
        case 0x256eb0u: goto label_256eb0;
        case 0x256eb4u: goto label_256eb4;
        case 0x256eb8u: goto label_256eb8;
        case 0x256ebcu: goto label_256ebc;
        case 0x256ec0u: goto label_256ec0;
        case 0x256ec4u: goto label_256ec4;
        case 0x256ec8u: goto label_256ec8;
        case 0x256eccu: goto label_256ecc;
        case 0x256ed0u: goto label_256ed0;
        case 0x256ed4u: goto label_256ed4;
        case 0x256ed8u: goto label_256ed8;
        case 0x256edcu: goto label_256edc;
        case 0x256ee0u: goto label_256ee0;
        case 0x256ee4u: goto label_256ee4;
        case 0x256ee8u: goto label_256ee8;
        case 0x256eecu: goto label_256eec;
        case 0x256ef0u: goto label_256ef0;
        case 0x256ef4u: goto label_256ef4;
        case 0x256ef8u: goto label_256ef8;
        case 0x256efcu: goto label_256efc;
        case 0x256f00u: goto label_256f00;
        case 0x256f04u: goto label_256f04;
        case 0x256f08u: goto label_256f08;
        case 0x256f0cu: goto label_256f0c;
        case 0x256f10u: goto label_256f10;
        case 0x256f14u: goto label_256f14;
        case 0x256f18u: goto label_256f18;
        case 0x256f1cu: goto label_256f1c;
        case 0x256f20u: goto label_256f20;
        case 0x256f24u: goto label_256f24;
        case 0x256f28u: goto label_256f28;
        case 0x256f2cu: goto label_256f2c;
        case 0x256f30u: goto label_256f30;
        case 0x256f34u: goto label_256f34;
        case 0x256f38u: goto label_256f38;
        case 0x256f3cu: goto label_256f3c;
        case 0x256f40u: goto label_256f40;
        case 0x256f44u: goto label_256f44;
        case 0x256f48u: goto label_256f48;
        case 0x256f4cu: goto label_256f4c;
        case 0x256f50u: goto label_256f50;
        case 0x256f54u: goto label_256f54;
        case 0x256f58u: goto label_256f58;
        case 0x256f5cu: goto label_256f5c;
        case 0x256f60u: goto label_256f60;
        case 0x256f64u: goto label_256f64;
        case 0x256f68u: goto label_256f68;
        case 0x256f6cu: goto label_256f6c;
        case 0x256f70u: goto label_256f70;
        case 0x256f74u: goto label_256f74;
        case 0x256f78u: goto label_256f78;
        case 0x256f7cu: goto label_256f7c;
        case 0x256f80u: goto label_256f80;
        case 0x256f84u: goto label_256f84;
        case 0x256f88u: goto label_256f88;
        case 0x256f8cu: goto label_256f8c;
        case 0x256f90u: goto label_256f90;
        case 0x256f94u: goto label_256f94;
        case 0x256f98u: goto label_256f98;
        case 0x256f9cu: goto label_256f9c;
        case 0x256fa0u: goto label_256fa0;
        case 0x256fa4u: goto label_256fa4;
        case 0x256fa8u: goto label_256fa8;
        case 0x256facu: goto label_256fac;
        case 0x256fb0u: goto label_256fb0;
        case 0x256fb4u: goto label_256fb4;
        case 0x256fb8u: goto label_256fb8;
        case 0x256fbcu: goto label_256fbc;
        case 0x256fc0u: goto label_256fc0;
        case 0x256fc4u: goto label_256fc4;
        case 0x256fc8u: goto label_256fc8;
        case 0x256fccu: goto label_256fcc;
        case 0x256fd0u: goto label_256fd0;
        case 0x256fd4u: goto label_256fd4;
        case 0x256fd8u: goto label_256fd8;
        case 0x256fdcu: goto label_256fdc;
        case 0x256fe0u: goto label_256fe0;
        case 0x256fe4u: goto label_256fe4;
        case 0x256fe8u: goto label_256fe8;
        case 0x256fecu: goto label_256fec;
        case 0x256ff0u: goto label_256ff0;
        case 0x256ff4u: goto label_256ff4;
        case 0x256ff8u: goto label_256ff8;
        case 0x256ffcu: goto label_256ffc;
        case 0x257000u: goto label_257000;
        case 0x257004u: goto label_257004;
        case 0x257008u: goto label_257008;
        case 0x25700cu: goto label_25700c;
        case 0x257010u: goto label_257010;
        case 0x257014u: goto label_257014;
        case 0x257018u: goto label_257018;
        case 0x25701cu: goto label_25701c;
        case 0x257020u: goto label_257020;
        case 0x257024u: goto label_257024;
        case 0x257028u: goto label_257028;
        case 0x25702cu: goto label_25702c;
        case 0x257030u: goto label_257030;
        case 0x257034u: goto label_257034;
        case 0x257038u: goto label_257038;
        case 0x25703cu: goto label_25703c;
        case 0x257040u: goto label_257040;
        case 0x257044u: goto label_257044;
        case 0x257048u: goto label_257048;
        case 0x25704cu: goto label_25704c;
        case 0x257050u: goto label_257050;
        case 0x257054u: goto label_257054;
        case 0x257058u: goto label_257058;
        case 0x25705cu: goto label_25705c;
        case 0x257060u: goto label_257060;
        case 0x257064u: goto label_257064;
        case 0x257068u: goto label_257068;
        case 0x25706cu: goto label_25706c;
        case 0x257070u: goto label_257070;
        case 0x257074u: goto label_257074;
        case 0x257078u: goto label_257078;
        case 0x25707cu: goto label_25707c;
        case 0x257080u: goto label_257080;
        case 0x257084u: goto label_257084;
        case 0x257088u: goto label_257088;
        case 0x25708cu: goto label_25708c;
        case 0x257090u: goto label_257090;
        case 0x257094u: goto label_257094;
        case 0x257098u: goto label_257098;
        case 0x25709cu: goto label_25709c;
        case 0x2570a0u: goto label_2570a0;
        case 0x2570a4u: goto label_2570a4;
        case 0x2570a8u: goto label_2570a8;
        case 0x2570acu: goto label_2570ac;
        case 0x2570b0u: goto label_2570b0;
        case 0x2570b4u: goto label_2570b4;
        case 0x2570b8u: goto label_2570b8;
        case 0x2570bcu: goto label_2570bc;
        case 0x2570c0u: goto label_2570c0;
        case 0x2570c4u: goto label_2570c4;
        case 0x2570c8u: goto label_2570c8;
        case 0x2570ccu: goto label_2570cc;
        case 0x2570d0u: goto label_2570d0;
        case 0x2570d4u: goto label_2570d4;
        case 0x2570d8u: goto label_2570d8;
        case 0x2570dcu: goto label_2570dc;
        case 0x2570e0u: goto label_2570e0;
        case 0x2570e4u: goto label_2570e4;
        case 0x2570e8u: goto label_2570e8;
        case 0x2570ecu: goto label_2570ec;
        case 0x2570f0u: goto label_2570f0;
        case 0x2570f4u: goto label_2570f4;
        case 0x2570f8u: goto label_2570f8;
        case 0x2570fcu: goto label_2570fc;
        case 0x257100u: goto label_257100;
        case 0x257104u: goto label_257104;
        case 0x257108u: goto label_257108;
        case 0x25710cu: goto label_25710c;
        case 0x257110u: goto label_257110;
        case 0x257114u: goto label_257114;
        case 0x257118u: goto label_257118;
        case 0x25711cu: goto label_25711c;
        case 0x257120u: goto label_257120;
        case 0x257124u: goto label_257124;
        case 0x257128u: goto label_257128;
        case 0x25712cu: goto label_25712c;
        case 0x257130u: goto label_257130;
        case 0x257134u: goto label_257134;
        case 0x257138u: goto label_257138;
        case 0x25713cu: goto label_25713c;
        case 0x257140u: goto label_257140;
        case 0x257144u: goto label_257144;
        case 0x257148u: goto label_257148;
        case 0x25714cu: goto label_25714c;
        case 0x257150u: goto label_257150;
        case 0x257154u: goto label_257154;
        case 0x257158u: goto label_257158;
        case 0x25715cu: goto label_25715c;
        case 0x257160u: goto label_257160;
        case 0x257164u: goto label_257164;
        case 0x257168u: goto label_257168;
        case 0x25716cu: goto label_25716c;
        case 0x257170u: goto label_257170;
        case 0x257174u: goto label_257174;
        case 0x257178u: goto label_257178;
        case 0x25717cu: goto label_25717c;
        case 0x257180u: goto label_257180;
        case 0x257184u: goto label_257184;
        case 0x257188u: goto label_257188;
        case 0x25718cu: goto label_25718c;
        case 0x257190u: goto label_257190;
        case 0x257194u: goto label_257194;
        case 0x257198u: goto label_257198;
        case 0x25719cu: goto label_25719c;
        case 0x2571a0u: goto label_2571a0;
        case 0x2571a4u: goto label_2571a4;
        case 0x2571a8u: goto label_2571a8;
        case 0x2571acu: goto label_2571ac;
        case 0x2571b0u: goto label_2571b0;
        case 0x2571b4u: goto label_2571b4;
        case 0x2571b8u: goto label_2571b8;
        case 0x2571bcu: goto label_2571bc;
        case 0x2571c0u: goto label_2571c0;
        case 0x2571c4u: goto label_2571c4;
        case 0x2571c8u: goto label_2571c8;
        case 0x2571ccu: goto label_2571cc;
        case 0x2571d0u: goto label_2571d0;
        case 0x2571d4u: goto label_2571d4;
        case 0x2571d8u: goto label_2571d8;
        case 0x2571dcu: goto label_2571dc;
        case 0x2571e0u: goto label_2571e0;
        case 0x2571e4u: goto label_2571e4;
        case 0x2571e8u: goto label_2571e8;
        case 0x2571ecu: goto label_2571ec;
        case 0x2571f0u: goto label_2571f0;
        case 0x2571f4u: goto label_2571f4;
        case 0x2571f8u: goto label_2571f8;
        case 0x2571fcu: goto label_2571fc;
        case 0x257200u: goto label_257200;
        case 0x257204u: goto label_257204;
        case 0x257208u: goto label_257208;
        case 0x25720cu: goto label_25720c;
        case 0x257210u: goto label_257210;
        case 0x257214u: goto label_257214;
        case 0x257218u: goto label_257218;
        case 0x25721cu: goto label_25721c;
        case 0x257220u: goto label_257220;
        case 0x257224u: goto label_257224;
        case 0x257228u: goto label_257228;
        case 0x25722cu: goto label_25722c;
        case 0x257230u: goto label_257230;
        case 0x257234u: goto label_257234;
        case 0x257238u: goto label_257238;
        case 0x25723cu: goto label_25723c;
        case 0x257240u: goto label_257240;
        case 0x257244u: goto label_257244;
        case 0x257248u: goto label_257248;
        case 0x25724cu: goto label_25724c;
        case 0x257250u: goto label_257250;
        case 0x257254u: goto label_257254;
        case 0x257258u: goto label_257258;
        case 0x25725cu: goto label_25725c;
        default: break;
    }

    ctx->pc = 0x256da8u;

label_256da8:
    // 0x256da8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x256da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_256dac:
    // 0x256dac: 0xffb100a8  sd          $s1, 0xA8($sp)
    ctx->pc = 0x256dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 17));
label_256db0:
    // 0x256db0: 0xffb300b8  sd          $s3, 0xB8($sp)
    ctx->pc = 0x256db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 19));
label_256db4:
    // 0x256db4: 0xffb500c8  sd          $s5, 0xC8($sp)
    ctx->pc = 0x256db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 21));
label_256db8:
    // 0x256db8: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x256db8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_256dbc:
    // 0x256dbc: 0xffb000a0  sd          $s0, 0xA0($sp)
    ctx->pc = 0x256dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 16));
label_256dc0:
    // 0x256dc0: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x256dc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_256dc4:
    // 0x256dc4: 0xffb200b0  sd          $s2, 0xB0($sp)
    ctx->pc = 0x256dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 18));
label_256dc8:
    // 0x256dc8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x256dc8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_256dcc:
    // 0x256dcc: 0xffb400c0  sd          $s4, 0xC0($sp)
    ctx->pc = 0x256dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 20));
label_256dd0:
    // 0x256dd0: 0xffb600d0  sd          $s6, 0xD0($sp)
    ctx->pc = 0x256dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 22));
label_256dd4:
    // 0x256dd4: 0xffb700d8  sd          $s7, 0xD8($sp)
    ctx->pc = 0x256dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 23));
label_256dd8:
    // 0x256dd8: 0xffbe00e0  sd          $fp, 0xE0($sp)
    ctx->pc = 0x256dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 30));
label_256ddc:
    // 0x256ddc: 0xffbf00e8  sd          $ra, 0xE8($sp)
    ctx->pc = 0x256ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 232), GPR_U64(ctx, 31));
label_256de0:
    // 0x256de0: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x256de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_256de4:
    // 0x256de4: 0x8d0f0008  lw          $t7, 0x8($t0)
    ctx->pc = 0x256de4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_256de8:
    // 0x256de8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x256de8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_256dec:
    // 0x256dec: 0x15e00048  bnez        $t7, . + 4 + (0x48 << 2)
label_256df0:
    if (ctx->pc == 0x256DF0u) {
        ctx->pc = 0x256DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256DECu;
        // 0x256df0: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256DF4u;
        goto label_256df4;
    }
    ctx->pc = 0x256DECu;
    {
        const bool branch_taken_0x256dec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x256DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256DECu;
        // 0x256df0: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256dec) {
            ctx->pc = 0x256F10u;
            goto label_256f10;
        }
    }
    ctx->pc = 0x256DF4u;
label_256df4:
    // 0x256df4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x256df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256df8:
    // 0x256df8: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x256df8u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_256dfc:
    // 0x256dfc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x256dfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_256e00:
    // 0x256e00: 0x25ad3760  addiu       $t5, $t5, 0x3760
    ctx->pc = 0x256e00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14176));
label_256e04:
    // 0x256e04: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x256e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_256e08:
    // 0x256e08: 0x25ac000c  addiu       $t4, $t5, 0xC
    ctx->pc = 0x256e08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 12));
label_256e0c:
    // 0x256e0c: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x256e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_256e10:
    // 0x256e10: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x256e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_256e14:
    // 0x256e14: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x256e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_256e18:
    // 0x256e18: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x256e18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_256e1c:
    // 0x256e1c: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x256e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
label_256e20:
    // 0x256e20: 0x27ab0080  addiu       $t3, $sp, 0x80
    ctx->pc = 0x256e20u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_256e24:
    // 0x256e24: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x256e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_256e28:
    // 0x256e28: 0x8faf0014  lw          $t7, 0x14($sp)
    ctx->pc = 0x256e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_256e2c:
    // 0x256e2c: 0xafaf0064  sw          $t7, 0x64($sp)
    ctx->pc = 0x256e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
label_256e30:
    // 0x256e30: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x256e30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
label_256e34:
    // 0x256e34: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x256e34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_256e38:
    // 0x256e38: 0xadaf0008  sw          $t7, 0x8($t5)
    ctx->pc = 0x256e38u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 15));
label_256e3c:
    // 0x256e3c: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x256e3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_256e40:
    // 0x256e40: 0xc0958d4  jal         func_256350
label_256e44:
    if (ctx->pc == 0x256E44u) {
        ctx->pc = 0x256E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E40u;
        // 0x256e44: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E48u;
        goto label_256e48;
    }
    ctx->pc = 0x256E40u;
    SET_GPR_U32(ctx, 31, 0x256E48u);
    ctx->pc = 0x256E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256E40u;
    // 0x256e44: 0xdfa70060  ld          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256350u, 0x256E40u, 0x256E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256E48u;
label_256e48:
    // 0x256e48: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x256e48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_256e4c:
    // 0x256e4c: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x256e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
label_256e50:
    // 0x256e50: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x256e50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_256e54:
    // 0x256e54: 0x24e7139c  addiu       $a3, $a3, 0x139C
    ctx->pc = 0x256e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5020));
label_256e58:
    // 0x256e58: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x256e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_256e5c:
    // 0x256e5c: 0x27a50088  addiu       $a1, $sp, 0x88
    ctx->pc = 0x256e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
label_256e60:
    // 0x256e60: 0xafae0004  sw          $t6, 0x4($sp)
    ctx->pc = 0x256e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
label_256e64:
    // 0x256e64: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x256e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_256e68:
    // 0x256e68: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x256e68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_256e6c:
    // 0x256e6c: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x256e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256e70:
    // 0x256e70: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x256e70u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
label_256e74:
    // 0x256e74: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x256e74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_256e78:
    // 0x256e78: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x256e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_256e7c:
    // 0x256e7c: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x256e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_256e80:
    // 0x256e80: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x256e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256e84:
    // 0x256e84: 0xc07c8ee  jal         func_1F23B8
label_256e88:
    if (ctx->pc == 0x256E88u) {
        ctx->pc = 0x256E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E84u;
        // 0x256e88: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E8Cu;
        goto label_256e8c;
    }
    ctx->pc = 0x256E84u;
    SET_GPR_U32(ctx, 31, 0x256E8Cu);
    ctx->pc = 0x256E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256E84u;
    // 0x256e88: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F23B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23B8u, 0x256E84u, 0x256E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256E8Cu;
label_256e8c:
    // 0x256e8c: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x256e8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_256e90:
    // 0x256e90: 0x31cf0004  andi        $t7, $t6, 0x4
    ctx->pc = 0x256e90u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_256e94:
    // 0x256e94: 0x15e0001c  bnez        $t7, . + 4 + (0x1C << 2)
label_256e98:
    if (ctx->pc == 0x256E98u) {
        ctx->pc = 0x256E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E94u;
        // 0x256e98: 0x35cf0004  ori         $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256E9Cu;
        goto label_256e9c;
    }
    ctx->pc = 0x256E94u;
    {
        const bool branch_taken_0x256e94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x256E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E94u;
        // 0x256e98: 0x35cf0004  ori         $t7, $t6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e94) {
            ctx->pc = 0x256F08u;
            goto label_256f08;
        }
    }
    ctx->pc = 0x256E9Cu;
label_256e9c:
    // 0x256e9c: 0xdfad0088  ld          $t5, 0x88($sp)
    ctx->pc = 0x256e9cu;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_256ea0:
    // 0x256ea0: 0x2daf0002  sltiu       $t7, $t5, 0x2
    ctx->pc = 0x256ea0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_256ea4:
    // 0x256ea4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
label_256ea8:
    if (ctx->pc == 0x256EA8u) {
        ctx->pc = 0x256EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EA4u;
        // 0x256ea8: 0xd782b  sltu        $t7, $zero, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x256EACu;
        goto label_256eac;
    }
    ctx->pc = 0x256EA4u;
    {
        const bool branch_taken_0x256ea4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x256EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EA4u;
        // 0x256ea8: 0xd782b  sltu        $t7, $zero, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ea4) {
            ctx->pc = 0x256F04u;
            goto label_256f04;
        }
    }
    ctx->pc = 0x256EACu;
label_256eac:
    // 0x256eac: 0xa26f0000  sb          $t7, 0x0($s3)
    ctx->pc = 0x256eacu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
label_256eb0:
    // 0x256eb0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x256eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256eb4:
    // 0x256eb4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x256eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_256eb8:
    // 0x256eb8: 0xc093508  jal         func_24D420
label_256ebc:
    if (ctx->pc == 0x256EBCu) {
        ctx->pc = 0x256EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EB8u;
        // 0x256ebc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256EC0u;
        goto label_256ec0;
    }
    ctx->pc = 0x256EB8u;
    SET_GPR_U32(ctx, 31, 0x256EC0u);
    ctx->pc = 0x256EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256EB8u;
    // 0x256ebc: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x256EB8u, 0x256EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256EC0u;
label_256ec0:
    // 0x256ec0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x256ec0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_256ec4:
    // 0x256ec4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x256ec4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_256ec8:
    // 0x256ec8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x256ec8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256ecc:
    // 0x256ecc: 0xdfb000a0  ld          $s0, 0xA0($sp)
    ctx->pc = 0x256eccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_256ed0:
    // 0x256ed0: 0xaeaf0000  sw          $t7, 0x0($s5)
    ctx->pc = 0x256ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 15));
label_256ed4:
    // 0x256ed4: 0xaeae0004  sw          $t6, 0x4($s5)
    ctx->pc = 0x256ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 14));
label_256ed8:
    // 0x256ed8: 0xdfb100a8  ld          $s1, 0xA8($sp)
    ctx->pc = 0x256ed8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_256edc:
    // 0x256edc: 0xdfb200b0  ld          $s2, 0xB0($sp)
    ctx->pc = 0x256edcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_256ee0:
    // 0x256ee0: 0xdfb300b8  ld          $s3, 0xB8($sp)
    ctx->pc = 0x256ee0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_256ee4:
    // 0x256ee4: 0xdfb400c0  ld          $s4, 0xC0($sp)
    ctx->pc = 0x256ee4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_256ee8:
    // 0x256ee8: 0xdfb500c8  ld          $s5, 0xC8($sp)
    ctx->pc = 0x256ee8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 200)));
label_256eec:
    // 0x256eec: 0xdfb600d0  ld          $s6, 0xD0($sp)
    ctx->pc = 0x256eecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 208)));
label_256ef0:
    // 0x256ef0: 0xdfb700d8  ld          $s7, 0xD8($sp)
    ctx->pc = 0x256ef0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 216)));
label_256ef4:
    // 0x256ef4: 0xdfbe00e0  ld          $fp, 0xE0($sp)
    ctx->pc = 0x256ef4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_256ef8:
    // 0x256ef8: 0xdfbf00e8  ld          $ra, 0xE8($sp)
    ctx->pc = 0x256ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 232)));
label_256efc:
    // 0x256efc: 0x3e00008  jr          $ra
label_256f00:
    if (ctx->pc == 0x256F00u) {
        ctx->pc = 0x256F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EFCu;
        // 0x256f00: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F04u;
        goto label_256f04;
    }
    ctx->pc = 0x256EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EFCu;
        // 0x256f00: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256F04u;
label_256f04:
    // 0x256f04: 0x35cf0004  ori         $t7, $t6, 0x4
    ctx->pc = 0x256f04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
label_256f08:
    // 0x256f08: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
label_256f0c:
    if (ctx->pc == 0x256F0Cu) {
        ctx->pc = 0x256F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F08u;
        // 0x256f0c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F10u;
        goto label_256f10;
    }
    ctx->pc = 0x256F08u;
    {
        const bool branch_taken_0x256f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F08u;
        // 0x256f0c: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f08) {
            ctx->pc = 0x256EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256eb0;
        }
    }
    ctx->pc = 0x256F10u;
label_256f10:
    // 0x256f10: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x256f10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_256f14:
    // 0x256f14: 0x250500a8  addiu       $a1, $t0, 0xA8
    ctx->pc = 0x256f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_256f18:
    // 0x256f18: 0xc07b692  jal         func_1EDA48
label_256f1c:
    if (ctx->pc == 0x256F1Cu) {
        ctx->pc = 0x256F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F18u;
        // 0x256f1c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F20u;
        goto label_256f20;
    }
    ctx->pc = 0x256F18u;
    SET_GPR_U32(ctx, 31, 0x256F20u);
    ctx->pc = 0x256F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F18u;
    // 0x256f1c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x256F18u, 0x256F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F20u;
label_256f20:
    // 0x256f20: 0xc09740c  jal         func_25D030
label_256f24:
    if (ctx->pc == 0x256F24u) {
        ctx->pc = 0x256F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F20u;
        // 0x256f24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F28u;
        goto label_256f28;
    }
    ctx->pc = 0x256F20u;
    SET_GPR_U32(ctx, 31, 0x256F28u);
    ctx->pc = 0x256F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F20u;
    // 0x256f24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D030u, 0x256F20u, 0x256F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F28u;
label_256f28:
    // 0x256f28: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x256f28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_256f2c:
    // 0x256f2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x256f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_256f30:
    // 0x256f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x256f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256f34:
    // 0x256f34: 0xc09541c  jal         func_255070
label_256f38:
    if (ctx->pc == 0x256F38u) {
        ctx->pc = 0x256F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F34u;
        // 0x256f38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F3Cu;
        goto label_256f3c;
    }
    ctx->pc = 0x256F34u;
    SET_GPR_U32(ctx, 31, 0x256F3Cu);
    ctx->pc = 0x256F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F34u;
    // 0x256f38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255070u, 0x256F34u, 0x256F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F3Cu;
label_256f3c:
    // 0x256f3c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x256f3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_256f40:
    // 0x256f40: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x256f40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256f44:
    // 0x256f44: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x256f44u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
label_256f48:
    // 0x256f48: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x256f48u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_256f4c:
    // 0x256f4c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x256f4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_256f50:
    // 0x256f50: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x256f50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_256f54:
    // 0x256f54: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x256f54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_256f58:
    // 0x256f58: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x256f58u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_256f5c:
    // 0x256f5c: 0x8fb70020  lw          $s7, 0x20($sp)
    ctx->pc = 0x256f5cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256f60:
    // 0x256f60: 0xc093508  jal         func_24D420
label_256f64:
    if (ctx->pc == 0x256F64u) {
        ctx->pc = 0x256F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F60u;
        // 0x256f64: 0x26e4fff4  addiu       $a0, $s7, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F68u;
        goto label_256f68;
    }
    ctx->pc = 0x256F60u;
    SET_GPR_U32(ctx, 31, 0x256F68u);
    ctx->pc = 0x256F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F60u;
    // 0x256f64: 0x26e4fff4  addiu       $a0, $s7, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x256F60u, 0x256F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F68u;
label_256f68:
    // 0x256f68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x256f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256f6c:
    // 0x256f6c: 0xc095428  jal         func_2550A0
label_256f70:
    if (ctx->pc == 0x256F70u) {
        ctx->pc = 0x256F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F6Cu;
        // 0x256f70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F74u;
        goto label_256f74;
    }
    ctx->pc = 0x256F6Cu;
    SET_GPR_U32(ctx, 31, 0x256F74u);
    ctx->pc = 0x256F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F6Cu;
    // 0x256f70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550A0u, 0x256F6Cu, 0x256F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F74u;
label_256f74:
    // 0x256f74: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x256f74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
label_256f78:
    // 0x256f78: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x256f78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256f7c:
    // 0x256f7c: 0x91ed7198  lbu         $t5, 0x7198($t7)
    ctx->pc = 0x256f7cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 29080)));
label_256f80:
    // 0x256f80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x256f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_256f84:
    // 0x256f84: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x256f84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_256f88:
    // 0x256f88: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x256f88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_256f8c:
    // 0x256f8c: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x256f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_256f90:
    // 0x256f90: 0x8fbe0020  lw          $fp, 0x20($sp)
    ctx->pc = 0x256f90u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256f94:
    // 0x256f94: 0xc093508  jal         func_24D420
label_256f98:
    if (ctx->pc == 0x256F98u) {
        ctx->pc = 0x256F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F94u;
        // 0x256f98: 0x27c4fff4  addiu       $a0, $fp, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256F9Cu;
        goto label_256f9c;
    }
    ctx->pc = 0x256F94u;
    SET_GPR_U32(ctx, 31, 0x256F9Cu);
    ctx->pc = 0x256F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F94u;
    // 0x256f98: 0x27c4fff4  addiu       $a0, $fp, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x256F94u, 0x256F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F9Cu;
label_256f9c:
    // 0x256f9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x256f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256fa0:
    // 0x256fa0: 0xc09541c  jal         func_255070
label_256fa4:
    if (ctx->pc == 0x256FA4u) {
        ctx->pc = 0x256FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FA0u;
        // 0x256fa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FA8u;
        goto label_256fa8;
    }
    ctx->pc = 0x256FA0u;
    SET_GPR_U32(ctx, 31, 0x256FA8u);
    ctx->pc = 0x256FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256FA0u;
    // 0x256fa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x255070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x255070u, 0x256FA0u, 0x256FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FA8u;
label_256fa8:
    // 0x256fa8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x256fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256fac:
    // 0x256fac: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x256facu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_256fb0:
    // 0x256fb0: 0x8c8ffff4  lw          $t7, -0xC($a0)
    ctx->pc = 0x256fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
label_256fb4:
    // 0x256fb4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x256fb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_256fb8:
    // 0x256fb8: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x256fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_256fbc:
    // 0x256fbc: 0xc093508  jal         func_24D420
label_256fc0:
    if (ctx->pc == 0x256FC0u) {
        ctx->pc = 0x256FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FBCu;
        // 0x256fc0: 0xafaf0090  sw          $t7, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FC4u;
        goto label_256fc4;
    }
    ctx->pc = 0x256FBCu;
    SET_GPR_U32(ctx, 31, 0x256FC4u);
    ctx->pc = 0x256FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256FBCu;
    // 0x256fc0: 0xafaf0090  sw          $t7, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x256FBCu, 0x256FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FC4u;
label_256fc4:
    // 0x256fc4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x256fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_256fc8:
    // 0x256fc8: 0xc095428  jal         func_2550A0
label_256fcc:
    if (ctx->pc == 0x256FCCu) {
        ctx->pc = 0x256FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FC8u;
        // 0x256fcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FD0u;
        goto label_256fd0;
    }
    ctx->pc = 0x256FC8u;
    SET_GPR_U32(ctx, 31, 0x256FD0u);
    ctx->pc = 0x256FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256FC8u;
    // 0x256fcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2550A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2550A0u, 0x256FC8u, 0x256FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FD0u;
label_256fd0:
    // 0x256fd0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x256fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_256fd4:
    // 0x256fd4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x256fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_256fd8:
    // 0x256fd8: 0x8c8ffff4  lw          $t7, -0xC($a0)
    ctx->pc = 0x256fd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967284)));
label_256fdc:
    // 0x256fdc: 0x2484fff4  addiu       $a0, $a0, -0xC
    ctx->pc = 0x256fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
label_256fe0:
    // 0x256fe0: 0xc093508  jal         func_24D420
label_256fe4:
    if (ctx->pc == 0x256FE4u) {
        ctx->pc = 0x256FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FE0u;
        // 0x256fe4: 0x25f6ffff  addiu       $s6, $t7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FE8u;
        goto label_256fe8;
    }
    ctx->pc = 0x256FE0u;
    SET_GPR_U32(ctx, 31, 0x256FE8u);
    ctx->pc = 0x256FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256FE0u;
    // 0x256fe4: 0x25f6ffff  addiu       $s6, $t7, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x256FE0u, 0x256FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FE8u;
label_256fe8:
    // 0x256fe8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x256fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_256fec:
    // 0x256fec: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x256fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_256ff0:
    // 0x256ff0: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_256ff4:
    if (ctx->pc == 0x256FF4u) {
        ctx->pc = 0x256FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FF0u;
        // 0x256ff4: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x256FF8u;
        goto label_256ff8;
    }
    ctx->pc = 0x256FF0u;
    {
        const bool branch_taken_0x256ff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x256FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FF0u;
        // 0x256ff4: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ff0) {
            ctx->pc = 0x257020u;
            goto label_257020;
        }
    }
    ctx->pc = 0x256FF8u;
label_256ff8:
    // 0x256ff8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x256ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_256ffc:
    // 0x256ffc: 0x5040007b  beql        $v0, $zero, . + 4 + (0x7B << 2)
label_257000:
    if (ctx->pc == 0x257000u) {
        ctx->pc = 0x257000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FFCu;
        // 0x257000: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257004u;
        goto label_257004;
    }
    ctx->pc = 0x256FFCu;
    {
        const bool branch_taken_0x256ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x256ffc) {
            ctx->pc = 0x257000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256FFCu;
            // 0x257000: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2571ECu;
            goto label_2571ec;
        }
    }
    ctx->pc = 0x257004u;
label_257004:
    // 0x257004: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x257004u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_257008:
    // 0x257008: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x257008u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25700c:
    // 0x25700c: 0x11e00076  beqz        $t7, . + 4 + (0x76 << 2)
label_257010:
    if (ctx->pc == 0x257010u) {
        ctx->pc = 0x257010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25700Cu;
        // 0x257010: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257014u;
        goto label_257014;
    }
    ctx->pc = 0x25700Cu;
    {
        const bool branch_taken_0x25700c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x257010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25700Cu;
        // 0x257010: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25700c) {
            ctx->pc = 0x2571E8u;
            goto label_2571e8;
        }
    }
    ctx->pc = 0x257014u;
label_257014:
    // 0x257014: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x257014u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_257018:
    // 0x257018: 0x144e0004  bne         $v0, $t6, . + 4 + (0x4 << 2)
label_25701c:
    if (ctx->pc == 0x25701Cu) {
        ctx->pc = 0x25701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257018u;
        // 0x25701c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257020u;
        goto label_257020;
    }
    ctx->pc = 0x257018u;
    {
        const bool branch_taken_0x257018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x25701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257018u;
        // 0x25701c: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257018) {
            ctx->pc = 0x25702Cu;
            goto label_25702c;
        }
    }
    ctx->pc = 0x257020u;
label_257020:
    // 0x257020: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x257020u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_257024:
    // 0x257024: 0xafaf0094  sw          $t7, 0x94($sp)
    ctx->pc = 0x257024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 15));
label_257028:
    // 0x257028: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x257028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25702c:
    // 0x25702c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_257030:
    if (ctx->pc == 0x257030u) {
        ctx->pc = 0x257030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25702Cu;
        // 0x257030: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257034u;
        goto label_257034;
    }
    ctx->pc = 0x25702Cu;
    {
        const bool branch_taken_0x25702c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x257030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25702Cu;
        // 0x257030: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25702c) {
            ctx->pc = 0x257048u;
            goto label_257048;
        }
    }
    ctx->pc = 0x257034u;
label_257034:
    // 0x257034: 0xc098042  jal         func_260108
label_257038:
    if (ctx->pc == 0x257038u) {
        ctx->pc = 0x25703Cu;
        goto label_25703c;
    }
    ctx->pc = 0x257034u;
    SET_GPR_U32(ctx, 31, 0x25703Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x257034u, 0x25703Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25703Cu;
label_25703c:
    // 0x25703c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x25703cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_257040:
    // 0x257040: 0x144e0003  bne         $v0, $t6, . + 4 + (0x3 << 2)
label_257044:
    if (ctx->pc == 0x257044u) {
        ctx->pc = 0x257044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257040u;
        // 0x257044: 0x8fae0094  lw          $t6, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257048u;
        goto label_257048;
    }
    ctx->pc = 0x257040u;
    {
        const bool branch_taken_0x257040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        ctx->pc = 0x257044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257040u;
        // 0x257044: 0x8fae0094  lw          $t6, 0x94($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257040) {
            ctx->pc = 0x257050u;
            goto label_257050;
        }
    }
    ctx->pc = 0x257048u;
label_257048:
    // 0x257048: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x257048u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25704c:
    // 0x25704c: 0x8fae0094  lw          $t6, 0x94($sp)
    ctx->pc = 0x25704cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_257050:
    // 0x257050: 0x11c00061  beqz        $t6, . + 4 + (0x61 << 2)
label_257054:
    if (ctx->pc == 0x257054u) {
        ctx->pc = 0x257054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257050u;
        // 0x257054: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257058u;
        goto label_257058;
    }
    ctx->pc = 0x257050u;
    {
        const bool branch_taken_0x257050 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x257054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257050u;
        // 0x257054: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257050) {
            ctx->pc = 0x2571D8u;
            goto label_2571d8;
        }
    }
    ctx->pc = 0x257058u;
label_257058:
    // 0x257058: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25705c:
    if (ctx->pc == 0x25705Cu) {
        ctx->pc = 0x25705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257058u;
        // 0x25705c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257060u;
        goto label_257060;
    }
    ctx->pc = 0x257058u;
    {
        const bool branch_taken_0x257058 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x257058) {
            ctx->pc = 0x25705Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257058u;
            // 0x25705c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257060u;
            goto label_257060;
        }
    }
    ctx->pc = 0x257060u;
label_257060:
    // 0x257060: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x257060u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_257064:
    // 0x257064: 0x15e0002e  bnez        $t7, . + 4 + (0x2E << 2)
label_257068:
    if (ctx->pc == 0x257068u) {
        ctx->pc = 0x257068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257064u;
        // 0x257068: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25706Cu;
        goto label_25706c;
    }
    ctx->pc = 0x257064u;
    {
        const bool branch_taken_0x257064 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x257068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257064u;
        // 0x257068: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257064) {
            ctx->pc = 0x257120u;
            goto label_257120;
        }
    }
    ctx->pc = 0x25706Cu;
label_25706c:
    // 0x25706c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25706cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_257070:
    // 0x257070: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x257070u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_257074:
    // 0x257074: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_257078:
    if (ctx->pc == 0x257078u) {
        ctx->pc = 0x257078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257074u;
        // 0x257078: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25707Cu;
        goto label_25707c;
    }
    ctx->pc = 0x257074u;
    {
        const bool branch_taken_0x257074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x257078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257074u;
        // 0x257078: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257074) {
            ctx->pc = 0x2570A4u;
            goto label_2570a4;
        }
    }
    ctx->pc = 0x25707Cu;
label_25707c:
    // 0x25707c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25707cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_257080:
    // 0x257080: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
label_257084:
    if (ctx->pc == 0x257084u) {
        ctx->pc = 0x257084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257080u;
        // 0x257084: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257088u;
        goto label_257088;
    }
    ctx->pc = 0x257080u;
    {
        const bool branch_taken_0x257080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x257080) {
            ctx->pc = 0x257084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257080u;
            // 0x257084: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25710Cu;
            goto label_25710c;
        }
    }
    ctx->pc = 0x257088u;
label_257088:
    // 0x257088: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x257088u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25708c:
    // 0x25708c: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25708cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_257090:
    // 0x257090: 0x51e0001e  beql        $t7, $zero, . + 4 + (0x1E << 2)
label_257094:
    if (ctx->pc == 0x257094u) {
        ctx->pc = 0x257094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257090u;
        // 0x257094: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257098u;
        goto label_257098;
    }
    ctx->pc = 0x257090u;
    {
        const bool branch_taken_0x257090 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x257090) {
            ctx->pc = 0x257094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257090u;
            // 0x257094: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25710Cu;
            goto label_25710c;
        }
    }
    ctx->pc = 0x257098u;
label_257098:
    // 0x257098: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x257098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25709c:
    // 0x25709c: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
label_2570a0:
    if (ctx->pc == 0x2570A0u) {
        ctx->pc = 0x2570A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25709Cu;
        // 0x2570a0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570A4u;
        goto label_2570a4;
    }
    ctx->pc = 0x25709Cu;
    {
        const bool branch_taken_0x25709c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x2570A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25709Cu;
        // 0x2570a0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25709c) {
            ctx->pc = 0x2570ACu;
            goto label_2570ac;
        }
    }
    ctx->pc = 0x2570A4u;
label_2570a4:
    // 0x2570a4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2570a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2570a8:
    // 0x2570a8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2570a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2570ac:
    // 0x2570ac: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2570b0:
    if (ctx->pc == 0x2570B0u) {
        ctx->pc = 0x2570B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570ACu;
        // 0x2570b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570B4u;
        goto label_2570b4;
    }
    ctx->pc = 0x2570ACu;
    {
        const bool branch_taken_0x2570ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2570B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570ACu;
        // 0x2570b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2570ac) {
            ctx->pc = 0x2570C4u;
            goto label_2570c4;
        }
    }
    ctx->pc = 0x2570B4u;
label_2570b4:
    // 0x2570b4: 0xc098042  jal         func_260108
label_2570b8:
    if (ctx->pc == 0x2570B8u) {
        ctx->pc = 0x2570BCu;
        goto label_2570bc;
    }
    ctx->pc = 0x2570B4u;
    SET_GPR_U32(ctx, 31, 0x2570BCu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x2570B4u, 0x2570BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2570BCu;
label_2570bc:
    // 0x2570bc: 0x14520002  bne         $v0, $s2, . + 4 + (0x2 << 2)
label_2570c0:
    if (ctx->pc == 0x2570C0u) {
        ctx->pc = 0x2570C4u;
        goto label_2570c4;
    }
    ctx->pc = 0x2570BCu;
    {
        const bool branch_taken_0x2570bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2570bc) {
            ctx->pc = 0x2570C8u;
            goto label_2570c8;
        }
    }
    ctx->pc = 0x2570C4u;
label_2570c4:
    // 0x2570c4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2570c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2570c8:
    // 0x2570c8: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_2570cc:
    if (ctx->pc == 0x2570CCu) {
        ctx->pc = 0x2570CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570C8u;
        // 0x2570cc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570D0u;
        goto label_2570d0;
    }
    ctx->pc = 0x2570C8u;
    {
        const bool branch_taken_0x2570c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2570CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570C8u;
        // 0x2570cc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2570c8) {
            ctx->pc = 0x2570FCu;
            goto label_2570fc;
        }
    }
    ctx->pc = 0x2570D0u;
label_2570d0:
    // 0x2570d0: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_2570d4:
    if (ctx->pc == 0x2570D4u) {
        ctx->pc = 0x2570D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570D0u;
        // 0x2570d4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570D8u;
        goto label_2570d8;
    }
    ctx->pc = 0x2570D0u;
    {
        const bool branch_taken_0x2570d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2570d0) {
            ctx->pc = 0x2570D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2570D0u;
            // 0x2570d4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2570D8u;
            goto label_2570d8;
        }
    }
    ctx->pc = 0x2570D8u;
label_2570d8:
    // 0x2570d8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_2570dc:
    if (ctx->pc == 0x2570DCu) {
        ctx->pc = 0x2570E0u;
        goto label_2570e0;
    }
    ctx->pc = 0x2570D8u;
    {
        const bool branch_taken_0x2570d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2570d8) {
            ctx->pc = 0x2570ECu;
            goto label_2570ec;
        }
    }
    ctx->pc = 0x2570E0u;
label_2570e0:
    // 0x2570e0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2570e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2570e4:
    // 0x2570e4: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x2570e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_2570e8:
    // 0x2570e8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x2570e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
label_2570ec:
    // 0x2570ec: 0xc07b60a  jal         func_1ED828
label_2570f0:
    if (ctx->pc == 0x2570F0u) {
        ctx->pc = 0x2570F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570ECu;
        // 0x2570f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570F4u;
        goto label_2570f4;
    }
    ctx->pc = 0x2570ECu;
    SET_GPR_U32(ctx, 31, 0x2570F4u);
    ctx->pc = 0x2570F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2570ECu;
    // 0x2570f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x2570ECu, 0x2570F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2570F4u;
label_2570f4:
    // 0x2570f4: 0x1000ff73  b           . + 4 + (-0x8D << 2)
label_2570f8:
    if (ctx->pc == 0x2570F8u) {
        ctx->pc = 0x2570F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570F4u;
        // 0x2570f8: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2570FCu;
        goto label_2570fc;
    }
    ctx->pc = 0x2570F4u;
    {
        const bool branch_taken_0x2570f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2570F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2570F4u;
        // 0x2570f8: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2570f4) {
            ctx->pc = 0x256EC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256ec4;
        }
    }
    ctx->pc = 0x2570FCu;
label_2570fc:
    // 0x2570fc: 0x1600fff6  bnez        $s0, . + 4 + (-0xA << 2)
label_257100:
    if (ctx->pc == 0x257100u) {
        ctx->pc = 0x257104u;
        goto label_257104;
    }
    ctx->pc = 0x2570FCu;
    {
        const bool branch_taken_0x2570fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2570fc) {
            ctx->pc = 0x2570D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2570d8;
        }
    }
    ctx->pc = 0x257104u;
label_257104:
    // 0x257104: 0x1000fff4  b           . + 4 + (-0xC << 2)
label_257108:
    if (ctx->pc == 0x257108u) {
        ctx->pc = 0x257108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257104u;
        // 0x257108: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25710Cu;
        goto label_25710c;
    }
    ctx->pc = 0x257104u;
    {
        const bool branch_taken_0x257104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257104u;
        // 0x257108: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257104) {
            ctx->pc = 0x2570D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2570d8;
        }
    }
    ctx->pc = 0x25710Cu;
label_25710c:
    // 0x25710c: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25710cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_257110:
    // 0x257110: 0x40f809  jalr        $v0
label_257114:
    if (ctx->pc == 0x257114u) {
        ctx->pc = 0x257118u;
        goto label_257118;
    }
    ctx->pc = 0x257110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x257118u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257110u, 0x257118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x257118u;
label_257118:
    // 0x257118: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
label_25711c:
    if (ctx->pc == 0x25711Cu) {
        ctx->pc = 0x257120u;
        goto label_257120;
    }
    ctx->pc = 0x257118u;
    {
        const bool branch_taken_0x257118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257118) {
            ctx->pc = 0x25709Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25709c;
        }
    }
    ctx->pc = 0x257120u;
label_257120:
    // 0x257120: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x257120u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_257124:
    // 0x257124: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x257124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
label_257128:
    // 0x257128: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_25712c:
    if (ctx->pc == 0x25712Cu) {
        ctx->pc = 0x25712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257128u;
        // 0x25712c: 0xafaf0064  sw          $t7, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257130u;
        goto label_257130;
    }
    ctx->pc = 0x257128u;
    {
        const bool branch_taken_0x257128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257128u;
        // 0x25712c: 0xafaf0064  sw          $t7, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257128) {
            ctx->pc = 0x25713Cu;
            goto label_25713c;
        }
    }
    ctx->pc = 0x257130u;
label_257130:
    // 0x257130: 0xc098072  jal         func_2601C8
label_257134:
    if (ctx->pc == 0x257134u) {
        ctx->pc = 0x257138u;
        goto label_257138;
    }
    ctx->pc = 0x257130u;
    SET_GPR_U32(ctx, 31, 0x257138u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x257130u, 0x257138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257138u;
label_257138:
    // 0x257138: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x257138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_25713c:
    // 0x25713c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x25713cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_257140:
    // 0x257140: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x257140u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_257144:
    // 0x257144: 0xc097e2a  jal         func_25F8A8
label_257148:
    if (ctx->pc == 0x257148u) {
        ctx->pc = 0x257148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257144u;
        // 0x257148: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25714Cu;
        goto label_25714c;
    }
    ctx->pc = 0x257144u;
    SET_GPR_U32(ctx, 31, 0x25714Cu);
    ctx->pc = 0x257148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257144u;
    // 0x257148: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x257144u, 0x25714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25714Cu;
label_25714c:
    // 0x25714c: 0x2d2782b  sltu        $t7, $s6, $s2
    ctx->pc = 0x25714cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_257150:
    // 0x257150: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
label_257154:
    if (ctx->pc == 0x257154u) {
        ctx->pc = 0x257154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257150u;
        // 0x257154: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257158u;
        goto label_257158;
    }
    ctx->pc = 0x257150u;
    {
        const bool branch_taken_0x257150 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x257154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257150u;
        // 0x257154: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257150) {
            ctx->pc = 0x257168u;
            goto label_257168;
        }
    }
    ctx->pc = 0x257158u;
label_257158:
    // 0x257158: 0x3d27021  addu        $t6, $fp, $s2
    ctx->pc = 0x257158u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 18)));
label_25715c:
    // 0x25715c: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x25715cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_257160:
    // 0x257160: 0x4f7826  xor         $t7, $v0, $t7
    ctx->pc = 0x257160u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
label_257164:
    // 0x257164: 0x2ded0001  sltiu       $t5, $t7, 0x1
    ctx->pc = 0x257164u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_257168:
    // 0x257168: 0x8fae0090  lw          $t6, 0x90($sp)
    ctx->pc = 0x257168u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25716c:
    // 0x25716c: 0x1d2782b  sltu        $t7, $t6, $s2
    ctx->pc = 0x25716cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_257170:
    // 0x257170: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
label_257174:
    if (ctx->pc == 0x257174u) {
        ctx->pc = 0x257174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257170u;
        // 0x257174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257178u;
        goto label_257178;
    }
    ctx->pc = 0x257170u;
    {
        const bool branch_taken_0x257170 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x257170) {
            ctx->pc = 0x257174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x257170u;
            // 0x257174: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x257188u;
            goto label_257188;
        }
    }
    ctx->pc = 0x257178u;
label_257178:
    // 0x257178: 0x2f27021  addu        $t6, $s7, $s2
    ctx->pc = 0x257178u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 18)));
label_25717c:
    // 0x25717c: 0x81cf0000  lb          $t7, 0x0($t6)
    ctx->pc = 0x25717cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
label_257180:
    // 0x257180: 0x4f7826  xor         $t7, $v0, $t7
    ctx->pc = 0x257180u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 15));
label_257184:
    // 0x257184: 0x2de20001  sltiu       $v0, $t7, 0x1
    ctx->pc = 0x257184u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_257188:
    // 0x257188: 0x15a0000d  bnez        $t5, . + 4 + (0xD << 2)
label_25718c:
    if (ctx->pc == 0x25718Cu) {
        ctx->pc = 0x257190u;
        goto label_257190;
    }
    ctx->pc = 0x257188u;
    {
        const bool branch_taken_0x257188 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x257188) {
            ctx->pc = 0x2571C0u;
            goto label_2571c0;
        }
    }
    ctx->pc = 0x257190u;
label_257190:
    // 0x257190: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_257194:
    if (ctx->pc == 0x257194u) {
        ctx->pc = 0x257194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257190u;
        // 0x257194: 0x8faf0090  lw          $t7, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257198u;
        goto label_257198;
    }
    ctx->pc = 0x257190u;
    {
        const bool branch_taken_0x257190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x257194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257190u;
        // 0x257194: 0x8faf0090  lw          $t7, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257190) {
            ctx->pc = 0x2571A8u;
            goto label_2571a8;
        }
    }
    ctx->pc = 0x257198u;
label_257198:
    // 0x257198: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x257198u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_25719c:
    // 0x25719c: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x25719cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_2571a0:
    // 0x2571a0: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_2571a4:
    if (ctx->pc == 0x2571A4u) {
        ctx->pc = 0x2571A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571A0u;
        // 0x2571a4: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571A8u;
        goto label_2571a8;
    }
    ctx->pc = 0x2571A0u;
    {
        const bool branch_taken_0x2571a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2571A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571A0u;
        // 0x2571a4: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571a0) {
            ctx->pc = 0x25706Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25706c;
        }
    }
    ctx->pc = 0x2571A8u;
label_2571a8:
    // 0x2571a8: 0x124f0003  beq         $s2, $t7, . + 4 + (0x3 << 2)
label_2571ac:
    if (ctx->pc == 0x2571ACu) {
        ctx->pc = 0x2571ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571A8u;
        // 0x2571ac: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571B0u;
        goto label_2571b0;
    }
    ctx->pc = 0x2571A8u;
    {
        const bool branch_taken_0x2571a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 15));
        ctx->pc = 0x2571ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571A8u;
        // 0x2571ac: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571a8) {
            ctx->pc = 0x2571B8u;
            goto label_2571b8;
        }
    }
    ctx->pc = 0x2571B0u;
label_2571b0:
    // 0x2571b0: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
label_2571b4:
    if (ctx->pc == 0x2571B4u) {
        ctx->pc = 0x2571B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571B0u;
        // 0x2571b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571B8u;
        goto label_2571b8;
    }
    ctx->pc = 0x2571B0u;
    {
        const bool branch_taken_0x2571b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2571B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571B0u;
        // 0x2571b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571b0) {
            ctx->pc = 0x256FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_256fec;
        }
    }
    ctx->pc = 0x2571B8u;
label_2571b8:
    // 0x2571b8: 0x1000ffac  b           . + 4 + (-0x54 << 2)
label_2571bc:
    if (ctx->pc == 0x2571BCu) {
        ctx->pc = 0x2571BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571B8u;
        // 0x2571bc: 0xa26f0000  sb          $t7, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571C0u;
        goto label_2571c0;
    }
    ctx->pc = 0x2571B8u;
    {
        const bool branch_taken_0x2571b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2571BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571B8u;
        // 0x2571bc: 0xa26f0000  sb          $t7, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571b8) {
            ctx->pc = 0x25706Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25706c;
        }
    }
    ctx->pc = 0x2571C0u;
label_2571c0:
    // 0x2571c0: 0x5256ffaa  beql        $s2, $s6, . + 4 + (-0x56 << 2)
label_2571c4:
    if (ctx->pc == 0x2571C4u) {
        ctx->pc = 0x2571C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571C0u;
        // 0x2571c4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571C8u;
        goto label_2571c8;
    }
    ctx->pc = 0x2571C0u;
    {
        const bool branch_taken_0x2571c0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        if (branch_taken_0x2571c0) {
            ctx->pc = 0x2571C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2571C0u;
            // 0x2571c4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25706Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25706c;
        }
    }
    ctx->pc = 0x2571C8u;
label_2571c8:
    // 0x2571c8: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
label_2571cc:
    if (ctx->pc == 0x2571CCu) {
        ctx->pc = 0x2571CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571C8u;
        // 0x2571cc: 0x8faf0090  lw          $t7, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571D0u;
        goto label_2571d0;
    }
    ctx->pc = 0x2571C8u;
    {
        const bool branch_taken_0x2571c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2571CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571C8u;
        // 0x2571cc: 0x8faf0090  lw          $t7, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571c8) {
            ctx->pc = 0x2571B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2571b0;
        }
    }
    ctx->pc = 0x2571D0u;
label_2571d0:
    // 0x2571d0: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_2571d4:
    if (ctx->pc == 0x2571D4u) {
        ctx->pc = 0x2571D8u;
        goto label_2571d8;
    }
    ctx->pc = 0x2571D0u;
    {
        const bool branch_taken_0x2571d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2571d0) {
            ctx->pc = 0x2571A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2571a8;
        }
    }
    ctx->pc = 0x2571D8u;
label_2571d8:
    // 0x2571d8: 0x5600ffa2  bnel        $s0, $zero, . + 4 + (-0x5E << 2)
label_2571dc:
    if (ctx->pc == 0x2571DCu) {
        ctx->pc = 0x2571DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571D8u;
        // 0x2571dc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571E0u;
        goto label_2571e0;
    }
    ctx->pc = 0x2571D8u;
    {
        const bool branch_taken_0x2571d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2571d8) {
            ctx->pc = 0x2571DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2571D8u;
            // 0x2571dc: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x257064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257064;
        }
    }
    ctx->pc = 0x2571E0u;
label_2571e0:
    // 0x2571e0: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
label_2571e4:
    if (ctx->pc == 0x2571E4u) {
        ctx->pc = 0x2571E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571E0u;
        // 0x2571e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2571E8u;
        goto label_2571e8;
    }
    ctx->pc = 0x2571E0u;
    {
        const bool branch_taken_0x2571e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2571E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571E0u;
        // 0x2571e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571e0) {
            ctx->pc = 0x257060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257060;
        }
    }
    ctx->pc = 0x2571E8u;
label_2571e8:
    // 0x2571e8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2571e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2571ec:
    // 0x2571ec: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x2571ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_2571f0:
    // 0x2571f0: 0x40f809  jalr        $v0
label_2571f4:
    if (ctx->pc == 0x2571F4u) {
        ctx->pc = 0x2571F8u;
        goto label_2571f8;
    }
    ctx->pc = 0x2571F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2571F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2571F0u, 0x2571F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2571F8u;
label_2571f8:
    // 0x2571f8: 0x1000ff87  b           . + 4 + (-0x79 << 2)
label_2571fc:
    if (ctx->pc == 0x2571FCu) {
        ctx->pc = 0x2571FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571F8u;
        // 0x2571fc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257200u;
        goto label_257200;
    }
    ctx->pc = 0x2571F8u;
    {
        const bool branch_taken_0x2571f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2571FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571F8u;
        // 0x2571fc: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571f8) {
            ctx->pc = 0x257018u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257018;
        }
    }
    ctx->pc = 0x257200u;
label_257200:
    // 0x257200: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_257204:
    // 0x257204: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x257204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_257208:
    // 0x257208: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x257208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_25720c:
    // 0x25720c: 0xc093508  jal         func_24D420
label_257210:
    if (ctx->pc == 0x257210u) {
        ctx->pc = 0x257210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25720Cu;
        // 0x257210: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257214u;
        goto label_257214;
    }
    ctx->pc = 0x25720Cu;
    SET_GPR_U32(ctx, 31, 0x257214u);
    ctx->pc = 0x257210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25720Cu;
    // 0x257210: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25720Cu, 0x257214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257214u;
label_257214:
    // 0x257214: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x257214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_257218:
    // 0x257218: 0xc07e820  jal         func_1FA080
label_25721c:
    if (ctx->pc == 0x25721Cu) {
        ctx->pc = 0x257220u;
        goto label_257220;
    }
    ctx->pc = 0x257218u;
    SET_GPR_U32(ctx, 31, 0x257220u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x257218u, 0x257220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257220u;
label_257220:
    // 0x257220: 0xc07ae84  jal         func_1EBA10
label_257224:
    if (ctx->pc == 0x257224u) {
        ctx->pc = 0x257228u;
        goto label_257228;
    }
    ctx->pc = 0x257220u;
    SET_GPR_U32(ctx, 31, 0x257228u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x257220u, 0x257228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257228u;
label_257228:
    // 0x257228: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_25722c:
    if (ctx->pc == 0x25722Cu) {
        ctx->pc = 0x257230u;
        goto label_257230;
    }
    ctx->pc = 0x257228u;
    {
        const bool branch_taken_0x257228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x257228) {
            ctx->pc = 0x257218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257218;
        }
    }
    ctx->pc = 0x257230u;
label_257230:
    // 0x257230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x257230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_257234:
    // 0x257234: 0xc07b60a  jal         func_1ED828
label_257238:
    if (ctx->pc == 0x257238u) {
        ctx->pc = 0x257238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257234u;
        // 0x257238: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25723Cu;
        goto label_25723c;
    }
    ctx->pc = 0x257234u;
    SET_GPR_U32(ctx, 31, 0x25723Cu);
    ctx->pc = 0x257238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257234u;
    // 0x257238: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x257234u, 0x25723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25723Cu;
label_25723c:
    // 0x25723c: 0x1000fff6  b           . + 4 + (-0xA << 2)
label_257240:
    if (ctx->pc == 0x257240u) {
        ctx->pc = 0x257240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25723Cu;
        // 0x257240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257244u;
        goto label_257244;
    }
    ctx->pc = 0x25723Cu;
    {
        const bool branch_taken_0x25723c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25723Cu;
        // 0x257240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25723c) {
            ctx->pc = 0x257218u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257218;
        }
    }
    ctx->pc = 0x257244u;
label_257244:
    // 0x257244: 0x1000fffb  b           . + 4 + (-0x5 << 2)
label_257248:
    if (ctx->pc == 0x257248u) {
        ctx->pc = 0x257248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257244u;
        // 0x257248: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25724Cu;
        goto label_25724c;
    }
    ctx->pc = 0x257244u;
    {
        const bool branch_taken_0x257244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257244u;
        // 0x257248: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257244) {
            ctx->pc = 0x257234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257234;
        }
    }
    ctx->pc = 0x25724Cu;
label_25724c:
    // 0x25724c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
label_257250:
    if (ctx->pc == 0x257250u) {
        ctx->pc = 0x257250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25724Cu;
        // 0x257250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x257254u;
        goto label_257254;
    }
    ctx->pc = 0x25724Cu;
    {
        const bool branch_taken_0x25724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25724Cu;
        // 0x257250: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25724c) {
            ctx->pc = 0x257234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257234;
        }
    }
    ctx->pc = 0x257254u;
label_257254:
    // 0x257254: 0x1000fff7  b           . + 4 + (-0x9 << 2)
label_257258:
    if (ctx->pc == 0x257258u) {
        ctx->pc = 0x257258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257254u;
        // 0x257258: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25725Cu;
        goto label_25725c;
    }
    ctx->pc = 0x257254u;
    {
        const bool branch_taken_0x257254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x257258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257254u;
        // 0x257258: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257254) {
            ctx->pc = 0x257234u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_257234;
        }
    }
    ctx->pc = 0x25725Cu;
label_25725c:
    // 0x25725c: 0x0  nop
    ctx->pc = 0x25725cu;
    // NOP
    ctx->pc = 0x257260u;
}
