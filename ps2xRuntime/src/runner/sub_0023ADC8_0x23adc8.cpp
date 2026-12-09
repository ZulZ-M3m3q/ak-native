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

// Function: sub_0023ADC8
// Address: 0x23adc8 - 0x23b228
void sub_0023ADC8_0x23adc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023ADC8_0x23adc8");
#endif

    switch (ctx->pc) {
        case 0x23adc8u: goto label_23adc8;
        case 0x23adccu: goto label_23adcc;
        case 0x23add0u: goto label_23add0;
        case 0x23add4u: goto label_23add4;
        case 0x23add8u: goto label_23add8;
        case 0x23addcu: goto label_23addc;
        case 0x23ade0u: goto label_23ade0;
        case 0x23ade4u: goto label_23ade4;
        case 0x23ade8u: goto label_23ade8;
        case 0x23adecu: goto label_23adec;
        case 0x23adf0u: goto label_23adf0;
        case 0x23adf4u: goto label_23adf4;
        case 0x23adf8u: goto label_23adf8;
        case 0x23adfcu: goto label_23adfc;
        case 0x23ae00u: goto label_23ae00;
        case 0x23ae04u: goto label_23ae04;
        case 0x23ae08u: goto label_23ae08;
        case 0x23ae0cu: goto label_23ae0c;
        case 0x23ae10u: goto label_23ae10;
        case 0x23ae14u: goto label_23ae14;
        case 0x23ae18u: goto label_23ae18;
        case 0x23ae1cu: goto label_23ae1c;
        case 0x23ae20u: goto label_23ae20;
        case 0x23ae24u: goto label_23ae24;
        case 0x23ae28u: goto label_23ae28;
        case 0x23ae2cu: goto label_23ae2c;
        case 0x23ae30u: goto label_23ae30;
        case 0x23ae34u: goto label_23ae34;
        case 0x23ae38u: goto label_23ae38;
        case 0x23ae3cu: goto label_23ae3c;
        case 0x23ae40u: goto label_23ae40;
        case 0x23ae44u: goto label_23ae44;
        case 0x23ae48u: goto label_23ae48;
        case 0x23ae4cu: goto label_23ae4c;
        case 0x23ae50u: goto label_23ae50;
        case 0x23ae54u: goto label_23ae54;
        case 0x23ae58u: goto label_23ae58;
        case 0x23ae5cu: goto label_23ae5c;
        case 0x23ae60u: goto label_23ae60;
        case 0x23ae64u: goto label_23ae64;
        case 0x23ae68u: goto label_23ae68;
        case 0x23ae6cu: goto label_23ae6c;
        case 0x23ae70u: goto label_23ae70;
        case 0x23ae74u: goto label_23ae74;
        case 0x23ae78u: goto label_23ae78;
        case 0x23ae7cu: goto label_23ae7c;
        case 0x23ae80u: goto label_23ae80;
        case 0x23ae84u: goto label_23ae84;
        case 0x23ae88u: goto label_23ae88;
        case 0x23ae8cu: goto label_23ae8c;
        case 0x23ae90u: goto label_23ae90;
        case 0x23ae94u: goto label_23ae94;
        case 0x23ae98u: goto label_23ae98;
        case 0x23ae9cu: goto label_23ae9c;
        case 0x23aea0u: goto label_23aea0;
        case 0x23aea4u: goto label_23aea4;
        case 0x23aea8u: goto label_23aea8;
        case 0x23aeacu: goto label_23aeac;
        case 0x23aeb0u: goto label_23aeb0;
        case 0x23aeb4u: goto label_23aeb4;
        case 0x23aeb8u: goto label_23aeb8;
        case 0x23aebcu: goto label_23aebc;
        case 0x23aec0u: goto label_23aec0;
        case 0x23aec4u: goto label_23aec4;
        case 0x23aec8u: goto label_23aec8;
        case 0x23aeccu: goto label_23aecc;
        case 0x23aed0u: goto label_23aed0;
        case 0x23aed4u: goto label_23aed4;
        case 0x23aed8u: goto label_23aed8;
        case 0x23aedcu: goto label_23aedc;
        case 0x23aee0u: goto label_23aee0;
        case 0x23aee4u: goto label_23aee4;
        case 0x23aee8u: goto label_23aee8;
        case 0x23aeecu: goto label_23aeec;
        case 0x23aef0u: goto label_23aef0;
        case 0x23aef4u: goto label_23aef4;
        case 0x23aef8u: goto label_23aef8;
        case 0x23aefcu: goto label_23aefc;
        case 0x23af00u: goto label_23af00;
        case 0x23af04u: goto label_23af04;
        case 0x23af08u: goto label_23af08;
        case 0x23af0cu: goto label_23af0c;
        case 0x23af10u: goto label_23af10;
        case 0x23af14u: goto label_23af14;
        case 0x23af18u: goto label_23af18;
        case 0x23af1cu: goto label_23af1c;
        case 0x23af20u: goto label_23af20;
        case 0x23af24u: goto label_23af24;
        case 0x23af28u: goto label_23af28;
        case 0x23af2cu: goto label_23af2c;
        case 0x23af30u: goto label_23af30;
        case 0x23af34u: goto label_23af34;
        case 0x23af38u: goto label_23af38;
        case 0x23af3cu: goto label_23af3c;
        case 0x23af40u: goto label_23af40;
        case 0x23af44u: goto label_23af44;
        case 0x23af48u: goto label_23af48;
        case 0x23af4cu: goto label_23af4c;
        case 0x23af50u: goto label_23af50;
        case 0x23af54u: goto label_23af54;
        case 0x23af58u: goto label_23af58;
        case 0x23af5cu: goto label_23af5c;
        case 0x23af60u: goto label_23af60;
        case 0x23af64u: goto label_23af64;
        case 0x23af68u: goto label_23af68;
        case 0x23af6cu: goto label_23af6c;
        case 0x23af70u: goto label_23af70;
        case 0x23af74u: goto label_23af74;
        case 0x23af78u: goto label_23af78;
        case 0x23af7cu: goto label_23af7c;
        case 0x23af80u: goto label_23af80;
        case 0x23af84u: goto label_23af84;
        case 0x23af88u: goto label_23af88;
        case 0x23af8cu: goto label_23af8c;
        case 0x23af90u: goto label_23af90;
        case 0x23af94u: goto label_23af94;
        case 0x23af98u: goto label_23af98;
        case 0x23af9cu: goto label_23af9c;
        case 0x23afa0u: goto label_23afa0;
        case 0x23afa4u: goto label_23afa4;
        case 0x23afa8u: goto label_23afa8;
        case 0x23afacu: goto label_23afac;
        case 0x23afb0u: goto label_23afb0;
        case 0x23afb4u: goto label_23afb4;
        case 0x23afb8u: goto label_23afb8;
        case 0x23afbcu: goto label_23afbc;
        case 0x23afc0u: goto label_23afc0;
        case 0x23afc4u: goto label_23afc4;
        case 0x23afc8u: goto label_23afc8;
        case 0x23afccu: goto label_23afcc;
        case 0x23afd0u: goto label_23afd0;
        case 0x23afd4u: goto label_23afd4;
        case 0x23afd8u: goto label_23afd8;
        case 0x23afdcu: goto label_23afdc;
        case 0x23afe0u: goto label_23afe0;
        case 0x23afe4u: goto label_23afe4;
        case 0x23afe8u: goto label_23afe8;
        case 0x23afecu: goto label_23afec;
        case 0x23aff0u: goto label_23aff0;
        case 0x23aff4u: goto label_23aff4;
        case 0x23aff8u: goto label_23aff8;
        case 0x23affcu: goto label_23affc;
        case 0x23b000u: goto label_23b000;
        case 0x23b004u: goto label_23b004;
        case 0x23b008u: goto label_23b008;
        case 0x23b00cu: goto label_23b00c;
        case 0x23b010u: goto label_23b010;
        case 0x23b014u: goto label_23b014;
        case 0x23b018u: goto label_23b018;
        case 0x23b01cu: goto label_23b01c;
        case 0x23b020u: goto label_23b020;
        case 0x23b024u: goto label_23b024;
        case 0x23b028u: goto label_23b028;
        case 0x23b02cu: goto label_23b02c;
        case 0x23b030u: goto label_23b030;
        case 0x23b034u: goto label_23b034;
        case 0x23b038u: goto label_23b038;
        case 0x23b03cu: goto label_23b03c;
        case 0x23b040u: goto label_23b040;
        case 0x23b044u: goto label_23b044;
        case 0x23b048u: goto label_23b048;
        case 0x23b04cu: goto label_23b04c;
        case 0x23b050u: goto label_23b050;
        case 0x23b054u: goto label_23b054;
        case 0x23b058u: goto label_23b058;
        case 0x23b05cu: goto label_23b05c;
        case 0x23b060u: goto label_23b060;
        case 0x23b064u: goto label_23b064;
        case 0x23b068u: goto label_23b068;
        case 0x23b06cu: goto label_23b06c;
        case 0x23b070u: goto label_23b070;
        case 0x23b074u: goto label_23b074;
        case 0x23b078u: goto label_23b078;
        case 0x23b07cu: goto label_23b07c;
        case 0x23b080u: goto label_23b080;
        case 0x23b084u: goto label_23b084;
        case 0x23b088u: goto label_23b088;
        case 0x23b08cu: goto label_23b08c;
        case 0x23b090u: goto label_23b090;
        case 0x23b094u: goto label_23b094;
        case 0x23b098u: goto label_23b098;
        case 0x23b09cu: goto label_23b09c;
        case 0x23b0a0u: goto label_23b0a0;
        case 0x23b0a4u: goto label_23b0a4;
        case 0x23b0a8u: goto label_23b0a8;
        case 0x23b0acu: goto label_23b0ac;
        case 0x23b0b0u: goto label_23b0b0;
        case 0x23b0b4u: goto label_23b0b4;
        case 0x23b0b8u: goto label_23b0b8;
        case 0x23b0bcu: goto label_23b0bc;
        case 0x23b0c0u: goto label_23b0c0;
        case 0x23b0c4u: goto label_23b0c4;
        case 0x23b0c8u: goto label_23b0c8;
        case 0x23b0ccu: goto label_23b0cc;
        case 0x23b0d0u: goto label_23b0d0;
        case 0x23b0d4u: goto label_23b0d4;
        case 0x23b0d8u: goto label_23b0d8;
        case 0x23b0dcu: goto label_23b0dc;
        case 0x23b0e0u: goto label_23b0e0;
        case 0x23b0e4u: goto label_23b0e4;
        case 0x23b0e8u: goto label_23b0e8;
        case 0x23b0ecu: goto label_23b0ec;
        case 0x23b0f0u: goto label_23b0f0;
        case 0x23b0f4u: goto label_23b0f4;
        case 0x23b0f8u: goto label_23b0f8;
        case 0x23b0fcu: goto label_23b0fc;
        case 0x23b100u: goto label_23b100;
        case 0x23b104u: goto label_23b104;
        case 0x23b108u: goto label_23b108;
        case 0x23b10cu: goto label_23b10c;
        case 0x23b110u: goto label_23b110;
        case 0x23b114u: goto label_23b114;
        case 0x23b118u: goto label_23b118;
        case 0x23b11cu: goto label_23b11c;
        case 0x23b120u: goto label_23b120;
        case 0x23b124u: goto label_23b124;
        case 0x23b128u: goto label_23b128;
        case 0x23b12cu: goto label_23b12c;
        case 0x23b130u: goto label_23b130;
        case 0x23b134u: goto label_23b134;
        case 0x23b138u: goto label_23b138;
        case 0x23b13cu: goto label_23b13c;
        case 0x23b140u: goto label_23b140;
        case 0x23b144u: goto label_23b144;
        case 0x23b148u: goto label_23b148;
        case 0x23b14cu: goto label_23b14c;
        case 0x23b150u: goto label_23b150;
        case 0x23b154u: goto label_23b154;
        case 0x23b158u: goto label_23b158;
        case 0x23b15cu: goto label_23b15c;
        case 0x23b160u: goto label_23b160;
        case 0x23b164u: goto label_23b164;
        case 0x23b168u: goto label_23b168;
        case 0x23b16cu: goto label_23b16c;
        case 0x23b170u: goto label_23b170;
        case 0x23b174u: goto label_23b174;
        case 0x23b178u: goto label_23b178;
        case 0x23b17cu: goto label_23b17c;
        case 0x23b180u: goto label_23b180;
        case 0x23b184u: goto label_23b184;
        case 0x23b188u: goto label_23b188;
        case 0x23b18cu: goto label_23b18c;
        case 0x23b190u: goto label_23b190;
        case 0x23b194u: goto label_23b194;
        case 0x23b198u: goto label_23b198;
        case 0x23b19cu: goto label_23b19c;
        case 0x23b1a0u: goto label_23b1a0;
        case 0x23b1a4u: goto label_23b1a4;
        case 0x23b1a8u: goto label_23b1a8;
        case 0x23b1acu: goto label_23b1ac;
        case 0x23b1b0u: goto label_23b1b0;
        case 0x23b1b4u: goto label_23b1b4;
        case 0x23b1b8u: goto label_23b1b8;
        case 0x23b1bcu: goto label_23b1bc;
        case 0x23b1c0u: goto label_23b1c0;
        case 0x23b1c4u: goto label_23b1c4;
        case 0x23b1c8u: goto label_23b1c8;
        case 0x23b1ccu: goto label_23b1cc;
        case 0x23b1d0u: goto label_23b1d0;
        case 0x23b1d4u: goto label_23b1d4;
        case 0x23b1d8u: goto label_23b1d8;
        case 0x23b1dcu: goto label_23b1dc;
        case 0x23b1e0u: goto label_23b1e0;
        case 0x23b1e4u: goto label_23b1e4;
        case 0x23b1e8u: goto label_23b1e8;
        case 0x23b1ecu: goto label_23b1ec;
        case 0x23b1f0u: goto label_23b1f0;
        case 0x23b1f4u: goto label_23b1f4;
        case 0x23b1f8u: goto label_23b1f8;
        case 0x23b1fcu: goto label_23b1fc;
        case 0x23b200u: goto label_23b200;
        case 0x23b204u: goto label_23b204;
        case 0x23b208u: goto label_23b208;
        case 0x23b20cu: goto label_23b20c;
        case 0x23b210u: goto label_23b210;
        case 0x23b214u: goto label_23b214;
        case 0x23b218u: goto label_23b218;
        case 0x23b21cu: goto label_23b21c;
        case 0x23b220u: goto label_23b220;
        case 0x23b224u: goto label_23b224;
        default: break;
    }

    ctx->pc = 0x23adc8u;

