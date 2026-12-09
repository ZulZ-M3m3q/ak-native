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

// Function: sub_0026AD20
// Address: 0x26ad20 - 0x26b328
void sub_0026AD20_0x26ad20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026AD20_0x26ad20");
#endif

    switch (ctx->pc) {
        case 0x26ad54u: goto label_26ad54;
        case 0x26ad7cu: goto label_26ad7c;
        case 0x26ad90u: goto label_26ad90;
        case 0x26adacu: goto label_26adac;
        case 0x26adc4u: goto label_26adc4;
        case 0x26adecu: goto label_26adec;
        case 0x26adf8u: goto label_26adf8;
        case 0x26ae00u: goto label_26ae00;
        case 0x26ae28u: goto label_26ae28;
        case 0x26ae30u: goto label_26ae30;
        case 0x26ae38u: goto label_26ae38;
        case 0x26ae44u: goto label_26ae44;
        case 0x26ae6cu: goto label_26ae6c;
        case 0x26ae90u: goto label_26ae90;
        case 0x26aebcu: goto label_26aebc;
        case 0x26aed0u: goto label_26aed0;
        case 0x26aee8u: goto label_26aee8;
        case 0x26af00u: goto label_26af00;
        case 0x26af28u: goto label_26af28;
        case 0x26af3cu: goto label_26af3c;
        case 0x26af44u: goto label_26af44;
        case 0x26af6cu: goto label_26af6c;
        case 0x26af74u: goto label_26af74;
        case 0x26af7cu: goto label_26af7c;
        case 0x26afa0u: goto label_26afa0;
        case 0x26afa8u: goto label_26afa8;
        case 0x26afe4u: goto label_26afe4;
        case 0x26b010u: goto label_26b010;
        case 0x26b024u: goto label_26b024;
        case 0x26b044u: goto label_26b044;
        case 0x26b05cu: goto label_26b05c;
        case 0x26b084u: goto label_26b084;
        case 0x26b090u: goto label_26b090;
        case 0x26b098u: goto label_26b098;
        case 0x26b0c0u: goto label_26b0c0;
        case 0x26b0c8u: goto label_26b0c8;
        case 0x26b0d0u: goto label_26b0d0;
        case 0x26b0dcu: goto label_26b0dc;
        case 0x26b108u: goto label_26b108;
        case 0x26b12cu: goto label_26b12c;
        case 0x26b15cu: goto label_26b15c;
        case 0x26b170u: goto label_26b170;
        case 0x26b188u: goto label_26b188;
        case 0x26b1a0u: goto label_26b1a0;
        case 0x26b1c8u: goto label_26b1c8;
        case 0x26b1dcu: goto label_26b1dc;
        case 0x26b1e4u: goto label_26b1e4;
        case 0x26b20cu: goto label_26b20c;
        case 0x26b214u: goto label_26b214;
        case 0x26b21cu: goto label_26b21c;
        case 0x26b240u: goto label_26b240;
        case 0x26b248u: goto label_26b248;
        case 0x26b298u: goto label_26b298;
        case 0x26b2c0u: goto label_26b2c0;
        case 0x26b2ccu: goto label_26b2cc;
        case 0x26b2e8u: goto label_26b2e8;
        case 0x26b314u: goto label_26b314;
        case 0x26b320u: goto label_26b320;
        default: break;
    }

    ctx->pc = 0x26ad20u;

    // 0x26ad20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26ad20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26ad24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26ad24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26ad28: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26ad28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26ad2c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26ad2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26ad30: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26ad30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad34: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26ad34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26ad38: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x26ad38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad3c: 0x24b30004  addiu       $s3, $a1, 0x4
    ctx->pc = 0x26ad3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26ad40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26ad40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26ad44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26ad44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26ad48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad4c: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x26AD4Cu;
    SET_GPR_U32(ctx, 31, 0x26AD54u);
    ctx->pc = 0x26AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD4Cu;
    // 0x26ad50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x26AD4Cu, 0x26AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD54u;
