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

// Function: sub_001089E0
// Address: 0x1089e0 - 0x108ec0
void sub_001089E0_0x1089e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001089E0_0x1089e0");
#endif

    switch (ctx->pc) {
        case 0x108b24u: goto label_108b24;
        case 0x108b40u: goto label_108b40;
        case 0x108b44u: goto label_108b44;
        case 0x108ba0u: goto label_108ba0;
        case 0x108be8u: goto label_108be8;
        case 0x108becu: goto label_108bec;
        case 0x108c0cu: goto label_108c0c;
        case 0x108c50u: goto label_108c50;
        case 0x108c70u: goto label_108c70;
        case 0x108c9cu: goto label_108c9c;
        case 0x108ca0u: goto label_108ca0;
        case 0x108ce0u: goto label_108ce0;
        case 0x108d04u: goto label_108d04;
        case 0x108d0cu: goto label_108d0c;
        case 0x108db8u: goto label_108db8;
        case 0x108e30u: goto label_108e30;
        case 0x108ea4u: goto label_108ea4;
        default: break;
    }

    ctx->pc = 0x1089e0u;

    // 0x1089e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1089e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1089e4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1089e4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1089e8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1089e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1089ec: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1089ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1089f0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1089f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1089f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1089f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1089f8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1089f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1089fc: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1089fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x108a00: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x108a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x108a04: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x108a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x108a08: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x108a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x108a0c: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x108a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x108a10: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x108a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x108a14: 0xe7bf008c  swc1        $f31, 0x8C($sp)
    ctx->pc = 0x108a14u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    // 0x108a18: 0xe7be0088  swc1        $f30, 0x88($sp)
    ctx->pc = 0x108a18u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x108a1c: 0xe7bd0084  swc1        $f29, 0x84($sp)
    ctx->pc = 0x108a1cu;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x108a20: 0xe7bc0080  swc1        $f28, 0x80($sp)
    ctx->pc = 0x108a20u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x108a24: 0xe7bb007c  swc1        $f27, 0x7C($sp)
    ctx->pc = 0x108a24u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x108a28: 0xe7ba0078  swc1        $f26, 0x78($sp)
    ctx->pc = 0x108a28u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x108a2c: 0xe7b90074  swc1        $f25, 0x74($sp)
    ctx->pc = 0x108a2cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x108a30: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x108a30u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x108a34: 0xe7b7006c  swc1        $f23, 0x6C($sp)
    ctx->pc = 0x108a34u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x108a38: 0xe7b60068  swc1        $f22, 0x68($sp)
    ctx->pc = 0x108a38u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x108a3c: 0xe7b50064  swc1        $f21, 0x64($sp)
    ctx->pc = 0x108a3cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x108a40: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x108a40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x108a44: 0xc4c40008  lwc1        $f4, 0x8($a2)
    ctx->pc = 0x108a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x108a48: 0x46002036  c.le.s      $f4, $f0
    ctx->pc = 0x108a48u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108a4c: 0x4501003c  bc1t        . + 4 + (0x3C << 2)
    ctx->pc = 0x108A4Cu;
    {
        const bool branch_taken_0x108a4c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x108A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A4Cu;
        // 0x108a50: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a4c) {
            ctx->pc = 0x108B40u;
            goto label_108b40;
        }
    }
    ctx->pc = 0x108A54u;
    // 0x108a54: 0xc4c2000c  lwc1        $f2, 0xC($a2)
    ctx->pc = 0x108a54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108a58: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x108a58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108a5c: 0x45030039  bc1tl       . + 4 + (0x39 << 2)
    ctx->pc = 0x108A5Cu;
    {
        const bool branch_taken_0x108a5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x108a5c) {
            ctx->pc = 0x108A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108A5Cu;
            // 0x108a60: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108B44u;
            goto label_108b44;
        }
    }
    ctx->pc = 0x108A64u;
    // 0x108a64: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108a64u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108a68: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x108a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108a6c: 0x25ad9d18  addiu       $t5, $t5, -0x62E8
    ctx->pc = 0x108a6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294941976));
    // 0x108a70: 0xc5a30000  lwc1        $f3, 0x0($t5)
    ctx->pc = 0x108a70u;
    { uint32_t bits = FAST_READ32(0x379D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108a74: 0x46032002  mul.s       $f0, $f4, $f3
    ctx->pc = 0x108a74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x108a78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x108a78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108a7c: 0x45030031  bc1tl       . + 4 + (0x31 << 2)
    ctx->pc = 0x108A7Cu;
    {
        const bool branch_taken_0x108a7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x108a7c) {
            ctx->pc = 0x108A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108A7Cu;
            // 0x108a80: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108B44u;
            goto label_108b44;
        }
    }
    ctx->pc = 0x108A84u;
    // 0x108a84: 0x46031042  mul.s       $f1, $f2, $f3
    ctx->pc = 0x108a84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x108a88: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x108a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108a8c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x108a8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108a90: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x108A90u;
    {
        const bool branch_taken_0x108a90 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x108a90) {
            ctx->pc = 0x108A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108A90u;
            // 0x108a94: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108B44u;
            goto label_108b44;
        }
    }
    ctx->pc = 0x108A98u;
    // 0x108a98: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108a98u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108a9c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108a9cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108aa0: 0x25ce9d1c  addiu       $t6, $t6, -0x62E4
    ctx->pc = 0x108aa0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941980));
    // 0x108aa4: 0x25ad9d24  addiu       $t5, $t5, -0x62DC
    ctx->pc = 0x108aa4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294941988));
    // 0x108aa8: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x108aa8u;
    { uint32_t bits = FAST_READ32(0x379D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108aac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108aacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108ab0: 0xc5a00000  lwc1        $f0, 0x0($t5)
    ctx->pc = 0x108ab0u;
    { uint32_t bits = FAST_READ32(0x379D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108ab4: 0x25ef9d20  addiu       $t7, $t7, -0x62E0
    ctx->pc = 0x108ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941984));
    // 0x108ab8: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x108ab8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x108abc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108abcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108ac0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x108ac0u;
    { uint32_t bits = FAST_READ32(0x379D20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108ac4: 0x25ce9d28  addiu       $t6, $t6, -0x62D8
    ctx->pc = 0x108ac4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941992));
    // 0x108ac8: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x108ac8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x108acc: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x108accu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x108ad0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x108ad0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x108ad4: 0x0  nop
    ctx->pc = 0x108ad4u;
    // NOP
    // 0x108ad8: 0x0  nop
    ctx->pc = 0x108ad8u;
    // NOP
    // 0x108adc: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x108adcu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x108ae0: 0xc5c10000  lwc1        $f1, 0x0($t6)
    ctx->pc = 0x108ae0u;
    { uint32_t bits = FAST_READ32(0x379D28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108ae4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x108ae4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x108ae8: 0x46001224  .word       0x46001224                   # cvt.w.s     $f8, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x108ae8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[8], &tmp, sizeof(tmp)); }
    // 0x108aec: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x108aecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x108af0: 0x44144000  mfc1        $s4, $f8
    ctx->pc = 0x108af0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[8], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x108af4: 0x14e0000b  bnez        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x108AF4u;
    {
        const bool branch_taken_0x108af4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x108AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108AF4u;
        // 0x108af8: 0x44160800  mfc1        $s6, $f1 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108af4) {
            ctx->pc = 0x108B24u;
            goto label_108b24;
        }
    }
    ctx->pc = 0x108AFCu;
    // 0x108afc: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x108afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108b00: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x108b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108b04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x108b04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108b08: 0x450000e6  bc1f        . + 4 + (0xE6 << 2)
    ctx->pc = 0x108B08u;
    {
        const bool branch_taken_0x108b08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x108B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B08u;
        // 0x108b0c: 0xc4a10004  lwc1        $f1, 0x4($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b08) {
            ctx->pc = 0x108EA4u;
            goto label_108ea4;
        }
    }
    ctx->pc = 0x108B10u;
    // 0x108b10: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x108b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108b14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x108b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108b18: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x108B18u;
    {
        const bool branch_taken_0x108b18 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x108B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B18u;
        // 0x108b1c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b18) {
            ctx->pc = 0x108B24u;
            goto label_108b24;
        }
    }
    ctx->pc = 0x108B20u;
    // 0x108b20: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x108b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_108b24:
    // 0x108b24: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x108b24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x108b28: 0x10ef00c1  beq         $a3, $t7, . + 4 + (0xC1 << 2)
    ctx->pc = 0x108B28u;
    {
        const bool branch_taken_0x108b28 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x108B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B28u;
        // 0x108b2c: 0x28ef0003  slti        $t7, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b28) {
            ctx->pc = 0x108E30u;
            goto label_108e30;
        }
    }
    ctx->pc = 0x108B30u;
    // 0x108b30: 0x11e00076  beqz        $t7, . + 4 + (0x76 << 2)
    ctx->pc = 0x108B30u;
    {
        const bool branch_taken_0x108b30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x108B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B30u;
        // 0x108b34: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b30) {
            ctx->pc = 0x108D0Cu;
            goto label_108d0c;
        }
    }
    ctx->pc = 0x108B38u;
    // 0x108b38: 0x10ef0019  beq         $a3, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x108B38u;
    {
        const bool branch_taken_0x108b38 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x108B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B38u;
        // 0x108b3c: 0x3c0d4280  lui         $t5, 0x4280 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)17024 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b38) {
            ctx->pc = 0x108BA0u;
            goto label_108ba0;
        }
    }
    ctx->pc = 0x108B40u;
