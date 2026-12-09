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

// Function: sub_00107A78
// Address: 0x107a78 - 0x107b28
void sub_00107A78_0x107a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107A78_0x107a78");
#endif

    switch (ctx->pc) {
        case 0x107ae8u: goto label_107ae8;
        default: break;
    }

    ctx->pc = 0x107a78u;

    // 0x107a78: 0x460d6002  mul.s       $f0, $f12, $f13
    ctx->pc = 0x107a78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[13]);
    // 0x107a7c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x107a7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x107a80: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x107a80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107a84: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x107A84u;
    {
        const bool branch_taken_0x107a84 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107a84) {
            ctx->pc = 0x107B1Cu;
            goto label_107b1c;
        }
    }
    ctx->pc = 0x107A8Cu;
    // 0x107a8c: 0x46017036  c.le.s      $f14, $f1
    ctx->pc = 0x107a8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[14], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107a90: 0x45010022  bc1t        . + 4 + (0x22 << 2)
    ctx->pc = 0x107A90u;
    {
        const bool branch_taken_0x107a90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x107a90) {
            ctx->pc = 0x107B1Cu;
            goto label_107b1c;
        }
    }
    ctx->pc = 0x107A98u;
    // 0x107a98: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x107a98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107a9c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x107A9Cu;
    {
        const bool branch_taken_0x107a9c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107A9Cu;
        // 0x107aa0: 0x460e6942  mul.s       $f5, $f13, $f14 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[13], ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107a9c) {
            ctx->pc = 0x107AB0u;
            goto label_107ab0;
        }
    }
    ctx->pc = 0x107AA4u;
    // 0x107aa4: 0x460d0834  c.lt.s      $f1, $f13
    ctx->pc = 0x107aa4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107aa8: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x107AA8u;
    {
        const bool branch_taken_0x107aa8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x107aa8) {
            ctx->pc = 0x107AE8u;
            goto label_107ae8;
        }
    }
    ctx->pc = 0x107AB0u;
label_107ab0:
    // 0x107ab0: 0x460e6102  mul.s       $f4, $f12, $f14
    ctx->pc = 0x107ab0u;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[14]);
    // 0x107ab4: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x107ab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x107ab8: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x107ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107abc: 0xc4820030  lwc1        $f2, 0x30($a0)
    ctx->pc = 0x107abcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x107ac0: 0xc4800050  lwc1        $f0, 0x50($a0)
    ctx->pc = 0x107ac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107ac4: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x107ac4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x107ac8: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x107ac8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x107acc: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x107accu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x107ad0: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x107ad0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x107ad4: 0xe4810020  swc1        $f1, 0x20($a0)
    ctx->pc = 0x107ad4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x107ad8: 0xe4830000  swc1        $f3, 0x0($a0)
    ctx->pc = 0x107ad8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x107adc: 0xe4820030  swc1        $f2, 0x30($a0)
    ctx->pc = 0x107adcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x107ae0: 0x3e00008  jr          $ra
    ctx->pc = 0x107AE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x107AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107AE0u;
        // 0x107ae4: 0xe4800050  swc1        $f0, 0x50($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 80), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107AE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107AE8u;
label_107ae8:
    // 0x107ae8: 0x460e6102  mul.s       $f4, $f12, $f14
    ctx->pc = 0x107ae8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[14]);
    // 0x107aec: 0xc4830060  lwc1        $f3, 0x60($a0)
    ctx->pc = 0x107aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x107af0: 0xc4810080  lwc1        $f1, 0x80($a0)
    ctx->pc = 0x107af0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107af4: 0xc4820090  lwc1        $f2, 0x90($a0)
    ctx->pc = 0x107af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x107af8: 0xc48000b0  lwc1        $f0, 0xB0($a0)
    ctx->pc = 0x107af8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107afc: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x107afcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x107b00: 0x460418c0  add.s       $f3, $f3, $f4
    ctx->pc = 0x107b00u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x107b04: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x107b04u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x107b08: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x107b08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x107b0c: 0xe4810080  swc1        $f1, 0x80($a0)
    ctx->pc = 0x107b0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
    // 0x107b10: 0xe4830060  swc1        $f3, 0x60($a0)
    ctx->pc = 0x107b10u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 96), bits); }
    // 0x107b14: 0xe4820090  swc1        $f2, 0x90($a0)
    ctx->pc = 0x107b14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 144), bits); }
    // 0x107b18: 0xe48000b0  swc1        $f0, 0xB0($a0)
    ctx->pc = 0x107b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
label_107b1c:
    // 0x107b1c: 0x3e00008  jr          $ra
    ctx->pc = 0x107B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x107B1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x107B24u;
    // 0x107b24: 0x0  nop
    ctx->pc = 0x107b24u;
    // NOP
    ctx->pc = 0x107b28u;
}
