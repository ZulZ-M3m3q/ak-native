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

// Function: sub_0013AD60
// Address: 0x13ad60 - 0x13b040
void sub_0013AD60_0x13ad60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013AD60_0x13ad60");
#endif

    switch (ctx->pc) {
        case 0x13ad60u: goto label_13ad60;
        case 0x13ad64u: goto label_13ad64;
        case 0x13ad68u: goto label_13ad68;
        case 0x13ad6cu: goto label_13ad6c;
        case 0x13ad70u: goto label_13ad70;
        case 0x13ad74u: goto label_13ad74;
        case 0x13ad78u: goto label_13ad78;
        case 0x13ad7cu: goto label_13ad7c;
        case 0x13ad80u: goto label_13ad80;
        case 0x13ad84u: goto label_13ad84;
        case 0x13ad88u: goto label_13ad88;
        case 0x13ad8cu: goto label_13ad8c;
        case 0x13ad90u: goto label_13ad90;
        case 0x13ad94u: goto label_13ad94;
        case 0x13ad98u: goto label_13ad98;
        case 0x13ad9cu: goto label_13ad9c;
        case 0x13ada0u: goto label_13ada0;
        case 0x13ada4u: goto label_13ada4;
        case 0x13ada8u: goto label_13ada8;
        case 0x13adacu: goto label_13adac;
        case 0x13adb0u: goto label_13adb0;
        case 0x13adb4u: goto label_13adb4;
        case 0x13adb8u: goto label_13adb8;
        case 0x13adbcu: goto label_13adbc;
        case 0x13adc0u: goto label_13adc0;
        case 0x13adc4u: goto label_13adc4;
        case 0x13adc8u: goto label_13adc8;
        case 0x13adccu: goto label_13adcc;
        case 0x13add0u: goto label_13add0;
        case 0x13add4u: goto label_13add4;
        case 0x13add8u: goto label_13add8;
        case 0x13addcu: goto label_13addc;
        case 0x13ade0u: goto label_13ade0;
        case 0x13ade4u: goto label_13ade4;
        case 0x13ade8u: goto label_13ade8;
        case 0x13adecu: goto label_13adec;
        case 0x13adf0u: goto label_13adf0;
        case 0x13adf4u: goto label_13adf4;
        case 0x13adf8u: goto label_13adf8;
        case 0x13adfcu: goto label_13adfc;
        case 0x13ae00u: goto label_13ae00;
        case 0x13ae04u: goto label_13ae04;
        case 0x13ae08u: goto label_13ae08;
        case 0x13ae0cu: goto label_13ae0c;
        case 0x13ae10u: goto label_13ae10;
        case 0x13ae14u: goto label_13ae14;
        case 0x13ae18u: goto label_13ae18;
        case 0x13ae1cu: goto label_13ae1c;
        case 0x13ae20u: goto label_13ae20;
        case 0x13ae24u: goto label_13ae24;
        case 0x13ae28u: goto label_13ae28;
        case 0x13ae2cu: goto label_13ae2c;
        case 0x13ae30u: goto label_13ae30;
        case 0x13ae34u: goto label_13ae34;
        case 0x13ae38u: goto label_13ae38;
        case 0x13ae3cu: goto label_13ae3c;
        case 0x13ae40u: goto label_13ae40;
        case 0x13ae44u: goto label_13ae44;
        case 0x13ae48u: goto label_13ae48;
        case 0x13ae4cu: goto label_13ae4c;
        case 0x13ae50u: goto label_13ae50;
        case 0x13ae54u: goto label_13ae54;
        case 0x13ae58u: goto label_13ae58;
        case 0x13ae5cu: goto label_13ae5c;
        case 0x13ae60u: goto label_13ae60;
        case 0x13ae64u: goto label_13ae64;
        case 0x13ae68u: goto label_13ae68;
        case 0x13ae6cu: goto label_13ae6c;
        case 0x13ae70u: goto label_13ae70;
        case 0x13ae74u: goto label_13ae74;
        case 0x13ae78u: goto label_13ae78;
        case 0x13ae7cu: goto label_13ae7c;
        case 0x13ae80u: goto label_13ae80;
        case 0x13ae84u: goto label_13ae84;
        case 0x13ae88u: goto label_13ae88;
        case 0x13ae8cu: goto label_13ae8c;
        case 0x13ae90u: goto label_13ae90;
        case 0x13ae94u: goto label_13ae94;
        case 0x13ae98u: goto label_13ae98;
        case 0x13ae9cu: goto label_13ae9c;
        case 0x13aea0u: goto label_13aea0;
        case 0x13aea4u: goto label_13aea4;
        case 0x13aea8u: goto label_13aea8;
        case 0x13aeacu: goto label_13aeac;
        case 0x13aeb0u: goto label_13aeb0;
        case 0x13aeb4u: goto label_13aeb4;
        case 0x13aeb8u: goto label_13aeb8;
        case 0x13aebcu: goto label_13aebc;
        case 0x13aec0u: goto label_13aec0;
        case 0x13aec4u: goto label_13aec4;
        case 0x13aec8u: goto label_13aec8;
        case 0x13aeccu: goto label_13aecc;
        case 0x13aed0u: goto label_13aed0;
        case 0x13aed4u: goto label_13aed4;
        case 0x13aed8u: goto label_13aed8;
        case 0x13aedcu: goto label_13aedc;
        case 0x13aee0u: goto label_13aee0;
        case 0x13aee4u: goto label_13aee4;
        case 0x13aee8u: goto label_13aee8;
        case 0x13aeecu: goto label_13aeec;
        case 0x13aef0u: goto label_13aef0;
        case 0x13aef4u: goto label_13aef4;
        case 0x13aef8u: goto label_13aef8;
        case 0x13aefcu: goto label_13aefc;
        case 0x13af00u: goto label_13af00;
        case 0x13af04u: goto label_13af04;
        case 0x13af08u: goto label_13af08;
        case 0x13af0cu: goto label_13af0c;
        case 0x13af10u: goto label_13af10;
        case 0x13af14u: goto label_13af14;
        case 0x13af18u: goto label_13af18;
        case 0x13af1cu: goto label_13af1c;
        case 0x13af20u: goto label_13af20;
        case 0x13af24u: goto label_13af24;
        case 0x13af28u: goto label_13af28;
        case 0x13af2cu: goto label_13af2c;
        case 0x13af30u: goto label_13af30;
        case 0x13af34u: goto label_13af34;
        case 0x13af38u: goto label_13af38;
        case 0x13af3cu: goto label_13af3c;
        case 0x13af40u: goto label_13af40;
        case 0x13af44u: goto label_13af44;
        case 0x13af48u: goto label_13af48;
        case 0x13af4cu: goto label_13af4c;
        case 0x13af50u: goto label_13af50;
        case 0x13af54u: goto label_13af54;
        case 0x13af58u: goto label_13af58;
        case 0x13af5cu: goto label_13af5c;
        case 0x13af60u: goto label_13af60;
        case 0x13af64u: goto label_13af64;
        case 0x13af68u: goto label_13af68;
        case 0x13af6cu: goto label_13af6c;
        case 0x13af70u: goto label_13af70;
        case 0x13af74u: goto label_13af74;
        case 0x13af78u: goto label_13af78;
        case 0x13af7cu: goto label_13af7c;
        case 0x13af80u: goto label_13af80;
        case 0x13af84u: goto label_13af84;
        case 0x13af88u: goto label_13af88;
        case 0x13af8cu: goto label_13af8c;
        case 0x13af90u: goto label_13af90;
        case 0x13af94u: goto label_13af94;
        case 0x13af98u: goto label_13af98;
        case 0x13af9cu: goto label_13af9c;
        case 0x13afa0u: goto label_13afa0;
        case 0x13afa4u: goto label_13afa4;
        case 0x13afa8u: goto label_13afa8;
        case 0x13afacu: goto label_13afac;
        case 0x13afb0u: goto label_13afb0;
        case 0x13afb4u: goto label_13afb4;
        case 0x13afb8u: goto label_13afb8;
        case 0x13afbcu: goto label_13afbc;
        case 0x13afc0u: goto label_13afc0;
        case 0x13afc4u: goto label_13afc4;
        case 0x13afc8u: goto label_13afc8;
        case 0x13afccu: goto label_13afcc;
        case 0x13afd0u: goto label_13afd0;
        case 0x13afd4u: goto label_13afd4;
        case 0x13afd8u: goto label_13afd8;
        case 0x13afdcu: goto label_13afdc;
        case 0x13afe0u: goto label_13afe0;
        case 0x13afe4u: goto label_13afe4;
        case 0x13afe8u: goto label_13afe8;
        case 0x13afecu: goto label_13afec;
        case 0x13aff0u: goto label_13aff0;
        case 0x13aff4u: goto label_13aff4;
        case 0x13aff8u: goto label_13aff8;
        case 0x13affcu: goto label_13affc;
        case 0x13b000u: goto label_13b000;
        case 0x13b004u: goto label_13b004;
        case 0x13b008u: goto label_13b008;
        case 0x13b00cu: goto label_13b00c;
        case 0x13b010u: goto label_13b010;
        case 0x13b014u: goto label_13b014;
        case 0x13b018u: goto label_13b018;
        case 0x13b01cu: goto label_13b01c;
        case 0x13b020u: goto label_13b020;
        case 0x13b024u: goto label_13b024;
        case 0x13b028u: goto label_13b028;
        case 0x13b02cu: goto label_13b02c;
        case 0x13b030u: goto label_13b030;
        case 0x13b034u: goto label_13b034;
        case 0x13b038u: goto label_13b038;
        case 0x13b03cu: goto label_13b03c;
        default: break;
    }

    ctx->pc = 0x13ad60u;

