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

// Function: sub_0016ACF0
// Address: 0x16acf0 - 0x16af20
void sub_0016ACF0_0x16acf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016ACF0_0x16acf0");
#endif

    switch (ctx->pc) {
        case 0x16ad08u: goto label_16ad08;
        case 0x16ad14u: goto label_16ad14;
        case 0x16ad38u: goto label_16ad38;
        case 0x16ad50u: goto label_16ad50;
        case 0x16adb0u: goto label_16adb0;
        case 0x16adb8u: goto label_16adb8;
        case 0x16adccu: goto label_16adcc;
        case 0x16adfcu: goto label_16adfc;
        case 0x16ae3cu: goto label_16ae3c;
        case 0x16ae48u: goto label_16ae48;
        case 0x16ae9cu: goto label_16ae9c;
        case 0x16aeb4u: goto label_16aeb4;
        case 0x16aed4u: goto label_16aed4;
        case 0x16aef4u: goto label_16aef4;
        default: break;
    }

    ctx->pc = 0x16acf0u;

    // 0x16acf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16acf4: 0xe7b5000c  swc1        $f21, 0xC($sp)
    ctx->pc = 0x16acf4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x16acf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16acf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16acfc: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x16acfcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x16ad00: 0xc05ab14  jal         func_16AC50
    ctx->pc = 0x16AD00u;
    SET_GPR_U32(ctx, 31, 0x16AD08u);
    ctx->pc = 0x16AD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD00u;
    // 0x16ad04: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16AC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16AC50u, 0x16AD00u, 0x16AD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD08u;
label_16ad08:
    // 0x16ad08: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x16ad08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x16ad0c: 0xc05ab28  jal         func_16ACA0
    ctx->pc = 0x16AD0Cu;
    SET_GPR_U32(ctx, 31, 0x16AD14u);
    ctx->pc = 0x16AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AD0Cu;
    // 0x16ad10: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ACA0u, 0x16AD0Cu, 0x16AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AD14u;
label_16ad14:
    // 0x16ad14: 0x0  nop
    ctx->pc = 0x16ad14u;
    // NOP
    // 0x16ad18: 0x0  nop
    ctx->pc = 0x16ad18u;
    // NOP
    // 0x16ad1c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x16ad1cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
    // 0x16ad20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16ad20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16ad24: 0xc7b5000c  lwc1        $f21, 0xC($sp)
    ctx->pc = 0x16ad24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x16ad28: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x16ad28u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x16ad2c: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x16ad2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x16ad30: 0x3e00008  jr          $ra
    ctx->pc = 0x16AD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD30u;
        // 0x16ad34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AD38u;
label_16ad38:
    // 0x16ad38: 0x3c0f002b  lui         $t7, 0x2B
    ctx->pc = 0x16ad38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)43 << 16));
    // 0x16ad3c: 0x3084fffc  andi        $a0, $a0, 0xFFFC
    ctx->pc = 0x16ad3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65532);
    // 0x16ad40: 0x25ef31e0  addiu       $t7, $t7, 0x31E0
    ctx->pc = 0x16ad40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12768));
    // 0x16ad44: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x16ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x16ad48: 0x3e00008  jr          $ra
    ctx->pc = 0x16AD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD48u;
        // 0x16ad4c: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AD48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AD50u;
