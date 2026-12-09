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

// Function: sub_0022ACC0
// Address: 0x22acc0 - 0x22ae50
void sub_0022ACC0_0x22acc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022ACC0_0x22acc0");
#endif

    switch (ctx->pc) {
        case 0x22acc0u: goto label_22acc0;
        case 0x22acc4u: goto label_22acc4;
        case 0x22acc8u: goto label_22acc8;
        case 0x22acccu: goto label_22accc;
        case 0x22acd0u: goto label_22acd0;
        case 0x22acd4u: goto label_22acd4;
        case 0x22acd8u: goto label_22acd8;
        case 0x22acdcu: goto label_22acdc;
        case 0x22ace0u: goto label_22ace0;
        case 0x22ace4u: goto label_22ace4;
        case 0x22ace8u: goto label_22ace8;
        case 0x22acecu: goto label_22acec;
        case 0x22acf0u: goto label_22acf0;
        case 0x22acf4u: goto label_22acf4;
        case 0x22acf8u: goto label_22acf8;
        case 0x22acfcu: goto label_22acfc;
        case 0x22ad00u: goto label_22ad00;
        case 0x22ad04u: goto label_22ad04;
        case 0x22ad08u: goto label_22ad08;
        case 0x22ad0cu: goto label_22ad0c;
        case 0x22ad10u: goto label_22ad10;
        case 0x22ad14u: goto label_22ad14;
        case 0x22ad18u: goto label_22ad18;
        case 0x22ad1cu: goto label_22ad1c;
        case 0x22ad20u: goto label_22ad20;
        case 0x22ad24u: goto label_22ad24;
        case 0x22ad28u: goto label_22ad28;
        case 0x22ad2cu: goto label_22ad2c;
        case 0x22ad30u: goto label_22ad30;
        case 0x22ad34u: goto label_22ad34;
        case 0x22ad38u: goto label_22ad38;
        case 0x22ad3cu: goto label_22ad3c;
        case 0x22ad40u: goto label_22ad40;
        case 0x22ad44u: goto label_22ad44;
        case 0x22ad48u: goto label_22ad48;
        case 0x22ad4cu: goto label_22ad4c;
        case 0x22ad50u: goto label_22ad50;
        case 0x22ad54u: goto label_22ad54;
        case 0x22ad58u: goto label_22ad58;
        case 0x22ad5cu: goto label_22ad5c;
        case 0x22ad60u: goto label_22ad60;
        case 0x22ad64u: goto label_22ad64;
        case 0x22ad68u: goto label_22ad68;
        case 0x22ad6cu: goto label_22ad6c;
        case 0x22ad70u: goto label_22ad70;
        case 0x22ad74u: goto label_22ad74;
        case 0x22ad78u: goto label_22ad78;
        case 0x22ad7cu: goto label_22ad7c;
        case 0x22ad80u: goto label_22ad80;
        case 0x22ad84u: goto label_22ad84;
        case 0x22ad88u: goto label_22ad88;
        case 0x22ad8cu: goto label_22ad8c;
        case 0x22ad90u: goto label_22ad90;
        case 0x22ad94u: goto label_22ad94;
        case 0x22ad98u: goto label_22ad98;
        case 0x22ad9cu: goto label_22ad9c;
        case 0x22ada0u: goto label_22ada0;
        case 0x22ada4u: goto label_22ada4;
        case 0x22ada8u: goto label_22ada8;
        case 0x22adacu: goto label_22adac;
        case 0x22adb0u: goto label_22adb0;
        case 0x22adb4u: goto label_22adb4;
        case 0x22adb8u: goto label_22adb8;
        case 0x22adbcu: goto label_22adbc;
        case 0x22adc0u: goto label_22adc0;
        case 0x22adc4u: goto label_22adc4;
        case 0x22adc8u: goto label_22adc8;
        case 0x22adccu: goto label_22adcc;
        case 0x22add0u: goto label_22add0;
        case 0x22add4u: goto label_22add4;
        case 0x22add8u: goto label_22add8;
        case 0x22addcu: goto label_22addc;
        case 0x22ade0u: goto label_22ade0;
        case 0x22ade4u: goto label_22ade4;
        case 0x22ade8u: goto label_22ade8;
        case 0x22adecu: goto label_22adec;
        case 0x22adf0u: goto label_22adf0;
        case 0x22adf4u: goto label_22adf4;
        case 0x22adf8u: goto label_22adf8;
        case 0x22adfcu: goto label_22adfc;
        case 0x22ae00u: goto label_22ae00;
        case 0x22ae04u: goto label_22ae04;
        case 0x22ae08u: goto label_22ae08;
        case 0x22ae0cu: goto label_22ae0c;
        case 0x22ae10u: goto label_22ae10;
        case 0x22ae14u: goto label_22ae14;
        case 0x22ae18u: goto label_22ae18;
        case 0x22ae1cu: goto label_22ae1c;
        case 0x22ae20u: goto label_22ae20;
        case 0x22ae24u: goto label_22ae24;
        case 0x22ae28u: goto label_22ae28;
        case 0x22ae2cu: goto label_22ae2c;
        case 0x22ae30u: goto label_22ae30;
        case 0x22ae34u: goto label_22ae34;
        case 0x22ae38u: goto label_22ae38;
        case 0x22ae3cu: goto label_22ae3c;
        case 0x22ae40u: goto label_22ae40;
        case 0x22ae44u: goto label_22ae44;
        case 0x22ae48u: goto label_22ae48;
        case 0x22ae4cu: goto label_22ae4c;
        default: break;
    }

    ctx->pc = 0x22acc0u;

