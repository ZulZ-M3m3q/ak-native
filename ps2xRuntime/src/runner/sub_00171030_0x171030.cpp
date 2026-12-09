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

// Function: sub_00171030
// Address: 0x171030 - 0x171088
void sub_00171030_0x171030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171030_0x171030");
#endif

    switch (ctx->pc) {
        case 0x171030u: goto label_171030;
        case 0x171034u: goto label_171034;
        case 0x171038u: goto label_171038;
        case 0x17103cu: goto label_17103c;
        case 0x171040u: goto label_171040;
        case 0x171044u: goto label_171044;
        case 0x171048u: goto label_171048;
        case 0x17104cu: goto label_17104c;
        case 0x171050u: goto label_171050;
        case 0x171054u: goto label_171054;
        case 0x171058u: goto label_171058;
        case 0x17105cu: goto label_17105c;
        case 0x171060u: goto label_171060;
        case 0x171064u: goto label_171064;
        case 0x171068u: goto label_171068;
        case 0x17106cu: goto label_17106c;
        case 0x171070u: goto label_171070;
        case 0x171074u: goto label_171074;
        case 0x171078u: goto label_171078;
        case 0x17107cu: goto label_17107c;
        case 0x171080u: goto label_171080;
        case 0x171084u: goto label_171084;
        default: break;
    }

    ctx->pc = 0x171030u;

label_171030:
    // 0x171030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_171034:
    // 0x171034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x171034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171038:
    // 0x171038: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x171038u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_17103c:
    // 0x17103c: 0xc5e10004  lwc1        $f1, 0x4($t7)
    ctx->pc = 0x17103cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_171040:
    // 0x171040: 0xc5e20104  lwc1        $f2, 0x104($t7)
    ctx->pc = 0x171040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_171044:
    // 0x171044: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171048:
    // 0x171048: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x171048u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_17104c:
    // 0x17104c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x17104cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_171050:
    // 0x171050: 0x25efb1dc  addiu       $t7, $t7, -0x4E24
    ctx->pc = 0x171050u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294947292));
label_171054:
    // 0x171054: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171054u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171058:
    // 0x171058: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x171058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_17105c:
    // 0x17105c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x17105cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_171060:
    // 0x171060: 0x8dcf0054  lw          $t7, 0x54($t6)
    ctx->pc = 0x171060u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 84)));
label_171064:
    // 0x171064: 0x0  nop
    ctx->pc = 0x171064u;
    // NOP
label_171068:
    // 0x171068: 0x0  nop
    ctx->pc = 0x171068u;
    // NOP
label_17106c:
    // 0x17106c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x17106cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
label_171070:
    // 0x171070: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x171070u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_171074:
    // 0x171074: 0x1e0f809  jalr        $t7
label_171078:
    if (ctx->pc == 0x171078u) {
        ctx->pc = 0x171078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171074u;
        // 0x171078: 0x44050000  mfc1        $a1, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x17107Cu;
        goto label_17107c;
    }
    ctx->pc = 0x171074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x17107Cu);
        ctx->pc = 0x171078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171074u;
        // 0x171078: 0x44050000  mfc1        $a1, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171074u, 0x17107Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17107Cu;
label_17107c:
    // 0x17107c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17107cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171080:
    // 0x171080: 0x3e00008  jr          $ra
label_171084:
    if (ctx->pc == 0x171084u) {
        ctx->pc = 0x171084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171080u;
        // 0x171084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171088u;
        goto label_fallthrough_0x171080;
    }
    ctx->pc = 0x171080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x171084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171080u;
        // 0x171084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171080:
    ctx->pc = 0x171088u;
}