label_26ad54:
    // 0x26ad54: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x26ad54u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26ad58: 0x36450010  ori         $a1, $s2, 0x10
    ctx->pc = 0x26ad58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16);
    // 0x26ad5c: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x26ad5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x26ad60: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x26ad60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x26ad64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26ad64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad68: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x26ad68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x26ad6c: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x26ad6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x26ad70: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26ad70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26ad74: 0xc0982d2  jal         func_260B48
    ctx->pc = 0x26AD74u;
    SET_GPR_U32(ctx, 31, 0x26AD7Cu);
    ctx->pc = 0x26AD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD74u;
    // 0x26ad78: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B48u, 0x26AD74u, 0x26AD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD7Cu;
label_26ad7c:
    // 0x26ad7c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26ad7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26ad80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26ad80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ad84: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26ad84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26ad88: 0xc098d50  jal         func_263540
    ctx->pc = 0x26AD88u;
    SET_GPR_U32(ctx, 31, 0x26AD90u);
    ctx->pc = 0x26AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AD88u;
    // 0x26ad8c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26AD88u, 0x26AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AD90u;
label_26ad90:
    // 0x26ad90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26ad90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ad94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26ad94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26ad98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26ad98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ad9c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26ad9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26ada0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26ada0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ada4: 0x3e00008  jr          $ra
    ctx->pc = 0x26ADA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ADA4u;
        // 0x26ada8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ADA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26ADACu;
label_26adac:
    // 0x26adac: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26adacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26adb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26adb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26adb4: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26adb4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26adb8: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x26adb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x26adbc: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26ADBCu;
    SET_GPR_U32(ctx, 31, 0x26ADC4u);
    ctx->pc = 0x26ADC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ADBCu;
    // 0x26adc0: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26ADBCu, 0x26ADC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ADC4u;
label_26adc4:
    // 0x26adc4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26adc4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26adc8: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26adc8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26adcc: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26adccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26add0: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26add0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26add4: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26add4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26add8: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26add8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26addc: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26addcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26ade0: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26ade4: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26ADE4u;
    SET_GPR_U32(ctx, 31, 0x26ADECu);
    ctx->pc = 0x26ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ADE4u;
    // 0x26ade8: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26ADE4u, 0x26ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ADECu;
label_26adec:
    // 0x26adec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26adecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26adf0: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26ADF0u;
    SET_GPR_U32(ctx, 31, 0x26ADF8u);
    ctx->pc = 0x26ADF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ADF0u;
    // 0x26adf4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26ADF0u, 0x26ADF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26ADF8u;
label_26adf8:
    // 0x26adf8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26ADF8u;
    {
        const bool branch_taken_0x26adf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26adf8) {
            ctx->pc = 0x26AE3Cu;
            goto label_26ae3c;
        }
    }
    ctx->pc = 0x26AE00u;
label_26ae00:
    // 0x26ae00: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ae00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26ae04: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26ae04u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26ae08: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26ae08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26ae0c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26ae10: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26ae10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26ae14: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26ae14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26ae18: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26ae18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26ae1c: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26ae1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26ae20: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26AE20u;
    SET_GPR_U32(ctx, 31, 0x26AE28u);
    ctx->pc = 0x26AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE20u;
    // 0x26ae24: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26AE20u, 0x26AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE28u;
label_26ae28:
    // 0x26ae28: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26AE28u;
    SET_GPR_U32(ctx, 31, 0x26AE30u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26AE28u, 0x26AE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE30u;
label_26ae30:
    // 0x26ae30: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x26AE30u;
    {
        const bool branch_taken_0x26ae30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AE30u;
        // 0x26ae34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ae30) {
            ctx->pc = 0x26ADECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26adec;
        }
    }
    ctx->pc = 0x26AE38u;
label_26ae38:
    // 0x26ae38: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ae38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26ae3c:
    // 0x26ae3c: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26AE3Cu;
    SET_GPR_U32(ctx, 31, 0x26AE44u);
    ctx->pc = 0x26AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE3Cu;
    // 0x26ae40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26AE3Cu, 0x26AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE44u;
