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

// Function: sub_0022AE50
// Address: 0x22ae50 - 0x22b3e0
void sub_0022AE50_0x22ae50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AE50_0x22ae50");
#endif

    switch (ctx->pc) {
        case 0x22ae50u: goto label_22ae50;
        case 0x22ae54u: goto label_22ae54;
        case 0x22ae58u: goto label_22ae58;
        case 0x22ae5cu: goto label_22ae5c;
        case 0x22ae60u: goto label_22ae60;
        case 0x22ae64u: goto label_22ae64;
        case 0x22ae68u: goto label_22ae68;
        case 0x22ae6cu: goto label_22ae6c;
        case 0x22ae70u: goto label_22ae70;
        case 0x22ae74u: goto label_22ae74;
        case 0x22ae78u: goto label_22ae78;
        case 0x22ae7cu: goto label_22ae7c;
        case 0x22ae80u: goto label_22ae80;
        case 0x22ae84u: goto label_22ae84;
        case 0x22ae88u: goto label_22ae88;
        case 0x22ae8cu: goto label_22ae8c;
        case 0x22ae90u: goto label_22ae90;
        case 0x22ae94u: goto label_22ae94;
        case 0x22ae98u: goto label_22ae98;
        case 0x22ae9cu: goto label_22ae9c;
        case 0x22aea0u: goto label_22aea0;
        case 0x22aea4u: goto label_22aea4;
        case 0x22aea8u: goto label_22aea8;
        case 0x22aeacu: goto label_22aeac;
        case 0x22aeb0u: goto label_22aeb0;
        case 0x22aeb4u: goto label_22aeb4;
        case 0x22aeb8u: goto label_22aeb8;
        case 0x22aebcu: goto label_22aebc;
        case 0x22aec0u: goto label_22aec0;
        case 0x22aec4u: goto label_22aec4;
        case 0x22aec8u: goto label_22aec8;
        case 0x22aeccu: goto label_22aecc;
        case 0x22aed0u: goto label_22aed0;
        case 0x22aed4u: goto label_22aed4;
        case 0x22aed8u: goto label_22aed8;
        case 0x22aedcu: goto label_22aedc;
        case 0x22aee0u: goto label_22aee0;
        case 0x22aee4u: goto label_22aee4;
        case 0x22aee8u: goto label_22aee8;
        case 0x22aeecu: goto label_22aeec;
        case 0x22aef0u: goto label_22aef0;
        case 0x22aef4u: goto label_22aef4;
        case 0x22aef8u: goto label_22aef8;
        case 0x22aefcu: goto label_22aefc;
        case 0x22af00u: goto label_22af00;
        case 0x22af04u: goto label_22af04;
        case 0x22af08u: goto label_22af08;
        case 0x22af0cu: goto label_22af0c;
        case 0x22af10u: goto label_22af10;
        case 0x22af14u: goto label_22af14;
        case 0x22af18u: goto label_22af18;
        case 0x22af1cu: goto label_22af1c;
        case 0x22af20u: goto label_22af20;
        case 0x22af24u: goto label_22af24;
        case 0x22af28u: goto label_22af28;
        case 0x22af2cu: goto label_22af2c;
        case 0x22af30u: goto label_22af30;
        case 0x22af34u: goto label_22af34;
        case 0x22af38u: goto label_22af38;
        case 0x22af3cu: goto label_22af3c;
        case 0x22af40u: goto label_22af40;
        case 0x22af44u: goto label_22af44;
        case 0x22af48u: goto label_22af48;
        case 0x22af4cu: goto label_22af4c;
        case 0x22af50u: goto label_22af50;
        case 0x22af54u: goto label_22af54;
        case 0x22af58u: goto label_22af58;
        case 0x22af5cu: goto label_22af5c;
        case 0x22af60u: goto label_22af60;
        case 0x22af64u: goto label_22af64;
        case 0x22af68u: goto label_22af68;
        case 0x22af6cu: goto label_22af6c;
        case 0x22af70u: goto label_22af70;
        case 0x22af74u: goto label_22af74;
        case 0x22af78u: goto label_22af78;
        case 0x22af7cu: goto label_22af7c;
        case 0x22af80u: goto label_22af80;
        case 0x22af84u: goto label_22af84;
        case 0x22af88u: goto label_22af88;
        case 0x22af8cu: goto label_22af8c;
        case 0x22af90u: goto label_22af90;
        case 0x22af94u: goto label_22af94;
        case 0x22af98u: goto label_22af98;
        case 0x22af9cu: goto label_22af9c;
        case 0x22afa0u: goto label_22afa0;
        case 0x22afa4u: goto label_22afa4;
        case 0x22afa8u: goto label_22afa8;
        case 0x22afacu: goto label_22afac;
        case 0x22afb0u: goto label_22afb0;
        case 0x22afb4u: goto label_22afb4;
        case 0x22afb8u: goto label_22afb8;
        case 0x22afbcu: goto label_22afbc;
        case 0x22afc0u: goto label_22afc0;
        case 0x22afc4u: goto label_22afc4;
        case 0x22afc8u: goto label_22afc8;
        case 0x22afccu: goto label_22afcc;
        case 0x22afd0u: goto label_22afd0;
        case 0x22afd4u: goto label_22afd4;
        case 0x22afd8u: goto label_22afd8;
        case 0x22afdcu: goto label_22afdc;
        case 0x22afe0u: goto label_22afe0;
        case 0x22afe4u: goto label_22afe4;
        case 0x22afe8u: goto label_22afe8;
        case 0x22afecu: goto label_22afec;
        case 0x22aff0u: goto label_22aff0;
        case 0x22aff4u: goto label_22aff4;
        case 0x22aff8u: goto label_22aff8;
        case 0x22affcu: goto label_22affc;
        case 0x22b000u: goto label_22b000;
        case 0x22b004u: goto label_22b004;
        case 0x22b008u: goto label_22b008;
        case 0x22b00cu: goto label_22b00c;
        case 0x22b010u: goto label_22b010;
        case 0x22b014u: goto label_22b014;
        case 0x22b018u: goto label_22b018;
        case 0x22b01cu: goto label_22b01c;
        case 0x22b020u: goto label_22b020;
        case 0x22b024u: goto label_22b024;
        case 0x22b028u: goto label_22b028;
        case 0x22b02cu: goto label_22b02c;
        case 0x22b030u: goto label_22b030;
        case 0x22b034u: goto label_22b034;
        case 0x22b038u: goto label_22b038;
        case 0x22b03cu: goto label_22b03c;
        case 0x22b040u: goto label_22b040;
        case 0x22b044u: goto label_22b044;
        case 0x22b048u: goto label_22b048;
        case 0x22b04cu: goto label_22b04c;
        case 0x22b050u: goto label_22b050;
        case 0x22b054u: goto label_22b054;
        case 0x22b058u: goto label_22b058;
        case 0x22b05cu: goto label_22b05c;
        case 0x22b060u: goto label_22b060;
        case 0x22b064u: goto label_22b064;
        case 0x22b068u: goto label_22b068;
        case 0x22b06cu: goto label_22b06c;
        case 0x22b070u: goto label_22b070;
        case 0x22b074u: goto label_22b074;
        case 0x22b078u: goto label_22b078;
        case 0x22b07cu: goto label_22b07c;
        case 0x22b080u: goto label_22b080;
        case 0x22b084u: goto label_22b084;
        case 0x22b088u: goto label_22b088;
        case 0x22b08cu: goto label_22b08c;
        case 0x22b090u: goto label_22b090;
        case 0x22b094u: goto label_22b094;
        case 0x22b098u: goto label_22b098;
        case 0x22b09cu: goto label_22b09c;
        case 0x22b0a0u: goto label_22b0a0;
        case 0x22b0a4u: goto label_22b0a4;
        case 0x22b0a8u: goto label_22b0a8;
        case 0x22b0acu: goto label_22b0ac;
        case 0x22b0b0u: goto label_22b0b0;
        case 0x22b0b4u: goto label_22b0b4;
        case 0x22b0b8u: goto label_22b0b8;
        case 0x22b0bcu: goto label_22b0bc;
        case 0x22b0c0u: goto label_22b0c0;
        case 0x22b0c4u: goto label_22b0c4;
        case 0x22b0c8u: goto label_22b0c8;
        case 0x22b0ccu: goto label_22b0cc;
        case 0x22b0d0u: goto label_22b0d0;
        case 0x22b0d4u: goto label_22b0d4;
        case 0x22b0d8u: goto label_22b0d8;
        case 0x22b0dcu: goto label_22b0dc;
        case 0x22b0e0u: goto label_22b0e0;
        case 0x22b0e4u: goto label_22b0e4;
        case 0x22b0e8u: goto label_22b0e8;
        case 0x22b0ecu: goto label_22b0ec;
        case 0x22b0f0u: goto label_22b0f0;
        case 0x22b0f4u: goto label_22b0f4;
        case 0x22b0f8u: goto label_22b0f8;
        case 0x22b0fcu: goto label_22b0fc;
        case 0x22b100u: goto label_22b100;
        case 0x22b104u: goto label_22b104;
        case 0x22b108u: goto label_22b108;
        case 0x22b10cu: goto label_22b10c;
        case 0x22b110u: goto label_22b110;
        case 0x22b114u: goto label_22b114;
        case 0x22b118u: goto label_22b118;
        case 0x22b11cu: goto label_22b11c;
        case 0x22b120u: goto label_22b120;
        case 0x22b124u: goto label_22b124;
        case 0x22b128u: goto label_22b128;
        case 0x22b12cu: goto label_22b12c;
        case 0x22b130u: goto label_22b130;
        case 0x22b134u: goto label_22b134;
        case 0x22b138u: goto label_22b138;
        case 0x22b13cu: goto label_22b13c;
        case 0x22b140u: goto label_22b140;
        case 0x22b144u: goto label_22b144;
        case 0x22b148u: goto label_22b148;
        case 0x22b14cu: goto label_22b14c;
        case 0x22b150u: goto label_22b150;
        case 0x22b154u: goto label_22b154;
        case 0x22b158u: goto label_22b158;
        case 0x22b15cu: goto label_22b15c;
        case 0x22b160u: goto label_22b160;
        case 0x22b164u: goto label_22b164;
        case 0x22b168u: goto label_22b168;
        case 0x22b16cu: goto label_22b16c;
        case 0x22b170u: goto label_22b170;
        case 0x22b174u: goto label_22b174;
        case 0x22b178u: goto label_22b178;
        case 0x22b17cu: goto label_22b17c;
        case 0x22b180u: goto label_22b180;
        case 0x22b184u: goto label_22b184;
        case 0x22b188u: goto label_22b188;
        case 0x22b18cu: goto label_22b18c;
        case 0x22b190u: goto label_22b190;
        case 0x22b194u: goto label_22b194;
        case 0x22b198u: goto label_22b198;
        case 0x22b19cu: goto label_22b19c;
        case 0x22b1a0u: goto label_22b1a0;
        case 0x22b1a4u: goto label_22b1a4;
        case 0x22b1a8u: goto label_22b1a8;
        case 0x22b1acu: goto label_22b1ac;
        case 0x22b1b0u: goto label_22b1b0;
        case 0x22b1b4u: goto label_22b1b4;
        case 0x22b1b8u: goto label_22b1b8;
        case 0x22b1bcu: goto label_22b1bc;
        case 0x22b1c0u: goto label_22b1c0;
        case 0x22b1c4u: goto label_22b1c4;
        case 0x22b1c8u: goto label_22b1c8;
        case 0x22b1ccu: goto label_22b1cc;
        case 0x22b1d0u: goto label_22b1d0;
        case 0x22b1d4u: goto label_22b1d4;
        case 0x22b1d8u: goto label_22b1d8;
        case 0x22b1dcu: goto label_22b1dc;
        case 0x22b1e0u: goto label_22b1e0;
        case 0x22b1e4u: goto label_22b1e4;
        case 0x22b1e8u: goto label_22b1e8;
        case 0x22b1ecu: goto label_22b1ec;
        case 0x22b1f0u: goto label_22b1f0;
        case 0x22b1f4u: goto label_22b1f4;
        case 0x22b1f8u: goto label_22b1f8;
        case 0x22b1fcu: goto label_22b1fc;
        case 0x22b200u: goto label_22b200;
        case 0x22b204u: goto label_22b204;
        case 0x22b208u: goto label_22b208;
        case 0x22b20cu: goto label_22b20c;
        case 0x22b210u: goto label_22b210;
        case 0x22b214u: goto label_22b214;
        case 0x22b218u: goto label_22b218;
        case 0x22b21cu: goto label_22b21c;
        case 0x22b220u: goto label_22b220;
        case 0x22b224u: goto label_22b224;
        case 0x22b228u: goto label_22b228;
        case 0x22b22cu: goto label_22b22c;
        case 0x22b230u: goto label_22b230;
        case 0x22b234u: goto label_22b234;
        case 0x22b238u: goto label_22b238;
        case 0x22b23cu: goto label_22b23c;
        case 0x22b240u: goto label_22b240;
        case 0x22b244u: goto label_22b244;
        case 0x22b248u: goto label_22b248;
        case 0x22b24cu: goto label_22b24c;
        case 0x22b250u: goto label_22b250;
        case 0x22b254u: goto label_22b254;
        case 0x22b258u: goto label_22b258;
        case 0x22b25cu: goto label_22b25c;
        case 0x22b260u: goto label_22b260;
        case 0x22b264u: goto label_22b264;
        case 0x22b268u: goto label_22b268;
        case 0x22b26cu: goto label_22b26c;
        case 0x22b270u: goto label_22b270;
        case 0x22b274u: goto label_22b274;
        case 0x22b278u: goto label_22b278;
        case 0x22b27cu: goto label_22b27c;
        case 0x22b280u: goto label_22b280;
        case 0x22b284u: goto label_22b284;
        case 0x22b288u: goto label_22b288;
        case 0x22b28cu: goto label_22b28c;
        case 0x22b290u: goto label_22b290;
        case 0x22b294u: goto label_22b294;
        case 0x22b298u: goto label_22b298;
        case 0x22b29cu: goto label_22b29c;
        case 0x22b2a0u: goto label_22b2a0;
        case 0x22b2a4u: goto label_22b2a4;
        case 0x22b2a8u: goto label_22b2a8;
        case 0x22b2acu: goto label_22b2ac;
        case 0x22b2b0u: goto label_22b2b0;
        case 0x22b2b4u: goto label_22b2b4;
        case 0x22b2b8u: goto label_22b2b8;
        case 0x22b2bcu: goto label_22b2bc;
        case 0x22b2c0u: goto label_22b2c0;
        case 0x22b2c4u: goto label_22b2c4;
        case 0x22b2c8u: goto label_22b2c8;
        case 0x22b2ccu: goto label_22b2cc;
        case 0x22b2d0u: goto label_22b2d0;
        case 0x22b2d4u: goto label_22b2d4;
        case 0x22b2d8u: goto label_22b2d8;
        case 0x22b2dcu: goto label_22b2dc;
        case 0x22b2e0u: goto label_22b2e0;
        case 0x22b2e4u: goto label_22b2e4;
        case 0x22b2e8u: goto label_22b2e8;
        case 0x22b2ecu: goto label_22b2ec;
        case 0x22b2f0u: goto label_22b2f0;
        case 0x22b2f4u: goto label_22b2f4;
        case 0x22b2f8u: goto label_22b2f8;
        case 0x22b2fcu: goto label_22b2fc;
        case 0x22b300u: goto label_22b300;
        case 0x22b304u: goto label_22b304;
        case 0x22b308u: goto label_22b308;
        case 0x22b30cu: goto label_22b30c;
        case 0x22b310u: goto label_22b310;
        case 0x22b314u: goto label_22b314;
        case 0x22b318u: goto label_22b318;
        case 0x22b31cu: goto label_22b31c;
        case 0x22b320u: goto label_22b320;
        case 0x22b324u: goto label_22b324;
        case 0x22b328u: goto label_22b328;
        case 0x22b32cu: goto label_22b32c;
        case 0x22b330u: goto label_22b330;
        case 0x22b334u: goto label_22b334;
        case 0x22b338u: goto label_22b338;
        case 0x22b33cu: goto label_22b33c;
        case 0x22b340u: goto label_22b340;
        case 0x22b344u: goto label_22b344;
        case 0x22b348u: goto label_22b348;
        case 0x22b34cu: goto label_22b34c;
        case 0x22b350u: goto label_22b350;
        case 0x22b354u: goto label_22b354;
        case 0x22b358u: goto label_22b358;
        case 0x22b35cu: goto label_22b35c;
        case 0x22b360u: goto label_22b360;
        case 0x22b364u: goto label_22b364;
        case 0x22b368u: goto label_22b368;
        case 0x22b36cu: goto label_22b36c;
        case 0x22b370u: goto label_22b370;
        case 0x22b374u: goto label_22b374;
        case 0x22b378u: goto label_22b378;
        case 0x22b37cu: goto label_22b37c;
        case 0x22b380u: goto label_22b380;
        case 0x22b384u: goto label_22b384;
        case 0x22b388u: goto label_22b388;
        case 0x22b38cu: goto label_22b38c;
        case 0x22b390u: goto label_22b390;
        case 0x22b394u: goto label_22b394;
        case 0x22b398u: goto label_22b398;
        case 0x22b39cu: goto label_22b39c;
        case 0x22b3a0u: goto label_22b3a0;
        case 0x22b3a4u: goto label_22b3a4;
        case 0x22b3a8u: goto label_22b3a8;
        case 0x22b3acu: goto label_22b3ac;
        case 0x22b3b0u: goto label_22b3b0;
        case 0x22b3b4u: goto label_22b3b4;
        case 0x22b3b8u: goto label_22b3b8;
        case 0x22b3bcu: goto label_22b3bc;
        case 0x22b3c0u: goto label_22b3c0;
        case 0x22b3c4u: goto label_22b3c4;
        case 0x22b3c8u: goto label_22b3c8;
        case 0x22b3ccu: goto label_22b3cc;
        case 0x22b3d0u: goto label_22b3d0;
        case 0x22b3d4u: goto label_22b3d4;
        case 0x22b3d8u: goto label_22b3d8;
        case 0x22b3dcu: goto label_22b3dc;
        default: break;
    }

    ctx->pc = 0x22ae50u;

