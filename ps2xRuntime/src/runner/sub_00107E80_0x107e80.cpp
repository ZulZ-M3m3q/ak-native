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

// Function: sub_00107E80
// Address: 0x107e80 - 0x108118
void sub_00107E80_0x107e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00107E80_0x107e80");
#endif

    switch (ctx->pc) {
        case 0x107fccu: goto label_107fcc;
        case 0x108024u: goto label_108024;
        case 0x10807cu: goto label_10807c;
        case 0x1080ecu: goto label_1080ec;
        default: break;
    }

    ctx->pc = 0x107e80u;

    // 0x107e80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x107e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x107e84: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107e84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107e88: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x107e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x107e8c: 0x25ef9cac  addiu       $t7, $t7, -0x6354
    ctx->pc = 0x107e8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941868));
    // 0x107e90: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x107e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x107e94: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x107e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x107e98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x107e98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107e9c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x107e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x107ea0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x107ea0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107ea4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x107ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x107ea8: 0xe7b70054  swc1        $f23, 0x54($sp)
    ctx->pc = 0x107ea8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x107eac: 0xe7b60050  swc1        $f22, 0x50($sp)
    ctx->pc = 0x107eacu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x107eb0: 0xe7b5004c  swc1        $f21, 0x4C($sp)
    ctx->pc = 0x107eb0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x107eb4: 0xe7b40048  swc1        $f20, 0x48($sp)
    ctx->pc = 0x107eb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x107eb8: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x107eb8u;
    { uint32_t bits = FAST_READ32(0x379CACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x107ebc: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x107ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107ec0: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x107ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107ec4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x107ec4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x107ec8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x107ec8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107ecc: 0x45010087  bc1t        . + 4 + (0x87 << 2)
    ctx->pc = 0x107ECCu;
    {
        const bool branch_taken_0x107ecc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107ECCu;
        // 0x107ed0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ecc) {
            ctx->pc = 0x1080ECu;
            goto label_1080ec;
        }
    }
    ctx->pc = 0x107ED4u;
    // 0x107ed4: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x107ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107ed8: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x107ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107edc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x107edcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x107ee0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x107ee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107ee4: 0x45010082  bc1t        . + 4 + (0x82 << 2)
    ctx->pc = 0x107EE4u;
    {
        const bool branch_taken_0x107ee4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x107EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107EE4u;
        // 0x107ee8: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x107ee4) {
            ctx->pc = 0x1080F0u;
            goto label_1080f0;
        }
    }
    ctx->pc = 0x107EECu;
    // 0x107eec: 0xc4c60004  lwc1        $f6, 0x4($a2)
    ctx->pc = 0x107eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x107ef0: 0xc4a50004  lwc1        $f5, 0x4($a1)
    ctx->pc = 0x107ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x107ef4: 0xc4c40000  lwc1        $f4, 0x0($a2)
    ctx->pc = 0x107ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x107ef8: 0x46053001  sub.s       $f0, $f6, $f5
    ctx->pc = 0x107ef8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[5]);
    // 0x107efc: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x107efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x107f00: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x107f00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x107f04: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x107f04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x107f08: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x107F08u;
    {
        const bool branch_taken_0x107f08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x107F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x107F08u;
        // 0x107f0c: 0x46032081  sub.s       $f2, $f4, $f3 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x107f08) {
            ctx->pc = 0x107F14u;
            goto label_107f14;
        }
    }
    ctx->pc = 0x107F10u;
    // 0x107f10: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x107f10u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_107f14:
    // 0x107f14: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107f14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107f18: 0xe7a60014  swc1        $f6, 0x14($sp)
    ctx->pc = 0x107f18u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x107f1c: 0x25ef9cb0  addiu       $t7, $t7, -0x6350
    ctx->pc = 0x107f1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941872));
    // 0x107f20: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x107f20u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x107f24: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x107f24u;
    { uint32_t bits = FAST_READ32(0x379CB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107f28: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x107f28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x107f2c: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x107f2cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x107f30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x107f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f34: 0x0  nop
    ctx->pc = 0x107f34u;
    // NOP
    // 0x107f38: 0x0  nop
    ctx->pc = 0x107f38u;
    // NOP
    // 0x107f3c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x107f3cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x107f40: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107f40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107f44: 0x25ef9cb4  addiu       $t7, $t7, -0x634C
    ctx->pc = 0x107f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941876));
    // 0x107f48: 0xe7a40010  swc1        $f4, 0x10($sp)
    ctx->pc = 0x107f48u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x107f4c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x107f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107f50: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x107f50u;
    { uint32_t bits = FAST_READ32(0x379CB4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107f54: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x107f54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x107f58: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x107f58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x107f5c: 0x440f1000  mfc1        $t7, $f2
    ctx->pc = 0x107f5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x107f60: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x107f60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x107f64: 0x448fa800  mtc1        $t7, $f21
    ctx->pc = 0x107f64u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x107f68: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107f68u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107f6c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x107f6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x107f70: 0x25ef9cb8  addiu       $t7, $t7, -0x6348
    ctx->pc = 0x107f70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941880));
    // 0x107f74: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x107f74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x107f78: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x107f78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x107f7c: 0x448ea000  mtc1        $t6, $f20
    ctx->pc = 0x107f7cu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x107f80: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107f80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107f84: 0x4617adc2  mul.s       $f23, $f21, $f23
    ctx->pc = 0x107f84u;
    ctx->f[23] = FPU_MUL_S(ctx->f[21], ctx->f[23]);
    // 0x107f88: 0x25ef9cbc  addiu       $t7, $t7, -0x6344
    ctx->pc = 0x107f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941884));
    // 0x107f8c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x107f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x107f90: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x107f90u;
    { uint32_t bits = FAST_READ32(0x379CBCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107f94: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107f94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107f98: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x107f98u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x107f9c: 0x25ef9cc0  addiu       $t7, $t7, -0x6340
    ctx->pc = 0x107f9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941888));
    // 0x107fa0: 0xe7b70018  swc1        $f23, 0x18($sp)
    ctx->pc = 0x107fa0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x107fa4: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x107fa4u;
    { uint32_t bits = FAST_READ32(0x379CC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x107fa8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x107fa8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x107fac: 0x4616a582  mul.s       $f22, $f20, $f22
    ctx->pc = 0x107facu;
    ctx->f[22] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    // 0x107fb0: 0x25ef9cc4  addiu       $t7, $t7, -0x633C
    ctx->pc = 0x107fb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941892));
    // 0x107fb4: 0xe7b50008  swc1        $f21, 0x8($sp)
    ctx->pc = 0x107fb4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x107fb8: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x107fb8u;
    { uint32_t bits = FAST_READ32(0x379CC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107fbc: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x107fbcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x107fc0: 0xe7b6001c  swc1        $f22, 0x1C($sp)
    ctx->pc = 0x107fc0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x107fc4: 0xc042046  jal         func_108118
    ctx->pc = 0x107FC4u;
    SET_GPR_U32(ctx, 31, 0x107FCCu);
    ctx->pc = 0x107FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107FC4u;
    // 0x107fc8: 0xe7b4000c  swc1        $f20, 0xC($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108118u, 0x107FC4u, 0x107FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x107FCCu;
label_107fcc:
    // 0x107fcc: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x107fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x107fd0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x107fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fd4: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x107fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x107fd8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x107fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fdc: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x107fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x107fe0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x107fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x107fe4: 0xc6420008  lwc1        $f2, 0x8($s2)
    ctx->pc = 0x107fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x107fe8: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x107fe8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x107fec: 0x461518c1  sub.s       $f3, $f3, $f21
    ctx->pc = 0x107fecu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[21]);
    // 0x107ff0: 0x46170840  add.s       $f1, $f1, $f23
    ctx->pc = 0x107ff0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[23]);
    // 0x107ff4: 0x46171081  sub.s       $f2, $f2, $f23
    ctx->pc = 0x107ff4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[23]);
    // 0x107ff8: 0xc6240004  lwc1        $f4, 0x4($s1)
    ctx->pc = 0x107ff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x107ffc: 0xc6450004  lwc1        $f5, 0x4($s2)
    ctx->pc = 0x107ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108000: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x108000u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x108004: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x108004u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x108008: 0xe7a30008  swc1        $f3, 0x8($sp)
    ctx->pc = 0x108008u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x10800c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x10800cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x108010: 0xe7a50014  swc1        $f5, 0x14($sp)
    ctx->pc = 0x108010u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x108014: 0xe7a20018  swc1        $f2, 0x18($sp)
    ctx->pc = 0x108014u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x108018: 0xe7b4000c  swc1        $f20, 0xC($sp)
    ctx->pc = 0x108018u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x10801c: 0xc042046  jal         func_108118
    ctx->pc = 0x10801Cu;
    SET_GPR_U32(ctx, 31, 0x108024u);
    ctx->pc = 0x108020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10801Cu;
    // 0x108020: 0xe7b6001c  swc1        $f22, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108118u, 0x10801Cu, 0x108024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108024u;