label_26ae44:
    // 0x26ae44: 0x0  nop
    ctx->pc = 0x26ae44u;
    // NOP
    // 0x26ae48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26ae48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26ae4c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26ae4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26ae50: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26ae50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26ae54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26ae54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae58: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26ae58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26ae5c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26ae5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26ae60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26ae60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae64: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26AE64u;
    SET_GPR_U32(ctx, 31, 0x26AE6Cu);
    ctx->pc = 0x26AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE64u;
    // 0x26ae68: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26AE64u, 0x26AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE6Cu;
label_26ae6c:
    // 0x26ae6c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26ae6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26ae70: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26ae70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26ae74: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26ae74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26ae78: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26ae78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26ae7c: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x26ae7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x26ae80: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26ae80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26ae84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26ae84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ae88: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x26AE88u;
    SET_GPR_U32(ctx, 31, 0x26AE90u);
    ctx->pc = 0x26AE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AE88u;
    // 0x26ae8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x26AE88u, 0x26AE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AE90u;
label_26ae90:
    // 0x26ae90: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26ae90u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26ae94: 0x36250010  ori         $a1, $s1, 0x10
    ctx->pc = 0x26ae94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
    // 0x26ae98: 0x25cea6ec  addiu       $t6, $t6, -0x5914
    ctx->pc = 0x26ae98u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944492));
    // 0x26ae9c: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x26ae9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x26aea0: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26aea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26aea4: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x26aea4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26aea8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26aea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aeac: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26aeacu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A6E0u));
    // 0x26aeb0: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26aeb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26aeb4: 0xc0982d2  jal         func_260B48
    ctx->pc = 0x26AEB4u;
    SET_GPR_U32(ctx, 31, 0x26AEBCu);
    ctx->pc = 0x26AEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEB4u;
    // 0x26aeb8: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260B48u, 0x26AEB4u, 0x26AEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AEBCu;
label_26aebc:
    // 0x26aebc: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26aebcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26aec0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26aec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aec4: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26aec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26aec8: 0xc098d50  jal         func_263540
    ctx->pc = 0x26AEC8u;
    SET_GPR_U32(ctx, 31, 0x26AED0u);
    ctx->pc = 0x26AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEC8u;
    // 0x26aecc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26AEC8u, 0x26AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AED0u;
label_26aed0:
    // 0x26aed0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26aed0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26aed4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26aed4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26aed8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26aed8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26aedc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26aedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26aee0: 0x3e00008  jr          $ra
    ctx->pc = 0x26AEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26AEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AEE0u;
        // 0x26aee4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26AEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26AEE8u;
label_26aee8:
    // 0x26aee8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26aee8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26aeec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26aeecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aef0: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26aef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26aef4: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x26aef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x26aef8: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26AEF8u;
    SET_GPR_U32(ctx, 31, 0x26AF00u);
    ctx->pc = 0x26AEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AEF8u;
    // 0x26aefc: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26AEF8u, 0x26AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF00u;
label_26af00:
    // 0x26af00: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26af00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26af04: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26af04u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26af08: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26af08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26af0c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26af0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26af10: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26af10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26af14: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26af14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26af18: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26af18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26af1c: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26af1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26af20: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26AF20u;
    SET_GPR_U32(ctx, 31, 0x26AF28u);
    ctx->pc = 0x26AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF20u;
    // 0x26af24: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26AF20u, 0x26AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF28u;
label_26af28:
    // 0x26af28: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26af28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26af2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26af2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af30: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26af30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26af34: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26AF34u;
    SET_GPR_U32(ctx, 31, 0x26AF3Cu);
    ctx->pc = 0x26AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF34u;
    // 0x26af38: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26AF34u, 0x26AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF3Cu;
label_26af3c:
    // 0x26af3c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26AF3Cu;
    {
        const bool branch_taken_0x26af3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF3Cu;
        // 0x26af40: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26af3c) {
            ctx->pc = 0x26AF84u;
            goto label_26af84;
        }
    }
    ctx->pc = 0x26AF44u;