label_23adc8:
    // 0x23adc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23adc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23adcc:
    // 0x23adcc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23adccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23add0:
    // 0x23add0: 0x25ef7e50  addiu       $t7, $t7, 0x7E50
    ctx->pc = 0x23add0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32336));
label_23add4:
    // 0x23add4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23add4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23add8:
    // 0x23add8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23add8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_23addc:
    // 0x23addc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x23addcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_23ade0:
    // 0x23ade0: 0x24900184  addiu       $s0, $a0, 0x184
    ctx->pc = 0x23ade0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 388));
label_23ade4:
    // 0x23ade4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x23ade4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_23ade8:
    // 0x23ade8: 0x2491017c  addiu       $s1, $a0, 0x17C
    ctx->pc = 0x23ade8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
label_23adec:
    // 0x23adec: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x23adecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_23adf0:
    // 0x23adf0: 0x24920178  addiu       $s2, $a0, 0x178
    ctx->pc = 0x23adf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 376));
label_23adf4:
    // 0x23adf4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x23adf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_23adf8:
    // 0x23adf8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x23adf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_23adfc:
    // 0x23adfc: 0xc089d0c  jal         func_227430
label_23ae00:
    if (ctx->pc == 0x23AE00u) {
        ctx->pc = 0x23AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ADFCu;
        // 0x23ae00: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE04u;
        goto label_23ae04;
    }
    ctx->pc = 0x23ADFCu;
    SET_GPR_U32(ctx, 31, 0x23AE04u);
    ctx->pc = 0x23AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ADFCu;
    // 0x23ae00: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227430u, 0x23ADFCu, 0x23AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE04u;
