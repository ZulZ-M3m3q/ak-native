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

// Function: sub_0025AF28
// Address: 0x25af28 - 0x25b198
void sub_0025AF28_0x25af28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AF28_0x25af28");
#endif

    switch (ctx->pc) {
        case 0x25af28u: goto label_25af28;
        case 0x25af2cu: goto label_25af2c;
        case 0x25af30u: goto label_25af30;
        case 0x25af34u: goto label_25af34;
        case 0x25af38u: goto label_25af38;
        case 0x25af3cu: goto label_25af3c;
        case 0x25af40u: goto label_25af40;
        case 0x25af44u: goto label_25af44;
        case 0x25af48u: goto label_25af48;
        case 0x25af4cu: goto label_25af4c;
        case 0x25af50u: goto label_25af50;
        case 0x25af54u: goto label_25af54;
        case 0x25af58u: goto label_25af58;
        case 0x25af5cu: goto label_25af5c;
        case 0x25af60u: goto label_25af60;
        case 0x25af64u: goto label_25af64;
        case 0x25af68u: goto label_25af68;
        case 0x25af6cu: goto label_25af6c;
        case 0x25af70u: goto label_25af70;
        case 0x25af74u: goto label_25af74;
        case 0x25af78u: goto label_25af78;
        case 0x25af7cu: goto label_25af7c;
        case 0x25af80u: goto label_25af80;
        case 0x25af84u: goto label_25af84;
        case 0x25af88u: goto label_25af88;
        case 0x25af8cu: goto label_25af8c;
        case 0x25af90u: goto label_25af90;
        case 0x25af94u: goto label_25af94;
        case 0x25af98u: goto label_25af98;
        case 0x25af9cu: goto label_25af9c;
        case 0x25afa0u: goto label_25afa0;
        case 0x25afa4u: goto label_25afa4;
        case 0x25afa8u: goto label_25afa8;
        case 0x25afacu: goto label_25afac;
        case 0x25afb0u: goto label_25afb0;
        case 0x25afb4u: goto label_25afb4;
        case 0x25afb8u: goto label_25afb8;
        case 0x25afbcu: goto label_25afbc;
        case 0x25afc0u: goto label_25afc0;
        case 0x25afc4u: goto label_25afc4;
        case 0x25afc8u: goto label_25afc8;
        case 0x25afccu: goto label_25afcc;
        case 0x25afd0u: goto label_25afd0;
        case 0x25afd4u: goto label_25afd4;
        case 0x25afd8u: goto label_25afd8;
        case 0x25afdcu: goto label_25afdc;
        case 0x25afe0u: goto label_25afe0;
        case 0x25afe4u: goto label_25afe4;
        case 0x25afe8u: goto label_25afe8;
        case 0x25afecu: goto label_25afec;
        case 0x25aff0u: goto label_25aff0;
        case 0x25aff4u: goto label_25aff4;
        case 0x25aff8u: goto label_25aff8;
        case 0x25affcu: goto label_25affc;
        case 0x25b000u: goto label_25b000;
        case 0x25b004u: goto label_25b004;
        case 0x25b008u: goto label_25b008;
        case 0x25b00cu: goto label_25b00c;
        case 0x25b010u: goto label_25b010;
        case 0x25b014u: goto label_25b014;
        case 0x25b018u: goto label_25b018;
        case 0x25b01cu: goto label_25b01c;
        case 0x25b020u: goto label_25b020;
        case 0x25b024u: goto label_25b024;
        case 0x25b028u: goto label_25b028;
        case 0x25b02cu: goto label_25b02c;
        case 0x25b030u: goto label_25b030;
        case 0x25b034u: goto label_25b034;
        case 0x25b038u: goto label_25b038;
        case 0x25b03cu: goto label_25b03c;
        case 0x25b040u: goto label_25b040;
        case 0x25b044u: goto label_25b044;
        case 0x25b048u: goto label_25b048;
        case 0x25b04cu: goto label_25b04c;
        case 0x25b050u: goto label_25b050;
        case 0x25b054u: goto label_25b054;
        case 0x25b058u: goto label_25b058;
        case 0x25b05cu: goto label_25b05c;
        case 0x25b060u: goto label_25b060;
        case 0x25b064u: goto label_25b064;
        case 0x25b068u: goto label_25b068;
        case 0x25b06cu: goto label_25b06c;
        case 0x25b070u: goto label_25b070;
        case 0x25b074u: goto label_25b074;
        case 0x25b078u: goto label_25b078;
        case 0x25b07cu: goto label_25b07c;
        case 0x25b080u: goto label_25b080;
        case 0x25b084u: goto label_25b084;
        case 0x25b088u: goto label_25b088;
        case 0x25b08cu: goto label_25b08c;
        case 0x25b090u: goto label_25b090;
        case 0x25b094u: goto label_25b094;
        case 0x25b098u: goto label_25b098;
        case 0x25b09cu: goto label_25b09c;
        case 0x25b0a0u: goto label_25b0a0;
        case 0x25b0a4u: goto label_25b0a4;
        case 0x25b0a8u: goto label_25b0a8;
        case 0x25b0acu: goto label_25b0ac;
        case 0x25b0b0u: goto label_25b0b0;
        case 0x25b0b4u: goto label_25b0b4;
        case 0x25b0b8u: goto label_25b0b8;
        case 0x25b0bcu: goto label_25b0bc;
        case 0x25b0c0u: goto label_25b0c0;
        case 0x25b0c4u: goto label_25b0c4;
        case 0x25b0c8u: goto label_25b0c8;
        case 0x25b0ccu: goto label_25b0cc;
        case 0x25b0d0u: goto label_25b0d0;
        case 0x25b0d4u: goto label_25b0d4;
        case 0x25b0d8u: goto label_25b0d8;
        case 0x25b0dcu: goto label_25b0dc;
        case 0x25b0e0u: goto label_25b0e0;
        case 0x25b0e4u: goto label_25b0e4;
        case 0x25b0e8u: goto label_25b0e8;
        case 0x25b0ecu: goto label_25b0ec;
        case 0x25b0f0u: goto label_25b0f0;
        case 0x25b0f4u: goto label_25b0f4;
        case 0x25b0f8u: goto label_25b0f8;
        case 0x25b0fcu: goto label_25b0fc;
        case 0x25b100u: goto label_25b100;
        case 0x25b104u: goto label_25b104;
        case 0x25b108u: goto label_25b108;
        case 0x25b10cu: goto label_25b10c;
        case 0x25b110u: goto label_25b110;
        case 0x25b114u: goto label_25b114;
        case 0x25b118u: goto label_25b118;
        case 0x25b11cu: goto label_25b11c;
        case 0x25b120u: goto label_25b120;
        case 0x25b124u: goto label_25b124;
        case 0x25b128u: goto label_25b128;
        case 0x25b12cu: goto label_25b12c;
        case 0x25b130u: goto label_25b130;
        case 0x25b134u: goto label_25b134;
        case 0x25b138u: goto label_25b138;
        case 0x25b13cu: goto label_25b13c;
        case 0x25b140u: goto label_25b140;
        case 0x25b144u: goto label_25b144;
        case 0x25b148u: goto label_25b148;
        case 0x25b14cu: goto label_25b14c;
        case 0x25b150u: goto label_25b150;
        case 0x25b154u: goto label_25b154;
        case 0x25b158u: goto label_25b158;
        case 0x25b15cu: goto label_25b15c;
        case 0x25b160u: goto label_25b160;
        case 0x25b164u: goto label_25b164;
        case 0x25b168u: goto label_25b168;
        case 0x25b16cu: goto label_25b16c;
        case 0x25b170u: goto label_25b170;
        case 0x25b174u: goto label_25b174;
        case 0x25b178u: goto label_25b178;
        case 0x25b17cu: goto label_25b17c;
        case 0x25b180u: goto label_25b180;
        case 0x25b184u: goto label_25b184;
        case 0x25b188u: goto label_25b188;
        case 0x25b18cu: goto label_25b18c;
        case 0x25b190u: goto label_25b190;
        case 0x25b194u: goto label_25b194;
        default: break;
    }

    ctx->pc = 0x25af28u;