label_22acc0:
    // 0x22acc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x22acc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_22acc4:
    // 0x22acc4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x22acc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_22acc8:
    // 0x22acc8: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x22acc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_22accc:
    // 0x22accc: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x22acccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_22acd0:
    // 0x22acd0: 0x24910138  addiu       $s1, $a0, 0x138
    ctx->pc = 0x22acd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22acd4:
    // 0x22acd4: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x22acd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_22acd8:
    // 0x22acd8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x22acd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22acdc:
    // 0x22acdc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x22acdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_22ace0:
    // 0x22ace0: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22ace0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22ace4:
    // 0x22ace4: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x22ace4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22ace8:
    // 0x22ace8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22acec:
    if (ctx->pc == 0x22ACECu) {
        ctx->pc = 0x22ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ACE8u;
        // 0x22acec: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ACF0u;
        goto label_22acf0;
    }
    ctx->pc = 0x22ACE8u;
    {
        const bool branch_taken_0x22ace8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ACE8u;
        // 0x22acec: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ace8) {
            ctx->pc = 0x22AD00u;
            goto label_22ad00;
        }
    }
    ctx->pc = 0x22ACF0u;
label_22acf0:
    // 0x22acf0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22acf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22acf4:
    // 0x22acf4: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x22acf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_22acf8:
    // 0x22acf8: 0x1e0f809  jalr        $t7
label_22acfc:
    if (ctx->pc == 0x22ACFCu) {
        ctx->pc = 0x22AD00u;
        goto label_22ad00;
    }
    ctx->pc = 0x22ACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AD00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ACF8u, 0x22AD00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AD00u;
label_22ad00:
    // 0x22ad00: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22ad00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22ad04:
    // 0x22ad04: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x22ad04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_22ad08:
    // 0x22ad08: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x22ad08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_22ad0c:
    // 0x22ad0c: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22ad0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22ad10:
    // 0x22ad10: 0xc08eed0  jal         func_23BB40
label_22ad14:
    if (ctx->pc == 0x22AD14u) {
        ctx->pc = 0x22AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD10u;
        // 0x22ad14: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AD18u;
        goto label_22ad18;
    }
    ctx->pc = 0x22AD10u;
    SET_GPR_U32(ctx, 31, 0x22AD18u);
    ctx->pc = 0x22AD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD10u;
    // 0x22ad14: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22AD10u, 0x22AD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD18u;