label_13ad60:
    // 0x13ad60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13ad60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13ad64:
    // 0x13ad64: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13ad64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13ad68:
    // 0x13ad68: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13ad68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_13ad6c:
    // 0x13ad6c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x13ad6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_13ad70:
    // 0x13ad70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13ad70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13ad74:
    // 0x13ad74: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13ad74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_13ad78:
    // 0x13ad78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13ad78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13ad7c:
    // 0x13ad7c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13ad7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13ad80:
    // 0x13ad80: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x13ad80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_13ad84:
    // 0x13ad84: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13ad84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13ad88:
    // 0x13ad88: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13ad88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_13ad8c:
    // 0x13ad8c: 0x14a0003a  bnez        $a1, . + 4 + (0x3A << 2)
label_13ad90:
    if (ctx->pc == 0x13AD90u) {
        ctx->pc = 0x13AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD8Cu;
        // 0x13ad90: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AD94u;
        goto label_13ad94;
    }
    ctx->pc = 0x13AD8Cu;
    {
        const bool branch_taken_0x13ad8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13AD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD8Cu;
        // 0x13ad90: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ad8c) {
            ctx->pc = 0x13AE78u;
            goto label_13ae78;
        }
    }
    ctx->pc = 0x13AD94u;
label_13ad94:
    // 0x13ad94: 0xc04e2e0  jal         func_138B80