label_108b40:
    // 0x108b40: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x108b40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_108b44:
    // 0x108b44: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x108b44u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x108b48: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x108b48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x108b4c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x108b4cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x108b50: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x108b50u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x108b54: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x108b54u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x108b58: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x108b58u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x108b5c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x108b5cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x108b60: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x108b60u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x108b64: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x108b64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x108b68: 0xc7bf008c  lwc1        $f31, 0x8C($sp)
    ctx->pc = 0x108b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x108b6c: 0xc7be0088  lwc1        $f30, 0x88($sp)
    ctx->pc = 0x108b6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x108b70: 0xc7bd0084  lwc1        $f29, 0x84($sp)
    ctx->pc = 0x108b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x108b74: 0xc7bc0080  lwc1        $f28, 0x80($sp)
    ctx->pc = 0x108b74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x108b78: 0xc7bb007c  lwc1        $f27, 0x7C($sp)
    ctx->pc = 0x108b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x108b7c: 0xc7ba0078  lwc1        $f26, 0x78($sp)
    ctx->pc = 0x108b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x108b80: 0xc7b90074  lwc1        $f25, 0x74($sp)
    ctx->pc = 0x108b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x108b84: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x108b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x108b88: 0xc7b7006c  lwc1        $f23, 0x6C($sp)
    ctx->pc = 0x108b88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x108b8c: 0xc7b60068  lwc1        $f22, 0x68($sp)
    ctx->pc = 0x108b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x108b90: 0xc7b50064  lwc1        $f21, 0x64($sp)
    ctx->pc = 0x108b90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x108b94: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x108b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x108b98: 0x3e00008  jr          $ra
    ctx->pc = 0x108B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B98u;
        // 0x108b9c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108BA0u;