label_25af28:
    // 0x25af28: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x25af28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_25af2c:
    // 0x25af2c: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x25af2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
label_25af30:
    // 0x25af30: 0x25ef3760  addiu       $t7, $t7, 0x3760
    ctx->pc = 0x25af30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 14176));
label_25af34:
    // 0x25af34: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x25af34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_25af38:
    // 0x25af38: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x25af38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_25af3c:
    // 0x25af3c: 0x25ee000c  addiu       $t6, $t7, 0xC
    ctx->pc = 0x25af3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 12));
label_25af40:
    // 0x25af40: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x25af40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
label_25af44:
    // 0x25af44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25af44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25af48:
    // 0x25af48: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x25af48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_25af4c:
    // 0x25af4c: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x25af4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_25af50:
    // 0x25af50: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x25af50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
label_25af54:
    // 0x25af54: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x25af54u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25af58:
    // 0x25af58: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x25af58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
label_25af5c:
    // 0x25af5c: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x25af5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_25af60:
    // 0x25af60: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x25af60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_25af64:
    // 0x25af64: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x25af64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_25af68:
    // 0x25af68: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x25af68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_25af6c:
    // 0x25af6c: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x25af6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25af70:
    // 0x25af70: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x25af70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_25af74:
    // 0x25af74: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25af74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25af78:
    // 0x25af78: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x25af78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_25af7c:
    // 0x25af7c: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x25af7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_25af80:
    // 0x25af80: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x25af80u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_25af84:
    // 0x25af84: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x25af84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25af88:
    // 0x25af88: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x25af88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