label_13ad98:
    if (ctx->pc == 0x13AD98u) {
        ctx->pc = 0x13AD9Cu;
        goto label_13ad9c;
    }
    ctx->pc = 0x13AD94u;
    SET_GPR_U32(ctx, 31, 0x13AD9Cu);
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13AD94u, 0x13AD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AD9Cu;
label_13ad9c:
    // 0x13ad9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_13ada0:
    if (ctx->pc == 0x13ADA0u) {
        ctx->pc = 0x13ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD9Cu;
        // 0x13ada0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADA4u;
        goto label_13ada4;
    }
    ctx->pc = 0x13AD9Cu;
    {
        const bool branch_taken_0x13ad9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AD9Cu;
        // 0x13ada0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ad9c) {
            ctx->pc = 0x13ADB0u;
            goto label_13adb0;
        }
    }
    ctx->pc = 0x13ADA4u;
label_13ada4:
    // 0x13ada4: 0xc04e81a  jal         func_13A068
label_13ada8:
    if (ctx->pc == 0x13ADA8u) {
        ctx->pc = 0x13ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADA4u;
        // 0x13ada8: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADACu;
        goto label_13adac;
    }
    ctx->pc = 0x13ADA4u;
    SET_GPR_U32(ctx, 31, 0x13ADACu);
    ctx->pc = 0x13ADA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ADA4u;
    // 0x13ada8: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13ADA4u, 0x13ADACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ADACu;
label_13adac:
    // 0x13adac: 0x2980b  movn        $s3, $zero, $v0
    ctx->pc = 0x13adacu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_13adb0:
    // 0x13adb0: 0xc04e2e0  jal         func_138B80
label_13adb4:
    if (ctx->pc == 0x13ADB4u) {
        ctx->pc = 0x13ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADB0u;
        // 0x13adb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADB8u;
        goto label_13adb8;
    }
    ctx->pc = 0x13ADB0u;
    SET_GPR_U32(ctx, 31, 0x13ADB8u);
    ctx->pc = 0x13ADB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ADB0u;
    // 0x13adb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x13ADB0u, 0x13ADB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ADB8u;
label_13adb8:
    // 0x13adb8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_13adbc:
    if (ctx->pc == 0x13ADBCu) {
        ctx->pc = 0x13ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADB8u;
        // 0x13adbc: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADC0u;
        goto label_13adc0;
    }
    ctx->pc = 0x13ADB8u;
    {
        const bool branch_taken_0x13adb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13adb8) {
            ctx->pc = 0x13ADBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13ADB8u;
            // 0x13adbc: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13ADD4u;
            goto label_13add4;
        }
    }
    ctx->pc = 0x13ADC0u;
label_13adc0:
    // 0x13adc0: 0xc04e81a  jal         func_13A068
label_13adc4:
    if (ctx->pc == 0x13ADC4u) {
        ctx->pc = 0x13ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADC0u;
        // 0x13adc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADC8u;
        goto label_13adc8;
    }
    ctx->pc = 0x13ADC0u;
    SET_GPR_U32(ctx, 31, 0x13ADC8u);
    ctx->pc = 0x13ADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ADC0u;
    // 0x13adc4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13ADC0u, 0x13ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ADC8u;
label_13adc8:
    // 0x13adc8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13adc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13adcc:
    // 0x13adcc: 0x1e2980b  movn        $s3, $t7, $v0
    ctx->pc = 0x13adccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_13add0:
    // 0x13add0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13add0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13add4:
    // 0x13add4: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13add4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13add8:
    // 0x13add8: 0x40f809  jalr        $v0
