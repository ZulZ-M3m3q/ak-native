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

// Function: sub_001A0EB0
// Address: 0x1a0eb0 - 0x1a0fc0
void sub_001A0EB0_0x1a0eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0EB0_0x1a0eb0");
#endif

    switch (ctx->pc) {
        case 0x1a0ec4u: goto label_1a0ec4;
        case 0x1a0ef8u: goto label_1a0ef8;
        case 0x1a0f10u: goto label_1a0f10;
        case 0x1a0f30u: goto label_1a0f30;
        case 0x1a0f38u: goto label_1a0f38;
        case 0x1a0f4cu: goto label_1a0f4c;
        case 0x1a0f80u: goto label_1a0f80;
        case 0x1a0f98u: goto label_1a0f98;
        case 0x1a0fb8u: goto label_1a0fb8;
        default: break;
    }

    ctx->pc = 0x1a0eb0u;

    // 0x1a0eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0eb4: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1a0eb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1a0eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0ebc: 0xc068360  jal         func_1A0D80
    ctx->pc = 0x1A0EBCu;
    SET_GPR_U32(ctx, 31, 0x1A0EC4u);
    ctx->pc = 0x1A0EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0EBCu;
    // 0x1a0ec0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D80u, 0x1A0EBCu, 0x1A0EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EC4u;
label_1a0ec4:
    // 0x1a0ec4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0ec4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0ec8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a0ec8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a0ecc: 0x25efb934  addiu       $t7, $t7, -0x46CC
    ctx->pc = 0x1a0eccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949172));
    // 0x1a0ed0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a0ed0u;
    { uint32_t bits = FAST_READ32(0x37B934u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0ed4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0ed4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0ed8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a0ed8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a0edc: 0x25efb938  addiu       $t7, $t7, -0x46C8
    ctx->pc = 0x1a0edcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949176));
    // 0x1a0ee0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1a0ee0u;
    { uint32_t bits = FAST_READ32(0x37B938u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0ee4: 0x0  nop
    ctx->pc = 0x1a0ee4u;
    // NOP
    // 0x1a0ee8: 0x0  nop
    ctx->pc = 0x1a0ee8u;
    // NOP
    // 0x1a0eec: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x1a0eecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1a0ef0: 0xc068360  jal         func_1A0D80
    ctx->pc = 0x1A0EF0u;
    SET_GPR_U32(ctx, 31, 0x1A0EF8u);
    ctx->pc = 0x1A0D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D80u, 0x1A0EF0u, 0x1A0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0EF8u;
label_1a0ef8:
    // 0x1a0ef8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a0ef8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0efc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a0efcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0f00: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1A0F00u;
    {
        const bool branch_taken_0x1a0f00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F00u;
        // 0x1a0f04: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f00) {
            ctx->pc = 0x1A0F30u;
            goto label_1a0f30;
        }
    }
    ctx->pc = 0x1A0F08u;
    // 0x1a0f08: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0f08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0f0c: 0x25efb93c  addiu       $t7, $t7, -0x46C4
    ctx->pc = 0x1a0f0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949180));
label_1a0f10:
    // 0x1a0f10: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a0f10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0f18: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1a0f18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1a0f1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a0f1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1a0f20: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1a0f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a0f24: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1a0f24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a0f28: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F28u;
        // 0x1a0f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0F30u;
label_1a0f30:
    // 0x1a0f30: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A0F30u;
    {
        const bool branch_taken_0x1a0f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F30u;
        // 0x1a0f34: 0x25efb940  addiu       $t7, $t7, -0x46C0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f30) {
            ctx->pc = 0x1A0F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0f10;
        }
    }
    ctx->pc = 0x1A0F38u;
label_1a0f38:
    // 0x1a0f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a0f3c: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x1a0f3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1a0f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a0f44: 0xc06836c  jal         func_1A0DB0
    ctx->pc = 0x1A0F44u;
    SET_GPR_U32(ctx, 31, 0x1A0F4Cu);
    ctx->pc = 0x1A0F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0F44u;
    // 0x1a0f48: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DB0u, 0x1A0F44u, 0x1A0F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F4Cu;
label_1a0f4c:
    // 0x1a0f4c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0f4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0f50: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1a0f50u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1a0f54: 0x25efb944  addiu       $t7, $t7, -0x46BC
    ctx->pc = 0x1a0f54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949188));
    // 0x1a0f58: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a0f58u;
    { uint32_t bits = FAST_READ32(0x37B944u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a0f5c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0f5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0f60: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1a0f60u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a0f64: 0x25efb948  addiu       $t7, $t7, -0x46B8
    ctx->pc = 0x1a0f64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949192));
    // 0x1a0f68: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1a0f68u;
    { uint32_t bits = FAST_READ32(0x37B948u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a0f6c: 0x0  nop
    ctx->pc = 0x1a0f6cu;
    // NOP
    // 0x1a0f70: 0x0  nop
    ctx->pc = 0x1a0f70u;
    // NOP
    // 0x1a0f74: 0x46020503  div.s       $f20, $f0, $f2
    ctx->pc = 0x1a0f74u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1a0f78: 0xc06836c  jal         func_1A0DB0
    ctx->pc = 0x1A0F78u;
    SET_GPR_U32(ctx, 31, 0x1A0F80u);
    ctx->pc = 0x1A0DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0DB0u, 0x1A0F78u, 0x1A0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0F80u;
label_1a0f80:
    // 0x1a0f80: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a0f80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0f84: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a0f84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0f88: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x1A0F88u;
    {
        const bool branch_taken_0x1a0f88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F88u;
        // 0x1a0f8c: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f88) {
            ctx->pc = 0x1A0FB8u;
            goto label_1a0fb8;
        }
    }
    ctx->pc = 0x1A0F90u;
    // 0x1a0f90: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a0f90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a0f94: 0x25efb94c  addiu       $t7, $t7, -0x46B4
    ctx->pc = 0x1a0f94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949196));
label_1a0f98:
    // 0x1a0f98: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a0f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a0f9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0fa0: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x1a0fa0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x1a0fa4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1a0fa4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1a0fa8: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x1a0fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1a0fac: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1a0facu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1a0fb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FB0u;
        // 0x1a0fb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0FB8u;
label_1a0fb8:
    // 0x1a0fb8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A0FB8u;
    {
        const bool branch_taken_0x1a0fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0FB8u;
        // 0x1a0fbc: 0x25efb950  addiu       $t7, $t7, -0x46B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0fb8) {
            ctx->pc = 0x1A0F98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a0f98;
        }
    }
    ctx->pc = 0x1A0FC0u;
}