label_22ae50:
    // 0x22ae50: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x22ae50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_22ae54:
    // 0x22ae54: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x22ae54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
label_22ae58:
    // 0x22ae58: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x22ae58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
label_22ae5c:
    // 0x22ae5c: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x22ae5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
label_22ae60:
    // 0x22ae60: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22ae60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22ae64:
    // 0x22ae64: 0xffb300a8  sd          $s3, 0xA8($sp)
    ctx->pc = 0x22ae64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 19));
label_22ae68:
    // 0x22ae68: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22ae68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22ae6c:
    // 0x22ae6c: 0xffb400b0  sd          $s4, 0xB0($sp)
    ctx->pc = 0x22ae6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 20));
label_22ae70:
    // 0x22ae70: 0xffb500b8  sd          $s5, 0xB8($sp)
    ctx->pc = 0x22ae70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 21));
label_22ae74:
    // 0x22ae74: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x22ae74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_22ae78:
    // 0x22ae78: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22ae78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22ae7c:
    // 0x22ae7c: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22ae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22ae80:
    // 0x22ae80: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22ae84:
    if (ctx->pc == 0x22AE84u) {
        ctx->pc = 0x22AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE80u;
        // 0x22ae84: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AE88u;
        goto label_22ae88;
    }
    ctx->pc = 0x22AE80u;
    {
        const bool branch_taken_0x22ae80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE80u;
        // 0x22ae84: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ae80) {
            ctx->pc = 0x22AE98u;
            goto label_22ae98;
        }
    }
    ctx->pc = 0x22AE88u;