label_23ae04:
    // 0x23ae04: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23ae04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23ae08:
    // 0x23ae08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23ae08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23ae0c:
    // 0x23ae0c: 0xc08eef8  jal         func_23BBE0
label_23ae10:
    if (ctx->pc == 0x23AE10u) {
        ctx->pc = 0x23AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE0Cu;
        // 0x23ae10: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE14u;
        goto label_23ae14;
    }
    ctx->pc = 0x23AE0Cu;
    SET_GPR_U32(ctx, 31, 0x23AE14u);
    ctx->pc = 0x23AE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE0Cu;
    // 0x23ae10: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x23AE0Cu, 0x23AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE14u;
label_23ae14:
    // 0x23ae14: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23ae14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23ae18:
    // 0x23ae18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23ae18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23ae1c:
    // 0x23ae1c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x23ae1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_23ae20:
    // 0x23ae20: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x23ae20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23ae24:
    // 0x23ae24: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x23ae24u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_23ae28:
    // 0x23ae28: 0xc08eeee  jal         func_23BBB8
label_23ae2c:
    if (ctx->pc == 0x23AE2Cu) {
        ctx->pc = 0x23AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE28u;
        // 0x23ae2c: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE30u;
        goto label_23ae30;
    }
    ctx->pc = 0x23AE28u;
    SET_GPR_U32(ctx, 31, 0x23AE30u);
    ctx->pc = 0x23AE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE28u;
    // 0x23ae2c: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x23AE28u, 0x23AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE30u;
label_23ae30:
    // 0x23ae30: 0xc089f16  jal         func_227C58
label_23ae34:
    if (ctx->pc == 0x23AE34u) {
        ctx->pc = 0x23AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE30u;
        // 0x23ae34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE38u;
        goto label_23ae38;
    }
    ctx->pc = 0x23AE30u;
    SET_GPR_U32(ctx, 31, 0x23AE38u);
    ctx->pc = 0x23AE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE30u;
    // 0x23ae34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227C58u, 0x23AE30u, 0x23AE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE38u;
label_23ae38:
    // 0x23ae38: 0xc089c6e  jal         func_2271B8
label_23ae3c:
    if (ctx->pc == 0x23AE3Cu) {
        ctx->pc = 0x23AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE38u;
        // 0x23ae3c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE40u;
        goto label_23ae40;
    }
    ctx->pc = 0x23AE38u;
    SET_GPR_U32(ctx, 31, 0x23AE40u);
    ctx->pc = 0x23AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AE38u;
    // 0x23ae3c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23AE38u, 0x23AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AE40u;
label_23ae40:
    // 0x23ae40: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23ae44:
    // 0x23ae44: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_23ae48:
    if (ctx->pc == 0x23AE48u) {
        ctx->pc = 0x23AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE44u;
        // 0x23ae48: 0x8e640174  lw          $a0, 0x174($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE4Cu;
        goto label_23ae4c;
    }
    ctx->pc = 0x23AE44u;
    {
        const bool branch_taken_0x23ae44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ae44) {
            ctx->pc = 0x23AE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AE44u;
            // 0x23ae48: 0x8e640174  lw          $a0, 0x174($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AE9Cu;
            goto label_23ae9c;
        }
    }
    ctx->pc = 0x23AE4Cu;
label_23ae4c:
    // 0x23ae4c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ae4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ae50:
    // 0x23ae50: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23ae50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23ae54:
    // 0x23ae54: 0x1e0f809  jalr        $t7
label_23ae58:
    if (ctx->pc == 0x23AE58u) {
        ctx->pc = 0x23AE5Cu;
        goto label_23ae5c;
    }
    ctx->pc = 0x23AE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AE5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AE54u, 0x23AE5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AE5Cu;
label_23ae5c:
    // 0x23ae5c: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23ae5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23ae60:
    // 0x23ae60: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23ae60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ae64:
    // 0x23ae64: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23ae68:
    // 0x23ae68: 0x40f809  jalr        $v0
label_23ae6c:
    if (ctx->pc == 0x23AE6Cu) {
        ctx->pc = 0x23AE70u;
        goto label_23ae70;
    }
    ctx->pc = 0x23AE68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23AE70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AE68u, 0x23AE70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AE70u;
label_23ae70:
    // 0x23ae70: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23ae74:
    if (ctx->pc == 0x23AE74u) {
        ctx->pc = 0x23AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE70u;
        // 0x23ae74: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE78u;
        goto label_23ae78;
    }
    ctx->pc = 0x23AE70u;
    {
        const bool branch_taken_0x23ae70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ae70) {
            ctx->pc = 0x23AE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AE70u;
            // 0x23ae74: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AE98u;
            goto label_23ae98;
        }
    }
    ctx->pc = 0x23AE78u;
label_23ae78:
    // 0x23ae78: 0x8e640178  lw          $a0, 0x178($s3)
    ctx->pc = 0x23ae78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 376)));
label_23ae7c:
    // 0x23ae7c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23ae80:
    if (ctx->pc == 0x23AE80u) {
        ctx->pc = 0x23AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE7Cu;
        // 0x23ae80: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AE84u;
        goto label_23ae84;
    }
    ctx->pc = 0x23AE7Cu;
    {
        const bool branch_taken_0x23ae7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ae7c) {
            ctx->pc = 0x23AE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AE7Cu;
            // 0x23ae80: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AE98u;
            goto label_23ae98;
        }
    }
    ctx->pc = 0x23AE84u;