label_108ba0:
    // 0x108ba0: 0xc4be0004  lwc1        $f30, 0x4($a1)
    ctx->pc = 0x108ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x108ba4: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x108ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x108ba8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108bac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108bacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108bb0: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x108bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108bb4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108bb4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108bb8: 0xc67d0004  lwc1        $f29, 0x4($s3)
    ctx->pc = 0x108bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x108bbc: 0x25ad9d1c  addiu       $t5, $t5, -0x62E4
    ctx->pc = 0x108bbcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294941980));
    // 0x108bc0: 0xc4ac0000  lwc1        $f12, 0x0($a1)
    ctx->pc = 0x108bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x108bc4: 0xc5bb0000  lwc1        $f27, 0x0($t5)
    ctx->pc = 0x108bc4u;
    { uint32_t bits = FAST_READ32(0x379D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x108bc8: 0x25ce9d2c  addiu       $t6, $t6, -0x62D4
    ctx->pc = 0x108bc8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941996));
    // 0x108bcc: 0x25ef9d30  addiu       $t7, $t7, -0x62D0
    ctx->pc = 0x108bccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942000));
    // 0x108bd0: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x108bd0u;
    { uint32_t bits = FAST_READ32(0x379D2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108bd4: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108bd4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108bd8: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x108bd8u;
    { uint32_t bits = FAST_READ32(0x379D30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x108bdc: 0x26d7ffff  addiu       $s7, $s6, -0x1
    ctx->pc = 0x108bdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x108be0: 0x3c1e42a0  lui         $fp, 0x42A0
    ctx->pc = 0x108be0u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17056 << 16));
    // 0x108be4: 0x25ad9d34  addiu       $t5, $t5, -0x62CC
    ctx->pc = 0x108be4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942004));