label_22ae88:
    // 0x22ae88: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ae88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ae8c:
    // 0x22ae8c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22ae8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22ae90:
    // 0x22ae90: 0x1e0f809  jalr        $t7
label_22ae94:
    if (ctx->pc == 0x22AE94u) {
        ctx->pc = 0x22AE98u;
        goto label_22ae98;
    }
    ctx->pc = 0x22AE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AE98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AE90u, 0x22AE98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AE98u;
label_22ae98:
    // 0x22ae98: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22ae9c:
    // 0x22ae9c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ae9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22aea0:
    // 0x22aea0: 0xc08eed0  jal         func_23BB40
label_22aea4:
    if (ctx->pc == 0x22AEA4u) {
        ctx->pc = 0x22AEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEA0u;
        // 0x22aea4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AEA8u;
        goto label_22aea8;
    }
    ctx->pc = 0x22AEA0u;
    SET_GPR_U32(ctx, 31, 0x22AEA8u);
    ctx->pc = 0x22AEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AEA0u;
    // 0x22aea4: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22AEA0u, 0x22AEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEA8u;
label_22aea8:
    // 0x22aea8: 0x8e4f0140  lw          $t7, 0x140($s2)
    ctx->pc = 0x22aea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
label_22aeac:
    // 0x22aeac: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22aeacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22aeb0:
    // 0x22aeb0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22aeb4:
    if (ctx->pc == 0x22AEB4u) {
        ctx->pc = 0x22AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEB0u;
        // 0x22aeb4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AEB8u;
        goto label_22aeb8;
    }
    ctx->pc = 0x22AEB0u;
    {
        const bool branch_taken_0x22aeb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEB0u;
        // 0x22aeb4: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aeb0) {
            ctx->pc = 0x22AEC8u;
            goto label_22aec8;
        }
    }
    ctx->pc = 0x22AEB8u;
label_22aeb8:
    // 0x22aeb8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22aeb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22aebc:
    // 0x22aebc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22aebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22aec0:
    // 0x22aec0: 0x1e0f809  jalr        $t7
label_22aec4:
    if (ctx->pc == 0x22AEC4u) {
        ctx->pc = 0x22AEC8u;
        goto label_22aec8;
    }
    ctx->pc = 0x22AEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AEC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AEC0u, 0x22AEC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AEC8u;
label_22aec8:
    // 0x22aec8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22aec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22aecc:
    // 0x22aecc: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x22aeccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22aed0:
    // 0x22aed0: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x22aed0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_22aed4:
    // 0x22aed4: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22aed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22aed8:
    // 0x22aed8: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x22aed8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22aedc:
    // 0x22aedc: 0xc08eed0  jal         func_23BB40
label_22aee0:
    if (ctx->pc == 0x22AEE0u) {
        ctx->pc = 0x22AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEDCu;
        // 0x22aee0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AEE4u;
        goto label_22aee4;
    }
    ctx->pc = 0x22AEDCu;
    SET_GPR_U32(ctx, 31, 0x22AEE4u);
    ctx->pc = 0x22AEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AEDCu;
    // 0x22aee0: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22AEDCu, 0x22AEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEE4u;
label_22aee4:
    // 0x22aee4: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x22aee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22aee8:
    // 0x22aee8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22aee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22aeec:
    // 0x22aeec: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22aeecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22aef0:
    // 0x22aef0: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22aef0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22aef4:
    // 0x22aef4: 0x1e0f809  jalr        $t7
label_22aef8:
    if (ctx->pc == 0x22AEF8u) {
        ctx->pc = 0x22AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEF4u;
        // 0x22aef8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AEFCu;
        goto label_22aefc;
    }
    ctx->pc = 0x22AEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AEFCu);
        ctx->pc = 0x22AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEF4u;
        // 0x22aef8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AEF4u, 0x22AEFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AEFCu;
label_22aefc:
    // 0x22aefc: 0x8e4e0150  lw          $t6, 0x150($s2)
    ctx->pc = 0x22aefcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 336)));
label_22af00:
    // 0x22af00: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x22af00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_22af04:
    // 0x22af04: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x22af04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_22af08:
    // 0x22af08: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x22af08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
label_22af0c:
    // 0x22af0c: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x22af0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_22af10:
    // 0x22af10: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x22af10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
label_22af14:
    // 0x22af14: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x22af14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_22af18:
    // 0x22af18: 0x11cf012f  beq         $t6, $t7, . + 4 + (0x12F << 2)
label_22af1c:
    if (ctx->pc == 0x22AF1Cu) {
        ctx->pc = 0x22AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF18u;
        // 0x22af1c: 0xafaf0070  sw          $t7, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AF20u;
        goto label_22af20;
    }
    ctx->pc = 0x22AF18u;
    {
        const bool branch_taken_0x22af18 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x22AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF18u;
        // 0x22af1c: 0xafaf0070  sw          $t7, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22af18) {
            ctx->pc = 0x22B3D8u;
            goto label_22b3d8;
        }
    }
    ctx->pc = 0x22AF20u;
label_22af20:
    // 0x22af20: 0x27b50030  addiu       $s5, $sp, 0x30
    ctx->pc = 0x22af20u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_22af24:
    // 0x22af24: 0x8fae0040  lw          $t6, 0x40($sp)
    ctx->pc = 0x22af24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_22af28:
    // 0x22af28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22af28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22af2c:
    // 0x22af2c: 0xafae0080  sw          $t6, 0x80($sp)
    ctx->pc = 0x22af2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 14));
label_22af30:
    // 0x22af30: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22af30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22af34:
    // 0x22af34: 0xafaf0080  sw          $t7, 0x80($sp)
    ctx->pc = 0x22af34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 15));
label_22af38:
    // 0x22af38: 0x8de50008  lw          $a1, 0x8($t7)
    ctx->pc = 0x22af38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_22af3c:
    // 0x22af3c: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22af3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22af40:
    // 0x22af40: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22af40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22af44:
    // 0x22af44: 0x1e0f809  jalr        $t7
label_22af48:
    if (ctx->pc == 0x22AF48u) {
        ctx->pc = 0x22AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF44u;
        // 0x22af48: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AF4Cu;
        goto label_22af4c;
    }
    ctx->pc = 0x22AF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AF4Cu);
        ctx->pc = 0x22AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF44u;
        // 0x22af48: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AF44u, 0x22AF4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AF4Cu;