label_25af8c:
    // 0x25af8c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x25af8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_25af90:
    // 0x25af90: 0xafa90024  sw          $t1, 0x24($sp)
    ctx->pc = 0x25af90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 9));
label_25af94:
    // 0x25af94: 0xaded0008  sw          $t5, 0x8($t7)
    ctx->pc = 0x25af94u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 13));
label_25af98:
    // 0x25af98: 0xc097e2a  jal         func_25F8A8
label_25af9c:
    if (ctx->pc == 0x25AF9Cu) {
        ctx->pc = 0x25AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF98u;
        // 0x25af9c: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AFA0u;
        goto label_25afa0;
    }
    ctx->pc = 0x25AF98u;
    SET_GPR_U32(ctx, 31, 0x25AFA0u);
    ctx->pc = 0x25AF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF98u;
    // 0x25af9c: 0xafae0028  sw          $t6, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25AF98u, 0x25AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AFA0u;
label_25afa0:
    // 0x25afa0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25afa0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25afa4:
    // 0x25afa4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25afa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_25afa8:
    // 0x25afa8: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25afac:
    if (ctx->pc == 0x25AFACu) {
        ctx->pc = 0x25AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFA8u;
        // 0x25afac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AFB0u;
        goto label_25afb0;
    }
    ctx->pc = 0x25AFA8u;
    {
        const bool branch_taken_0x25afa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFA8u;
        // 0x25afac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25afa8) {
            ctx->pc = 0x25AFD8u;
            goto label_25afd8;
        }
    }
    ctx->pc = 0x25AFB0u;
label_25afb0:
    // 0x25afb0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25afb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25afb4:
    // 0x25afb4: 0x50400067  beql        $v0, $zero, . + 4 + (0x67 << 2)
label_25afb8:
    if (ctx->pc == 0x25AFB8u) {
        ctx->pc = 0x25AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFB4u;
        // 0x25afb8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AFBCu;
        goto label_25afbc;
    }
    ctx->pc = 0x25AFB4u;
    {
        const bool branch_taken_0x25afb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25afb4) {
            ctx->pc = 0x25AFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AFB4u;
            // 0x25afb8: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B154u;
            goto label_25b154;
        }
    }
    ctx->pc = 0x25AFBCu;
label_25afbc:
    // 0x25afbc: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25afbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25afc0:
    // 0x25afc0: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25afc0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25afc4:
    // 0x25afc4: 0x11e00062  beqz        $t7, . + 4 + (0x62 << 2)