label_13addc:
    if (ctx->pc == 0x13ADDCu) {
        ctx->pc = 0x13ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADD8u;
        // 0x13addc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADE0u;
        goto label_13ade0;
    }
    ctx->pc = 0x13ADD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13ADE0u);
        ctx->pc = 0x13ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADD8u;
        // 0x13addc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ADD8u, 0x13ADE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13ADE0u;
label_13ade0:
    // 0x13ade0: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x13ade0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13ade4:
    // 0x13ade4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13ade4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13ade8:
    // 0x13ade8: 0xc04e254  jal         func_138950
label_13adec:
    if (ctx->pc == 0x13ADECu) {
        ctx->pc = 0x13ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADE8u;
        // 0x13adec: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADF0u;
        goto label_13adf0;
    }
    ctx->pc = 0x13ADE8u;
    SET_GPR_U32(ctx, 31, 0x13ADF0u);
    ctx->pc = 0x13ADECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ADE8u;
    // 0x13adec: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13ADE8u, 0x13ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ADF0u;
label_13adf0:
    // 0x13adf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13adf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13adf4:
    // 0x13adf4: 0xc04e37c  jal         func_138DF0
label_13adf8:
    if (ctx->pc == 0x13ADF8u) {
        ctx->pc = 0x13ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13ADF4u;
        // 0x13adf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13ADFCu;
        goto label_13adfc;
    }
    ctx->pc = 0x13ADF4u;
    SET_GPR_U32(ctx, 31, 0x13ADFCu);
    ctx->pc = 0x13ADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13ADF4u;
    // 0x13adf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13ADF4u, 0x13ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13ADFCu;
label_13adfc:
    // 0x13adfc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13adfcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ae00:
    // 0x13ae00: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13ae00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ae04:
    // 0x13ae04: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13ae08:
    // 0x13ae08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13ae08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13ae0c:
    // 0x13ae0c: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13ae0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13ae10:
    // 0x13ae10: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13ae10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13ae14:
    // 0x13ae14: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13ae14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13ae18:
    // 0x13ae18: 0x1e0f809  jalr        $t7
label_13ae1c:
    if (ctx->pc == 0x13AE1Cu) {
        ctx->pc = 0x13AE20u;
        goto label_13ae20;
    }
    ctx->pc = 0x13AE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13AE20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AE18u, 0x13AE20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AE20u;
label_13ae20:
    // 0x13ae20: 0xc04e254  jal         func_138950
label_13ae24:
    if (ctx->pc == 0x13AE24u) {
        ctx->pc = 0x13AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE20u;
        // 0x13ae24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AE28u;
        goto label_13ae28;
    }
    ctx->pc = 0x13AE20u;
    SET_GPR_U32(ctx, 31, 0x13AE28u);
    ctx->pc = 0x13AE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AE20u;
    // 0x13ae24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13AE20u, 0x13AE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AE28u;
label_13ae28:
    // 0x13ae28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13ae28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ae2c:
    // 0x13ae2c: 0xc04e37c  jal         func_138DF0
label_13ae30:
    if (ctx->pc == 0x13AE30u) {
        ctx->pc = 0x13AE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE2Cu;
        // 0x13ae30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AE34u;
        goto label_13ae34;
    }
    ctx->pc = 0x13AE2Cu;
    SET_GPR_U32(ctx, 31, 0x13AE34u);
    ctx->pc = 0x13AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AE2Cu;
    // 0x13ae30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13AE2Cu, 0x13AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AE34u;
label_13ae34:
    // 0x13ae34: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13ae34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13ae38:
    // 0x13ae38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13ae38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13ae3c:
    // 0x13ae3c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x13ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_13ae40:
    // 0x13ae40: 0x40f809  jalr        $v0
label_13ae44:
    if (ctx->pc == 0x13AE44u) {
        ctx->pc = 0x13AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE40u;
        // 0x13ae44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AE48u;
        goto label_13ae48;
    }
    ctx->pc = 0x13AE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AE48u);
        ctx->pc = 0x13AE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE40u;
        // 0x13ae44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AE40u, 0x13AE48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AE48u;
label_13ae48:
    // 0x13ae48: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x13ae48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13ae4c:
    // 0x13ae4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13ae4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13ae50:
    // 0x13ae50: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x13ae50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_13ae54:
    // 0x13ae54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13ae54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13ae58:
    // 0x13ae58: 0xae8f0000  sw          $t7, 0x0($s4)
    ctx->pc = 0x13ae58u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
label_13ae5c:
    // 0x13ae5c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13ae5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13ae60:
    // 0x13ae60: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13ae60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13ae64:
    // 0x13ae64: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13ae64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13ae68:
    // 0x13ae68: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x13ae68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_13ae6c:
    // 0x13ae6c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13ae6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13ae70:
    // 0x13ae70: 0x3e00008  jr          $ra