label_22af4c:
    // 0x22af4c: 0x12b10019  beq         $s5, $s1, . + 4 + (0x19 << 2)
label_22af50:
    if (ctx->pc == 0x22AF50u) {
        ctx->pc = 0x22AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF4Cu;
        // 0x22af50: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AF54u;
        goto label_22af54;
    }
    ctx->pc = 0x22AF4Cu;
    {
        const bool branch_taken_0x22af4c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 17));
        ctx->pc = 0x22AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF4Cu;
        // 0x22af50: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22af4c) {
            ctx->pc = 0x22AFB4u;
            goto label_22afb4;
        }
    }
    ctx->pc = 0x22AF54u;
label_22af54:
    // 0x22af54: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22af58:
    if (ctx->pc == 0x22AF58u) {
        ctx->pc = 0x22AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF54u;
        // 0x22af58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AF5Cu;
        goto label_22af5c;
    }
    ctx->pc = 0x22AF54u;
    {
        const bool branch_taken_0x22af54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF54u;
        // 0x22af58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22af54) {
            ctx->pc = 0x22AFACu;
            goto label_22afac;
        }
    }
    ctx->pc = 0x22AF5Cu;
label_22af5c:
    // 0x22af5c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22af5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22af60:
    // 0x22af60: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22af60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22af64:
    // 0x22af64: 0x1e0f809  jalr        $t7
label_22af68:
    if (ctx->pc == 0x22AF68u) {
        ctx->pc = 0x22AF6Cu;
        goto label_22af6c;
    }
    ctx->pc = 0x22AF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AF6Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AF64u, 0x22AF6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AF6Cu;
label_22af6c:
    // 0x22af6c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22af6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22af70:
    // 0x22af70: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22af70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22af74:
    // 0x22af74: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22af74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22af78:
    // 0x22af78: 0x40f809  jalr        $v0
label_22af7c:
    if (ctx->pc == 0x22AF7Cu) {
        ctx->pc = 0x22AF80u;
        goto label_22af80;
    }
    ctx->pc = 0x22AF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22AF80u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AF78u, 0x22AF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AF80u;
label_22af80:
    // 0x22af80: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22af84:
    if (ctx->pc == 0x22AF84u) {
        ctx->pc = 0x22AF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF80u;
        // 0x22af84: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AF88u;
        goto label_22af88;
    }
    ctx->pc = 0x22AF80u;
    {
        const bool branch_taken_0x22af80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22af80) {
            ctx->pc = 0x22AF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AF80u;
            // 0x22af84: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AFA8u;
            goto label_22afa8;
        }
    }
    ctx->pc = 0x22AF88u;
label_22af88:
    // 0x22af88: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22af88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22af8c:
    // 0x22af8c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22af90:
    if (ctx->pc == 0x22AF90u) {
        ctx->pc = 0x22AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF8Cu;
        // 0x22af90: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AF94u;
        goto label_22af94;
    }
    ctx->pc = 0x22AF8Cu;
    {
        const bool branch_taken_0x22af8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22af8c) {
            ctx->pc = 0x22AF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AF8Cu;
            // 0x22af90: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AFA8u;
            goto label_22afa8;
        }
    }
    ctx->pc = 0x22AF94u;
label_22af94:
    // 0x22af94: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22af94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22af98:
    // 0x22af98: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22af98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22af9c:
    // 0x22af9c: 0x1e0f809  jalr        $t7
label_22afa0:
    if (ctx->pc == 0x22AFA0u) {
        ctx->pc = 0x22AFA4u;
        goto label_22afa4;
    }
    ctx->pc = 0x22AF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AFA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AF9Cu, 0x22AFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AFA4u;
label_22afa4:
    // 0x22afa4: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22afa4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22afa8:
    // 0x22afa8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22afa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22afac:
    // 0x22afac: 0xc089e34  jal         func_2278D0
label_22afb0:
    if (ctx->pc == 0x22AFB0u) {
        ctx->pc = 0x22AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AFACu;
        // 0x22afb0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AFB4u;
        goto label_22afb4;
    }
    ctx->pc = 0x22AFACu;
    SET_GPR_U32(ctx, 31, 0x22AFB4u);
    ctx->pc = 0x22AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AFACu;
    // 0x22afb0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22AFACu, 0x22AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AFB4u;
label_22afb4:
    // 0x22afb4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22afb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22afb8:
    // 0x22afb8: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22afbc:
    if (ctx->pc == 0x22AFBCu) {
        ctx->pc = 0x22AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AFB8u;
        // 0x22afbc: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AFC0u;
        goto label_22afc0;
    }
    ctx->pc = 0x22AFB8u;
    {
        const bool branch_taken_0x22afb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AFB8u;
        // 0x22afbc: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22afb8) {
            ctx->pc = 0x22B010u;
            goto label_22b010;
        }
    }
    ctx->pc = 0x22AFC0u;
label_22afc0:
    // 0x22afc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22afc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22afc4:
    // 0x22afc4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22afc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22afc8:
    // 0x22afc8: 0x1e0f809  jalr        $t7
label_22afcc:
    if (ctx->pc == 0x22AFCCu) {
        ctx->pc = 0x22AFD0u;
        goto label_22afd0;
    }
    ctx->pc = 0x22AFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AFD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AFC8u, 0x22AFD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AFD0u;
label_22afd0:
    // 0x22afd0: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22afd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22afd4:
    // 0x22afd4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22afd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22afd8:
    // 0x22afd8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22afd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22afdc:
    // 0x22afdc: 0x40f809  jalr        $v0
label_22afe0:
    if (ctx->pc == 0x22AFE0u) {
        ctx->pc = 0x22AFE4u;
        goto label_22afe4;
    }
    ctx->pc = 0x22AFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22AFE4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AFDCu, 0x22AFE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AFE4u;
label_22afe4:
    // 0x22afe4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22afe8:
    if (ctx->pc == 0x22AFE8u) {
        ctx->pc = 0x22AFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AFE4u;
        // 0x22afe8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AFECu;
        goto label_22afec;
    }
    ctx->pc = 0x22AFE4u;
    {
        const bool branch_taken_0x22afe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22afe4) {
            ctx->pc = 0x22AFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AFE4u;
            // 0x22afe8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B00Cu;
            goto label_22b00c;
        }
    }
    ctx->pc = 0x22AFECu;
label_22afec:
    // 0x22afec: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22afecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22aff0:
    // 0x22aff0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22aff4:
    if (ctx->pc == 0x22AFF4u) {
        ctx->pc = 0x22AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AFF0u;
        // 0x22aff4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AFF8u;
        goto label_22aff8;
    }
    ctx->pc = 0x22AFF0u;
    {
        const bool branch_taken_0x22aff0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22aff0) {
            ctx->pc = 0x22AFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AFF0u;
            // 0x22aff4: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B00Cu;
            goto label_22b00c;
        }
    }
    ctx->pc = 0x22AFF8u;
label_22aff8:
    // 0x22aff8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22aff8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22affc:
    // 0x22affc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22affcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b000:
    // 0x22b000: 0x1e0f809  jalr        $t7
label_22b004:
    if (ctx->pc == 0x22B004u) {
        ctx->pc = 0x22B008u;
        goto label_22b008;
    }
    ctx->pc = 0x22B000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B008u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B000u, 0x22B008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B008u;
label_22b008:
    // 0x22b008: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22b008u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22b00c:
    // 0x22b00c: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x22b00cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b010:
    // 0x22b010: 0x11e00073  beqz        $t7, . + 4 + (0x73 << 2)
label_22b014:
    if (ctx->pc == 0x22B014u) {
        ctx->pc = 0x22B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B010u;
        // 0x22b014: 0x8fae0040  lw          $t6, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B018u;
        goto label_22b018;
    }
    ctx->pc = 0x22B010u;
    {
        const bool branch_taken_0x22b010 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B010u;
        // 0x22b014: 0x8fae0040  lw          $t6, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b010) {
            ctx->pc = 0x22B1E0u;
            goto label_22b1e0;
        }
    }
    ctx->pc = 0x22B018u;
label_22b018:
    // 0x22b018: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b01c:
    // 0x22b01c: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x22b01cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
label_22b020:
    // 0x22b020: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b020u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b024:
    // 0x22b024: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x22b024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_22b028:
    // 0x22b028: 0x8df00008  lw          $s0, 0x8($t7)
    ctx->pc = 0x22b028u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_22b02c:
    // 0x22b02c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22b030:
    if (ctx->pc == 0x22B030u) {
        ctx->pc = 0x22B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B02Cu;
        // 0x22b030: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B034u;
        goto label_22b034;
    }
    ctx->pc = 0x22B02Cu;
    {
        const bool branch_taken_0x22b02c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B02Cu;
        // 0x22b030: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b02c) {
            ctx->pc = 0x22B044u;
            goto label_22b044;
        }
    }
    ctx->pc = 0x22B034u;