label_25afc8:
    if (ctx->pc == 0x25AFC8u) {
        ctx->pc = 0x25AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFC4u;
        // 0x25afc8: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AFCCu;
        goto label_25afcc;
    }
    ctx->pc = 0x25AFC4u;
    {
        const bool branch_taken_0x25afc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFC4u;
        // 0x25afc8: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25afc4) {
            ctx->pc = 0x25B150u;
            goto label_25b150;
        }
    }
    ctx->pc = 0x25AFCCu;
label_25afcc:
    // 0x25afcc: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25afccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25afd0:
    // 0x25afd0: 0x544f0003  bnel        $v0, $t7, . + 4 + (0x3 << 2)
label_25afd4:
    if (ctx->pc == 0x25AFD4u) {
        ctx->pc = 0x25AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFD0u;
        // 0x25afd4: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AFD8u;
        goto label_25afd8;
    }
    ctx->pc = 0x25AFD0u;
    {
        const bool branch_taken_0x25afd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x25afd0) {
            ctx->pc = 0x25AFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AFD0u;
            // 0x25afd4: 0x8ee40000  lw          $a0, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AFE0u;
            goto label_25afe0;
        }
    }
    ctx->pc = 0x25AFD8u;
label_25afd8:
    // 0x25afd8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x25afd8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25afdc:
    // 0x25afdc: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x25afdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25afe0:
    // 0x25afe0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_25afe4:
    if (ctx->pc == 0x25AFE4u) {
        ctx->pc = 0x25AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFE0u;
        // 0x25afe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AFE8u;
        goto label_25afe8;
    }
    ctx->pc = 0x25AFE0u;
    {
        const bool branch_taken_0x25afe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFE0u;
        // 0x25afe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25afe0) {
            ctx->pc = 0x25AFFCu;
            goto label_25affc;
        }
    }
    ctx->pc = 0x25AFE8u;
label_25afe8:
    // 0x25afe8: 0xc098042  jal         func_260108
label_25afec:
    if (ctx->pc == 0x25AFECu) {
        ctx->pc = 0x25AFF0u;
        goto label_25aff0;
    }
    ctx->pc = 0x25AFE8u;
    SET_GPR_U32(ctx, 31, 0x25AFF0u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25AFE8u, 0x25AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AFF0u;
label_25aff0:
    // 0x25aff0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x25aff0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25aff4:
    // 0x25aff4: 0x144e0002  bne         $v0, $t6, . + 4 + (0x2 << 2)
label_25aff8:
    if (ctx->pc == 0x25AFF8u) {
        ctx->pc = 0x25AFFCu;
        goto label_25affc;
    }
    ctx->pc = 0x25AFF4u;
    {
        const bool branch_taken_0x25aff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x25aff4) {
            ctx->pc = 0x25B000u;
            goto label_25b000;
        }
    }
    ctx->pc = 0x25AFFCu;
label_25affc:
    // 0x25affc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25affcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25b000:
    // 0x25b000: 0x1280004f  beqz        $s4, . + 4 + (0x4F << 2)
label_25b004:
    if (ctx->pc == 0x25B004u) {
        ctx->pc = 0x25B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B000u;
        // 0x25b004: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B008u;
        goto label_25b008;
    }
    ctx->pc = 0x25B000u;
    {
        const bool branch_taken_0x25b000 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B000u;
        // 0x25b004: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b000) {
            ctx->pc = 0x25B140u;
            goto label_25b140;
        }
    }
    ctx->pc = 0x25B008u;
label_25b008:
    // 0x25b008: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25b00c:
    if (ctx->pc == 0x25B00Cu) {
        ctx->pc = 0x25B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B008u;
        // 0x25b00c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B010u;
        goto label_25b010;
    }
    ctx->pc = 0x25B008u;
    {
        const bool branch_taken_0x25b008 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b008) {
            ctx->pc = 0x25B00Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B008u;
            // 0x25b00c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B010u;
            goto label_25b010;
        }
    }
    ctx->pc = 0x25B010u;