label_13ae74:
    if (ctx->pc == 0x13AE74u) {
        ctx->pc = 0x13AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE70u;
        // 0x13ae74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AE78u;
        goto label_13ae78;
    }
    ctx->pc = 0x13AE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE70u;
        // 0x13ae74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13AE78u;
label_13ae78:
    // 0x13ae78: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13ae78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13ae7c:
    // 0x13ae7c: 0x14afffe8  bne         $a1, $t7, . + 4 + (-0x18 << 2)
label_13ae80:
    if (ctx->pc == 0x13AE80u) {
        ctx->pc = 0x13AE84u;
        goto label_13ae84;
    }
    ctx->pc = 0x13AE7Cu;
    {
        const bool branch_taken_0x13ae7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        if (branch_taken_0x13ae7c) {
            ctx->pc = 0x13AE20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ae20;
        }
    }
    ctx->pc = 0x13AE84u;
label_13ae84:
    // 0x13ae84: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x13ae84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_13ae88:
    // 0x13ae88: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13ae88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13ae8c:
    // 0x13ae8c: 0x40f809  jalr        $v0
label_13ae90:
    if (ctx->pc == 0x13AE90u) {
        ctx->pc = 0x13AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE8Cu;
        // 0x13ae90: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AE94u;
        goto label_13ae94;
    }
    ctx->pc = 0x13AE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AE94u);
        ctx->pc = 0x13AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE8Cu;
        // 0x13ae90: 0x24130005  addiu       $s3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AE8Cu, 0x13AE94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AE94u;
label_13ae94:
    // 0x13ae94: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_13ae98:
    if (ctx->pc == 0x13AE98u) {
        ctx->pc = 0x13AE9Cu;
        goto label_13ae9c;
    }
    ctx->pc = 0x13AE94u;
    {
        const bool branch_taken_0x13ae94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13ae94) {
            ctx->pc = 0x13AF10u;
            goto label_13af10;
        }
    }
    ctx->pc = 0x13AE9Cu;
label_13ae9c:
    // 0x13ae9c: 0xc04ea6a  jal         func_13A9A8
label_13aea0:
    if (ctx->pc == 0x13AEA0u) {
        ctx->pc = 0x13AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AE9Cu;
        // 0x13aea0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEA4u;
        goto label_13aea4;
    }
    ctx->pc = 0x13AE9Cu;
    SET_GPR_U32(ctx, 31, 0x13AEA4u);
    ctx->pc = 0x13AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AE9Cu;
    // 0x13aea0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A9A8u, 0x13AE9Cu, 0x13AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEA4u;
label_13aea4:
    // 0x13aea4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13aea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13aea8:
    // 0x13aea8: 0xc04e808  jal         func_13A020
label_13aeac:
    if (ctx->pc == 0x13AEACu) {
        ctx->pc = 0x13AEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEA8u;
        // 0x13aeac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEB0u;
        goto label_13aeb0;
    }
    ctx->pc = 0x13AEA8u;
    SET_GPR_U32(ctx, 31, 0x13AEB0u);
    ctx->pc = 0x13AEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AEA8u;
    // 0x13aeac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13AEA8u, 0x13AEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEB0u;
label_13aeb0:
    // 0x13aeb0: 0xc04dd5e  jal         func_137578
label_13aeb4:
    if (ctx->pc == 0x13AEB4u) {
        ctx->pc = 0x13AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEB0u;
        // 0x13aeb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEB8u;
        goto label_13aeb8;
    }
    ctx->pc = 0x13AEB0u;
    SET_GPR_U32(ctx, 31, 0x13AEB8u);
    ctx->pc = 0x13AEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AEB0u;
    // 0x13aeb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13AEB0u, 0x13AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEB8u;
label_13aeb8:
    // 0x13aeb8: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
label_13aebc:
    if (ctx->pc == 0x13AEBCu) {
        ctx->pc = 0x13AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEB8u;
        // 0x13aebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEC0u;
        goto label_13aec0;
    }
    ctx->pc = 0x13AEB8u;
    {
        const bool branch_taken_0x13aeb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x13AEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEB8u;
        // 0x13aebc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13aeb8) {
            ctx->pc = 0x13AED4u;
            goto label_13aed4;
        }
    }
    ctx->pc = 0x13AEC0u;
label_13aec0:
    // 0x13aec0: 0xc04e81a  jal         func_13A068
label_13aec4:
    if (ctx->pc == 0x13AEC4u) {
        ctx->pc = 0x13AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEC0u;
        // 0x13aec4: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEC8u;
        goto label_13aec8;
    }
    ctx->pc = 0x13AEC0u;
    SET_GPR_U32(ctx, 31, 0x13AEC8u);
    ctx->pc = 0x13AEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AEC0u;
    // 0x13aec4: 0x24130007  addiu       $s3, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13AEC0u, 0x13AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEC8u;