label_26af44:
    // 0x26af44: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26af44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26af48: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26af48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26af4c: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26af4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26af50: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26af50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26af54: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26af54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26af58: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26af58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26af5c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26af5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26af60: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26af60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26af64: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26AF64u;
    SET_GPR_U32(ctx, 31, 0x26AF6Cu);
    ctx->pc = 0x26AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF64u;
    // 0x26af68: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26AF64u, 0x26AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF6Cu;
label_26af6c:
    // 0x26af6c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26AF6Cu;
    SET_GPR_U32(ctx, 31, 0x26AF74u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26AF6Cu, 0x26AF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AF74u;
label_26af74:
    // 0x26af74: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x26AF74u;
    {
        const bool branch_taken_0x26af74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF74u;
        // 0x26af78: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26af74) {
            ctx->pc = 0x26AF28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26af28;
        }
    }
    ctx->pc = 0x26AF7Cu;
label_26af7c:
    // 0x26af7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26af7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26af80: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26af80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26af84:
    // 0x26af84: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26af84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26af88: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26af88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26af8c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26af8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26af90: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26af90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26af94: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26af94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26af98: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26AF98u;
    SET_GPR_U32(ctx, 31, 0x26AFA0u);
    ctx->pc = 0x26AF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AF98u;
    // 0x26af9c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26AF98u, 0x26AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFA0u;
label_26afa0:
    // 0x26afa0: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26AFA0u;
    SET_GPR_U32(ctx, 31, 0x26AFA8u);
    ctx->pc = 0x26AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AFA0u;
    // 0x26afa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26AFA0u, 0x26AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFA8u;
label_26afa8:
    // 0x26afa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26afa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26afac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26afacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26afb0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26afb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26afb4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x26afb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x26afb8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26afb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26afbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26afc0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x26afc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afc4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26afc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26afc8: 0x24b40004  addiu       $s4, $a1, 0x4
    ctx->pc = 0x26afc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26afcc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x26afccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x26afd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26afd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afd4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x26afd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afd8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26afd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26afdc: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x26AFDCu;
    SET_GPR_U32(ctx, 31, 0x26AFE4u);
    ctx->pc = 0x26AFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AFDCu;
    // 0x26afe0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x26AFDCu, 0x26AFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AFE4u;
label_26afe4:
    // 0x26afe4: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x26afe4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26afe8: 0x36460010  ori         $a2, $s2, 0x10
    ctx->pc = 0x26afe8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16);
    // 0x26afec: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x26afecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x26aff0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x26aff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26aff4: 0xae2d0000  sw          $t5, 0x0($s1)
    ctx->pc = 0x26aff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 13));
    // 0x26aff8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26aff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26affc: 0x8daffff4  lw          $t7, -0xC($t5)
    ctx->pc = 0x26affcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4294967284)));
    // 0x26b000: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x26b000u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x26b004: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x26b004u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
    // 0x26b008: 0xc098332  jal         func_260CC8
    ctx->pc = 0x26B008u;
    SET_GPR_U32(ctx, 31, 0x26B010u);
    ctx->pc = 0x26B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B008u;
    // 0x26b00c: 0xadee0000  sw          $t6, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260CC8u, 0x26B008u, 0x26B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B010u;
label_26b010:
    // 0x26b010: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x26b010u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26b014: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26b014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b018: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26b018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b01c: 0xc098d50  jal         func_263540
    ctx->pc = 0x26B01Cu;
    SET_GPR_U32(ctx, 31, 0x26B024u);
    ctx->pc = 0x26B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B01Cu;
    // 0x26b020: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26B01Cu, 0x26B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B024u;
label_26b024:
    // 0x26b024: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b024u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b028: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b028u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b02c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b02cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b030: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26b030u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b034: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x26b034u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26b038: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x26b038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x26b03c: 0x3e00008  jr          $ra
    ctx->pc = 0x26B03Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B03Cu;
        // 0x26b040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B03Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B044u;