label_25b010:
    // 0x25b010: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25b010u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25b014:
    // 0x25b014: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_25b018:
    if (ctx->pc == 0x25B018u) {
        ctx->pc = 0x25B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B014u;
        // 0x25b018: 0x2b6782b  sltu        $t7, $s5, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B01Cu;
        goto label_25b01c;
    }
    ctx->pc = 0x25B014u;
    {
        const bool branch_taken_0x25b014 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B014u;
        // 0x25b018: 0x2b6782b  sltu        $t7, $s5, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b014) {
            ctx->pc = 0x25B03Cu;
            goto label_25b03c;
        }
    }
    ctx->pc = 0x25B01Cu;
label_25b01c:
    // 0x25b01c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_25b020:
    if (ctx->pc == 0x25B020u) {
        ctx->pc = 0x25B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B01Cu;
        // 0x25b020: 0x326d00ff  andi        $t5, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B024u;
        goto label_25b024;
    }
    ctx->pc = 0x25B01Cu;
    {
        const bool branch_taken_0x25b01c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B01Cu;
        // 0x25b020: 0x326d00ff  andi        $t5, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b01c) {
            ctx->pc = 0x25B03Cu;
            goto label_25b03c;
        }
    }
    ctx->pc = 0x25B024u;
label_25b024:
    // 0x25b024: 0x8e4f0018  lw          $t7, 0x18($s2)
    ctx->pc = 0x25b024u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_25b028:
    // 0x25b028: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x25b028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_25b02c:
    // 0x25b02c: 0x81ee0001  lb          $t6, 0x1($t7)
    ctx->pc = 0x25b02cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 1)));
label_25b030:
    // 0x25b030: 0x31ce0004  andi        $t6, $t6, 0x4
    ctx->pc = 0x25b030u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)4);
label_25b034:
    // 0x25b034: 0x55c0002c  bnel        $t6, $zero, . + 4 + (0x2C << 2)
label_25b038:
    if (ctx->pc == 0x25B038u) {
        ctx->pc = 0x25B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B034u;
        // 0x25b038: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B03Cu;
        goto label_25b03c;
    }
    ctx->pc = 0x25B034u;
    {
        const bool branch_taken_0x25b034 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b034) {
            ctx->pc = 0x25B038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B034u;
            // 0x25b038: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B0E8u;
            goto label_25b0e8;
        }
    }
    ctx->pc = 0x25B03Cu;
label_25b03c:
    // 0x25b03c: 0x56b60012  bnel        $s5, $s6, . + 4 + (0x12 << 2)
label_25b040:
    if (ctx->pc == 0x25B040u) {
        ctx->pc = 0x25B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B03Cu;
        // 0x25b040: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B044u;
        goto label_25b044;
    }
    ctx->pc = 0x25B03Cu;
    {
        const bool branch_taken_0x25b03c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 22));
        if (branch_taken_0x25b03c) {
            ctx->pc = 0x25B040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B03Cu;
            // 0x25b040: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B088u;
            goto label_25b088;
        }
    }
    ctx->pc = 0x25B044u;
label_25b044:
    // 0x25b044: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25b044u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25b048:
    // 0x25b048: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x25b048u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
label_25b04c:
    // 0x25b04c: 0x91cc7198  lbu         $t4, 0x7198($t6)
    ctx->pc = 0x25b04cu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 29080)));
label_25b050:
    // 0x25b050: 0x8dedfff4  lw          $t5, -0xC($t7)
    ctx->pc = 0x25b050u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_25b054:
    // 0x25b054: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x25b054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_25b058:
    // 0x25b058: 0xa1ec0000  sb          $t4, 0x0($t7)
    ctx->pc = 0x25b058u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 12));
label_25b05c:
    // 0x25b05c: 0xc07f5a4  jal         func_1FD690
label_25b060:
    if (ctx->pc == 0x25B060u) {
        ctx->pc = 0x25B060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B05Cu;
        // 0x25b060: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B064u;
        goto label_25b064;
    }
    ctx->pc = 0x25B05Cu;
    SET_GPR_U32(ctx, 31, 0x25B064u);
    ctx->pc = 0x25B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B05Cu;
    // 0x25b060: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x25B05Cu, 0x25B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B064u;