label_108024:
    // 0x108024: 0xc6240004  lwc1        $f4, 0x4($s1)
    ctx->pc = 0x108024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x108028: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x108028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10802c: 0xc622000c  lwc1        $f2, 0xC($s1)
    ctx->pc = 0x10802cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108030: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x108030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108034: 0xc6430004  lwc1        $f3, 0x4($s2)
    ctx->pc = 0x108034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108038: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x108038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10803c: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x10803cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108040: 0x46142100  add.s       $f4, $f4, $f20
    ctx->pc = 0x108040u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[20]);
    // 0x108044: 0x46141081  sub.s       $f2, $f2, $f20
    ctx->pc = 0x108044u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[20]);
    // 0x108048: 0x461618c0  add.s       $f3, $f3, $f22
    ctx->pc = 0x108048u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[22]);
    // 0x10804c: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x10804cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x108050: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x108050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108054: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x108054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108058: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x108058u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x10805c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x10805cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x108060: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x108060u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x108064: 0xe7a50010  swc1        $f5, 0x10($sp)
    ctx->pc = 0x108064u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x108068: 0xe7a30014  swc1        $f3, 0x14($sp)
    ctx->pc = 0x108068u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x10806c: 0xe7a0001c  swc1        $f0, 0x1C($sp)
    ctx->pc = 0x10806cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x108070: 0xe7b50008  swc1        $f21, 0x8($sp)
    ctx->pc = 0x108070u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x108074: 0xc042046  jal         func_108118
    ctx->pc = 0x108074u;
    SET_GPR_U32(ctx, 31, 0x10807Cu);
    ctx->pc = 0x108078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108074u;
    // 0x108078: 0xe7b70018  swc1        $f23, 0x18($sp) (Delay Slot)
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108118u, 0x108074u, 0x10807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10807Cu;
label_10807c:
    // 0x10807c: 0xc626000c  lwc1        $f6, 0xC($s1)
    ctx->pc = 0x10807cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x108080: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x108080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108084: 0xc647000c  lwc1        $f7, 0xC($s2)
    ctx->pc = 0x108084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x108088: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x108088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10808c: 0xc6230000  lwc1        $f3, 0x0($s1)
    ctx->pc = 0x10808cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108090: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x108090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108094: 0xc6240004  lwc1        $f4, 0x4($s1)
    ctx->pc = 0x108094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x108098: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x108098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x10809c: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x10809cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1080a0: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x1080a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1080a4: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x1080a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1080a8: 0x46143181  sub.s       $f6, $f6, $f20
    ctx->pc = 0x1080a8u;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[20]);
    // 0x1080ac: 0x461639c1  sub.s       $f7, $f7, $f22
    ctx->pc = 0x1080acu;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[22]);
    // 0x1080b0: 0x461518c0  add.s       $f3, $f3, $f21
    ctx->pc = 0x1080b0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[21]);
    // 0x1080b4: 0x46142100  add.s       $f4, $f4, $f20
    ctx->pc = 0x1080b4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[20]);
    // 0x1080b8: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x1080b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x1080bc: 0x46172940  add.s       $f5, $f5, $f23
    ctx->pc = 0x1080bcu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[23]);
    // 0x1080c0: 0x46161080  add.s       $f2, $f2, $f22
    ctx->pc = 0x1080c0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[22]);
    // 0x1080c4: 0x46170001  sub.s       $f0, $f0, $f23
    ctx->pc = 0x1080c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[23]);
    // 0x1080c8: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1080c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1080cc: 0xe7a40004  swc1        $f4, 0x4($sp)
    ctx->pc = 0x1080ccu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1080d0: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x1080d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1080d4: 0xe7a6000c  swc1        $f6, 0xC($sp)
    ctx->pc = 0x1080d4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1080d8: 0xe7a50010  swc1        $f5, 0x10($sp)
    ctx->pc = 0x1080d8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1080dc: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x1080dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1080e0: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x1080e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1080e4: 0xc042046  jal         func_108118
    ctx->pc = 0x1080E4u;
    SET_GPR_U32(ctx, 31, 0x1080ECu);
    ctx->pc = 0x1080E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1080E4u;
    // 0x1080e8: 0xe7a7001c  swc1        $f7, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x108118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108118u, 0x1080E4u, 0x1080ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1080ECu;
label_1080ec:
    // 0x1080ec: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1080ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1080f0:
    // 0x1080f0: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1080f0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1080f4: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1080f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1080f8: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1080f8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1080fc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1080fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108100: 0xc7b70054  lwc1        $f23, 0x54($sp)
    ctx->pc = 0x108100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x108104: 0xc7b60050  lwc1        $f22, 0x50($sp)
    ctx->pc = 0x108104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x108108: 0xc7b5004c  lwc1        $f21, 0x4C($sp)
    ctx->pc = 0x108108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10810c: 0xc7b40048  lwc1        $f20, 0x48($sp)
    ctx->pc = 0x10810cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x108110: 0x3e00008  jr          $ra
    ctx->pc = 0x108110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108110u;
        // 0x108114: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108118u;
}
