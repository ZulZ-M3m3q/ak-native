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

// Function: sub_00186C30
// Address: 0x186c30 - 0x186d00
void sub_00186C30_0x186c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186C30_0x186c30");
#endif

    switch (ctx->pc) {
        case 0x186cbcu: goto label_186cbc;
        case 0x186cc8u: goto label_186cc8;
        default: break;
    }

    ctx->pc = 0x186c30u;

    // 0x186c30: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186c30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186c34: 0x25efb6a0  addiu       $t7, $t7, -0x4960
    ctx->pc = 0x186c34u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948512));
    // 0x186c38: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186c38u;
    { uint32_t bits = FAST_READ32(0x37B6A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186c3c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x186c3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186c40: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x186C40u;
    {
        const bool branch_taken_0x186c40 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x186c40) {
            ctx->pc = 0x186C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186C40u;
            // 0x186c44: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x186C64u;
            goto label_186c64;
        }
    }
    ctx->pc = 0x186C48u;
    // 0x186c48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186c48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186c4c: 0x25efb6a4  addiu       $t7, $t7, -0x495C
    ctx->pc = 0x186c4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948516));
    // 0x186c50: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186c50u;
    { uint32_t bits = FAST_READ32(0x37B6A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186c54: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x186c54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186c58: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x186C58u;
    {
        const bool branch_taken_0x186c58 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x186c58) {
            ctx->pc = 0x186C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x186C58u;
            // 0x186c5c: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x186C68u;
            goto label_186c68;
        }
    }
    ctx->pc = 0x186C60u;
    // 0x186c60: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x186c60u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_186c64:
    // 0x186c64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x186c64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_186c68:
    // 0x186c68: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x186c68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186c6c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x186C6Cu;
    {
        const bool branch_taken_0x186c6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C6Cu;
        // 0x186c70: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c6c) {
            ctx->pc = 0x186C80u;
            goto label_186c80;
        }
    }
    ctx->pc = 0x186C74u;
    // 0x186c74: 0x25efb6a0  addiu       $t7, $t7, -0x4960
    ctx->pc = 0x186c74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948512));
    // 0x186c78: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186c7c: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x186c7cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
label_186c80:
    // 0x186c80: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186c80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186c84: 0x25efb6a8  addiu       $t7, $t7, -0x4958
    ctx->pc = 0x186c84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948520));
    // 0x186c88: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x186c88u;
    { uint32_t bits = FAST_READ32(0x37B6A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x186c8c: 0x46026036  c.le.s      $f12, $f2
    ctx->pc = 0x186c8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x186c90: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x186C90u;
    {
        const bool branch_taken_0x186c90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x186C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186C90u;
        // 0x186c94: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186c90) {
            ctx->pc = 0x186CC8u;
            goto label_186cc8;
        }
    }
    ctx->pc = 0x186C98u;
    // 0x186c98: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186c98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186c9c: 0x25efb6ac  addiu       $t7, $t7, -0x4954
    ctx->pc = 0x186c9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948524));
    // 0x186ca0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186ca0u;
    { uint32_t bits = FAST_READ32(0x37B6ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186ca4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x186ca4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x186ca8: 0x0  nop
    ctx->pc = 0x186ca8u;
    // NOP
    // 0x186cac: 0x0  nop
    ctx->pc = 0x186cacu;
    // NOP
    // 0x186cb0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x186cb0u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x186cb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186cb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x186cb8: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x186cb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
label_186cbc:
    // 0x186cbc: 0xf1400  sll         $v0, $t7, 16
    ctx->pc = 0x186cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x186cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x186CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CC0u;
        // 0x186cc4: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186CC8u;
label_186cc8:
    // 0x186cc8: 0x25efb6a0  addiu       $t7, $t7, -0x4960
    ctx->pc = 0x186cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948512));
    // 0x186ccc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x186cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186cd0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x186cd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x186cd4: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x186cd4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x186cd8: 0x25efb6ac  addiu       $t7, $t7, -0x4954
    ctx->pc = 0x186cd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948524));
    // 0x186cdc: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x186cdcu;
    { uint32_t bits = FAST_READ32(0x37B6ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x186ce0: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x186ce0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x186ce4: 0x0  nop
    ctx->pc = 0x186ce4u;
    // NOP
    // 0x186ce8: 0x0  nop
    ctx->pc = 0x186ce8u;
    // NOP
    // 0x186cec: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x186cecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x186cf0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x186cf0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x186cf4: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x186CF4u;
    {
        const bool branch_taken_0x186cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186CF4u;
        // 0x186cf8: 0x440f0000  mfc1        $t7, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x186cf4) {
            ctx->pc = 0x186CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186cbc;
        }
    }
    ctx->pc = 0x186CFCu;
    // 0x186cfc: 0x0  nop
    ctx->pc = 0x186cfcu;
    // NOP
    ctx->pc = 0x186d00u;
}