label_22b034:
    // 0x22b034: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b034u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b038:
    // 0x22b038: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22b038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22b03c:
    // 0x22b03c: 0x1e0f809  jalr        $t7
label_22b040:
    if (ctx->pc == 0x22B040u) {
        ctx->pc = 0x22B044u;
        goto label_22b044;
    }
    ctx->pc = 0x22B03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B044u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B03Cu, 0x22B044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B044u;
label_22b044:
    // 0x22b044: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x22b044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_22b048:
    // 0x22b048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22b04c:
    // 0x22b04c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x22b04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22b050:
    // 0x22b050: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x22b050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_22b054:
    // 0x22b054: 0x40f809  jalr        $v0
label_22b058:
    if (ctx->pc == 0x22B058u) {
        ctx->pc = 0x22B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B054u;
        // 0x22b058: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B05Cu;
        goto label_22b05c;
    }
    ctx->pc = 0x22B054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B05Cu);
        ctx->pc = 0x22B058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B054u;
        // 0x22b058: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B054u, 0x22B05Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B05Cu;
label_22b05c:
    // 0x22b05c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b060:
    // 0x22b060: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b064:
    if (ctx->pc == 0x22B064u) {
        ctx->pc = 0x22B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B060u;
        // 0x22b064: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B068u;
        goto label_22b068;
    }
    ctx->pc = 0x22B060u;
    {
        const bool branch_taken_0x22b060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b060) {
            ctx->pc = 0x22B064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B060u;
            // 0x22b064: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B0B8u;
            goto label_22b0b8;
        }
    }
    ctx->pc = 0x22B068u;
label_22b068:
    // 0x22b068: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b068u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b06c:
    // 0x22b06c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b070:
    // 0x22b070: 0x1e0f809  jalr        $t7
label_22b074:
    if (ctx->pc == 0x22B074u) {
        ctx->pc = 0x22B078u;
        goto label_22b078;
    }
    ctx->pc = 0x22B070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B078u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B070u, 0x22B078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B078u;
label_22b078:
    // 0x22b078: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b07c:
    // 0x22b07c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b07cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b080:
    // 0x22b080: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b084:
    // 0x22b084: 0x40f809  jalr        $v0
label_22b088:
    if (ctx->pc == 0x22B088u) {
        ctx->pc = 0x22B08Cu;
        goto label_22b08c;
    }
    ctx->pc = 0x22B084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B08Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B084u, 0x22B08Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B08Cu;
label_22b08c:
    // 0x22b08c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b090:
    if (ctx->pc == 0x22B090u) {
        ctx->pc = 0x22B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B08Cu;
        // 0x22b090: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B094u;
        goto label_22b094;
    }
    ctx->pc = 0x22B08Cu;
    {
        const bool branch_taken_0x22b08c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b08c) {
            ctx->pc = 0x22B090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B08Cu;
            // 0x22b090: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B0B4u;
            goto label_22b0b4;
        }
    }
    ctx->pc = 0x22B094u;
label_22b094:
    // 0x22b094: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b098:
    // 0x22b098: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b09c:
    if (ctx->pc == 0x22B09Cu) {
        ctx->pc = 0x22B09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B098u;
        // 0x22b09c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B0A0u;
        goto label_22b0a0;
    }
    ctx->pc = 0x22B098u;
    {
        const bool branch_taken_0x22b098 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b098) {
            ctx->pc = 0x22B09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B098u;
            // 0x22b09c: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B0B4u;
            goto label_22b0b4;
        }
    }
    ctx->pc = 0x22B0A0u;
label_22b0a0:
    // 0x22b0a0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b0a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b0a4:
    // 0x22b0a4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b0a8:
    // 0x22b0a8: 0x1e0f809  jalr        $t7
label_22b0ac:
    if (ctx->pc == 0x22B0ACu) {
        ctx->pc = 0x22B0B0u;
        goto label_22b0b0;
    }
    ctx->pc = 0x22B0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B0B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B0A8u, 0x22B0B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B0B0u;
label_22b0b0:
    // 0x22b0b0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22b0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22b0b4:
    // 0x22b0b4: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22b0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b0b8:
    // 0x22b0b8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b0bc:
    if (ctx->pc == 0x22B0BCu) {
        ctx->pc = 0x22B0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B0B8u;
        // 0x22b0bc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B0C0u;
        goto label_22b0c0;
    }
    ctx->pc = 0x22B0B8u;
    {
        const bool branch_taken_0x22b0b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b0b8) {
            ctx->pc = 0x22B0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B0B8u;
            // 0x22b0bc: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B110u;
            goto label_22b110;
        }
    }
    ctx->pc = 0x22B0C0u;
label_22b0c0:
    // 0x22b0c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b0c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b0c4:
    // 0x22b0c4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b0c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b0c8:
    // 0x22b0c8: 0x1e0f809  jalr        $t7
label_22b0cc:
    if (ctx->pc == 0x22B0CCu) {
        ctx->pc = 0x22B0D0u;
        goto label_22b0d0;
    }
    ctx->pc = 0x22B0C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B0D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B0C8u, 0x22B0D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B0D0u;
label_22b0d0:
    // 0x22b0d0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22b0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b0d4:
    // 0x22b0d4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b0d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b0d8:
    // 0x22b0d8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b0dc:
    // 0x22b0dc: 0x40f809  jalr        $v0
label_22b0e0:
    if (ctx->pc == 0x22B0E0u) {
        ctx->pc = 0x22B0E4u;
        goto label_22b0e4;
    }
    ctx->pc = 0x22B0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B0E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B0DCu, 0x22B0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B0E4u;
label_22b0e4:
    // 0x22b0e4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b0e8:
    if (ctx->pc == 0x22B0E8u) {
        ctx->pc = 0x22B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B0E4u;
        // 0x22b0e8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B0ECu;
        goto label_22b0ec;
    }
    ctx->pc = 0x22B0E4u;
    {
        const bool branch_taken_0x22b0e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b0e4) {
            ctx->pc = 0x22B0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B0E4u;
            // 0x22b0e8: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B10Cu;
            goto label_22b10c;
        }
    }
    ctx->pc = 0x22B0ECu;
label_22b0ec:
    // 0x22b0ec: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22b0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b0f0:
    // 0x22b0f0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b0f4:
    if (ctx->pc == 0x22B0F4u) {
        ctx->pc = 0x22B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B0F0u;
        // 0x22b0f4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B0F8u;
        goto label_22b0f8;
    }
    ctx->pc = 0x22B0F0u;
    {
        const bool branch_taken_0x22b0f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b0f0) {
            ctx->pc = 0x22B0F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B0F0u;
            // 0x22b0f4: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B10Cu;
            goto label_22b10c;
        }
    }
    ctx->pc = 0x22B0F8u;
label_22b0f8:
    // 0x22b0f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b0f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b0fc:
    // 0x22b0fc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b100:
    // 0x22b100: 0x1e0f809  jalr        $t7
label_22b104:
    if (ctx->pc == 0x22B104u) {
        ctx->pc = 0x22B108u;
        goto label_22b108;
    }
    ctx->pc = 0x22B100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B108u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B100u, 0x22B108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B108u;
label_22b108:
    // 0x22b108: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22b108u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22b10c:
    // 0x22b10c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b10cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b110:
    // 0x22b110: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b114:
    if (ctx->pc == 0x22B114u) {
        ctx->pc = 0x22B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B110u;
        // 0x22b114: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B118u;
        goto label_22b118;
    }
    ctx->pc = 0x22B110u;
    {
        const bool branch_taken_0x22b110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b110) {
            ctx->pc = 0x22B114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B110u;
            // 0x22b114: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B168u;
            goto label_22b168;
        }
    }
    ctx->pc = 0x22B118u;
label_22b118:
    // 0x22b118: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b118u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b11c:
    // 0x22b11c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b11cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b120:
    // 0x22b120: 0x1e0f809  jalr        $t7
label_22b124:
    if (ctx->pc == 0x22B124u) {
        ctx->pc = 0x22B128u;
        goto label_22b128;
    }
    ctx->pc = 0x22B120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B128u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B120u, 0x22B128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B128u;
label_22b128:
    // 0x22b128: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b12c:
    // 0x22b12c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b12cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b130:
    // 0x22b130: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b134:
    // 0x22b134: 0x40f809  jalr        $v0
label_22b138:
    if (ctx->pc == 0x22B138u) {
        ctx->pc = 0x22B13Cu;
        goto label_22b13c;
    }
    ctx->pc = 0x22B134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B13Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B134u, 0x22B13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B13Cu;