label_13aec8:
    // 0x13aec8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_13aecc:
    if (ctx->pc == 0x13AECCu) {
        ctx->pc = 0x13AED0u;
        goto label_13aed0;
    }
    ctx->pc = 0x13AEC8u;
    {
        const bool branch_taken_0x13aec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13aec8) {
            ctx->pc = 0x13AF10u;
            goto label_13af10;
        }
    }
    ctx->pc = 0x13AED0u;
label_13aed0:
    // 0x13aed0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13aed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13aed4:
    // 0x13aed4: 0xc04e81a  jal         func_13A068
label_13aed8:
    if (ctx->pc == 0x13AED8u) {
        ctx->pc = 0x13AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AED4u;
        // 0x13aed8: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEDCu;
        goto label_13aedc;
    }
    ctx->pc = 0x13AED4u;
    SET_GPR_U32(ctx, 31, 0x13AEDCu);
    ctx->pc = 0x13AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AED4u;
    // 0x13aed8: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A068u, 0x13AED4u, 0x13AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEDCu;
label_13aedc:
    // 0x13aedc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_13aee0:
    if (ctx->pc == 0x13AEE0u) {
        ctx->pc = 0x13AEE4u;
        goto label_13aee4;
    }
    ctx->pc = 0x13AEDCu;
    {
        const bool branch_taken_0x13aedc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13aedc) {
            ctx->pc = 0x13AF10u;
            goto label_13af10;
        }
    }
    ctx->pc = 0x13AEE4u;
label_13aee4:
    // 0x13aee4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13aee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13aee8:
    // 0x13aee8: 0xc04ea6a  jal         func_13A9A8
label_13aeec:
    if (ctx->pc == 0x13AEECu) {
        ctx->pc = 0x13AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEE8u;
        // 0x13aeec: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEF0u;
        goto label_13aef0;
    }
    ctx->pc = 0x13AEE8u;
    SET_GPR_U32(ctx, 31, 0x13AEF0u);
    ctx->pc = 0x13AEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AEE8u;
    // 0x13aeec: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A9A8u, 0x13AEE8u, 0x13AEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEF0u;
label_13aef0:
    // 0x13aef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13aef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13aef4:
    // 0x13aef4: 0xc04e808  jal         func_13A020
label_13aef8:
    if (ctx->pc == 0x13AEF8u) {
        ctx->pc = 0x13AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEF4u;
        // 0x13aef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AEFCu;
        goto label_13aefc;
    }
    ctx->pc = 0x13AEF4u;
    SET_GPR_U32(ctx, 31, 0x13AEFCu);
    ctx->pc = 0x13AEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AEF4u;
    // 0x13aef8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13AEF4u, 0x13AEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AEFCu;
label_13aefc:
    // 0x13aefc: 0xc04dd5e  jal         func_137578
label_13af00:
    if (ctx->pc == 0x13AF00u) {
        ctx->pc = 0x13AF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AEFCu;
        // 0x13af00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF04u;
        goto label_13af04;
    }
    ctx->pc = 0x13AEFCu;
    SET_GPR_U32(ctx, 31, 0x13AF04u);
    ctx->pc = 0x13AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AEFCu;
    // 0x13af00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13AEFCu, 0x13AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF04u;
label_13af04:
    // 0x13af04: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x13af04u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_13af08:
    // 0x13af08: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13af08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13af0c:
    // 0x13af0c: 0x1f0980b  movn        $s3, $t7, $s0
    ctx->pc = 0x13af0cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
label_13af10:
    // 0x13af10: 0xc04e808  jal         func_13A020
label_13af14:
    if (ctx->pc == 0x13AF14u) {
        ctx->pc = 0x13AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF10u;
        // 0x13af14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF18u;
        goto label_13af18;
    }
    ctx->pc = 0x13AF10u;
    SET_GPR_U32(ctx, 31, 0x13AF18u);
    ctx->pc = 0x13AF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF10u;
    // 0x13af14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13AF10u, 0x13AF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF18u;
label_13af18:
    // 0x13af18: 0xc04dd5e  jal         func_137578
label_13af1c:
    if (ctx->pc == 0x13AF1Cu) {
        ctx->pc = 0x13AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF18u;
        // 0x13af1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF20u;
        goto label_13af20;
    }
    ctx->pc = 0x13AF18u;
    SET_GPR_U32(ctx, 31, 0x13AF20u);
    ctx->pc = 0x13AF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF18u;
    // 0x13af1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13AF18u, 0x13AF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF20u;
label_13af20:
    // 0x13af20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13af20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13af24:
    // 0x13af24: 0xc04eaac  jal         func_13AAB0
label_13af28:
    if (ctx->pc == 0x13AF28u) {
        ctx->pc = 0x13AF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF24u;
        // 0x13af28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF2Cu;
        goto label_13af2c;
    }
    ctx->pc = 0x13AF24u;
    SET_GPR_U32(ctx, 31, 0x13AF2Cu);
    ctx->pc = 0x13AF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF24u;
    // 0x13af28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AAB0u, 0x13AF24u, 0x13AF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF2Cu;