label_16ad50:
    // 0x16ad50: 0x42083  sra         $a0, $a0, 2
    ctx->pc = 0x16ad50u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 2));
    // 0x16ad54: 0x3c0f002b  lui         $t7, 0x2B
    ctx->pc = 0x16ad54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)43 << 16));
    // 0x16ad58: 0x24841000  addiu       $a0, $a0, 0x1000
    ctx->pc = 0x16ad58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4096));
    // 0x16ad5c: 0x25ef31e0  addiu       $t7, $t7, 0x31E0
    ctx->pc = 0x16ad5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12768));
    // 0x16ad60: 0x30843fff  andi        $a0, $a0, 0x3FFF
    ctx->pc = 0x16ad60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x16ad64: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x16ad64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x16ad68: 0x8f2021  addu        $a0, $a0, $t7
    ctx->pc = 0x16ad68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x16ad6c: 0x3e00008  jr          $ra
    ctx->pc = 0x16AD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD6Cu;
        // 0x16ad70: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AD74u;
    // 0x16ad74: 0x0  nop
    ctx->pc = 0x16ad74u;
    // NOP
    // 0x16ad78: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x16ad78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x16ad7c: 0x240f0400  addiu       $t7, $zero, 0x400
    ctx->pc = 0x16ad7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x16ad80: 0x108f000b  beq         $a0, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x16AD80u;
    {
        const bool branch_taken_0x16ad80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x16AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD80u;
        // 0x16ad84: 0x240f0c00  addiu       $t7, $zero, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ad80) {
            ctx->pc = 0x16ADB0u;
            goto label_16adb0;
        }
    }
    ctx->pc = 0x16AD88u;
    // 0x16ad88: 0x108f0009  beq         $a0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x16AD88u;
    {
        const bool branch_taken_0x16ad88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x16AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD88u;
        // 0x16ad8c: 0x47282  srl         $t6, $a0, 10 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ad88) {
            ctx->pc = 0x16ADB0u;
            goto label_16adb0;
        }
    }
    ctx->pc = 0x16AD90u;
    // 0x16ad90: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16ad90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16ad94: 0x11cf0011  beq         $t6, $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x16AD94u;
    {
        const bool branch_taken_0x16ad94 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD94u;
        // 0x16ad98: 0x240f0800  addiu       $t7, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ad94) {
            ctx->pc = 0x16ADDCu;
            goto label_16addc;
        }
    }
    ctx->pc = 0x16AD9Cu;
    // 0x16ad9c: 0x29cf0002  slti        $t7, $t6, 0x2
    ctx->pc = 0x16ad9cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x16ada0: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x16ADA0u;
    {
        const bool branch_taken_0x16ada0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x16ada0) {
            ctx->pc = 0x16ADA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16ADA0u;
            // 0x16ada4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16ADCCu;
            goto label_16adcc;
        }
    }
    ctx->pc = 0x16ADA8u;
    // 0x16ada8: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x16ADA8u;
    {
        const bool branch_taken_0x16ada8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ADA8u;
        // 0x16adac: 0x3c0f002b  lui         $t7, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ada8) {
            ctx->pc = 0x16ADB8u;
            goto label_16adb8;
        }
    }
    ctx->pc = 0x16ADB0u;
label_16adb0:
    // 0x16adb0: 0x3e00008  jr          $ra
    ctx->pc = 0x16ADB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ADB0u;
        // 0x16adb4: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16ADB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16ADB8u;
label_16adb8:
    // 0x16adb8: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x16adb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x16adbc: 0x25ef21e0  addiu       $t7, $t7, 0x21E0
    ctx->pc = 0x16adbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8672));
    // 0x16adc0: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16adc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16adc4: 0x3e00008  jr          $ra
    ctx->pc = 0x16ADC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ADC4u;
        // 0x16adc8: 0xc5c00000  lwc1        $f0, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16ADC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16ADCCu;
label_16adcc:
    // 0x16adcc: 0x11cf000b  beq         $t6, $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x16ADCCu;
    {
        const bool branch_taken_0x16adcc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x16ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ADCCu;
        // 0x16add0: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16adcc) {
            ctx->pc = 0x16ADFCu;
            goto label_16adfc;
        }
    }
    ctx->pc = 0x16ADD4u;
    // 0x16add4: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x16ADD4u;
    {
        const bool branch_taken_0x16add4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x16ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ADD4u;
        // 0x16add8: 0x240f1000  addiu       $t7, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16add4) {
            ctx->pc = 0x16ADB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16adb0;
        }
    }
    ctx->pc = 0x16ADDCu;