label_108be8:
    // 0x108be8: 0xc5bf0000  lwc1        $f31, 0x0($t5)
    ctx->pc = 0x108be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_108bec:
    // 0x108bec: 0x46002e06  mov.s       $f24, $f5
    ctx->pc = 0x108becu;
    ctx->f[24] = FPU_MOV_S(ctx->f[5]);
    // 0x108bf0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x108bf0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108bf4: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x108bf4u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x108bf8: 0x1ac0ffd1  blez        $s6, . + 4 + (-0x2F << 2)
    ctx->pc = 0x108BF8u;
    {
        const bool branch_taken_0x108bf8 = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x108BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108BF8u;
        // 0x108bfc: 0x46008e86  mov.s       $f26, $f17 (Delay Slot)
        ctx->f[26] = FPU_MOV_S(ctx->f[17]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108bf8) {
            ctx->pc = 0x108B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108b40;
        }
    }
    ctx->pc = 0x108C00u;
    // 0x108c00: 0x167980  sll         $t7, $s6, 6
    ctx->pc = 0x108c00u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x108c04: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x108c04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x108c08: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x108c08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
label_108c0c:
    // 0x108c0c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108c0cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108c10: 0x25ce9d24  addiu       $t6, $t6, -0x62DC
    ctx->pc = 0x108c10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941988));
    // 0x108c14: 0x16b70005  bne         $s5, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x108C14u;
    {
        const bool branch_taken_0x108c14 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 23));
        ctx->pc = 0x108C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C14u;
        // 0x108c18: 0xc5d90000  lwc1        $f25, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c14) {
            ctx->pc = 0x108C2Cu;
            goto label_108c2c;
        }
    }
    ctx->pc = 0x108C1Cu;
    // 0x108c1c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x108c1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108c20: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x108c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108c24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x108c24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x108c28: 0x46000e41  sub.s       $f25, $f1, $f0
    ctx->pc = 0x108c28u;
    ctx->f[25] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_108c2c:
    // 0x108c2c: 0x4600ed46  mov.s       $f21, $f29
    ctx->pc = 0x108c2cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[29]);
    // 0x108c30: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x108c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c34: 0x1a80001f  blez        $s4, . + 4 + (0x1F << 2)
    ctx->pc = 0x108C34u;
    {
        const bool branch_taken_0x108c34 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x108C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C34u;
        // 0x108c38: 0x4600f506  mov.s       $f20, $f30 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[30]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c34) {
            ctx->pc = 0x108CB4u;
            goto label_108cb4;
        }
    }
    ctx->pc = 0x108C3Cu;
    // 0x108c3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108c3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108c40: 0x46001706  mov.s       $f28, $f2
    ctx->pc = 0x108c40u;
    ctx->f[28] = FPU_MOV_S(ctx->f[2]);
    // 0x108c44: 0x25ef9d1c  addiu       $t7, $t7, -0x62E4
    ctx->pc = 0x108c44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941980));
    // 0x108c48: 0x2691ffff  addiu       $s1, $s4, -0x1
    ctx->pc = 0x108c48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x108c4c: 0xc5f60000  lwc1        $f22, 0x0($t7)
    ctx->pc = 0x108c4cu;
    { uint32_t bits = FAST_READ32(0x379D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_108c50:
    // 0x108c50: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x108c50u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x108c54: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108c54u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108c58: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x108c58u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x108c5c: 0x25ad9d24  addiu       $t5, $t5, -0x62DC
    ctx->pc = 0x108c5cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294941988));
    // 0x108c60: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x108c60u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x108c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x108c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c68: 0xc042548  jal         func_109520
    ctx->pc = 0x108C68u;
    SET_GPR_U32(ctx, 31, 0x108C70u);
    ctx->pc = 0x108C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108C68u;
    // 0x108c6c: 0xc5ae0000  lwc1        $f14, 0x0($t5) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x109520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109520u, 0x108C68u, 0x108C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108C70u;