label_26b044:
    // 0x26b044: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b044u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b048: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b04c: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b04cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b050: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x26b050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x26b054: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B054u;
    SET_GPR_U32(ctx, 31, 0x26B05Cu);
    ctx->pc = 0x26B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B054u;
    // 0x26b058: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B054u, 0x26B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B05Cu;
label_26b05c:
    // 0x26b05c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b05cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b060: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26b060u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b064: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b064u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b068: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26b068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26b06c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26b06cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26b070: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26b070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26b074: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26b074u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26b078: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26b078u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26b07c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B07Cu;
    SET_GPR_U32(ctx, 31, 0x26B084u);
    ctx->pc = 0x26B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B07Cu;
    // 0x26b080: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B07Cu, 0x26B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B084u;
label_26b084:
    // 0x26b084: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b088: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B088u;
    SET_GPR_U32(ctx, 31, 0x26B090u);
    ctx->pc = 0x26B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B088u;
    // 0x26b08c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B088u, 0x26B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B090u;
label_26b090:
    // 0x26b090: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x26B090u;
    {
        const bool branch_taken_0x26b090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b090) {
            ctx->pc = 0x26B0D4u;
            goto label_26b0d4;
        }
    }
    ctx->pc = 0x26B098u;
label_26b098:
    // 0x26b098: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b098u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b09c: 0xa2400010  sb          $zero, 0x10($s2)
    ctx->pc = 0x26b09cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b0a0: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b0a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b0a4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x26b0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x26b0a8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26b0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26b0ac: 0x26440030  addiu       $a0, $s2, 0x30
    ctx->pc = 0x26b0acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x26b0b0: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x26b0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x26b0b4: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x26b0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x26b0b8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B0B8u;
    SET_GPR_U32(ctx, 31, 0x26B0C0u);
    ctx->pc = 0x26B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B0B8u;
    // 0x26b0bc: 0xa2400034  sb          $zero, 0x34($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B0B8u, 0x26B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B0C0u;
label_26b0c0:
    // 0x26b0c0: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26B0C0u;
    SET_GPR_U32(ctx, 31, 0x26B0C8u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26B0C0u, 0x26B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B0C8u;
label_26b0c8:
    // 0x26b0c8: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x26B0C8u;
    {
        const bool branch_taken_0x26b0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0C8u;
        // 0x26b0cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b0c8) {
            ctx->pc = 0x26B084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b084;
        }
    }
    ctx->pc = 0x26B0D0u;
label_26b0d0:
    // 0x26b0d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26b0d4:
    // 0x26b0d4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B0D4u;
    SET_GPR_U32(ctx, 31, 0x26B0DCu);
    ctx->pc = 0x26B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B0D4u;
    // 0x26b0d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B0D4u, 0x26B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B0DCu;
label_26b0dc:
    // 0x26b0dc: 0x0  nop
    ctx->pc = 0x26b0dcu;
    // NOP
    // 0x26b0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26b0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26b0e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b0e8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26b0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26b0ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b0f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b0f4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x26b0f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x26b0f8: 0x24840060  addiu       $a0, $a0, 0x60
    ctx->pc = 0x26b0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x26b0fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x26b0fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b100: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x26B100u;
    SET_GPR_U32(ctx, 31, 0x26B108u);
    ctx->pc = 0x26B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B100u;
    // 0x26b104: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x26B100u, 0x26B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B108u;
label_26b108:
    // 0x26b108: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b108u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b10c: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b10cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b110: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b110u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b114: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26b114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26b118: 0xae0f0058  sw          $t7, 0x58($s0)
    ctx->pc = 0x26b118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 15));
    // 0x26b11c: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26b11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26b120: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b124: 0xc099ad0  jal         func_266B40
    ctx->pc = 0x26B124u;
    SET_GPR_U32(ctx, 31, 0x26B12Cu);
    ctx->pc = 0x26B128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B124u;
    // 0x26b128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266B40u, 0x26B124u, 0x26B12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B12Cu;