label_23ae84:
    // 0x23ae84: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23ae84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23ae88:
    // 0x23ae88: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23ae88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23ae8c:
    // 0x23ae8c: 0x1e0f809  jalr        $t7
label_23ae90:
    if (ctx->pc == 0x23AE90u) {
        ctx->pc = 0x23AE94u;
        goto label_23ae94;
    }
    ctx->pc = 0x23AE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AE94u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AE8Cu, 0x23AE94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AE94u;
label_23ae94:
    // 0x23ae94: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x23ae94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_23ae98:
    // 0x23ae98: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23ae9c:
    // 0x23ae9c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23aea0:
    if (ctx->pc == 0x23AEA0u) {
        ctx->pc = 0x23AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE9Cu;
        // 0x23aea0: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AEA4u;
        goto label_23aea4;
    }
    ctx->pc = 0x23AE9Cu;
    {
        const bool branch_taken_0x23ae9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AE9Cu;
        // 0x23aea0: 0x26700174  addiu       $s0, $s3, 0x174 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 372));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ae9c) {
            ctx->pc = 0x23AEF0u;
            goto label_23aef0;
        }
    }
    ctx->pc = 0x23AEA4u;
label_23aea4:
    // 0x23aea4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23aea4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23aea8:
    // 0x23aea8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23aea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23aeac:
    // 0x23aeac: 0x1e0f809  jalr        $t7
label_23aeb0:
    if (ctx->pc == 0x23AEB0u) {
        ctx->pc = 0x23AEB4u;
        goto label_23aeb4;
    }
    ctx->pc = 0x23AEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AEB4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AEACu, 0x23AEB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AEB4u;
label_23aeb4:
    // 0x23aeb4: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23aeb8:
    // 0x23aeb8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23aeb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23aebc:
    // 0x23aebc: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23aebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23aec0:
    // 0x23aec0: 0x40f809  jalr        $v0
label_23aec4:
    if (ctx->pc == 0x23AEC4u) {
        ctx->pc = 0x23AEC8u;
        goto label_23aec8;
    }
    ctx->pc = 0x23AEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23AEC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AEC0u, 0x23AEC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AEC8u;
label_23aec8:
    // 0x23aec8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23aecc:
    if (ctx->pc == 0x23AECCu) {
        ctx->pc = 0x23AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AEC8u;
        // 0x23aecc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AED0u;
        goto label_23aed0;
    }
    ctx->pc = 0x23AEC8u;
    {
        const bool branch_taken_0x23aec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23aec8) {
            ctx->pc = 0x23AECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AEC8u;
            // 0x23aecc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AEF0u;
            goto label_23aef0;
        }
    }
    ctx->pc = 0x23AED0u;
label_23aed0:
    // 0x23aed0: 0x8e640174  lw          $a0, 0x174($s3)
    ctx->pc = 0x23aed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 372)));
label_23aed4:
    // 0x23aed4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23aed8:
    if (ctx->pc == 0x23AED8u) {
        ctx->pc = 0x23AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AED4u;
        // 0x23aed8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AEDCu;
        goto label_23aedc;
    }
    ctx->pc = 0x23AED4u;
    {
        const bool branch_taken_0x23aed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23aed4) {
            ctx->pc = 0x23AED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AED4u;
            // 0x23aed8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AEF0u;
            goto label_23aef0;
        }
    }
    ctx->pc = 0x23AEDCu;
label_23aedc:
    // 0x23aedc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23aedcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23aee0:
    // 0x23aee0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23aee0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23aee4:
    // 0x23aee4: 0x1e0f809  jalr        $t7
label_23aee8:
    if (ctx->pc == 0x23AEE8u) {
        ctx->pc = 0x23AEECu;
        goto label_23aeec;
    }
    ctx->pc = 0x23AEE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AEECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AEE4u, 0x23AEECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AEECu;
label_23aeec:
    // 0x23aeec: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23aeecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23aef0:
    // 0x23aef0: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23aef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23aef4:
    // 0x23aef4: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23aef8:
    if (ctx->pc == 0x23AEF8u) {
        ctx->pc = 0x23AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AEF4u;
        // 0x23aef8: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AEFCu;
        goto label_23aefc;
    }
    ctx->pc = 0x23AEF4u;
    {
        const bool branch_taken_0x23aef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AEF4u;
        // 0x23aef8: 0x26700170  addiu       $s0, $s3, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23aef4) {
            ctx->pc = 0x23AF48u;
            goto label_23af48;
        }
    }
    ctx->pc = 0x23AEFCu;
label_23aefc:
    // 0x23aefc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23aefcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23af00:
    // 0x23af00: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23af00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23af04:
    // 0x23af04: 0x1e0f809  jalr        $t7
label_23af08:
    if (ctx->pc == 0x23AF08u) {
        ctx->pc = 0x23AF0Cu;
        goto label_23af0c;
    }
    ctx->pc = 0x23AF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AF0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF04u, 0x23AF0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AF0Cu;
label_23af0c:
    // 0x23af0c: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23af0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23af10:
    // 0x23af10: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23af10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23af14:
    // 0x23af14: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23af14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23af18:
    // 0x23af18: 0x40f809  jalr        $v0
label_23af1c:
    if (ctx->pc == 0x23AF1Cu) {
        ctx->pc = 0x23AF20u;
        goto label_23af20;
    }
    ctx->pc = 0x23AF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23AF20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF18u, 0x23AF20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AF20u;
label_23af20:
    // 0x23af20: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23af24:
    if (ctx->pc == 0x23AF24u) {
        ctx->pc = 0x23AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF20u;
        // 0x23af24: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AF28u;
        goto label_23af28;
    }
    ctx->pc = 0x23AF20u;
    {
        const bool branch_taken_0x23af20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23af20) {
            ctx->pc = 0x23AF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AF20u;
            // 0x23af24: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AF48u;
            goto label_23af48;
        }
    }
    ctx->pc = 0x23AF28u;
label_23af28:
    // 0x23af28: 0x8e640170  lw          $a0, 0x170($s3)
    ctx->pc = 0x23af28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 368)));
label_23af2c:
    // 0x23af2c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23af30:
    if (ctx->pc == 0x23AF30u) {
        ctx->pc = 0x23AF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF2Cu;
        // 0x23af30: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AF34u;
        goto label_23af34;
    }
    ctx->pc = 0x23AF2Cu;
    {
        const bool branch_taken_0x23af2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23af2c) {
            ctx->pc = 0x23AF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AF2Cu;
            // 0x23af30: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AF48u;
            goto label_23af48;
        }
    }
    ctx->pc = 0x23AF34u;
label_23af34:
    // 0x23af34: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23af34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23af38:
    // 0x23af38: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23af38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23af3c:
    // 0x23af3c: 0x1e0f809  jalr        $t7
label_23af40:
    if (ctx->pc == 0x23AF40u) {
        ctx->pc = 0x23AF44u;
        goto label_23af44;
    }
    ctx->pc = 0x23AF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AF44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF3Cu, 0x23AF44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AF44u;