label_108c70:
    // 0x108c70: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x108c70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x108c74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x108c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108c78: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x108c78u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x108c7c: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x108c7cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x108c80: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x108C80u;
    {
        const bool branch_taken_0x108c80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x108C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108C80u;
        // 0x108c84: 0x4600cb86  mov.s       $f14, $f25 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[25]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108c80) {
            ctx->pc = 0x108CE0u;
            goto label_108ce0;
        }
    }
    ctx->pc = 0x108C88u;
    // 0x108c88: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x108c88u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x108c8c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108c90: 0x25ce9d18  addiu       $t6, $t6, -0x62E8
    ctx->pc = 0x108c90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941976));
    // 0x108c94: 0xc04256e  jal         func_1095B8
    ctx->pc = 0x108C94u;
    SET_GPR_U32(ctx, 31, 0x108C9Cu);
    ctx->pc = 0x108C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108C94u;
    // 0x108c98: 0xc5d00000  lwc1        $f16, 0x0($t6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1095B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1095B8u, 0x108C94u, 0x108C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108C9Cu;
label_108c9c:
    // 0x108c9c: 0x461bad40  add.s       $f21, $f21, $f27
    ctx->pc = 0x108c9cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[27]);
label_108ca0:
    // 0x108ca0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x108ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x108ca4: 0x214782a  slt         $t7, $s0, $s4
    ctx->pc = 0x108ca4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x108ca8: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
    ctx->pc = 0x108CA8u;
    {
        const bool branch_taken_0x108ca8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x108CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CA8u;
        // 0x108cac: 0x461ca500  add.s       $f20, $f20, $f28 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[28]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108ca8) {
            ctx->pc = 0x108C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108c50;
        }
    }
    ctx->pc = 0x108CB0u;
    // 0x108cb0: 0x4600e086  mov.s       $f2, $f28
    ctx->pc = 0x108cb0u;
    ctx->f[2] = FPU_MOV_S(ctx->f[28]);
label_108cb4:
    // 0x108cb4: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x108cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x108cb8: 0x461fd680  add.s       $f26, $f26, $f31
    ctx->pc = 0x108cb8u;
    ctx->f[26] = FPU_ADD_S(ctx->f[26], ctx->f[31]);
    // 0x108cbc: 0x449e0800  mtc1        $fp, $f1
    ctx->pc = 0x108cbcu;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108cc0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x108cc0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x108cc4: 0x448d0000  mtc1        $t5, $f0
    ctx->pc = 0x108cc4u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108cc8: 0x2b6782a  slt         $t7, $s5, $s6
    ctx->pc = 0x108cc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x108ccc: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x108cccu;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
    // 0x108cd0: 0x15e0ffce  bnez        $t7, . + 4 + (-0x32 << 2)
    ctx->pc = 0x108CD0u;
    {
        const bool branch_taken_0x108cd0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x108CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CD0u;
        // 0x108cd4: 0x4600c600  add.s       $f24, $f24, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108cd0) {
            ctx->pc = 0x108C0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108c0c;
        }
    }
    ctx->pc = 0x108CD8u;
    // 0x108cd8: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x108CD8u;
    {
        const bool branch_taken_0x108cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108CD8u;
        // 0x108cdc: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108cd8) {
            ctx->pc = 0x108B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108b44;
        }
    }
    ctx->pc = 0x108CE0u;
