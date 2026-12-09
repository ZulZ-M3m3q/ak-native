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

// Function: sub_0018ADA0
// Address: 0x18ada0 - 0x18ae08
void sub_0018ADA0_0x18ada0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018ADA0_0x18ada0");
#endif

    switch (ctx->pc) {
        case 0x18adccu: goto label_18adcc;
        case 0x18adf0u: goto label_18adf0;
        default: break;
    }

    ctx->pc = 0x18ada0u;

    // 0x18ada0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18ada0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18ada4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18ada4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ada8: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x18ada8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x18adac: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x18adacu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18adb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x18adb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x18adb4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x18adb4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x18adb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x18adb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x18adbc: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x18ADBCu;
    {
        const bool branch_taken_0x18adbc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ADBCu;
        // 0x18adc0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18adbc) {
            ctx->pc = 0x18ADF0u;
            goto label_18adf0;
        }
    }
    ctx->pc = 0x18ADC4u;
    // 0x18adc4: 0xc062b3c  jal         func_18ACF0
    ctx->pc = 0x18ADC4u;
    SET_GPR_U32(ctx, 31, 0x18ADCCu);
    ctx->pc = 0x18ACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ACF0u, 0x18ADC4u, 0x18ADCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18ADCCu;
label_18adcc:
    // 0x18adcc: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18adccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18add0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x18add0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x18add4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18add4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18add8: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x18add8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x18addc: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x18addcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18ade0: 0xae0f001c  sw          $t7, 0x1C($s0)
    ctx->pc = 0x18ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 15));
    // 0x18ade4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x18ade4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ade8: 0x3e00008  jr          $ra
    ctx->pc = 0x18ADE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18ADE8u;
        // 0x18adec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18ADE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18ADF0u;
label_18adf0:
    // 0x18adf0: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x18adf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18adf4: 0x0  nop
    ctx->pc = 0x18adf4u;
    // NOP
    // 0x18adf8: 0x0  nop
    ctx->pc = 0x18adf8u;
    // NOP
    // 0x18adfc: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x18adfcu;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x18ae00: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x18AE00u;
    {
        const bool branch_taken_0x18ae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AE00u;
        // 0x18ae04: 0xe4800018  swc1        $f0, 0x18($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ae00) {
            ctx->pc = 0x18ADCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18adcc;
        }
    }
    ctx->pc = 0x18AE08u;
}
