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

// Function: sub_001B2E78
// Address: 0x1b2e78 - 0x1b31e0
void sub_001B2E78_0x1b2e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2E78_0x1b2e78");
#endif

    switch (ctx->pc) {
        case 0x1b2f70u: goto label_1b2f70;
        case 0x1b2fb0u: goto label_1b2fb0;
        case 0x1b2fecu: goto label_1b2fec;
        case 0x1b3020u: goto label_1b3020;
        case 0x1b3028u: goto label_1b3028;
        case 0x1b3070u: goto label_1b3070;
        case 0x1b30a0u: goto label_1b30a0;
        case 0x1b3130u: goto label_1b3130;
        case 0x1b316cu: goto label_1b316c;
        case 0x1b31a8u: goto label_1b31a8;
        default: break;
    }

    ctx->pc = 0x1b2e78u;

    // 0x1b2e78: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b2e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1b2e7c: 0xffb10098  sd          $s1, 0x98($sp)
    ctx->pc = 0x1b2e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 17));
    // 0x1b2e80: 0xffb200a0  sd          $s2, 0xA0($sp)
    ctx->pc = 0x1b2e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 18));
    // 0x1b2e84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b2e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2e88: 0xffb00090  sd          $s0, 0x90($sp)
    ctx->pc = 0x1b2e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 16));
    // 0x1b2e8c: 0x2492fcc0  addiu       $s2, $a0, -0x340
    ctx->pc = 0x1b2e8cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966464));
    // 0x1b2e90: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x1b2e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x1b2e94: 0xe7b900c4  swc1        $f25, 0xC4($sp)
    ctx->pc = 0x1b2e94u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 196), bits); }
    // 0x1b2e98: 0xe7b800c0  swc1        $f24, 0xC0($sp)
    ctx->pc = 0x1b2e98u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1b2e9c: 0xe7b700bc  swc1        $f23, 0xBC($sp)
    ctx->pc = 0x1b2e9cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x1b2ea0: 0xe7b600b8  swc1        $f22, 0xB8($sp)
    ctx->pc = 0x1b2ea0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1b2ea4: 0xe7b500b4  swc1        $f21, 0xB4($sp)
    ctx->pc = 0x1b2ea4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x1b2ea8: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x1b2ea8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1b2eac: 0xd898fd00  lqc2        $vf24, -0x300($a0)
    ctx->pc = 0x1b2eacu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966528)));
    // 0x1b2eb0: 0xd899fd10  lqc2        $vf25, -0x2F0($a0)
    ctx->pc = 0x1b2eb0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966544)));
    // 0x1b2eb4: 0xd89afd20  lqc2        $vf26, -0x2E0($a0)
    ctx->pc = 0x1b2eb4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966560)));
    // 0x1b2eb8: 0xd89bfd30  lqc2        $vf27, -0x2D0($a0)
    ctx->pc = 0x1b2eb8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966576)));
    // 0x1b2ebc: 0xfbb80000  sqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b2ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b2ec0: 0xfbb90010  sqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1b2ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b2ec4: 0xfbba0020  sqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1b2ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b2ec8: 0xfbbb0030  sqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1b2ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b2ecc: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x1b2eccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x1b2ed0: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x1b2ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2ed4: 0x46190032  c.eq.s      $f0, $f25
    ctx->pc = 0x1b2ed4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b2ed8: 0x45000071  bc1f        . + 4 + (0x71 << 2)
    ctx->pc = 0x1B2ED8u;
    {
        const bool branch_taken_0x1b2ed8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2ED8u;
        // 0x1b2edc: 0xc7b4002c  lwc1        $f20, 0x2C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2ed8) {
            ctx->pc = 0x1B30A0u;
            goto label_1b30a0;
        }
    }
    ctx->pc = 0x1B2EE0u;
    // 0x1b2ee0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2ee4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1b2ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2ee8: 0x25efbc20  addiu       $t7, $t7, -0x43E0
    ctx->pc = 0x1b2ee8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949920));
    // 0x1b2eec: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x1b2eecu;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
    // 0x1b2ef0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x1b2ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b2ef4: 0x46140541  sub.s       $f21, $f0, $f20
    ctx->pc = 0x1b2ef4u;
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x1b2ef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b2ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2efc: 0xc7b60024  lwc1        $f22, 0x24($sp)
    ctx->pc = 0x1b2efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b2f00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b2f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2f04: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x1b2f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b2f08: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x1b2f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b2f0c: 0x4614b501  sub.s       $f20, $f22, $f20
    ctx->pc = 0x1b2f0cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[22], ctx->f[20]);
    // 0x1b2f10: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1b2f10u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1b2f14: 0x0  nop
    ctx->pc = 0x1b2f14u;
    // NOP
    // 0x1b2f18: 0x0  nop
    ctx->pc = 0x1b2f18u;
    // NOP
    // 0x1b2f1c: 0x4602ad43  div.s       $f21, $f21, $f2
    ctx->pc = 0x1b2f1cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[2]); }
    // 0x1b2f20: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x1b2f20u;
    { uint32_t bits = FAST_READ32(0x37BC20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1b2f24: 0x4601b581  sub.s       $f22, $f22, $f1
    ctx->pc = 0x1b2f24u;
    ctx->f[22] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
    // 0x1b2f28: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b2f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b2f2c: 0xe7b90044  swc1        $f25, 0x44($sp)
    ctx->pc = 0x1b2f2cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b2f30: 0x25efbc24  addiu       $t7, $t7, -0x43DC
    ctx->pc = 0x1b2f30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949924));
    // 0x1b2f34: 0xe7b70040  swc1        $f23, 0x40($sp)
    ctx->pc = 0x1b2f34u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1b2f38: 0xc5f80000  lwc1        $f24, 0x0($t7)
    ctx->pc = 0x1b2f38u;
    { uint32_t bits = FAST_READ32(0x37BC24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1b2f3c: 0x0  nop
    ctx->pc = 0x1b2f3cu;
    // NOP
    // 0x1b2f40: 0x0  nop
    ctx->pc = 0x1b2f40u;
    // NOP
    // 0x1b2f44: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1b2f44u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1b2f48: 0xe7b9004c  swc1        $f25, 0x4C($sp)
    ctx->pc = 0x1b2f48u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b2f4c: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x1b2f4cu;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
    // 0x1b2f50: 0x0  nop
    ctx->pc = 0x1b2f50u;
    // NOP
    // 0x1b2f54: 0x0  nop
    ctx->pc = 0x1b2f54u;
    // NOP
    // 0x1b2f58: 0x4603b583  div.s       $f22, $f22, $f3
    ctx->pc = 0x1b2f58u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[22], ctx->f[3]); }
    // 0x1b2f5c: 0x0  nop
    ctx->pc = 0x1b2f5cu;
    // NOP
    // 0x1b2f60: 0x0  nop
    ctx->pc = 0x1b2f60u;
    // NOP
    // 0x1b2f64: 0x4603a503  div.s       $f20, $f20, $f3
    ctx->pc = 0x1b2f64u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[3]); }
    // 0x1b2f68: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1B2F68u;
    SET_GPR_U32(ctx, 31, 0x1B2F70u);
    ctx->pc = 0x1B2F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F68u;
    // 0x1b2f6c: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE380u, 0x1B2F68u, 0x1B2F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F70u;