label_22b13c:
    // 0x22b13c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b140:
    if (ctx->pc == 0x22B140u) {
        ctx->pc = 0x22B140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B13Cu;
        // 0x22b140: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B144u;
        goto label_22b144;
    }
    ctx->pc = 0x22B13Cu;
    {
        const bool branch_taken_0x22b13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b13c) {
            ctx->pc = 0x22B140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B13Cu;
            // 0x22b140: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B164u;
            goto label_22b164;
        }
    }
    ctx->pc = 0x22B144u;
label_22b144:
    // 0x22b144: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22b144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22b148:
    // 0x22b148: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b14c:
    if (ctx->pc == 0x22B14Cu) {
        ctx->pc = 0x22B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B148u;
        // 0x22b14c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B150u;
        goto label_22b150;
    }
    ctx->pc = 0x22B148u;
    {
        const bool branch_taken_0x22b148 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b148) {
            ctx->pc = 0x22B14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B148u;
            // 0x22b14c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B164u;
            goto label_22b164;
        }
    }
    ctx->pc = 0x22B150u;
label_22b150:
    // 0x22b150: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b150u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b154:
    // 0x22b154: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b158:
    // 0x22b158: 0x1e0f809  jalr        $t7
label_22b15c:
    if (ctx->pc == 0x22B15Cu) {
        ctx->pc = 0x22B160u;
        goto label_22b160;
    }
    ctx->pc = 0x22B158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B160u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B158u, 0x22B160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B160u;
label_22b160:
    // 0x22b160: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22b160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_22b164:
    // 0x22b164: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b168:
    // 0x22b168: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22b16c:
    if (ctx->pc == 0x22B16Cu) {
        ctx->pc = 0x22B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B168u;
        // 0x22b16c: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B170u;
        goto label_22b170;
    }
    ctx->pc = 0x22B168u;
    {
        const bool branch_taken_0x22b168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B168u;
        // 0x22b16c: 0xdfb00090  ld          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b168) {
            ctx->pc = 0x22B1C0u;
            goto label_22b1c0;
        }
    }
    ctx->pc = 0x22B170u;
label_22b170:
    // 0x22b170: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b170u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b174:
    // 0x22b174: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b174u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b178:
    // 0x22b178: 0x1e0f809  jalr        $t7
label_22b17c:
    if (ctx->pc == 0x22B17Cu) {
        ctx->pc = 0x22B180u;
        goto label_22b180;
    }
    ctx->pc = 0x22B178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B180u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B178u, 0x22B180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B180u;
label_22b180:
    // 0x22b180: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b184:
    // 0x22b184: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b184u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b188:
    // 0x22b188: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b18c:
    // 0x22b18c: 0x40f809  jalr        $v0
label_22b190:
    if (ctx->pc == 0x22B190u) {
        ctx->pc = 0x22B194u;
        goto label_22b194;
    }
    ctx->pc = 0x22B18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B194u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B18Cu, 0x22B194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B194u;
label_22b194:
    // 0x22b194: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b198:
    if (ctx->pc == 0x22B198u) {
        ctx->pc = 0x22B198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B194u;
        // 0x22b198: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B19Cu;
        goto label_22b19c;
    }
    ctx->pc = 0x22B194u;
    {
        const bool branch_taken_0x22b194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b194) {
            ctx->pc = 0x22B198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B194u;
            // 0x22b198: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B1BCu;
            goto label_22b1bc;
        }
    }
    ctx->pc = 0x22B19Cu;
label_22b19c:
    // 0x22b19c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22b19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22b1a0:
    // 0x22b1a0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b1a4:
    if (ctx->pc == 0x22B1A4u) {
        ctx->pc = 0x22B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1A0u;
        // 0x22b1a4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B1A8u;
        goto label_22b1a8;
    }
    ctx->pc = 0x22B1A0u;
    {
        const bool branch_taken_0x22b1a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b1a0) {
            ctx->pc = 0x22B1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B1A0u;
            // 0x22b1a4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B1BCu;
            goto label_22b1bc;
        }
    }
    ctx->pc = 0x22B1A8u;
label_22b1a8:
    // 0x22b1a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b1a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b1ac:
    // 0x22b1ac: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b1acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b1b0:
    // 0x22b1b0: 0x1e0f809  jalr        $t7
label_22b1b4:
    if (ctx->pc == 0x22B1B4u) {
        ctx->pc = 0x22B1B8u;
        goto label_22b1b8;
    }
    ctx->pc = 0x22B1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B1B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B1B0u, 0x22B1B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B1B8u;
label_22b1b8:
    // 0x22b1b8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22b1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22b1bc:
    // 0x22b1bc: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x22b1bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_22b1c0:
    // 0x22b1c0: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x22b1c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_22b1c4:
    // 0x22b1c4: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x22b1c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_22b1c8:
    // 0x22b1c8: 0xdfb300a8  ld          $s3, 0xA8($sp)
    ctx->pc = 0x22b1c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_22b1cc:
    // 0x22b1cc: 0xdfb400b0  ld          $s4, 0xB0($sp)
    ctx->pc = 0x22b1ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_22b1d0:
    // 0x22b1d0: 0xdfb500b8  ld          $s5, 0xB8($sp)
    ctx->pc = 0x22b1d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_22b1d4:
    // 0x22b1d4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x22b1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_22b1d8:
    // 0x22b1d8: 0x3e00008  jr          $ra
label_22b1dc:
    if (ctx->pc == 0x22B1DCu) {
        ctx->pc = 0x22B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1D8u;
        // 0x22b1dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B1E0u;
        goto label_22b1e0;
    }
    ctx->pc = 0x22B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1D8u;
        // 0x22b1dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B1E0u;
label_22b1e0:
    // 0x22b1e0: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x22b1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22b1e4:
    // 0x22b1e4: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x22b1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_22b1e8:
    // 0x22b1e8: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x22b1e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b1ec:
    // 0x22b1ec: 0xafaf0070  sw          $t7, 0x70($sp)
    ctx->pc = 0x22b1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 15));
label_22b1f0:
    // 0x22b1f0: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x22b1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
label_22b1f4:
    // 0x22b1f4: 0x15afff4b  bne         $t5, $t7, . + 4 + (-0xB5 << 2)
label_22b1f8:
    if (ctx->pc == 0x22B1F8u) {
        ctx->pc = 0x22B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1F4u;
        // 0x22b1f8: 0xafad0060  sw          $t5, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B1FCu;
        goto label_22b1fc;
    }
    ctx->pc = 0x22B1F4u;
    {
        const bool branch_taken_0x22b1f4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 15));
        ctx->pc = 0x22B1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1F4u;
        // 0x22b1f8: 0xafad0060  sw          $t5, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b1f4) {
            ctx->pc = 0x22AF24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22af24;
        }
    }
    ctx->pc = 0x22B1FCu;
label_22b1fc:
    // 0x22b1fc: 0x8e450124  lw          $a1, 0x124($s2)
    ctx->pc = 0x22b1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 292)));
label_22b200:
    // 0x22b200: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22b200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22b204:
    // 0x22b204: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22b204u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22b208:
    // 0x22b208: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22b208u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22b20c:
    // 0x22b20c: 0x1e0f809  jalr        $t7
label_22b210:
    if (ctx->pc == 0x22B210u) {
        ctx->pc = 0x22B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B20Cu;
        // 0x22b210: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B214u;
        goto label_22b214;
    }
    ctx->pc = 0x22B20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B214u);
        ctx->pc = 0x22B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B20Cu;
        // 0x22b210: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B20Cu, 0x22B214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B214u;
label_22b214:
    // 0x22b214: 0x12b30019  beq         $s5, $s3, . + 4 + (0x19 << 2)
label_22b218:
    if (ctx->pc == 0x22B218u) {
        ctx->pc = 0x22B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B214u;
        // 0x22b218: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B21Cu;
        goto label_22b21c;
    }
    ctx->pc = 0x22B214u;
    {
        const bool branch_taken_0x22b214 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x22B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B214u;
        // 0x22b218: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b214) {
            ctx->pc = 0x22B27Cu;
            goto label_22b27c;
        }
    }
    ctx->pc = 0x22B21Cu;
label_22b21c:
    // 0x22b21c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b220:
    if (ctx->pc == 0x22B220u) {
        ctx->pc = 0x22B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B21Cu;
        // 0x22b220: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B224u;
        goto label_22b224;
    }
    ctx->pc = 0x22B21Cu;
    {
        const bool branch_taken_0x22b21c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b21c) {
            ctx->pc = 0x22B220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B21Cu;
            // 0x22b220: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B274u;
            goto label_22b274;
        }
    }
    ctx->pc = 0x22B224u;