label_22ad18:
    // 0x22ad18: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x22ad18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ad1c:
    // 0x22ad1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22ad1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22ad20:
    // 0x22ad20: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x22ad20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_22ad24:
    // 0x22ad24: 0x8dcf0060  lw          $t7, 0x60($t6)
    ctx->pc = 0x22ad24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 96)));
label_22ad28:
    // 0x22ad28: 0x1e0f809  jalr        $t7
label_22ad2c:
    if (ctx->pc == 0x22AD2Cu) {
        ctx->pc = 0x22AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD28u;
        // 0x22ad2c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AD30u;
        goto label_22ad30;
    }
    ctx->pc = 0x22AD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AD30u);
        ctx->pc = 0x22AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD28u;
        // 0x22ad2c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AD28u, 0x22AD30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AD30u;
label_22ad30:
    // 0x22ad30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22ad30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22ad34:
    // 0x22ad34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x22ad34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_22ad38:
    // 0x22ad38: 0xc08d5c4  jal         func_235710
label_22ad3c:
    if (ctx->pc == 0x22AD3Cu) {
        ctx->pc = 0x22AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD38u;
        // 0x22ad3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AD40u;
        goto label_22ad40;
    }
    ctx->pc = 0x22AD38u;
    SET_GPR_U32(ctx, 31, 0x22AD40u);
    ctx->pc = 0x22AD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD38u;
    // 0x22ad3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x235710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235710u, 0x22AD38u, 0x22AD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD40u;
label_22ad40:
    // 0x22ad40: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22ad40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22ad44:
    // 0x22ad44: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x22ad44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_22ad48:
    // 0x22ad48: 0x508f003b  beql        $a0, $t7, . + 4 + (0x3B << 2)
label_22ad4c:
    if (ctx->pc == 0x22AD4Cu) {
        ctx->pc = 0x22AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD48u;
        // 0x22ad4c: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AD50u;
        goto label_22ad50;
    }
    ctx->pc = 0x22AD48u;
    {
        const bool branch_taken_0x22ad48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x22ad48) {
            ctx->pc = 0x22AD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AD48u;
            // 0x22ad4c: 0x8e450140  lw          $a1, 0x140($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AE38u;
            goto label_22ae38;
        }
    }
    ctx->pc = 0x22AD50u;
label_22ad50:
    // 0x22ad50: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_22ad54:
    if (ctx->pc == 0x22AD54u) {
        ctx->pc = 0x22AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD50u;
        // 0x22ad54: 0x8e2f0008  lw          $t7, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AD58u;
        goto label_22ad58;
    }
    ctx->pc = 0x22AD50u;
    {
        const bool branch_taken_0x22ad50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ad50) {
            ctx->pc = 0x22AD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AD50u;
            // 0x22ad54: 0x8e2f0008  lw          $t7, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AD64u;
            goto label_22ad64;
        }
    }
    ctx->pc = 0x22AD58u;
label_22ad58:
    // 0x22ad58: 0xc089e34  jal         func_2278D0
label_22ad5c:
    if (ctx->pc == 0x22AD5Cu) {
        ctx->pc = 0x22AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD58u;
        // 0x22ad5c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AD60u;
        goto label_22ad60;
    }
    ctx->pc = 0x22AD58u;
    SET_GPR_U32(ctx, 31, 0x22AD60u);
    ctx->pc = 0x22AD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD58u;
    // 0x22ad5c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22AD58u, 0x22AD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD60u;
label_22ad60:
    // 0x22ad60: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x22ad60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22ad64:
    // 0x22ad64: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x22ad64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_22ad68:
    // 0x22ad68: 0xae2f0008  sw          $t7, 0x8($s1)
    ctx->pc = 0x22ad68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
label_22ad6c:
    // 0x22ad6c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ad6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ad70:
    // 0x22ad70: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22ad74:
    if (ctx->pc == 0x22AD74u) {
        ctx->pc = 0x22AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD70u;
        // 0x22ad74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AD78u;
        goto label_22ad78;
    }
    ctx->pc = 0x22AD70u;
    {
        const bool branch_taken_0x22ad70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ad70) {
            ctx->pc = 0x22AD74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AD70u;
            // 0x22ad74: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ADC8u;
            goto label_22adc8;
        }
    }
    ctx->pc = 0x22AD78u;