label_16addc:
    // 0x16addc: 0x1e47823  subu        $t7, $t7, $a0
    ctx->pc = 0x16addcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x16ade0: 0x3c0e002b  lui         $t6, 0x2B
    ctx->pc = 0x16ade0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)43 << 16));
    // 0x16ade4: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x16ade4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x16ade8: 0x25ce21e0  addiu       $t6, $t6, 0x21E0
    ctx->pc = 0x16ade8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8672));
    // 0x16adec: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x16adecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x16adf0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16adf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16adf4: 0x3e00008  jr          $ra
    ctx->pc = 0x16ADF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ADF4u;
        // 0x16adf8: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16ADF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16ADFCu;
label_16adfc:
    // 0x16adfc: 0x3c0f002b  lui         $t7, 0x2B
    ctx->pc = 0x16adfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)43 << 16));
    // 0x16ae00: 0x47080  sll         $t6, $a0, 2
    ctx->pc = 0x16ae00u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x16ae04: 0x25ef21e0  addiu       $t7, $t7, 0x21E0
    ctx->pc = 0x16ae04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8672));
    // 0x16ae08: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x16ae08u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16ae0c: 0x3e00008  jr          $ra
    ctx->pc = 0x16AE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AE0Cu;
        // 0x16ae10: 0xc5c0e000  lwc1        $f0, -0x2000($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4294959104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AE14u;
    // 0x16ae14: 0x0  nop
    ctx->pc = 0x16ae14u;
    // NOP
    // 0x16ae18: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16ae18u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16ae1c: 0x25efb11c  addiu       $t7, $t7, -0x4EE4
    ctx->pc = 0x16ae1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947100));
    // 0x16ae20: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16ae20u;
    { uint32_t bits = FAST_READ32(0x37B11Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16ae24: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x16ae24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16ae28: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x16AE28u;
    {
        const bool branch_taken_0x16ae28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x16AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AE28u;
        // 0x16ae2c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ae28) {
            ctx->pc = 0x16AEF4u;
            goto label_16aef4;
        }
    }
    ctx->pc = 0x16AE30u;
    // 0x16ae30: 0x0  nop
    ctx->pc = 0x16ae30u;
    // NOP
    // 0x16ae34: 0x0  nop
    ctx->pc = 0x16ae34u;
    // NOP
    // 0x16ae38: 0x460c0b03  div.s       $f12, $f1, $f12
    ctx->pc = 0x16ae38u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[12]); }
label_16ae3c:
    // 0x16ae3c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x16ae3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16ae40: 0x240e0018  addiu       $t6, $zero, 0x18
    ctx->pc = 0x16ae40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x16ae44: 0x240d0031  addiu       $t5, $zero, 0x31
    ctx->pc = 0x16ae44u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
label_16ae48:
    // 0x16ae48: 0x1ce7818  mult        $t7, $t6, $t6
    ctx->pc = 0x16ae48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x16ae4c: 0x448d0800  mtc1        $t5, $f1
    ctx->pc = 0x16ae4cu;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16ae50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x16ae50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x16ae54: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x16ae54u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16ae58: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x16ae58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x16ae5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16ae5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x16ae60: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x16ae60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x16ae64: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16ae64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16ae68: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x16ae68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x16ae6c: 0x0  nop
    ctx->pc = 0x16ae6cu;
    // NOP
    // 0x16ae70: 0x0  nop
    ctx->pc = 0x16ae70u;
    // NOP
    // 0x16ae74: 0x46010083  div.s       $f2, $f0, $f1
    ctx->pc = 0x16ae74u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x16ae78: 0x1dc0fff3  bgtz        $t6, . + 4 + (-0xD << 2)
    ctx->pc = 0x16AE78u;
    {
        const bool branch_taken_0x16ae78 = (GPR_S64(ctx, 14) > 0);
        ctx->pc = 0x16AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AE78u;
        // 0x16ae7c: 0x25adfffe  addiu       $t5, $t5, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ae78) {
            ctx->pc = 0x16AE48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ae48;
        }
    }
    ctx->pc = 0x16AE80u;
    // 0x16ae80: 0x1980000c  blez        $t4, . + 4 + (0xC << 2)
    ctx->pc = 0x16AE80u;
    {
        const bool branch_taken_0x16ae80 = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x16AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AE80u;
        // 0x16ae84: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ae80) {
            ctx->pc = 0x16AEB4u;
            goto label_16aeb4;
        }
    }
    ctx->pc = 0x16AE88u;
    // 0x16ae88: 0x25efb11c  addiu       $t7, $t7, -0x4EE4
    ctx->pc = 0x16ae88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947100));
    // 0x16ae8c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16ae8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16ae90: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x16ae90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x16ae94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16ae94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16ae98: 0x25efb124  addiu       $t7, $t7, -0x4EDC
    ctx->pc = 0x16ae98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947108));