label_13af2c:
    // 0x13af2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13af2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13af30:
    // 0x13af30: 0xc04db12  jal         func_136C48
label_13af34:
    if (ctx->pc == 0x13AF34u) {
        ctx->pc = 0x13AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF30u;
        // 0x13af34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF38u;
        goto label_13af38;
    }
    ctx->pc = 0x13AF30u;
    SET_GPR_U32(ctx, 31, 0x13AF38u);
    ctx->pc = 0x13AF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF30u;
    // 0x13af34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136C48u, 0x13AF30u, 0x13AF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF38u;
label_13af38:
    // 0x13af38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13af38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13af3c:
    // 0x13af3c: 0xc04e254  jal         func_138950
label_13af40:
    if (ctx->pc == 0x13AF40u) {
        ctx->pc = 0x13AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF3Cu;
        // 0x13af40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF44u;
        goto label_13af44;
    }
    ctx->pc = 0x13AF3Cu;
    SET_GPR_U32(ctx, 31, 0x13AF44u);
    ctx->pc = 0x13AF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF3Cu;
    // 0x13af40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13AF3Cu, 0x13AF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF44u;
label_13af44:
    // 0x13af44: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x13af44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13af48:
    // 0x13af48: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13af48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13af4c:
    // 0x13af4c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13af4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13af50:
    // 0x13af50: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x13af50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13af54:
    // 0x13af54: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13af54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13af58:
    // 0x13af58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13af58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13af5c:
    // 0x13af5c: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13af5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13af60:
    // 0x13af60: 0x1e0f809  jalr        $t7
label_13af64:
    if (ctx->pc == 0x13AF64u) {
        ctx->pc = 0x13AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF60u;
        // 0x13af64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF68u;
        goto label_13af68;
    }
    ctx->pc = 0x13AF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x13AF68u);
        ctx->pc = 0x13AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF60u;
        // 0x13af64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AF60u, 0x13AF68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AF68u;
label_13af68:
    // 0x13af68: 0xc04e254  jal         func_138950
label_13af6c:
    if (ctx->pc == 0x13AF6Cu) {
        ctx->pc = 0x13AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF68u;
        // 0x13af6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF70u;
        goto label_13af70;
    }
    ctx->pc = 0x13AF68u;
    SET_GPR_U32(ctx, 31, 0x13AF70u);
    ctx->pc = 0x13AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AF68u;
    // 0x13af6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13AF68u, 0x13AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AF70u;
label_13af70:
    // 0x13af70: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x13af70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13af74:
    // 0x13af74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13af74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13af78:
    // 0x13af78: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13af78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13af7c:
    // 0x13af7c: 0x40f809  jalr        $v0
label_13af80:
    if (ctx->pc == 0x13AF80u) {
        ctx->pc = 0x13AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF7Cu;
        // 0x13af80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF84u;
        goto label_13af84;
    }
    ctx->pc = 0x13AF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AF84u);
        ctx->pc = 0x13AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF7Cu;
        // 0x13af80: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AF7Cu, 0x13AF84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AF84u;
label_13af84:
    // 0x13af84: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13af84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_13af88:
    // 0x13af88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13af88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13af8c:
    // 0x13af8c: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x13af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_13af90:
    // 0x13af90: 0x40f809  jalr        $v0
label_13af94:
    if (ctx->pc == 0x13AF94u) {
        ctx->pc = 0x13AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF90u;
        // 0x13af94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AF98u;
        goto label_13af98;
    }
    ctx->pc = 0x13AF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13AF98u);
        ctx->pc = 0x13AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AF90u;
        // 0x13af94: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13AF90u, 0x13AF98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13AF98u;
label_13af98:
    // 0x13af98: 0x240f0005  addiu       $t7, $zero, 0x5
    ctx->pc = 0x13af98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_13af9c:
    // 0x13af9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13af9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_13afa0:
    // 0x13afa0: 0xc04e254  jal         func_138950
label_13afa4:
    if (ctx->pc == 0x13AFA4u) {
        ctx->pc = 0x13AFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFA0u;
        // 0x13afa4: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFA8u;
        goto label_13afa8;
    }
    ctx->pc = 0x13AFA0u;
    SET_GPR_U32(ctx, 31, 0x13AFA8u);
    ctx->pc = 0x13AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFA0u;
    // 0x13afa4: 0x1e2980a  movz        $s3, $t7, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13AFA0u, 0x13AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFA8u;
label_13afa8:
    // 0x13afa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13afa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13afac:
    // 0x13afac: 0xc04e392  jal         func_138E48