label_1b2f70:
    // 0x1b2f70: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x1b2f70u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
    // 0x1b2f74: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b2f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2f78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b2f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2f7c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1b2f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2f80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b2f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2f84: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1b2f84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1b2f88: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x1b2f88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1b2f8c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b2f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2f90: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b2f90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2f94: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1b2f94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1b2f98: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x1b2f98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1b2f9c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x1b2f9cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b2fa0: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x1b2fa0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1b2fa4: 0xe7b90044  swc1        $f25, 0x44($sp)
    ctx->pc = 0x1b2fa4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b2fa8: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1B2FA8u;
    SET_GPR_U32(ctx, 31, 0x1B2FB0u);
    ctx->pc = 0x1B2FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FA8u;
    // 0x1b2fac: 0xe7b9004c  swc1        $f25, 0x4C($sp) (Delay Slot)
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE380u, 0x1B2FA8u, 0x1B2FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FB0u;
label_1b2fb0:
    // 0x1b2fb0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b2fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b2fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2fb8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1b2fb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2fbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b2fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2fc0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1b2fc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1b2fc4: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x1b2fc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1b2fc8: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b2fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2fcc: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b2fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2fd0: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1b2fd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1b2fd4: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x1b2fd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1b2fd8: 0xe7b70044  swc1        $f23, 0x44($sp)
    ctx->pc = 0x1b2fd8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b2fdc: 0xe7b60048  swc1        $f22, 0x48($sp)
    ctx->pc = 0x1b2fdcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b2fe0: 0xe7b90040  swc1        $f25, 0x40($sp)
    ctx->pc = 0x1b2fe0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1b2fe4: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1B2FE4u;
    SET_GPR_U32(ctx, 31, 0x1B2FECu);
    ctx->pc = 0x1B2FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FE4u;
    // 0x1b2fe8: 0xe7b9004c  swc1        $f25, 0x4C($sp) (Delay Slot)
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE380u, 0x1B2FE4u, 0x1B2FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FECu;
label_1b2fec:
    // 0x1b2fec: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1b2fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b2ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b2ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ff4: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b2ff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b2ff8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b2ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ffc: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x1b2ffcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1b3000: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1b3000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1b3004: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b3004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3008: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b3008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b300c: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x1b300cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1b3010: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1b3010u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1b3014: 0xe7b80044  swc1        $f24, 0x44($sp)
    ctx->pc = 0x1b3014u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b3018: 0xe7b40048  swc1        $f20, 0x48($sp)
    ctx->pc = 0x1b3018u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b301c: 0xe7b9004c  swc1        $f25, 0x4C($sp)
    ctx->pc = 0x1b301cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