label_16ae9c:
    // 0x16ae9c: 0x0  nop
    ctx->pc = 0x16ae9cu;
    // NOP
    // 0x16aea0: 0x0  nop
    ctx->pc = 0x16aea0u;
    // NOP
    // 0x16aea4: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x16aea4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x16aea8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x16aea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16aeac: 0x3e00008  jr          $ra
    ctx->pc = 0x16AEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AEACu;
        // 0x16aeb0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AEB4u;
label_16aeb4:
    // 0x16aeb4: 0x5810007  bgez        $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x16AEB4u;
    {
        const bool branch_taken_0x16aeb4 = (GPR_S64(ctx, 12) >= 0);
        if (branch_taken_0x16aeb4) {
            ctx->pc = 0x16AED4u;
            goto label_16aed4;
        }
    }
    ctx->pc = 0x16AEBCu;
    // 0x16aebc: 0x25efb11c  addiu       $t7, $t7, -0x4EE4
    ctx->pc = 0x16aebcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947100));
    // 0x16aec0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16aec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16aec4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x16aec4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x16aec8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16aec8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16aecc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x16AECCu;
    {
        const bool branch_taken_0x16aecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AECCu;
        // 0x16aed0: 0x25efb128  addiu       $t7, $t7, -0x4ED8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aecc) {
            ctx->pc = 0x16AE9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ae9c;
        }
    }
    ctx->pc = 0x16AED4u;
label_16aed4:
    // 0x16aed4: 0x25efb11c  addiu       $t7, $t7, -0x4EE4
    ctx->pc = 0x16aed4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947100));
    // 0x16aed8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16aed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16aedc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x16aedcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x16aee0: 0x0  nop
    ctx->pc = 0x16aee0u;
    // NOP
    // 0x16aee4: 0x0  nop
    ctx->pc = 0x16aee4u;
    // NOP
    // 0x16aee8: 0x46006003  div.s       $f0, $f12, $f0
    ctx->pc = 0x16aee8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x16aeec: 0x3e00008  jr          $ra
    ctx->pc = 0x16AEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AEF4u;
label_16aef4:
    // 0x16aef4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x16aef4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x16aef8: 0x25efb120  addiu       $t7, $t7, -0x4EE0
    ctx->pc = 0x16aef8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947104));
    // 0x16aefc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x16aefcu;
    { uint32_t bits = FAST_READ32(0x37B120u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16af00: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x16af00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16af04: 0x4502ffcd  bc1fl       . + 4 + (-0x33 << 2)
    ctx->pc = 0x16AF04u;
    {
        const bool branch_taken_0x16af04 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x16af04) {
            ctx->pc = 0x16AF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16AF04u;
            // 0x16af08: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16AE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ae3c;
        }
    }
    ctx->pc = 0x16AF0Cu;
    // 0x16af0c: 0x0  nop
    ctx->pc = 0x16af0cu;
    // NOP
    // 0x16af10: 0x0  nop
    ctx->pc = 0x16af10u;
    // NOP
    // 0x16af14: 0x460c0b03  div.s       $f12, $f1, $f12
    ctx->pc = 0x16af14u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[12]); }
    // 0x16af18: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x16AF18u;
    {
        const bool branch_taken_0x16af18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AF18u;
        // 0x16af1c: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16af18) {
            ctx->pc = 0x16AE3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ae3c;
        }
    }
    ctx->pc = 0x16AF20u;
}