label_108ce0:
    // 0x108ce0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108ce0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108ce4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x108ce4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x108ce8: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x108ce8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x108cec: 0x25ef9d18  addiu       $t7, $t7, -0x62E8
    ctx->pc = 0x108cecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941976));
    // 0x108cf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x108cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108cf4: 0x4600b3c6  mov.s       $f15, $f22
    ctx->pc = 0x108cf4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[22]);
    // 0x108cf8: 0x4600d446  mov.s       $f17, $f26
    ctx->pc = 0x108cf8u;
    ctx->f[17] = FPU_MOV_S(ctx->f[26]);
    // 0x108cfc: 0xc0425c0  jal         func_109700
    ctx->pc = 0x108CFCu;
    SET_GPR_U32(ctx, 31, 0x108D04u);
    ctx->pc = 0x108D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108CFCu;
    // 0x108d00: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x109700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109700u, 0x108CFCu, 0x108D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108D04u;
label_108d04:
    // 0x108d04: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x108D04u;
    {
        const bool branch_taken_0x108d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D04u;
        // 0x108d08: 0x461bad40  add.s       $f21, $f21, $f27 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[27]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d04) {
            ctx->pc = 0x108CA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108ca0;
        }
    }
    ctx->pc = 0x108D0Cu;
label_108d0c:
    // 0x108d0c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x108d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x108d10: 0x10ef0029  beq         $a3, $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x108D10u;
    {
        const bool branch_taken_0x108d10 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x108D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D10u;
        // 0x108d14: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d10) {
            ctx->pc = 0x108DB8u;
            goto label_108db8;
        }
    }
    ctx->pc = 0x108D18u;
    // 0x108d18: 0x14efff8a  bne         $a3, $t7, . + 4 + (-0x76 << 2)
    ctx->pc = 0x108D18u;
    {
        const bool branch_taken_0x108d18 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 15));
        ctx->pc = 0x108D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108D18u;
        // 0x108d1c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108d18) {
            ctx->pc = 0x108B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108b44;
        }
    }
    ctx->pc = 0x108D20u;
    // 0x108d20: 0x167980  sll         $t7, $s6, 6
    ctx->pc = 0x108d20u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x108d24: 0xc6660004  lwc1        $f6, 0x4($s3)
    ctx->pc = 0x108d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x108d28: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x108d28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x108d2c: 0xc4a70004  lwc1        $f7, 0x4($a1)
    ctx->pc = 0x108d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x108d30: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x108d30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x108d34: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x108d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108d38: 0x28e7018  mult        $t6, $s4, $t6
    ctx->pc = 0x108d38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x108d3c: 0x448f2000  mtc1        $t7, $f4
    ctx->pc = 0x108d3cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x108d40: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108d40u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108d44: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x108d44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108d48: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x108d48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x108d4c: 0x25ad9d18  addiu       $t5, $t5, -0x62E8
    ctx->pc = 0x108d4cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294941976));
    // 0x108d50: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x108d50u;
    { uint32_t bits = FAST_READ32(0x379D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108d54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108d54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108d58: 0x25ceffd0  addiu       $t6, $t6, -0x30
    ctx->pc = 0x108d58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967248));
    // 0x108d5c: 0x25ef9d40  addiu       $t7, $t7, -0x62C0
    ctx->pc = 0x108d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942016));
    // 0x108d60: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x108d60u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x108d64: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108d64u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108d68: 0x460120c2  mul.s       $f3, $f4, $f1
    ctx->pc = 0x108d68u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x108d6c: 0x25ad9d30  addiu       $t5, $t5, -0x62D0
    ctx->pc = 0x108d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942000));
    // 0x108d70: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x108d70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x108d74: 0x3c0ec280  lui         $t6, 0xC280
    ctx->pc = 0x108d74u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49792 << 16));
    // 0x108d78: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x108d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x108d7c: 0x46042940  add.s       $f5, $f5, $f4
    ctx->pc = 0x108d7cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x108d80: 0xc5bb0000  lwc1        $f27, 0x0($t5)
    ctx->pc = 0x108d80u;
    { uint32_t bits = FAST_READ32(0x379D30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x108d84: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x108d84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108d88: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108d88u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108d8c: 0x46030300  add.s       $f12, $f0, $f3
    ctx->pc = 0x108d8cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x108d90: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x108d90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x108d94: 0x25ce9d3c  addiu       $t6, $t6, -0x62C4
    ctx->pc = 0x108d94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942012));
    // 0x108d98: 0x46023740  add.s       $f29, $f6, $f2
    ctx->pc = 0x108d98u;
    ctx->f[29] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x108d9c: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108d9cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108da0: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x108da0u;
    { uint32_t bits = FAST_READ32(0x379D40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x108da4: 0x3c1ec2a0  lui         $fp, 0xC2A0
    ctx->pc = 0x108da4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)49824 << 16));
    // 0x108da8: 0x25ad9d38  addiu       $t5, $t5, -0x62C8
    ctx->pc = 0x108da8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942008));
    // 0x108dac: 0x46013f80  add.s       $f30, $f7, $f1
    ctx->pc = 0x108dacu;
    ctx->f[30] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x108db0: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x108DB0u;
    {
        const bool branch_taken_0x108db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108DB0u;
        // 0x108db4: 0xc5c20000  lwc1        $f2, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108db0) {
            ctx->pc = 0x108BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108be8;
        }
    }
    ctx->pc = 0x108DB8u;