label_26b12c:
    // 0x26b12c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x26b12cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x26b130: 0x36260010  ori         $a2, $s1, 0x10
    ctx->pc = 0x26b130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16);
    // 0x26b134: 0x25cea6ec  addiu       $t6, $t6, -0x5914
    ctx->pc = 0x26b134u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294944492));
    // 0x26b138: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x26b138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x26b13c: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x26b13cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x26b140: 0x25cd0014  addiu       $t5, $t6, 0x14
    ctx->pc = 0x26b140u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x26b144: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26b144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26b148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b14c: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x26b14cu;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x34A6E0u));
    // 0x26b150: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x26b150u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x26b154: 0xc098332  jal         func_260CC8
    ctx->pc = 0x26B154u;
    SET_GPR_U32(ctx, 31, 0x26B15Cu);
    ctx->pc = 0x26B158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B154u;
    // 0x26b158: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260CC8u, 0x26B154u, 0x26B15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B15Cu;
label_26b15c:
    // 0x26b15c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26b15cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26b160: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26b160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b164: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26b164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b168: 0xc098d50  jal         func_263540
    ctx->pc = 0x26B168u;
    SET_GPR_U32(ctx, 31, 0x26B170u);
    ctx->pc = 0x26B16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B168u;
    // 0x26b16c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263540u, 0x26B168u, 0x26B170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B170u;
label_26b170:
    // 0x26b170: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b170u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b174: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b174u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b178: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b178u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b17c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x26b17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b180: 0x3e00008  jr          $ra
    ctx->pc = 0x26B180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B180u;
        // 0x26b184: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B188u;
label_26b188:
    // 0x26b188: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b18c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b18cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b190: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b194: 0x26040050  addiu       $a0, $s0, 0x50
    ctx->pc = 0x26b194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x26b198: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B198u;
    SET_GPR_U32(ctx, 31, 0x26B1A0u);
    ctx->pc = 0x26B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B198u;
    // 0x26b19c: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B198u, 0x26B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1A0u;
label_26b1a0:
    // 0x26b1a0: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b1a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b1a4: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b1a4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b1a8: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b1ac: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b1b0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b1b4: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b1b8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b1bc: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b1c0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B1C0u;
    SET_GPR_U32(ctx, 31, 0x26B1C8u);
    ctx->pc = 0x26B1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B1C0u;
    // 0x26b1c4: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B1C0u, 0x26B1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1C8u;
label_26b1c8:
    // 0x26b1c8: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x26b1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x26b1cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b1ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b1d0: 0x24a5a6a8  addiu       $a1, $a1, -0x5958
    ctx->pc = 0x26b1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944424));
    // 0x26b1d4: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B1D4u;
    SET_GPR_U32(ctx, 31, 0x26B1DCu);
    ctx->pc = 0x26B1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B1D4u;
    // 0x26b1d8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B1D4u, 0x26B1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B1DCu;
label_26b1dc:
    // 0x26b1dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x26B1DCu;
    {
        const bool branch_taken_0x26b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1DCu;
        // 0x26b1e0: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b1dc) {
            ctx->pc = 0x26B224u;
            goto label_26b224;
        }
    }
    ctx->pc = 0x26B1E4u;
label_26b1e4:
    // 0x26b1e4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b1e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b1e8: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b1ec: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b1ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b1f0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b1f4: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b1f8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b1fc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b200: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b200u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b204: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B204u;
    SET_GPR_U32(ctx, 31, 0x26B20Cu);
    ctx->pc = 0x26B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B204u;
    // 0x26b208: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B204u, 0x26B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B20Cu;
label_26b20c:
    // 0x26b20c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x26B20Cu;
    SET_GPR_U32(ctx, 31, 0x26B214u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x26B20Cu, 0x26B214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B214u;
label_26b214:
    // 0x26b214: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x26B214u;
    {
        const bool branch_taken_0x26b214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B214u;
        // 0x26b218: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b214) {
            ctx->pc = 0x26B1C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b1c8;
        }
    }
    ctx->pc = 0x26B21Cu;