label_23af44:
    // 0x23af44: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23af44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23af48:
    // 0x23af48: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23af48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23af4c:
    // 0x23af4c: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23af50:
    if (ctx->pc == 0x23AF50u) {
        ctx->pc = 0x23AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF4Cu;
        // 0x23af50: 0x2670016c  addiu       $s0, $s3, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AF54u;
        goto label_23af54;
    }
    ctx->pc = 0x23AF4Cu;
    {
        const bool branch_taken_0x23af4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF4Cu;
        // 0x23af50: 0x2670016c  addiu       $s0, $s3, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 364));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23af4c) {
            ctx->pc = 0x23AFA0u;
            goto label_23afa0;
        }
    }
    ctx->pc = 0x23AF54u;
label_23af54:
    // 0x23af54: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23af54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23af58:
    // 0x23af58: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23af58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23af5c:
    // 0x23af5c: 0x1e0f809  jalr        $t7
label_23af60:
    if (ctx->pc == 0x23AF60u) {
        ctx->pc = 0x23AF64u;
        goto label_23af64;
    }
    ctx->pc = 0x23AF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AF64u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF5Cu, 0x23AF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AF64u;
label_23af64:
    // 0x23af64: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23af64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23af68:
    // 0x23af68: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23af68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23af6c:
    // 0x23af6c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23af70:
    // 0x23af70: 0x40f809  jalr        $v0
label_23af74:
    if (ctx->pc == 0x23AF74u) {
        ctx->pc = 0x23AF78u;
        goto label_23af78;
    }
    ctx->pc = 0x23AF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23AF78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF70u, 0x23AF78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AF78u;
label_23af78:
    // 0x23af78: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23af7c:
    if (ctx->pc == 0x23AF7Cu) {
        ctx->pc = 0x23AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF78u;
        // 0x23af7c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AF80u;
        goto label_23af80;
    }
    ctx->pc = 0x23AF78u;
    {
        const bool branch_taken_0x23af78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23af78) {
            ctx->pc = 0x23AF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AF78u;
            // 0x23af7c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AFA0u;
            goto label_23afa0;
        }
    }
    ctx->pc = 0x23AF80u;
label_23af80:
    // 0x23af80: 0x8e64016c  lw          $a0, 0x16C($s3)
    ctx->pc = 0x23af80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 364)));
label_23af84:
    // 0x23af84: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23af88:
    if (ctx->pc == 0x23AF88u) {
        ctx->pc = 0x23AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AF84u;
        // 0x23af88: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AF8Cu;
        goto label_23af8c;
    }
    ctx->pc = 0x23AF84u;
    {
        const bool branch_taken_0x23af84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23af84) {
            ctx->pc = 0x23AF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23AF84u;
            // 0x23af88: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23AFA0u;
            goto label_23afa0;
        }
    }
    ctx->pc = 0x23AF8Cu;
label_23af8c:
    // 0x23af8c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23af8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23af90:
    // 0x23af90: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23af90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23af94:
    // 0x23af94: 0x1e0f809  jalr        $t7
label_23af98:
    if (ctx->pc == 0x23AF98u) {
        ctx->pc = 0x23AF9Cu;
        goto label_23af9c;
    }
    ctx->pc = 0x23AF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23AF9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23AF94u, 0x23AF9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23AF9Cu;
label_23af9c:
    // 0x23af9c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23af9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23afa0:
    // 0x23afa0: 0x26700164  addiu       $s0, $s3, 0x164
    ctx->pc = 0x23afa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 356));
label_23afa4:
    // 0x23afa4: 0x26710154  addiu       $s1, $s3, 0x154
    ctx->pc = 0x23afa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 340));
label_23afa8:
    // 0x23afa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23afa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23afac:
    // 0x23afac: 0xc089ee2  jal         func_227B88
label_23afb0:
    if (ctx->pc == 0x23AFB0u) {
        ctx->pc = 0x23AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFACu;
        // 0x23afb0: 0x2672014c  addiu       $s2, $s3, 0x14C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AFB4u;
        goto label_23afb4;
    }
    ctx->pc = 0x23AFACu;
    SET_GPR_U32(ctx, 31, 0x23AFB4u);
    ctx->pc = 0x23AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFACu;
    // 0x23afb0: 0x2672014c  addiu       $s2, $s3, 0x14C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 332));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x23AFACu, 0x23AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFB4u;
label_23afb4:
    // 0x23afb4: 0x26740138  addiu       $s4, $s3, 0x138
    ctx->pc = 0x23afb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 312));
label_23afb8:
    // 0x23afb8: 0xc089c6e  jal         func_2271B8
label_23afbc:
    if (ctx->pc == 0x23AFBCu) {
        ctx->pc = 0x23AFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFB8u;
        // 0x23afbc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AFC0u;
        goto label_23afc0;
    }
    ctx->pc = 0x23AFB8u;
    SET_GPR_U32(ctx, 31, 0x23AFC0u);
    ctx->pc = 0x23AFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFB8u;
    // 0x23afbc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23AFB8u, 0x23AFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFC0u;
label_23afc0:
    // 0x23afc0: 0xc08ef1e  jal         func_23BC78
label_23afc4:
    if (ctx->pc == 0x23AFC4u) {
        ctx->pc = 0x23AFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFC0u;
        // 0x23afc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AFC8u;
        goto label_23afc8;
    }
    ctx->pc = 0x23AFC0u;
    SET_GPR_U32(ctx, 31, 0x23AFC8u);
    ctx->pc = 0x23AFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFC0u;
    // 0x23afc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BC78u, 0x23AFC0u, 0x23AFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFC8u;
label_23afc8:
    // 0x23afc8: 0xc089c6e  jal         func_2271B8
label_23afcc:
    if (ctx->pc == 0x23AFCCu) {
        ctx->pc = 0x23AFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFC8u;
        // 0x23afcc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AFD0u;
        goto label_23afd0;
    }
    ctx->pc = 0x23AFC8u;
    SET_GPR_U32(ctx, 31, 0x23AFD0u);
    ctx->pc = 0x23AFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFC8u;
    // 0x23afcc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23AFC8u, 0x23AFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFD0u;
label_23afd0:
    // 0x23afd0: 0xc089ee2  jal         func_227B88
label_23afd4:
    if (ctx->pc == 0x23AFD4u) {
        ctx->pc = 0x23AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFD0u;
        // 0x23afd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AFD8u;
        goto label_23afd8;
    }
    ctx->pc = 0x23AFD0u;
    SET_GPR_U32(ctx, 31, 0x23AFD8u);
    ctx->pc = 0x23AFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFD0u;
    // 0x23afd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x23AFD0u, 0x23AFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFD8u;
label_23afd8:
    // 0x23afd8: 0xc089c6e  jal         func_2271B8
label_23afdc:
    if (ctx->pc == 0x23AFDCu) {
        ctx->pc = 0x23AFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFD8u;
        // 0x23afdc: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AFE0u;
        goto label_23afe0;
    }
    ctx->pc = 0x23AFD8u;
    SET_GPR_U32(ctx, 31, 0x23AFE0u);
    ctx->pc = 0x23AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFD8u;
    // 0x23afdc: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23AFD8u, 0x23AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFE0u;
label_23afe0:
    // 0x23afe0: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x23afe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_23afe4:
    // 0x23afe4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x23afe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23afe8:
    // 0x23afe8: 0xc08eef8  jal         func_23BBE0