label_108db8:
    // 0x108db8: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x108db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x108dbc: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x108dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108dc0: 0x28f7818  mult        $t7, $s4, $t7
    ctx->pc = 0x108dc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x108dc4: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x108dc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108dc8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108dc8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108dcc: 0xc6650000  lwc1        $f5, 0x0($s3)
    ctx->pc = 0x108dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108dd0: 0x3c0d4280  lui         $t5, 0x4280
    ctx->pc = 0x108dd0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)17024 << 16));
    // 0x108dd4: 0xc4ac0000  lwc1        $f12, 0x0($a1)
    ctx->pc = 0x108dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x108dd8: 0x25ce9d18  addiu       $t6, $t6, -0x62E8
    ctx->pc = 0x108dd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941976));
    // 0x108ddc: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x108ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x108de0: 0x25efffd0  addiu       $t7, $t7, -0x30
    ctx->pc = 0x108de0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x108de4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x108de4u;
    { uint32_t bits = FAST_READ32(0x379D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108de8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x108de8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108dec: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108decu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108df0: 0x25ad9d30  addiu       $t5, $t5, -0x62D0
    ctx->pc = 0x108df0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942000));
    // 0x108df4: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x108df4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x108df8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x108df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x108dfc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108dfcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108e00: 0xc5bb0000  lwc1        $f27, 0x0($t5)
    ctx->pc = 0x108e00u;
    { uint32_t bits = FAST_READ32(0x379D30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x108e04: 0x25ef9d3c  addiu       $t7, $t7, -0x62C4
    ctx->pc = 0x108e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942012));
    // 0x108e08: 0x26d7ffff  addiu       $s7, $s6, -0x1
    ctx->pc = 0x108e08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x108e0c: 0x3c1e42a0  lui         $fp, 0x42A0
    ctx->pc = 0x108e0cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17056 << 16));
    // 0x108e10: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108e10u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108e14: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x108e14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x108e18: 0x25ad9d34  addiu       $t5, $t5, -0x62CC
    ctx->pc = 0x108e18u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294942004));
    // 0x108e1c: 0x46011740  add.s       $f29, $f2, $f1
    ctx->pc = 0x108e1cu;
    ctx->f[29] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x108e20: 0xc5bf0000  lwc1        $f31, 0x0($t5)
    ctx->pc = 0x108e20u;
    { uint32_t bits = FAST_READ32(0x379D34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x108e24: 0x46001f80  add.s       $f30, $f3, $f0
    ctx->pc = 0x108e24u;
    ctx->f[30] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x108e28: 0x1000ff70  b           . + 4 + (-0x90 << 2)
    ctx->pc = 0x108E28u;
    {
        const bool branch_taken_0x108e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E28u;
        // 0x108e2c: 0xc5e20000  lwc1        $f2, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e28) {
            ctx->pc = 0x108BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108bec;
        }
    }
    ctx->pc = 0x108E30u;
label_108e30:
    // 0x108e30: 0x167980  sll         $t7, $s6, 6
    ctx->pc = 0x108e30u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x108e34: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x108e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108e38: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x108e38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x108e3c: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x108e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108e40: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x108e40u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108e44: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108e44u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108e48: 0x25ce9d18  addiu       $t6, $t6, -0x62E8
    ctx->pc = 0x108e48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941976));
    // 0x108e4c: 0xc4be0004  lwc1        $f30, 0x4($a1)
    ctx->pc = 0x108e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x108e50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x108e50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x108e54: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108e54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108e58: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x108e58u;
    { uint32_t bits = FAST_READ32(0x379D18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108e5c: 0x3c0dc280  lui         $t5, 0xC280
    ctx->pc = 0x108e5cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)49792 << 16));
    // 0x108e60: 0x25ef9d38  addiu       $t7, $t7, -0x62C8
    ctx->pc = 0x108e60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942008));
    // 0x108e64: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x108e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x108e68: 0xc5ff0000  lwc1        $f31, 0x0($t7)
    ctx->pc = 0x108e68u;
    { uint32_t bits = FAST_READ32(0x379D38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x108e6c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108e6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108e70: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x108e70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x108e74: 0x3c0d0038  lui         $t5, 0x38
    ctx->pc = 0x108e74u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)56 << 16));
    // 0x108e78: 0x46011140  add.s       $f5, $f2, $f1
    ctx->pc = 0x108e78u;
    ctx->f[5] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x108e7c: 0x25ad9d1c  addiu       $t5, $t5, -0x62E4
    ctx->pc = 0x108e7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294941980));
    // 0x108e80: 0x4600fc46  mov.s       $f17, $f31
    ctx->pc = 0x108e80u;
    ctx->f[17] = FPU_MOV_S(ctx->f[31]);
    // 0x108e84: 0x25ce9d2c  addiu       $t6, $t6, -0x62D4
    ctx->pc = 0x108e84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941996));
    // 0x108e88: 0xc67d0004  lwc1        $f29, 0x4($s3)
    ctx->pc = 0x108e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x108e8c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x108e8cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108e90: 0x46001b00  add.s       $f12, $f3, $f0
    ctx->pc = 0x108e90u;
    ctx->f[12] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x108e94: 0x3c1ec2a0  lui         $fp, 0xC2A0
    ctx->pc = 0x108e94u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)49824 << 16));
    // 0x108e98: 0xc5bb0000  lwc1        $f27, 0x0($t5)
    ctx->pc = 0x108e98u;
    { uint32_t bits = FAST_READ32(0x379D1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x108e9c: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x108E9Cu;
    {
        const bool branch_taken_0x108e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108E9Cu;
        // 0x108ea0: 0xc5c20000  lwc1        $f2, 0x0($t6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108e9c) {
            ctx->pc = 0x108BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108bec;
        }
    }
    ctx->pc = 0x108EA4u;
label_108ea4:
    // 0x108ea4: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x108ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108ea8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x108ea8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108eac: 0x4501ff1d  bc1t        . + 4 + (-0xE3 << 2)
    ctx->pc = 0x108EACu;
    {
        const bool branch_taken_0x108eac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x108EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EACu;
        // 0x108eb0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108eac) {
            ctx->pc = 0x108B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108b24;
        }
    }
    ctx->pc = 0x108EB4u;
    // 0x108eb4: 0x1000ff1b  b           . + 4 + (-0xE5 << 2)
    ctx->pc = 0x108EB4u;
    {
        const bool branch_taken_0x108eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108EB4u;
        // 0x108eb8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108eb4) {
            ctx->pc = 0x108B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108b24;
        }
    }
    ctx->pc = 0x108EBCu;
    // 0x108ebc: 0x0  nop
    ctx->pc = 0x108ebcu;
    // NOP
    ctx->pc = 0x108ec0u;
}