label_22ad78:
    // 0x22ad78: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ad78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ad7c:
    // 0x22ad7c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22ad7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22ad80:
    // 0x22ad80: 0x1e0f809  jalr        $t7
label_22ad84:
    if (ctx->pc == 0x22AD84u) {
        ctx->pc = 0x22AD88u;
        goto label_22ad88;
    }
    ctx->pc = 0x22AD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AD88u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AD80u, 0x22AD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AD88u;
label_22ad88:
    // 0x22ad88: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ad88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ad8c:
    // 0x22ad8c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ad8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ad90:
    // 0x22ad90: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22ad94:
    // 0x22ad94: 0x40f809  jalr        $v0
label_22ad98:
    if (ctx->pc == 0x22AD98u) {
        ctx->pc = 0x22AD9Cu;
        goto label_22ad9c;
    }
    ctx->pc = 0x22AD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22AD9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AD94u, 0x22AD9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AD9Cu;
label_22ad9c:
    // 0x22ad9c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22ada0:
    if (ctx->pc == 0x22ADA0u) {
        ctx->pc = 0x22ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD9Cu;
        // 0x22ada0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ADA4u;
        goto label_22ada4;
    }
    ctx->pc = 0x22AD9Cu;
    {
        const bool branch_taken_0x22ad9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22ad9c) {
            ctx->pc = 0x22ADA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AD9Cu;
            // 0x22ada0: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ADC4u;
            goto label_22adc4;
        }
    }
    ctx->pc = 0x22ADA4u;
label_22ada4:
    // 0x22ada4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x22ada4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_22ada8:
    // 0x22ada8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22adac:
    if (ctx->pc == 0x22ADACu) {
        ctx->pc = 0x22ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADA8u;
        // 0x22adac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ADB0u;
        goto label_22adb0;
    }
    ctx->pc = 0x22ADA8u;
    {
        const bool branch_taken_0x22ada8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ada8) {
            ctx->pc = 0x22ADACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ADA8u;
            // 0x22adac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22ADC4u;
            goto label_22adc4;
        }
    }
    ctx->pc = 0x22ADB0u;
label_22adb0:
    // 0x22adb0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22adb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22adb4:
    // 0x22adb4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22adb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22adb8:
    // 0x22adb8: 0x1e0f809  jalr        $t7
label_22adbc:
    if (ctx->pc == 0x22ADBCu) {
        ctx->pc = 0x22ADC0u;
        goto label_22adc0;
    }
    ctx->pc = 0x22ADB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22ADC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ADB8u, 0x22ADC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ADC0u;
label_22adc0:
    // 0x22adc0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x22adc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_22adc4:
    // 0x22adc4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22adc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22adc8:
    // 0x22adc8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22adcc:
    if (ctx->pc == 0x22ADCCu) {
        ctx->pc = 0x22ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADC8u;
        // 0x22adcc: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ADD0u;
        goto label_22add0;
    }
    ctx->pc = 0x22ADC8u;
    {
        const bool branch_taken_0x22adc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22adc8) {
            ctx->pc = 0x22ADCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ADC8u;
            // 0x22adcc: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AE20u;
            goto label_22ae20;
        }
    }
    ctx->pc = 0x22ADD0u;
label_22add0:
    // 0x22add0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22add0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22add4:
    // 0x22add4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22add4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22add8:
    // 0x22add8: 0x1e0f809  jalr        $t7
label_22addc:
    if (ctx->pc == 0x22ADDCu) {
        ctx->pc = 0x22ADE0u;
        goto label_22ade0;
    }
    ctx->pc = 0x22ADD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22ADE0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ADD8u, 0x22ADE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ADE0u;
label_22ade0:
    // 0x22ade0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22ade0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ade4:
    // 0x22ade4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22ade4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ade8:
    // 0x22ade8: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22ade8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22adec:
    // 0x22adec: 0x40f809  jalr        $v0