label_1b3020:
    // 0x1b3020: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1B3020u;
    SET_GPR_U32(ctx, 31, 0x1B3028u);
    ctx->pc = 0x1B3024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3020u;
    // 0x1b3024: 0xe7b90040  swc1        $f25, 0x40($sp) (Delay Slot)
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE380u, 0x1B3020u, 0x1B3028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3028u;
label_1b3028:
    // 0x1b3028: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b3028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b302c: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1b302cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3030: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1b3030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1b3034: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x1b3034u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1b3038: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b3038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b303c: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b303cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3040: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x1b3040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x1b3044: 0xe7a1008c  swc1        $f1, 0x8C($sp)
    ctx->pc = 0x1b3044u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x1b3048: 0xdbb80050  lqc2        $vf24, 0x50($sp)
    ctx->pc = 0x1b3048u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b304c: 0xdbb90060  lqc2        $vf25, 0x60($sp)
    ctx->pc = 0x1b304cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b3050: 0xdbba0070  lqc2        $vf26, 0x70($sp)
    ctx->pc = 0x1b3050u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b3054: 0xdbbb0080  lqc2        $vf27, 0x80($sp)
    ctx->pc = 0x1b3054u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b3058: 0xfa380000  sqc2        $vf24, 0x0($s1)
    ctx->pc = 0x1b3058u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b305c: 0xfa390010  sqc2        $vf25, 0x10($s1)
    ctx->pc = 0x1b305cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b3060: 0xfa3a0020  sqc2        $vf26, 0x20($s1)
    ctx->pc = 0x1b3060u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b3064: 0xfa3b0030  sqc2        $vf27, 0x30($s1)
    ctx->pc = 0x1b3064u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b3068: 0xc06cc78  jal         func_1B31E0
    ctx->pc = 0x1B3068u;
    SET_GPR_U32(ctx, 31, 0x1B3070u);
    ctx->pc = 0x1B306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3068u;
    // 0x1b306c: 0x26440380  addiu       $a0, $s2, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B31E0u, 0x1B3068u, 0x1B3070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3070u;