label_22b224:
    // 0x22b224: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b224u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b228:
    // 0x22b228: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b228u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b22c:
    // 0x22b22c: 0x1e0f809  jalr        $t7
label_22b230:
    if (ctx->pc == 0x22B230u) {
        ctx->pc = 0x22B234u;
        goto label_22b234;
    }
    ctx->pc = 0x22B22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B234u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B22Cu, 0x22B234u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B234u;
label_22b234:
    // 0x22b234: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22b234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b238:
    // 0x22b238: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b238u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b23c:
    // 0x22b23c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b240:
    // 0x22b240: 0x40f809  jalr        $v0
label_22b244:
    if (ctx->pc == 0x22B244u) {
        ctx->pc = 0x22B248u;
        goto label_22b248;
    }
    ctx->pc = 0x22B240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B248u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B240u, 0x22B248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B248u;
label_22b248:
    // 0x22b248: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b24c:
    if (ctx->pc == 0x22B24Cu) {
        ctx->pc = 0x22B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B248u;
        // 0x22b24c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B250u;
        goto label_22b250;
    }
    ctx->pc = 0x22B248u;
    {
        const bool branch_taken_0x22b248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b248) {
            ctx->pc = 0x22B24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B248u;
            // 0x22b24c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B270u;
            goto label_22b270;
        }
    }
    ctx->pc = 0x22B250u;
label_22b250:
    // 0x22b250: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22b250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b254:
    // 0x22b254: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b258:
    if (ctx->pc == 0x22B258u) {
        ctx->pc = 0x22B258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B254u;
        // 0x22b258: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B25Cu;
        goto label_22b25c;
    }
    ctx->pc = 0x22B254u;
    {
        const bool branch_taken_0x22b254 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b254) {
            ctx->pc = 0x22B258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B254u;
            // 0x22b258: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B270u;
            goto label_22b270;
        }
    }
    ctx->pc = 0x22B25Cu;
label_22b25c:
    // 0x22b25c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b25cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b260:
    // 0x22b260: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b260u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b264:
    // 0x22b264: 0x1e0f809  jalr        $t7
label_22b268:
    if (ctx->pc == 0x22B268u) {
        ctx->pc = 0x22B26Cu;
        goto label_22b26c;
    }
    ctx->pc = 0x22B264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B26Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B264u, 0x22B26Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B26Cu;
label_22b26c:
    // 0x22b26c: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22b26cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22b270:
    // 0x22b270: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22b270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22b274:
    // 0x22b274: 0xc089e34  jal         func_2278D0
label_22b278:
    if (ctx->pc == 0x22B278u) {
        ctx->pc = 0x22B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B274u;
        // 0x22b278: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B27Cu;
        goto label_22b27c;
    }
    ctx->pc = 0x22B274u;
    SET_GPR_U32(ctx, 31, 0x22B27Cu);
    ctx->pc = 0x22B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B274u;
    // 0x22b278: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22B274u, 0x22B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B27Cu;
label_22b27c:
    // 0x22b27c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b27cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b280:
    // 0x22b280: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22b284:
    if (ctx->pc == 0x22B284u) {
        ctx->pc = 0x22B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B280u;
        // 0x22b284: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B288u;
        goto label_22b288;
    }
    ctx->pc = 0x22B280u;
    {
        const bool branch_taken_0x22b280 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B280u;
        // 0x22b284: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b280) {
            ctx->pc = 0x22B2D8u;
            goto label_22b2d8;
        }
    }
    ctx->pc = 0x22B288u;
label_22b288:
    // 0x22b288: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b288u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b28c:
    // 0x22b28c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b28cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b290:
    // 0x22b290: 0x1e0f809  jalr        $t7
label_22b294:
    if (ctx->pc == 0x22B294u) {
        ctx->pc = 0x22B298u;
        goto label_22b298;
    }
    ctx->pc = 0x22B290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B298u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B290u, 0x22B298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B298u;
label_22b298:
    // 0x22b298: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b29c:
    // 0x22b29c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b29cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b2a0:
    // 0x22b2a0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b2a4:
    // 0x22b2a4: 0x40f809  jalr        $v0
label_22b2a8:
    if (ctx->pc == 0x22B2A8u) {
        ctx->pc = 0x22B2ACu;
        goto label_22b2ac;
    }
    ctx->pc = 0x22B2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B2ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B2A4u, 0x22B2ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B2ACu;
label_22b2ac:
    // 0x22b2ac: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b2b0:
    if (ctx->pc == 0x22B2B0u) {
        ctx->pc = 0x22B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2ACu;
        // 0x22b2b0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B2B4u;
        goto label_22b2b4;
    }
    ctx->pc = 0x22B2ACu;
    {
        const bool branch_taken_0x22b2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b2ac) {
            ctx->pc = 0x22B2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B2ACu;
            // 0x22b2b0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B2D4u;
            goto label_22b2d4;
        }
    }
    ctx->pc = 0x22B2B4u;
label_22b2b4:
    // 0x22b2b4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b2b8:
    // 0x22b2b8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b2bc:
    if (ctx->pc == 0x22B2BCu) {
        ctx->pc = 0x22B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2B8u;
        // 0x22b2bc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B2C0u;
        goto label_22b2c0;
    }
    ctx->pc = 0x22B2B8u;
    {
        const bool branch_taken_0x22b2b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b2b8) {
            ctx->pc = 0x22B2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B2B8u;
            // 0x22b2bc: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B2D4u;
            goto label_22b2d4;
        }
    }
    ctx->pc = 0x22B2C0u;
label_22b2c0:
    // 0x22b2c0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b2c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b2c4:
    // 0x22b2c4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b2c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b2c8:
    // 0x22b2c8: 0x1e0f809  jalr        $t7
label_22b2cc:
    if (ctx->pc == 0x22B2CCu) {
        ctx->pc = 0x22B2D0u;
        goto label_22b2d0;
    }
    ctx->pc = 0x22B2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B2D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B2C8u, 0x22B2D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B2D0u;
label_22b2d0:
    // 0x22b2d0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22b2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22b2d4:
    // 0x22b2d4: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x22b2d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b2d8:
    // 0x22b2d8: 0x15e0003d  bnez        $t7, . + 4 + (0x3D << 2)
label_22b2dc:
    if (ctx->pc == 0x22B2DCu) {
        ctx->pc = 0x22B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2D8u;
        // 0x22b2dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B2E0u;
        goto label_22b2e0;
    }
    ctx->pc = 0x22B2D8u;
    {
        const bool branch_taken_0x22b2d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2D8u;
        // 0x22b2dc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2d8) {
            ctx->pc = 0x22B3D0u;
            goto label_22b3d0;
        }
    }
    ctx->pc = 0x22B2E0u;
label_22b2e0:
    // 0x22b2e0: 0x8e450118  lw          $a1, 0x118($s2)
    ctx->pc = 0x22b2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 280)));
label_22b2e4:
    // 0x22b2e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22b2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22b2e8:
    // 0x22b2e8: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22b2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22b2ec:
    // 0x22b2ec: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x22b2ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_22b2f0:
    // 0x22b2f0: 0x1e0f809  jalr        $t7
label_22b2f4:
    if (ctx->pc == 0x22B2F4u) {
        ctx->pc = 0x22B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2F0u;
        // 0x22b2f4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B2F8u;
        goto label_22b2f8;
    }
    ctx->pc = 0x22B2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B2F8u);
        ctx->pc = 0x22B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2F0u;
        // 0x22b2f4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B2F0u, 0x22B2F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B2F8u;
label_22b2f8:
    // 0x22b2f8: 0x12b30019  beq         $s5, $s3, . + 4 + (0x19 << 2)
label_22b2fc:
    if (ctx->pc == 0x22B2FCu) {
        ctx->pc = 0x22B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2F8u;
        // 0x22b2fc: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B300u;
        goto label_22b300;
    }
    ctx->pc = 0x22B2F8u;
    {
        const bool branch_taken_0x22b2f8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x22B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2F8u;
        // 0x22b2fc: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2f8) {
            ctx->pc = 0x22B360u;
            goto label_22b360;
        }
    }
    ctx->pc = 0x22B300u;
label_22b300:
    // 0x22b300: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22b304:
    if (ctx->pc == 0x22B304u) {
        ctx->pc = 0x22B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B300u;
        // 0x22b304: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B308u;
        goto label_22b308;
    }
    ctx->pc = 0x22B300u;
    {
        const bool branch_taken_0x22b300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b300) {
            ctx->pc = 0x22B304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B300u;
            // 0x22b304: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B358u;
            goto label_22b358;
        }
    }
    ctx->pc = 0x22B308u;
label_22b308:
    // 0x22b308: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b308u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b30c:
    // 0x22b30c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b30cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b310:
    // 0x22b310: 0x1e0f809  jalr        $t7