label_22adf0:
    if (ctx->pc == 0x22ADF0u) {
        ctx->pc = 0x22ADF4u;
        goto label_22adf4;
    }
    ctx->pc = 0x22ADECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22ADF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ADECu, 0x22ADF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22ADF4u;
label_22adf4:
    // 0x22adf4: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22adf8:
    if (ctx->pc == 0x22ADF8u) {
        ctx->pc = 0x22ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADF4u;
        // 0x22adf8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22ADFCu;
        goto label_22adfc;
    }
    ctx->pc = 0x22ADF4u;
    {
        const bool branch_taken_0x22adf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22adf4) {
            ctx->pc = 0x22ADF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22ADF4u;
            // 0x22adf8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AE1Cu;
            goto label_22ae1c;
        }
    }
    ctx->pc = 0x22ADFCu;
label_22adfc:
    // 0x22adfc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22adfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22ae00:
    // 0x22ae00: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22ae04:
    if (ctx->pc == 0x22AE04u) {
        ctx->pc = 0x22AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE00u;
        // 0x22ae04: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AE08u;
        goto label_22ae08;
    }
    ctx->pc = 0x22AE00u;
    {
        const bool branch_taken_0x22ae00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ae00) {
            ctx->pc = 0x22AE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22AE00u;
            // 0x22ae04: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22AE1Cu;
            goto label_22ae1c;
        }
    }
    ctx->pc = 0x22AE08u;
label_22ae08:
    // 0x22ae08: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22ae08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22ae0c:
    // 0x22ae0c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22ae0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22ae10:
    // 0x22ae10: 0x1e0f809  jalr        $t7
label_22ae14:
    if (ctx->pc == 0x22AE14u) {
        ctx->pc = 0x22AE18u;
        goto label_22ae18;
    }
    ctx->pc = 0x22AE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22AE18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AE10u, 0x22AE18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22AE18u;
label_22ae18:
    // 0x22ae18: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22ae18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22ae1c:
    // 0x22ae1c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x22ae1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22ae20:
    // 0x22ae20: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x22ae20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_22ae24:
    // 0x22ae24: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x22ae24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_22ae28:
    // 0x22ae28: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x22ae28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_22ae2c:
    // 0x22ae2c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x22ae2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_22ae30:
    // 0x22ae30: 0x3e00008  jr          $ra
label_22ae34:
    if (ctx->pc == 0x22AE34u) {
        ctx->pc = 0x22AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE30u;
        // 0x22ae34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AE38u;
        goto label_22ae38;
    }
    ctx->pc = 0x22AE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE30u;
        // 0x22ae34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AE38u;
label_22ae38:
    // 0x22ae38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22ae38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22ae3c:
    // 0x22ae3c: 0xc08d52c  jal         func_2354B0
label_22ae40:
    if (ctx->pc == 0x22AE40u) {
        ctx->pc = 0x22AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE3Cu;
        // 0x22ae40: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AE44u;
        goto label_22ae44;
    }
    ctx->pc = 0x22AE3Cu;
    SET_GPR_U32(ctx, 31, 0x22AE44u);
    ctx->pc = 0x22AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE3Cu;
    // 0x22ae40: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22AE3Cu, 0x22AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE44u;
label_22ae44:
    // 0x22ae44: 0x1000ffca  b           . + 4 + (-0x36 << 2)
label_22ae48:
    if (ctx->pc == 0x22AE48u) {
        ctx->pc = 0x22AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE44u;
        // 0x22ae48: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22AE4Cu;
        goto label_22ae4c;
    }
    ctx->pc = 0x22AE44u;
    {
        const bool branch_taken_0x22ae44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE44u;
        // 0x22ae48: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ae44) {
            ctx->pc = 0x22AD70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22ad70;
        }
    }
    ctx->pc = 0x22AE4Cu;
label_22ae4c:
    // 0x22ae4c: 0x0  nop
    ctx->pc = 0x22ae4cu;
    // NOP
    ctx->pc = 0x22ae50u;
}