label_1b3070:
    // 0x1b3070: 0xdfb00090  ld          $s0, 0x90($sp)
    ctx->pc = 0x1b3070u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b3074: 0xdfb10098  ld          $s1, 0x98($sp)
    ctx->pc = 0x1b3074u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1b3078: 0xdfb200a0  ld          $s2, 0xA0($sp)
    ctx->pc = 0x1b3078u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b307c: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x1b307cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1b3080: 0xc7b900c4  lwc1        $f25, 0xC4($sp)
    ctx->pc = 0x1b3080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1b3084: 0xc7b800c0  lwc1        $f24, 0xC0($sp)
    ctx->pc = 0x1b3084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1b3088: 0xc7b700bc  lwc1        $f23, 0xBC($sp)
    ctx->pc = 0x1b3088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1b308c: 0xc7b600b8  lwc1        $f22, 0xB8($sp)
    ctx->pc = 0x1b308cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b3090: 0xc7b500b4  lwc1        $f21, 0xB4($sp)
    ctx->pc = 0x1b3090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b3094: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x1b3094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b3098: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B309Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3098u;
        // 0x1b309c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B30A0u;
label_1b30a0:
    // 0x1b30a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b30a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b30a4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x1b30a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b30a8: 0x25efbc24  addiu       $t7, $t7, -0x43DC
    ctx->pc = 0x1b30a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949924));
    // 0x1b30ac: 0xc7b60034  lwc1        $f22, 0x34($sp)
    ctx->pc = 0x1b30acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b30b0: 0xc5f80000  lwc1        $f24, 0x0($t7)
    ctx->pc = 0x1b30b0u;
    { uint32_t bits = FAST_READ32(0x37BC24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1b30b4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x1b30b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1b30b8: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x1b30b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b30bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b30bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b30c0: 0x4614c001  sub.s       $f0, $f24, $f20
    ctx->pc = 0x1b30c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[24], ctx->f[20]);
    // 0x1b30c4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1b30c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1b30c8: 0x4616c541  sub.s       $f21, $f24, $f22
    ctx->pc = 0x1b30c8u;
    ctx->f[21] = FPU_SUB_S(ctx->f[24], ctx->f[22]);
    // 0x1b30cc: 0x25efbc20  addiu       $t7, $t7, -0x43E0
    ctx->pc = 0x1b30ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949920));
    // 0x1b30d0: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x1b30d0u;
    { uint32_t bits = FAST_READ32(0x37BC20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1b30d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b30d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b30d8: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x1b30d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b30dc: 0x0  nop
    ctx->pc = 0x1b30dcu;
    // NOP
    // 0x1b30e0: 0x0  nop
    ctx->pc = 0x1b30e0u;
    // NOP
    // 0x1b30e4: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1b30e4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1b30e8: 0x4614bd01  sub.s       $f20, $f23, $f20
    ctx->pc = 0x1b30e8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[23], ctx->f[20]);
    // 0x1b30ec: 0x4616bd81  sub.s       $f22, $f23, $f22
    ctx->pc = 0x1b30ecu;
    ctx->f[22] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x1b30f0: 0xe7b70040  swc1        $f23, 0x40($sp)
    ctx->pc = 0x1b30f0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1b30f4: 0xe7b90044  swc1        $f25, 0x44($sp)
    ctx->pc = 0x1b30f4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b30f8: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x1b30f8u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b30fc: 0x0  nop
    ctx->pc = 0x1b30fcu;
    // NOP
    // 0x1b3100: 0x0  nop
    ctx->pc = 0x1b3100u;
    // NOP
    // 0x1b3104: 0x4602a503  div.s       $f20, $f20, $f2
    ctx->pc = 0x1b3104u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[2]); }
    // 0x1b3108: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1b3108u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1b310c: 0x0  nop
    ctx->pc = 0x1b310cu;
    // NOP
    // 0x1b3110: 0x0  nop
    ctx->pc = 0x1b3110u;
    // NOP
    // 0x1b3114: 0x4601ad43  div.s       $f21, $f21, $f1
    ctx->pc = 0x1b3114u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[21], ctx->f[1]); }
    // 0x1b3118: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x1b3118u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b311c: 0x0  nop
    ctx->pc = 0x1b311cu;
    // NOP
    // 0x1b3120: 0x0  nop
    ctx->pc = 0x1b3120u;
    // NOP
    // 0x1b3124: 0x4601b583  div.s       $f22, $f22, $f1
    ctx->pc = 0x1b3124u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = FPU_DIV_S(ctx->f[22], ctx->f[1]); }
    // 0x1b3128: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1B3128u;
    SET_GPR_U32(ctx, 31, 0x1B3130u);
    ctx->pc = 0x1B312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3128u;
    // 0x1b312c: 0x4600ad47  neg.s       $f21, $f21 (Delay Slot)
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE380u, 0x1B3128u, 0x1B3130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3130u;
label_1b3130:
    // 0x1b3130: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b3130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3138: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1b3138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b313c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b313cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3140: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1b3140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1b3144: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x1b3144u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1b3148: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b3148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b314c: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b314cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3150: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x1b3150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x1b3154: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x1b3154u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1b3158: 0xe7b4004c  swc1        $f20, 0x4C($sp)
    ctx->pc = 0x1b3158u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b315c: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x1b315cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1b3160: 0xe7b90044  swc1        $f25, 0x44($sp)
    ctx->pc = 0x1b3160u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b3164: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1B3164u;
    SET_GPR_U32(ctx, 31, 0x1B316Cu);
    ctx->pc = 0x1B3168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3164u;
    // 0x1b3168: 0xe7b90048  swc1        $f25, 0x48($sp) (Delay Slot)
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE380u, 0x1B3164u, 0x1B316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B316Cu;
label_1b316c:
    // 0x1b316c: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b316cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b3170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3174: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1b3174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b3178: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b3178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b317c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1b317cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1b3180: 0xe7a10064  swc1        $f1, 0x64($sp)
    ctx->pc = 0x1b3180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1b3184: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b3184u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3188: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b3188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b318c: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x1b318cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x1b3190: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x1b3190u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1b3194: 0xe7b70044  swc1        $f23, 0x44($sp)
    ctx->pc = 0x1b3194u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b3198: 0xe7b5004c  swc1        $f21, 0x4C($sp)
    ctx->pc = 0x1b3198u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1b319c: 0xe7b90040  swc1        $f25, 0x40($sp)
    ctx->pc = 0x1b319cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1b31a0: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1B31A0u;
    SET_GPR_U32(ctx, 31, 0x1B31A8u);
    ctx->pc = 0x1B31A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B31A0u;
    // 0x1b31a4: 0xe7b90048  swc1        $f25, 0x48($sp) (Delay Slot)
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE380u, 0x1B31A0u, 0x1B31A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B31A8u;
label_1b31a8:
    // 0x1b31a8: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x1b31a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b31ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b31acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b31b0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x1b31b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b31b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b31b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b31b8: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x1b31b8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1b31bc: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1b31bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1b31c0: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x1b31c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b31c4: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x1b31c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b31c8: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x1b31c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1b31cc: 0xe7a00078  swc1        $f0, 0x78($sp)
    ctx->pc = 0x1b31ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1b31d0: 0xe7b80044  swc1        $f24, 0x44($sp)
    ctx->pc = 0x1b31d0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1b31d4: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x1b31d4u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1b31d8: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x1B31D8u;
    {
        const bool branch_taken_0x1b31d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B31D8u;
        // 0x1b31dc: 0xe7b6004c  swc1        $f22, 0x4C($sp) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b31d8) {
            ctx->pc = 0x1B3020u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3020;
        }
    }
    ctx->pc = 0x1B31E0u;
}