label_23afec:
    if (ctx->pc == 0x23AFECu) {
        ctx->pc = 0x23AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23AFE8u;
        // 0x23afec: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23AFF0u;
        goto label_23aff0;
    }
    ctx->pc = 0x23AFE8u;
    SET_GPR_U32(ctx, 31, 0x23AFF0u);
    ctx->pc = 0x23AFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23AFE8u;
    // 0x23afec: 0x8e850008  lw          $a1, 0x8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBE0u, 0x23AFE8u, 0x23AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23AFF0u;
label_23aff0:
    // 0x23aff0: 0x8e8f0004  lw          $t7, 0x4($s4)
    ctx->pc = 0x23aff0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_23aff4:
    // 0x23aff4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23aff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23aff8:
    // 0x23aff8: 0x8e86000c  lw          $a2, 0xC($s4)
    ctx->pc = 0x23aff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_23affc:
    // 0x23affc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x23affcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23b000:
    // 0x23b000: 0xcf3023  subu        $a2, $a2, $t7
    ctx->pc = 0x23b000u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
label_23b004:
    // 0x23b004: 0xc08eeee  jal         func_23BBB8
label_23b008:
    if (ctx->pc == 0x23B008u) {
        ctx->pc = 0x23B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B004u;
        // 0x23b008: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B00Cu;
        goto label_23b00c;
    }
    ctx->pc = 0x23B004u;
    SET_GPR_U32(ctx, 31, 0x23B00Cu);
    ctx->pc = 0x23B008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B004u;
    // 0x23b008: 0x63083  sra         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BBB8u, 0x23B004u, 0x23B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B00Cu;
label_23b00c:
    // 0x23b00c: 0x240ffed8  addiu       $t7, $zero, -0x128
    ctx->pc = 0x23b00cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967000));
label_23b010:
    // 0x23b010: 0x126f001c  beq         $s3, $t7, . + 4 + (0x1C << 2)
label_23b014:
    if (ctx->pc == 0x23B014u) {
        ctx->pc = 0x23B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B010u;
        // 0x23b014: 0x26710128  addiu       $s1, $s3, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B018u;
        goto label_23b018;
    }
    ctx->pc = 0x23B010u;
    {
        const bool branch_taken_0x23b010 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 15));
        ctx->pc = 0x23B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B010u;
        // 0x23b014: 0x26710128  addiu       $s1, $s3, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b010) {
            ctx->pc = 0x23B084u;
            goto label_23b084;
        }
    }
    ctx->pc = 0x23B018u;
label_23b018:
    // 0x23b018: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x23b018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23b01c:
    // 0x23b01c: 0x5230001a  beql        $s1, $s0, . + 4 + (0x1A << 2)
label_23b020:
    if (ctx->pc == 0x23B020u) {
        ctx->pc = 0x23B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B01Cu;
        // 0x23b020: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B024u;
        goto label_23b024;
    }
    ctx->pc = 0x23B01Cu;
    {
        const bool branch_taken_0x23b01c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x23b01c) {
            ctx->pc = 0x23B020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B01Cu;
            // 0x23b020: 0x8e640124  lw          $a0, 0x124($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B088u;
            goto label_23b088;
        }
    }
    ctx->pc = 0x23B024u;
label_23b024:
    // 0x23b024: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x23b024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_23b028:
    // 0x23b028: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23b028u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b02c:
    // 0x23b02c: 0x11e0fffb  beqz        $t7, . + 4 + (-0x5 << 2)
label_23b030:
    if (ctx->pc == 0x23B030u) {
        ctx->pc = 0x23B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B02Cu;
        // 0x23b030: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B034u;
        goto label_23b034;
    }
    ctx->pc = 0x23B02Cu;
    {
        const bool branch_taken_0x23b02c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B02Cu;
        // 0x23b030: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b02c) {
            ctx->pc = 0x23B01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b01c;
        }
    }
    ctx->pc = 0x23B034u;
label_23b034:
    // 0x23b034: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23b034u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23b038:
    // 0x23b038: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x23b038u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_23b03c:
    // 0x23b03c: 0x1c0f809  jalr        $t6
label_23b040:
    if (ctx->pc == 0x23B040u) {
        ctx->pc = 0x23B044u;
        goto label_23b044;
    }
    ctx->pc = 0x23B03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23B044u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B03Cu, 0x23B044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B044u;
label_23b044:
    // 0x23b044: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23b044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b048:
    // 0x23b048: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b048u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b04c:
    // 0x23b04c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b050:
    // 0x23b050: 0x40f809  jalr        $v0
label_23b054:
    if (ctx->pc == 0x23B054u) {
        ctx->pc = 0x23B058u;
        goto label_23b058;
    }
    ctx->pc = 0x23B050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B058u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B050u, 0x23B058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B058u;
label_23b058:
    // 0x23b058: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_23b05c:
    if (ctx->pc == 0x23B05Cu) {
        ctx->pc = 0x23B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B058u;
        // 0x23b05c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B060u;
        goto label_23b060;
    }
    ctx->pc = 0x23B058u;
    {
        const bool branch_taken_0x23b058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b058) {
            ctx->pc = 0x23B05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B058u;
            // 0x23b05c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b01c;
        }
    }
    ctx->pc = 0x23B060u;
label_23b060:
    // 0x23b060: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x23b060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_23b064:
    // 0x23b064: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_23b068:
    if (ctx->pc == 0x23B068u) {
        ctx->pc = 0x23B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B064u;
        // 0x23b068: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B06Cu;
        goto label_23b06c;
    }
    ctx->pc = 0x23B064u;
    {
        const bool branch_taken_0x23b064 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B064u;
        // 0x23b068: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b064) {
            ctx->pc = 0x23B07Cu;
            goto label_23b07c;
        }
    }
    ctx->pc = 0x23B06Cu;
label_23b06c:
    // 0x23b06c: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23b06cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23b070:
    // 0x23b070: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x23b070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23b074:
    // 0x23b074: 0x1c0f809  jalr        $t6
label_23b078:
    if (ctx->pc == 0x23B078u) {
        ctx->pc = 0x23B07Cu;
        goto label_23b07c;
    }
    ctx->pc = 0x23B074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23B07Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B074u, 0x23B07Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B07Cu;
label_23b07c:
    // 0x23b07c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
label_23b080:
    if (ctx->pc == 0x23B080u) {
        ctx->pc = 0x23B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B07Cu;
        // 0x23b080: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B084u;
        goto label_23b084;
    }
    ctx->pc = 0x23B07Cu;
    {
        const bool branch_taken_0x23b07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B07Cu;
        // 0x23b080: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b07c) {
            ctx->pc = 0x23B01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23b01c;
        }
    }
    ctx->pc = 0x23B084u;
label_23b084:
    // 0x23b084: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b088:
    // 0x23b088: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b08c:
    if (ctx->pc == 0x23B08Cu) {
        ctx->pc = 0x23B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B088u;
        // 0x23b08c: 0x26700124  addiu       $s0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B090u;
        goto label_23b090;
    }
    ctx->pc = 0x23B088u;
    {
        const bool branch_taken_0x23b088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B088u;
        // 0x23b08c: 0x26700124  addiu       $s0, $s3, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b088) {
            ctx->pc = 0x23B0DCu;
            goto label_23b0dc;
        }
    }
    ctx->pc = 0x23B090u;
label_23b090:
    // 0x23b090: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b090u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b094:
    // 0x23b094: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b094u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b098:
    // 0x23b098: 0x1e0f809  jalr        $t7
