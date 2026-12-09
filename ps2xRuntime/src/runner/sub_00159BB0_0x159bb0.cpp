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

// Function: sub_00159BB0
// Address: 0x159bb0 - 0x159c80
void sub_00159BB0_0x159bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159BB0_0x159bb0");
#endif

    switch (ctx->pc) {
        case 0x159bccu: goto label_159bcc;
        case 0x159be8u: goto label_159be8;
        case 0x159bf0u: goto label_159bf0;
        default: break;
    }

    ctx->pc = 0x159bb0u;

    // 0x159bb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x159bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x159bb4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x159bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x159bb8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x159bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x159bbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x159bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x159bc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159bc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159bc4: 0xc068490  jal         func_1A1240
    ctx->pc = 0x159BC4u;
    SET_GPR_U32(ctx, 31, 0x159BCCu);
    ctx->pc = 0x159BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159BC4u;
    // 0x159bc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x159BC4u, 0x159BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BCCu;
label_159bcc:
    // 0x159bcc: 0xda1c0050  lqc2        $vf28, 0x50($s0)
    ctx->pc = 0x159bccu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x159bd0: 0xda1d0060  lqc2        $vf29, 0x60($s0)
    ctx->pc = 0x159bd0u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x159bd4: 0xda1e0070  lqc2        $vf30, 0x70($s0)
    ctx->pc = 0x159bd4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x159bd8: 0xda1f0080  lqc2        $vf31, 0x80($s0)
    ctx->pc = 0x159bd8u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x159bdc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159be0: 0xc068736  jal         func_1A1CD8
    ctx->pc = 0x159BE0u;
    SET_GPR_U32(ctx, 31, 0x159BE8u);
    ctx->pc = 0x159BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159BE0u;
    // 0x159be4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1CD8u, 0x159BE0u, 0x159BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BE8u;
label_159be8:
    // 0x159be8: 0xc0684ae  jal         func_1A12B8
    ctx->pc = 0x159BE8u;
    SET_GPR_U32(ctx, 31, 0x159BF0u);
    ctx->pc = 0x1A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12B8u, 0x159BE8u, 0x159BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159BF0u;
label_159bf0:
    // 0x159bf0: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x159bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x159bf4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x159bf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x159bf8: 0xc6050000  lwc1        $f5, 0x0($s0)
    ctx->pc = 0x159bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x159bfc: 0x25efae04  addiu       $t7, $t7, -0x51FC
    ctx->pc = 0x159bfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294946308));
    // 0x159c00: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x159c00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x159c04: 0xc6030004  lwc1        $f3, 0x4($s0)
    ctx->pc = 0x159c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x159c08: 0x46021082  mul.s       $f2, $f2, $f2
    ctx->pc = 0x159c08u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x159c0c: 0x46052942  mul.s       $f5, $f5, $f5
    ctx->pc = 0x159c0cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x159c10: 0x46042102  mul.s       $f4, $f4, $f4
    ctx->pc = 0x159c10u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x159c14: 0x460318c2  mul.s       $f3, $f3, $f3
    ctx->pc = 0x159c14u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x159c18: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x159c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159c1c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x159c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x159c20: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x159c20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x159c24: 0x0  nop
    ctx->pc = 0x159c24u;
    // NOP
    // 0x159c28: 0x0  nop
    ctx->pc = 0x159c28u;
    // NOP
    // 0x159c2c: 0x46051083  div.s       $f2, $f2, $f5
    ctx->pc = 0x159c2cu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x159c30: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x159c30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x159c34: 0x0  nop
    ctx->pc = 0x159c34u;
    // NOP
    // 0x159c38: 0x0  nop
    ctx->pc = 0x159c38u;
    // NOP
    // 0x159c3c: 0x46032103  div.s       $f4, $f4, $f3
    ctx->pc = 0x159c3cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[4], ctx->f[3]); }
    // 0x159c40: 0x0  nop
    ctx->pc = 0x159c40u;
    // NOP
    // 0x159c44: 0x0  nop
    ctx->pc = 0x159c44u;
    // NOP
    // 0x159c48: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x159c48u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x159c4c: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x159c4cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x159c50: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x159c50u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x159c54: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x159c54u;
    { uint32_t bits = FAST_READ32(0x37AE04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x159c58: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x159c58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x159c5c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x159C5Cu;
    {
        const bool branch_taken_0x159c5c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x159C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C5Cu;
        // 0x159c60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x159c5c) {
            ctx->pc = 0x159C68u;
            goto label_159c68;
        }
    }
    ctx->pc = 0x159C64u;
    // 0x159c64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x159c64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_159c68:
    // 0x159c68: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x159c68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159c6c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x159c6cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159c70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x159c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x159c74: 0x3e00008  jr          $ra
    ctx->pc = 0x159C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159C74u;
        // 0x159c78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159C7Cu;
    // 0x159c7c: 0x0  nop
    ctx->pc = 0x159c7cu;
    // NOP
    ctx->pc = 0x159c80u;
}