label_25b064:
    // 0x25b064: 0x5e782a  slt         $t7, $v0, $fp
    ctx->pc = 0x25b064u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_25b068:
    // 0x25b068: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
label_25b06c:
    if (ctx->pc == 0x25B06Cu) {
        ctx->pc = 0x25B06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B068u;
        // 0x25b06c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B070u;
        goto label_25b070;
    }
    ctx->pc = 0x25B068u;
    {
        const bool branch_taken_0x25b068 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b068) {
            ctx->pc = 0x25B06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B068u;
            // 0x25b06c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B088u;
            goto label_25b088;
        }
    }
    ctx->pc = 0x25B070u;
label_25b070:
    // 0x25b070: 0x8fae0024  lw          $t6, 0x24($sp)
    ctx->pc = 0x25b070u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_25b074:
    // 0x25b074: 0x1c2782a  slt         $t7, $t6, $v0
    ctx->pc = 0x25b074u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_25b078:
    // 0x25b078: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
label_25b07c:
    if (ctx->pc == 0x25B07Cu) {
        ctx->pc = 0x25B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B078u;
        // 0x25b07c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B080u;
        goto label_25b080;
    }
    ctx->pc = 0x25B078u;
    {
        const bool branch_taken_0x25b078 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b078) {
            ctx->pc = 0x25B07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B078u;
            // 0x25b07c: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B088u;
            goto label_25b088;
        }
    }
    ctx->pc = 0x25B080u;
label_25b080:
    // 0x25b080: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x25b080u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_25b084:
    // 0x25b084: 0xade20000  sw          $v0, 0x0($t7)
    ctx->pc = 0x25b084u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 2));
label_25b088:
    // 0x25b088: 0x8fae0028  lw          $t6, 0x28($sp)
    ctx->pc = 0x25b088u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_25b08c:
    // 0x25b08c: 0x55c00006  bnel        $t6, $zero, . + 4 + (0x6 << 2)
label_25b090:
    if (ctx->pc == 0x25B090u) {
        ctx->pc = 0x25B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B08Cu;
        // 0x25b090: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B094u;
        goto label_25b094;
    }
    ctx->pc = 0x25B08Cu;
    {
        const bool branch_taken_0x25b08c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b08c) {
            ctx->pc = 0x25B090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B08Cu;
            // 0x25b090: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B0A8u;
            goto label_25b0a8;
        }
    }
    ctx->pc = 0x25B094u;
label_25b094:
    // 0x25b094: 0x8fae0080  lw          $t6, 0x80($sp)
    ctx->pc = 0x25b094u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_25b098:
    // 0x25b098: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x25b098u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_25b09c:
    // 0x25b09c: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x25b09cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_25b0a0:
    // 0x25b0a0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x25b0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_25b0a4:
    // 0x25b0a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25b0a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25b0a8:
    // 0x25b0a8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x25b0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25b0ac:
    // 0x25b0ac: 0xc093508  jal         func_24D420
label_25b0b0:
    if (ctx->pc == 0x25B0B0u) {
        ctx->pc = 0x25B0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0ACu;
        // 0x25b0b0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B0B4u;
        goto label_25b0b4;
    }
    ctx->pc = 0x25B0ACu;
    SET_GPR_U32(ctx, 31, 0x25B0B4u);
    ctx->pc = 0x25B0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B0ACu;
    // 0x25b0b0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25B0ACu, 0x25B0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B0B4u;
label_25b0b4:
    // 0x25b0b4: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x25b0b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_25b0b8:
    // 0x25b0b8: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x25b0b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_25b0bc:
    // 0x25b0bc: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x25b0bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_25b0c0:
    // 0x25b0c0: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x25b0c0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_25b0c4:
    // 0x25b0c4: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x25b0c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_25b0c8:
    // 0x25b0c8: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x25b0c8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_25b0cc:
    // 0x25b0cc: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x25b0ccu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_25b0d0:
    // 0x25b0d0: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x25b0d0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_25b0d4:
    // 0x25b0d4: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x25b0d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25b0d8:
    // 0x25b0d8: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x25b0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25b0dc:
    // 0x25b0dc: 0x3e00008  jr          $ra