label_22b314:
    if (ctx->pc == 0x22B314u) {
        ctx->pc = 0x22B318u;
        goto label_22b318;
    }
    ctx->pc = 0x22B310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B318u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B310u, 0x22B318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B318u;
label_22b318:
    // 0x22b318: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22b318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b31c:
    // 0x22b31c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b320:
    // 0x22b320: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b324:
    // 0x22b324: 0x40f809  jalr        $v0
label_22b328:
    if (ctx->pc == 0x22B328u) {
        ctx->pc = 0x22B32Cu;
        goto label_22b32c;
    }
    ctx->pc = 0x22B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B32Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B324u, 0x22B32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B32Cu;
label_22b32c:
    // 0x22b32c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b330:
    if (ctx->pc == 0x22B330u) {
        ctx->pc = 0x22B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B32Cu;
        // 0x22b330: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B334u;
        goto label_22b334;
    }
    ctx->pc = 0x22B32Cu;
    {
        const bool branch_taken_0x22b32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b32c) {
            ctx->pc = 0x22B330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B32Cu;
            // 0x22b330: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B354u;
            goto label_22b354;
        }
    }
    ctx->pc = 0x22B334u;
label_22b334:
    // 0x22b334: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x22b334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b338:
    // 0x22b338: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b33c:
    if (ctx->pc == 0x22B33Cu) {
        ctx->pc = 0x22B33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B338u;
        // 0x22b33c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B340u;
        goto label_22b340;
    }
    ctx->pc = 0x22B338u;
    {
        const bool branch_taken_0x22b338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b338) {
            ctx->pc = 0x22B33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B338u;
            // 0x22b33c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B354u;
            goto label_22b354;
        }
    }
    ctx->pc = 0x22B340u;
label_22b340:
    // 0x22b340: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b340u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b344:
    // 0x22b344: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b344u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b348:
    // 0x22b348: 0x1e0f809  jalr        $t7
label_22b34c:
    if (ctx->pc == 0x22B34Cu) {
        ctx->pc = 0x22B350u;
        goto label_22b350;
    }
    ctx->pc = 0x22B348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B350u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B348u, 0x22B350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B350u;
label_22b350:
    // 0x22b350: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x22b350u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_22b354:
    // 0x22b354: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x22b354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_22b358:
    // 0x22b358: 0xc089e34  jal         func_2278D0
label_22b35c:
    if (ctx->pc == 0x22B35Cu) {
        ctx->pc = 0x22B35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B358u;
        // 0x22b35c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B360u;
        goto label_22b360;
    }
    ctx->pc = 0x22B358u;
    SET_GPR_U32(ctx, 31, 0x22B360u);
    ctx->pc = 0x22B35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B358u;
    // 0x22b35c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22B358u, 0x22B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B360u;
label_22b360:
    // 0x22b360: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b364:
    // 0x22b364: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22b368:
    if (ctx->pc == 0x22B368u) {
        ctx->pc = 0x22B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B364u;
        // 0x22b368: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B36Cu;
        goto label_22b36c;
    }
    ctx->pc = 0x22B364u;
    {
        const bool branch_taken_0x22b364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B364u;
        // 0x22b368: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b364) {
            ctx->pc = 0x22B3BCu;
            goto label_22b3bc;
        }
    }
    ctx->pc = 0x22B36Cu;
label_22b36c:
    // 0x22b36c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b36cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b370:
    // 0x22b370: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22b370u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22b374:
    // 0x22b374: 0x1e0f809  jalr        $t7
label_22b378:
    if (ctx->pc == 0x22B378u) {
        ctx->pc = 0x22B37Cu;
        goto label_22b37c;
    }
    ctx->pc = 0x22B374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B37Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B374u, 0x22B37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B37Cu;
label_22b37c:
    // 0x22b37c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b380:
    // 0x22b380: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22b380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b384:
    // 0x22b384: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22b384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22b388:
    // 0x22b388: 0x40f809  jalr        $v0
label_22b38c:
    if (ctx->pc == 0x22B38Cu) {
        ctx->pc = 0x22B390u;
        goto label_22b390;
    }
    ctx->pc = 0x22B388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22B390u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B388u, 0x22B390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B390u;
label_22b390:
    // 0x22b390: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22b394:
    if (ctx->pc == 0x22B394u) {
        ctx->pc = 0x22B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B390u;
        // 0x22b394: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B398u;
        goto label_22b398;
    }
    ctx->pc = 0x22B390u;
    {
        const bool branch_taken_0x22b390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b390) {
            ctx->pc = 0x22B394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B390u;
            // 0x22b394: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B3B8u;
            goto label_22b3b8;
        }
    }
    ctx->pc = 0x22B398u;
label_22b398:
    // 0x22b398: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x22b398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_22b39c:
    // 0x22b39c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22b3a0:
    if (ctx->pc == 0x22B3A0u) {
        ctx->pc = 0x22B3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B39Cu;
        // 0x22b3a0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B3A4u;
        goto label_22b3a4;
    }
    ctx->pc = 0x22B39Cu;
    {
        const bool branch_taken_0x22b39c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b39c) {
            ctx->pc = 0x22B3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B39Cu;
            // 0x22b3a0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B3B8u;
            goto label_22b3b8;
        }
    }
    ctx->pc = 0x22B3A4u;
label_22b3a4:
    // 0x22b3a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22b3a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22b3a8:
    // 0x22b3a8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22b3a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22b3ac:
    // 0x22b3ac: 0x1e0f809  jalr        $t7
label_22b3b0:
    if (ctx->pc == 0x22B3B0u) {
        ctx->pc = 0x22B3B4u;
        goto label_22b3b4;
    }
    ctx->pc = 0x22B3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22B3B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B3ACu, 0x22B3B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22B3B4u;
label_22b3b4:
    // 0x22b3b4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22b3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22b3b8:
    // 0x22b3b8: 0x8faf0030  lw          $t7, 0x30($sp)
    ctx->pc = 0x22b3b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_22b3bc:
    // 0x22b3bc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_22b3c0:
    if (ctx->pc == 0x22B3C0u) {
        ctx->pc = 0x22B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3BCu;
        // 0x22b3c0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B3C4u;
        goto label_22b3c4;
    }
    ctx->pc = 0x22B3BCu;
    {
        const bool branch_taken_0x22b3bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3BCu;
        // 0x22b3c0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b3bc) {
            ctx->pc = 0x22B3D0u;
            goto label_22b3d0;
        }
    }
    ctx->pc = 0x22B3C4u;
label_22b3c4:
    // 0x22b3c4: 0x1000ff19  b           . + 4 + (-0xE7 << 2)
label_22b3c8:
    if (ctx->pc == 0x22B3C8u) {
        ctx->pc = 0x22B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3C4u;
        // 0x22b3c8: 0x8e500118  lw          $s0, 0x118($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 280)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B3CCu;
        goto label_22b3cc;
    }
    ctx->pc = 0x22B3C4u;
    {
        const bool branch_taken_0x22b3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3C4u;
        // 0x22b3c8: 0x8e500118  lw          $s0, 0x118($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b3c4) {
            ctx->pc = 0x22B02Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b02c;
        }
    }
    ctx->pc = 0x22B3CCu;
label_22b3cc:
    // 0x22b3cc: 0x0  nop
    ctx->pc = 0x22b3ccu;
    // NOP
label_22b3d0:
    // 0x22b3d0: 0x1000ff16  b           . + 4 + (-0xEA << 2)
label_22b3d4:
    if (ctx->pc == 0x22B3D4u) {
        ctx->pc = 0x22B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3D0u;
        // 0x22b3d4: 0x8e500124  lw          $s0, 0x124($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B3D8u;
        goto label_22b3d8;
    }
    ctx->pc = 0x22B3D0u;
    {
        const bool branch_taken_0x22b3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3D0u;
        // 0x22b3d4: 0x8e500124  lw          $s0, 0x124($s2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b3d0) {
            ctx->pc = 0x22B02Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b02c;
        }
    }
    ctx->pc = 0x22B3D8u;
label_22b3d8:
    // 0x22b3d8: 0x1000ff88  b           . + 4 + (-0x78 << 2)
label_22b3dc:
    if (ctx->pc == 0x22B3DCu) {
        ctx->pc = 0x22B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3D8u;
        // 0x22b3dc: 0x27b50030  addiu       $s5, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22B3E0u;
        goto label_fallthrough_0x22b3d8;
    }
    ctx->pc = 0x22B3D8u;
    {
        const bool branch_taken_0x22b3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B3D8u;
        // 0x22b3dc: 0x27b50030  addiu       $s5, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b3d8) {
            ctx->pc = 0x22B1FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b1fc;
        }
    }
label_fallthrough_0x22b3d8:
    ctx->pc = 0x22B3E0u;
}