label_13afb0:
    if (ctx->pc == 0x13AFB0u) {
        ctx->pc = 0x13AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFACu;
        // 0x13afb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFB4u;
        goto label_13afb4;
    }
    ctx->pc = 0x13AFACu;
    SET_GPR_U32(ctx, 31, 0x13AFB4u);
    ctx->pc = 0x13AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFACu;
    // 0x13afb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x13AFACu, 0x13AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFB4u;
label_13afb4:
    // 0x13afb4: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x13afb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13afb8:
    // 0x13afb8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13afb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13afbc:
    // 0x13afbc: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x13afbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_13afc0:
    // 0x13afc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13afc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13afc4:
    // 0x13afc4: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x13afc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_13afc8:
    // 0x13afc8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x13afc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_13afcc:
    // 0x13afcc: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x13afccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13afd0:
    // 0x13afd0: 0x1000ff91  b           . + 4 + (-0x6F << 2)
label_13afd4:
    if (ctx->pc == 0x13AFD4u) {
        ctx->pc = 0x13AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFD0u;
        // 0x13afd4: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFD8u;
        goto label_13afd8;
    }
    ctx->pc = 0x13AFD0u;
    {
        const bool branch_taken_0x13afd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13AFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFD0u;
        // 0x13afd4: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13afd0) {
            ctx->pc = 0x13AE18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13ae18;
        }
    }
    ctx->pc = 0x13AFD8u;
label_13afd8:
    // 0x13afd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13afd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_13afdc:
    // 0x13afdc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x13afdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_13afe0:
    // 0x13afe0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13afe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_13afe4:
    // 0x13afe4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x13afe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_13afe8:
    // 0x13afe8: 0xc04e7d2  jal         func_139F48
label_13afec:
    if (ctx->pc == 0x13AFECu) {
        ctx->pc = 0x13AFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13AFE8u;
        // 0x13afec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13AFF0u;
        goto label_13aff0;
    }
    ctx->pc = 0x13AFE8u;
    SET_GPR_U32(ctx, 31, 0x13AFF0u);
    ctx->pc = 0x13AFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13AFE8u;
    // 0x13afec: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139F48u, 0x13AFE8u, 0x13AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13AFF0u;
label_13aff0:
    // 0x13aff0: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x13aff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_13aff4:
    // 0x13aff4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13aff4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_13aff8:
    // 0x13aff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13aff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13affc:
    // 0x13affc: 0x25ef62e8  addiu       $t7, $t7, 0x62E8
    ctx->pc = 0x13affcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25320));
label_13b000:
    // 0x13b000: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13b000u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
label_13b004:
    // 0x13b004: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13b004u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_13b008:
    // 0x13b008: 0xc04ec2a  jal         func_13B0A8
label_13b00c:
    if (ctx->pc == 0x13B00Cu) {
        ctx->pc = 0x13B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B008u;
        // 0x13b00c: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B010u;
        goto label_13b010;
    }
    ctx->pc = 0x13B008u;
    SET_GPR_U32(ctx, 31, 0x13B010u);
    ctx->pc = 0x13B00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B008u;
    // 0x13b00c: 0xae0e0010  sw          $t6, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B0A8u, 0x13B008u, 0x13B010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B010u;
label_13b010:
    // 0x13b010: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13b010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13b014:
    // 0x13b014: 0xc04dd62  jal         func_137588
label_13b018:
    if (ctx->pc == 0x13B018u) {
        ctx->pc = 0x13B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B014u;
        // 0x13b018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B01Cu;
        goto label_13b01c;
    }
    ctx->pc = 0x13B014u;
    SET_GPR_U32(ctx, 31, 0x13B01Cu);
    ctx->pc = 0x13B018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B014u;
    // 0x13b018: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137588u, 0x13B014u, 0x13B01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B01Cu;
label_13b01c:
    // 0x13b01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13b01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13b020:
    // 0x13b020: 0xc04e80c  jal         func_13A030
label_13b024:
    if (ctx->pc == 0x13B024u) {
        ctx->pc = 0x13B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B020u;
        // 0x13b024: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B028u;
        goto label_13b028;
    }
    ctx->pc = 0x13B020u;
    SET_GPR_U32(ctx, 31, 0x13B028u);
    ctx->pc = 0x13B024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B020u;
    // 0x13b024: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A030u, 0x13B020u, 0x13B028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B028u;
label_13b028:
    // 0x13b028: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x13b028u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_13b02c:
    // 0x13b02c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x13b02cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_13b030:
    // 0x13b030: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13b030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_13b034:
    // 0x13b034: 0x3e00008  jr          $ra
label_13b038:
    if (ctx->pc == 0x13B038u) {
        ctx->pc = 0x13B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B034u;
        // 0x13b038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13B03Cu;
        goto label_13b03c;
    }
    ctx->pc = 0x13B034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B034u;
        // 0x13b038: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B03Cu;
label_13b03c:
    // 0x13b03c: 0x0  nop
    ctx->pc = 0x13b03cu;
    // NOP
    ctx->pc = 0x13b040u;
}