label_26b21c:
    // 0x26b21c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b21cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b220: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26b220u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26b224:
    // 0x26b224: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x26b224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b228: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b228u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b22c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x26b22cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x26b230: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x26b230u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x26b234: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x26b234u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26b238: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x26B238u;
    SET_GPR_U32(ctx, 31, 0x26B240u);
    ctx->pc = 0x26B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B238u;
    // 0x26b23c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x26B238u, 0x26B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B240u;
label_26b240:
    // 0x26b240: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B240u;
    SET_GPR_U32(ctx, 31, 0x26B248u);
    ctx->pc = 0x26B244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B240u;
    // 0x26b244: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B240u, 0x26B248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B248u;
label_26b248:
    // 0x26b248: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26b248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26b24c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x26b24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x26b250: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x26b250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x26b254: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x26b254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x26b258: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26b258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26b25c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26b25cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b260: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26b260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26b264: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x26b264u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b268: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x26b268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x26b26c: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x26b26cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x26b270: 0x8caf0000  lw          $t7, 0x0($a1)
    ctx->pc = 0x26b270u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26b274: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x26b274u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
    // 0x26b278: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26b278u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26b27c: 0x8cad000c  lw          $t5, 0xC($a1)
    ctx->pc = 0x26b27cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x26b280: 0x24e7021  addu        $t6, $s2, $t6
    ctx->pc = 0x26b280u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 14)));
    // 0x26b284: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b284u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b288: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x26b288u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x26b28c: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26b28cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26b290: 0xc093772  jal         func_24DDC8
    ctx->pc = 0x26B290u;
    SET_GPR_U32(ctx, 31, 0x26B298u);
    ctx->pc = 0x26B294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B290u;
    // 0x26b294: 0xae4f0004  sw          $t7, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DDC8u, 0x26B290u, 0x26B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B298u;
label_26b298:
    // 0x26b298: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b298u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b29c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b29cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b2a0: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b2a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b2a4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b2a8: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b2ac: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b2acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b2b0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b2b4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b2b8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B2B8u;
    SET_GPR_U32(ctx, 31, 0x26B2C0u);
    ctx->pc = 0x26B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B2B8u;
    // 0x26b2bc: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B2B8u, 0x26B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B2C0u;
label_26b2c0:
    // 0x26b2c0: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x26b2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x26b2c4: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B2C4u;
    SET_GPR_U32(ctx, 31, 0x26B2CCu);
    ctx->pc = 0x26B2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B2C4u;
    // 0x26b2c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B2C4u, 0x26B2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B2CCu;
label_26b2cc:
    // 0x26b2cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26b2ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26b2d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x26b2d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26b2d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x26b2d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26b2d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x26b2d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26b2dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26b2dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26b2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x26B2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2E0u;
        // 0x26b2e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B2E8u;
label_26b2e8:
    // 0x26b2e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26b2e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26b2ec: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26b2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26b2f0: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26b2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26b2f4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26b2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26b2f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26b2f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b2fc: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26b2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26b300: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26b300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26b304: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26b304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26b308: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26b308u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26b30c: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26B30Cu;
    SET_GPR_U32(ctx, 31, 0x26B314u);
    ctx->pc = 0x26B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B30Cu;
    // 0x26b310: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26B30Cu, 0x26B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B314u;
label_26b314:
    // 0x26b314: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26b314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b318: 0xc099b0c  jal         func_266C30
    ctx->pc = 0x26B318u;
    SET_GPR_U32(ctx, 31, 0x26B320u);
    ctx->pc = 0x26B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B318u;
    // 0x26b31c: 0x26650004  addiu       $a1, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266C30u, 0x26B318u, 0x26B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B320u;
label_26b320:
    // 0x26b320: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26B320u;
    SET_GPR_U32(ctx, 31, 0x26B328u);
    ctx->pc = 0x26B324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B320u;
    // 0x26b324: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26B320u, 0x26B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B328u;
}