label_23b09c:
    if (ctx->pc == 0x23B09Cu) {
        ctx->pc = 0x23B0A0u;
        goto label_23b0a0;
    }
    ctx->pc = 0x23B098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B0A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B098u, 0x23B0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B0A0u;
label_23b0a0:
    // 0x23b0a0: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b0a4:
    // 0x23b0a4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b0a8:
    // 0x23b0a8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b0ac:
    // 0x23b0ac: 0x40f809  jalr        $v0
label_23b0b0:
    if (ctx->pc == 0x23B0B0u) {
        ctx->pc = 0x23B0B4u;
        goto label_23b0b4;
    }
    ctx->pc = 0x23B0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B0B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B0ACu, 0x23B0B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B0B4u;
label_23b0b4:
    // 0x23b0b4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b0b8:
    if (ctx->pc == 0x23B0B8u) {
        ctx->pc = 0x23B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B0B4u;
        // 0x23b0b8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B0BCu;
        goto label_23b0bc;
    }
    ctx->pc = 0x23B0B4u;
    {
        const bool branch_taken_0x23b0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b0b4) {
            ctx->pc = 0x23B0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B0B4u;
            // 0x23b0b8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B0DCu;
            goto label_23b0dc;
        }
    }
    ctx->pc = 0x23B0BCu;
label_23b0bc:
    // 0x23b0bc: 0x8e640124  lw          $a0, 0x124($s3)
    ctx->pc = 0x23b0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 292)));
label_23b0c0:
    // 0x23b0c0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b0c4:
    if (ctx->pc == 0x23B0C4u) {
        ctx->pc = 0x23B0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B0C0u;
        // 0x23b0c4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B0C8u;
        goto label_23b0c8;
    }
    ctx->pc = 0x23B0C0u;
    {
        const bool branch_taken_0x23b0c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b0c0) {
            ctx->pc = 0x23B0C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B0C0u;
            // 0x23b0c4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B0DCu;
            goto label_23b0dc;
        }
    }
    ctx->pc = 0x23B0C8u;
label_23b0c8:
    // 0x23b0c8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b0c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b0cc:
    // 0x23b0cc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b0ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b0d0:
    // 0x23b0d0: 0x1e0f809  jalr        $t7
label_23b0d4:
    if (ctx->pc == 0x23B0D4u) {
        ctx->pc = 0x23B0D8u;
        goto label_23b0d8;
    }
    ctx->pc = 0x23B0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B0D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B0D0u, 0x23B0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B0D8u;
label_23b0d8:
    // 0x23b0d8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b0dc:
    // 0x23b0dc: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b0e0:
    // 0x23b0e0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b0e4:
    if (ctx->pc == 0x23B0E4u) {
        ctx->pc = 0x23B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B0E0u;
        // 0x23b0e4: 0x26700120  addiu       $s0, $s3, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B0E8u;
        goto label_23b0e8;
    }
    ctx->pc = 0x23B0E0u;
    {
        const bool branch_taken_0x23b0e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B0E0u;
        // 0x23b0e4: 0x26700120  addiu       $s0, $s3, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b0e0) {
            ctx->pc = 0x23B134u;
            goto label_23b134;
        }
    }
    ctx->pc = 0x23B0E8u;
label_23b0e8:
    // 0x23b0e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b0e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b0ec:
    // 0x23b0ec: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b0ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b0f0:
    // 0x23b0f0: 0x1e0f809  jalr        $t7
label_23b0f4:
    if (ctx->pc == 0x23B0F4u) {
        ctx->pc = 0x23B0F8u;
        goto label_23b0f8;
    }
    ctx->pc = 0x23B0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B0F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B0F0u, 0x23B0F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B0F8u;
label_23b0f8:
    // 0x23b0f8: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b0fc:
    // 0x23b0fc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b100:
    // 0x23b100: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b104:
    // 0x23b104: 0x40f809  jalr        $v0
label_23b108:
    if (ctx->pc == 0x23B108u) {
        ctx->pc = 0x23B10Cu;
        goto label_23b10c;
    }
    ctx->pc = 0x23B104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B10Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B104u, 0x23B10Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B10Cu;
label_23b10c:
    // 0x23b10c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b110:
    if (ctx->pc == 0x23B110u) {
        ctx->pc = 0x23B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B10Cu;
        // 0x23b110: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B114u;
        goto label_23b114;
    }
    ctx->pc = 0x23B10Cu;
    {
        const bool branch_taken_0x23b10c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b10c) {
            ctx->pc = 0x23B110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B10Cu;
            // 0x23b110: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B134u;
            goto label_23b134;
        }
    }
    ctx->pc = 0x23B114u;
label_23b114:
    // 0x23b114: 0x8e640120  lw          $a0, 0x120($s3)
    ctx->pc = 0x23b114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 288)));
label_23b118:
    // 0x23b118: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b11c:
    if (ctx->pc == 0x23B11Cu) {
        ctx->pc = 0x23B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B118u;
        // 0x23b11c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B120u;
        goto label_23b120;
    }
    ctx->pc = 0x23B118u;
    {
        const bool branch_taken_0x23b118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b118) {
            ctx->pc = 0x23B11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B118u;
            // 0x23b11c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B134u;
            goto label_23b134;
        }
    }
    ctx->pc = 0x23B120u;
label_23b120:
    // 0x23b120: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b120u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b124:
    // 0x23b124: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b124u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b128:
    // 0x23b128: 0x1e0f809  jalr        $t7
label_23b12c:
    if (ctx->pc == 0x23B12Cu) {
        ctx->pc = 0x23B130u;
        goto label_23b130;
    }
    ctx->pc = 0x23B128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B130u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B128u, 0x23B130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B130u;
label_23b130:
    // 0x23b130: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b134:
    // 0x23b134: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23b134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23b138:
    // 0x23b138: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b13c:
    if (ctx->pc == 0x23B13Cu) {
        ctx->pc = 0x23B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B138u;
        // 0x23b13c: 0x2670011c  addiu       $s0, $s3, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B140u;
        goto label_23b140;
    }
    ctx->pc = 0x23B138u;
    {
        const bool branch_taken_0x23b138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B138u;
        // 0x23b13c: 0x2670011c  addiu       $s0, $s3, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b138) {
            ctx->pc = 0x23B18Cu;
            goto label_23b18c;
        }
    }
    ctx->pc = 0x23B140u;
label_23b140:
    // 0x23b140: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b140u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b144:
    // 0x23b144: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b144u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b148:
    // 0x23b148: 0x1e0f809  jalr        $t7
label_23b14c:
    if (ctx->pc == 0x23B14Cu) {
        ctx->pc = 0x23B150u;
        goto label_23b150;
    }
    ctx->pc = 0x23B148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B150u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B148u, 0x23B150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B150u;
label_23b150:
    // 0x23b150: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23b150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23b154:
    // 0x23b154: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b154u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b158:
    // 0x23b158: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b15c:
    // 0x23b15c: 0x40f809  jalr        $v0
label_23b160:
    if (ctx->pc == 0x23B160u) {
        ctx->pc = 0x23B164u;
        goto label_23b164;
    }
    ctx->pc = 0x23B15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B164u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B15Cu, 0x23B164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B164u;