label_25b0e0:
    if (ctx->pc == 0x25B0E0u) {
        ctx->pc = 0x25B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0DCu;
        // 0x25b0e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B0E4u;
        goto label_25b0e4;
    }
    ctx->pc = 0x25B0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0DCu;
        // 0x25b0e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B0E4u;
label_25b0e4:
    // 0x25b0e4: 0x0  nop
    ctx->pc = 0x25b0e4u;
    // NOP
label_25b0e8:
    // 0x25b0e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25b0e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25b0ec:
    // 0x25b0ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25b0ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25b0f0:
    // 0x25b0f0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x25b0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_25b0f4:
    // 0x25b0f4: 0x40f809  jalr        $v0
label_25b0f8:
    if (ctx->pc == 0x25B0F8u) {
        ctx->pc = 0x25B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0F4u;
        // 0x25b0f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B0FCu;
        goto label_25b0fc;
    }
    ctx->pc = 0x25B0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B0FCu);
        ctx->pc = 0x25B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B0F4u;
        // 0x25b0f8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B0F4u, 0x25B0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B0FCu;
label_25b0fc:
    // 0x25b0fc: 0x23600  sll         $a2, $v0, 24
    ctx->pc = 0x25b0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_25b100:
    // 0x25b100: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25b100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25b104:
    // 0x25b104: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x25b104u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
label_25b108:
    // 0x25b108: 0xc093a6c  jal         func_24E9B0
label_25b10c:
    if (ctx->pc == 0x25B10Cu) {
        ctx->pc = 0x25B10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B108u;
        // 0x25b10c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B110u;
        goto label_25b110;
    }
    ctx->pc = 0x25B108u;
    SET_GPR_U32(ctx, 31, 0x25B110u);
    ctx->pc = 0x25B10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B108u;
    // 0x25b10c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E9B0u, 0x25B108u, 0x25B110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B110u;
label_25b110:
    // 0x25b110: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25b110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_25b114:
    // 0x25b114: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_25b118:
    if (ctx->pc == 0x25B118u) {
        ctx->pc = 0x25B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B114u;
        // 0x25b118: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B11Cu;
        goto label_25b11c;
    }
    ctx->pc = 0x25B114u;
    {
        const bool branch_taken_0x25b114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B114u;
        // 0x25b118: 0x240ffffe  addiu       $t7, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b114) {
            ctx->pc = 0x25B128u;
            goto label_25b128;
        }
    }
    ctx->pc = 0x25B11Cu;
label_25b11c:
    // 0x25b11c: 0xc098072  jal         func_2601C8
label_25b120:
    if (ctx->pc == 0x25B120u) {
        ctx->pc = 0x25B124u;
        goto label_25b124;
    }
    ctx->pc = 0x25B11Cu;
    SET_GPR_U32(ctx, 31, 0x25B124u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25B11Cu, 0x25B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B124u;
label_25b124:
    // 0x25b124: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x25b124u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25b128:
    // 0x25b128: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25b128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25b12c:
    // 0x25b12c: 0xc097e2a  jal         func_25F8A8
label_25b130:
    if (ctx->pc == 0x25B130u) {
        ctx->pc = 0x25B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B12Cu;
        // 0x25b130: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B134u;
        goto label_25b134;
    }
    ctx->pc = 0x25B12Cu;
    SET_GPR_U32(ctx, 31, 0x25B134u);
    ctx->pc = 0x25B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B12Cu;
    // 0x25b130: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25B12Cu, 0x25B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B134u;
label_25b134:
    // 0x25b134: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25b134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25b138:
    // 0x25b138: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
label_25b13c:
    if (ctx->pc == 0x25B13Cu) {
        ctx->pc = 0x25B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B138u;
        // 0x25b13c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B140u;
        goto label_25b140;
    }
    ctx->pc = 0x25B138u;
    {
        const bool branch_taken_0x25b138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B138u;
        // 0x25b13c: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b138) {
            ctx->pc = 0x25AFA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25afa4;
        }
    }
    ctx->pc = 0x25B140u;
label_25b140:
    // 0x25b140: 0x5600ffb4  bnel        $s0, $zero, . + 4 + (-0x4C << 2)