label_23b164:
    // 0x23b164: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b168:
    if (ctx->pc == 0x23B168u) {
        ctx->pc = 0x23B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B164u;
        // 0x23b168: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B16Cu;
        goto label_23b16c;
    }
    ctx->pc = 0x23B164u;
    {
        const bool branch_taken_0x23b164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b164) {
            ctx->pc = 0x23B168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B164u;
            // 0x23b168: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B18Cu;
            goto label_23b18c;
        }
    }
    ctx->pc = 0x23B16Cu;
label_23b16c:
    // 0x23b16c: 0x8e64011c  lw          $a0, 0x11C($s3)
    ctx->pc = 0x23b16cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 284)));
label_23b170:
    // 0x23b170: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b174:
    if (ctx->pc == 0x23B174u) {
        ctx->pc = 0x23B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B170u;
        // 0x23b174: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B178u;
        goto label_23b178;
    }
    ctx->pc = 0x23B170u;
    {
        const bool branch_taken_0x23b170 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b170) {
            ctx->pc = 0x23B174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B170u;
            // 0x23b174: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B18Cu;
            goto label_23b18c;
        }
    }
    ctx->pc = 0x23B178u;
label_23b178:
    // 0x23b178: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b178u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b17c:
    // 0x23b17c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b17cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b180:
    // 0x23b180: 0x1e0f809  jalr        $t7
label_23b184:
    if (ctx->pc == 0x23B184u) {
        ctx->pc = 0x23B188u;
        goto label_23b188;
    }
    ctx->pc = 0x23B180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B188u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B180u, 0x23B188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B188u;
label_23b188:
    // 0x23b188: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b188u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b18c:
    // 0x23b18c: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23b18cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23b190:
    // 0x23b190: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23b194:
    if (ctx->pc == 0x23B194u) {
        ctx->pc = 0x23B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B190u;
        // 0x23b194: 0x26700118  addiu       $s0, $s3, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B198u;
        goto label_23b198;
    }
    ctx->pc = 0x23B190u;
    {
        const bool branch_taken_0x23b190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B190u;
        // 0x23b194: 0x26700118  addiu       $s0, $s3, 0x118 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b190) {
            ctx->pc = 0x23B1E4u;
            goto label_23b1e4;
        }
    }
    ctx->pc = 0x23B198u;
label_23b198:
    // 0x23b198: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b198u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b19c:
    // 0x23b19c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23b19cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23b1a0:
    // 0x23b1a0: 0x1e0f809  jalr        $t7
label_23b1a4:
    if (ctx->pc == 0x23B1A4u) {
        ctx->pc = 0x23B1A8u;
        goto label_23b1a8;
    }
    ctx->pc = 0x23B1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B1A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B1A0u, 0x23B1A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B1A8u;
label_23b1a8:
    // 0x23b1a8: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23b1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23b1ac:
    // 0x23b1ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23b1acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b1b0:
    // 0x23b1b0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23b1b4:
    // 0x23b1b4: 0x40f809  jalr        $v0
label_23b1b8:
    if (ctx->pc == 0x23B1B8u) {
        ctx->pc = 0x23B1BCu;
        goto label_23b1bc;
    }
    ctx->pc = 0x23B1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B1BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B1B4u, 0x23B1BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B1BCu;
label_23b1bc:
    // 0x23b1bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23b1c0:
    if (ctx->pc == 0x23B1C0u) {
        ctx->pc = 0x23B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B1BCu;
        // 0x23b1c0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B1C4u;
        goto label_23b1c4;
    }
    ctx->pc = 0x23B1BCu;
    {
        const bool branch_taken_0x23b1bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b1bc) {
            ctx->pc = 0x23B1C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B1BCu;
            // 0x23b1c0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B1E4u;
            goto label_23b1e4;
        }
    }
    ctx->pc = 0x23B1C4u;
label_23b1c4:
    // 0x23b1c4: 0x8e640118  lw          $a0, 0x118($s3)
    ctx->pc = 0x23b1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 280)));
label_23b1c8:
    // 0x23b1c8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23b1cc:
    if (ctx->pc == 0x23B1CCu) {
        ctx->pc = 0x23B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B1C8u;
        // 0x23b1cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B1D0u;
        goto label_23b1d0;
    }
    ctx->pc = 0x23B1C8u;
    {
        const bool branch_taken_0x23b1c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b1c8) {
            ctx->pc = 0x23B1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B1C8u;
            // 0x23b1cc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23B1E4u;
            goto label_23b1e4;
        }
    }
    ctx->pc = 0x23B1D0u;
label_23b1d0:
    // 0x23b1d0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23b1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23b1d4:
    // 0x23b1d4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23b1d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23b1d8:
    // 0x23b1d8: 0x1e0f809  jalr        $t7
label_23b1dc:
    if (ctx->pc == 0x23B1DCu) {
        ctx->pc = 0x23B1E0u;
        goto label_23b1e0;
    }
    ctx->pc = 0x23B1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23B1E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B1D8u, 0x23B1E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B1E0u;
label_23b1e0:
    // 0x23b1e0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x23b1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_23b1e4:
    // 0x23b1e4: 0x26700008  addiu       $s0, $s3, 0x8
    ctx->pc = 0x23b1e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_23b1e8:
    // 0x23b1e8: 0xc08eebc  jal         func_23BAF0
label_23b1ec:
    if (ctx->pc == 0x23B1ECu) {
        ctx->pc = 0x23B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B1E8u;
        // 0x23b1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B1F0u;
        goto label_23b1f0;
    }
    ctx->pc = 0x23B1E8u;
    SET_GPR_U32(ctx, 31, 0x23B1F0u);
    ctx->pc = 0x23B1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1E8u;
    // 0x23b1ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BAF0u, 0x23B1E8u, 0x23B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1F0u;
label_23b1f0:
    // 0x23b1f0: 0xc089c6e  jal         func_2271B8
label_23b1f4:
    if (ctx->pc == 0x23B1F4u) {
        ctx->pc = 0x23B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B1F0u;
        // 0x23b1f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B1F8u;
        goto label_23b1f8;
    }
    ctx->pc = 0x23B1F0u;
    SET_GPR_U32(ctx, 31, 0x23B1F8u);
    ctx->pc = 0x23B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23B1F0u;
    // 0x23b1f4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23B1F0u, 0x23B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B1F8u;
label_23b1f8:
    // 0x23b1f8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x23b1f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_23b1fc:
    // 0x23b1fc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23b1fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23b200:
    // 0x23b200: 0x25ef84a8  addiu       $t7, $t7, -0x7B58
    ctx->pc = 0x23b200u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294935720));
label_23b204:
    // 0x23b204: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x23b204u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23b208:
    // 0x23b208: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x23b208u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_23b20c:
    // 0x23b20c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x23b20cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23b210:
    // 0x23b210: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x23b210u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23b214:
    // 0x23b214: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x23b214u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23b218:
    // 0x23b218: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x23b218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23b21c:
    // 0x23b21c: 0x3e00008  jr          $ra
label_23b220:
    if (ctx->pc == 0x23B220u) {
        ctx->pc = 0x23B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B21Cu;
        // 0x23b220: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B224u;
        goto label_23b224;
    }
    ctx->pc = 0x23B21Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B21Cu;
        // 0x23b220: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B21Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B224u;
label_23b224:
    // 0x23b224: 0x0  nop
    ctx->pc = 0x23b224u;
    // NOP
    ctx->pc = 0x23b228u;
}