label_25b144:
    if (ctx->pc == 0x25B144u) {
        ctx->pc = 0x25B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B140u;
        // 0x25b144: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B148u;
        goto label_25b148;
    }
    ctx->pc = 0x25B140u;
    {
        const bool branch_taken_0x25b140 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b140) {
            ctx->pc = 0x25B144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B140u;
            // 0x25b144: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b014;
        }
    }
    ctx->pc = 0x25B148u;
label_25b148:
    // 0x25b148: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
label_25b14c:
    if (ctx->pc == 0x25B14Cu) {
        ctx->pc = 0x25B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B148u;
        // 0x25b14c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B150u;
        goto label_25b150;
    }
    ctx->pc = 0x25B148u;
    {
        const bool branch_taken_0x25b148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B148u;
        // 0x25b14c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b148) {
            ctx->pc = 0x25B010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25b010;
        }
    }
    ctx->pc = 0x25B150u;
label_25b150:
    // 0x25b150: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25b150u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25b154:
    // 0x25b154: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25b154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25b158:
    // 0x25b158: 0x40f809  jalr        $v0
label_25b15c:
    if (ctx->pc == 0x25B15Cu) {
        ctx->pc = 0x25B160u;
        goto label_25b160;
    }
    ctx->pc = 0x25B158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B160u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B158u, 0x25B160u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B160u;
label_25b160:
    // 0x25b160: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
label_25b164:
    if (ctx->pc == 0x25B164u) {
        ctx->pc = 0x25B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B160u;
        // 0x25b164: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B168u;
        goto label_25b168;
    }
    ctx->pc = 0x25B160u;
    {
        const bool branch_taken_0x25b160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B160u;
        // 0x25b164: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b160) {
            ctx->pc = 0x25AFD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25afd0;
        }
    }
    ctx->pc = 0x25B168u;
label_25b168:
    // 0x25b168: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b16c:
    // 0x25b16c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x25b16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25b170:
    // 0x25b170: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25b170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25b174:
    // 0x25b174: 0xc093508  jal         func_24D420
label_25b178:
    if (ctx->pc == 0x25B178u) {
        ctx->pc = 0x25B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B174u;
        // 0x25b178: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B17Cu;
        goto label_25b17c;
    }
    ctx->pc = 0x25B174u;
    SET_GPR_U32(ctx, 31, 0x25B17Cu);
    ctx->pc = 0x25B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B174u;
    // 0x25b178: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x25B174u, 0x25B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B17Cu;
label_25b17c:
    // 0x25b17c: 0x10000004  b           . + 4 + (0x4 << 2)
label_25b180:
    if (ctx->pc == 0x25B180u) {
        ctx->pc = 0x25B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B17Cu;
        // 0x25b180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B184u;
        goto label_25b184;
    }
    ctx->pc = 0x25B17Cu;
    {
        const bool branch_taken_0x25b17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B17Cu;
        // 0x25b180: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b17c) {
            ctx->pc = 0x25B190u;
            goto label_25b190;
        }
    }
    ctx->pc = 0x25B184u;
label_25b184:
    // 0x25b184: 0xc07ae84  jal         func_1EBA10
label_25b188:
    if (ctx->pc == 0x25B188u) {
        ctx->pc = 0x25B18Cu;
        goto label_25b18c;
    }
    ctx->pc = 0x25B184u;
    SET_GPR_U32(ctx, 31, 0x25B18Cu);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x25B184u, 0x25B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B18Cu;
label_25b18c:
    // 0x25b18c: 0x0  nop
    ctx->pc = 0x25b18cu;
    // NOP
label_25b190:
    // 0x25b190: 0xc07e820  jal         func_1FA080
label_25b194:
    if (ctx->pc == 0x25B194u) {
        ctx->pc = 0x25B198u;
        goto label_fallthrough_0x25b190;
    }
    ctx->pc = 0x25B190u;
    SET_GPR_U32(ctx, 31, 0x25B198u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25B190u, 0x25B198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_fallthrough_0x25b190:
    ctx->pc = 0x25B198u;
}
