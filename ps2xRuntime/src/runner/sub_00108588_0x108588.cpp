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

// Function: sub_00108588
// Address: 0x108588 - 0x1089e0
void sub_00108588_0x108588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108588_0x108588");
#endif

    switch (ctx->pc) {
        case 0x1086a4u: goto label_1086a4;
        case 0x1086c0u: goto label_1086c0;
        case 0x1086c4u: goto label_1086c4;
        case 0x108718u: goto label_108718;
        case 0x108750u: goto label_108750;
        case 0x108754u: goto label_108754;
        case 0x108768u: goto label_108768;
        case 0x10879cu: goto label_10879c;
        case 0x1087b4u: goto label_1087b4;
        case 0x1087e0u: goto label_1087e0;
        case 0x1087e4u: goto label_1087e4;
        case 0x108820u: goto label_108820;
        case 0x108844u: goto label_108844;
        case 0x10884cu: goto label_10884c;
        case 0x1088e4u: goto label_1088e4;
        case 0x1088ecu: goto label_1088ec;
        case 0x108958u: goto label_108958;
        case 0x1089c8u: goto label_1089c8;
        default: break;
    }

    ctx->pc = 0x108588u;

    // 0x108588: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x108588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x10858c: 0xc4c40008  lwc1        $f4, 0x8($a2)
    ctx->pc = 0x10858cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x108590: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x108590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x108594: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108594u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108598: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x108598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10859c: 0x258c9cf0  addiu       $t4, $t4, -0x6310
    ctx->pc = 0x10859cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941936));
    // 0x1085a0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1085a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1085a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1085a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1085a8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1085a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1085ac: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1085acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1085b0: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1085b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1085b4: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1085b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1085b8: 0xe7bf006c  swc1        $f31, 0x6C($sp)
    ctx->pc = 0x1085b8u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x1085bc: 0xe7be0068  swc1        $f30, 0x68($sp)
    ctx->pc = 0x1085bcu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1085c0: 0xe7bd0064  swc1        $f29, 0x64($sp)
    ctx->pc = 0x1085c0u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1085c4: 0xe7bc0060  swc1        $f28, 0x60($sp)
    ctx->pc = 0x1085c4u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1085c8: 0xe7bb005c  swc1        $f27, 0x5C($sp)
    ctx->pc = 0x1085c8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1085cc: 0xe7ba0058  swc1        $f26, 0x58($sp)
    ctx->pc = 0x1085ccu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1085d0: 0xe7b90054  swc1        $f25, 0x54($sp)
    ctx->pc = 0x1085d0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1085d4: 0xe7b80050  swc1        $f24, 0x50($sp)
    ctx->pc = 0x1085d4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1085d8: 0xe7b7004c  swc1        $f23, 0x4C($sp)
    ctx->pc = 0x1085d8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x1085dc: 0xe7b60048  swc1        $f22, 0x48($sp)
    ctx->pc = 0x1085dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x1085e0: 0xe7b50044  swc1        $f21, 0x44($sp)
    ctx->pc = 0x1085e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1085e4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x1085e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1085e8: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1085e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1085ec: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x1085ecu;
    { uint32_t bits = FAST_READ32(0x379CF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1085f0: 0x46032002  mul.s       $f0, $f4, $f3
    ctx->pc = 0x1085f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x1085f4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1085f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1085f8: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x1085F8u;
    {
        const bool branch_taken_0x1085f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1085FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085F8u;
        // 0x1085fc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085f8) {
            ctx->pc = 0x1086C0u;
            goto label_1086c0;
        }
    }
    ctx->pc = 0x108600u;
    // 0x108600: 0xc4c2000c  lwc1        $f2, 0xC($a2)
    ctx->pc = 0x108600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108604: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x108604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108608: 0x46031002  mul.s       $f0, $f2, $f3
    ctx->pc = 0x108608u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x10860c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x10860cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108610: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
    ctx->pc = 0x108610u;
    {
        const bool branch_taken_0x108610 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x108610) {
            ctx->pc = 0x108614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108610u;
            // 0x108614: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1086C4u;
            goto label_1086c4;
        }
    }
    ctx->pc = 0x108618u;
    // 0x108618: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10861c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x10861cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108620: 0x25ef9cf4  addiu       $t7, $t7, -0x630C
    ctx->pc = 0x108620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941940));
    // 0x108624: 0x258c9cf8  addiu       $t4, $t4, -0x6308
    ctx->pc = 0x108624u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941944));
    // 0x108628: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x108628u;
    { uint32_t bits = FAST_READ32(0x379CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10862c: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x10862cu;
    { uint32_t bits = FAST_READ32(0x379CF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108630: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108630u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108634: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x108634u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x108638: 0x25ef9cfc  addiu       $t7, $t7, -0x6304
    ctx->pc = 0x108638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941948));
    // 0x10863c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x10863cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108640: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x108640u;
    { uint32_t bits = FAST_READ32(0x379CFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108644: 0x258c9d00  addiu       $t4, $t4, -0x6300
    ctx->pc = 0x108644u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941952));
    // 0x108648: 0x46002000  add.s       $f0, $f4, $f0
    ctx->pc = 0x108648u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x10864c: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x10864cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x108650: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x108650u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x108654: 0x0  nop
    ctx->pc = 0x108654u;
    // NOP
    // 0x108658: 0x0  nop
    ctx->pc = 0x108658u;
    // NOP
    // 0x10865c: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x10865cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x108660: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x108660u;
    { uint32_t bits = FAST_READ32(0x379D00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108664: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x108664u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x108668: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x108668u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x10866c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x10866cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x108670: 0x44140800  mfc1        $s4, $f1
    ctx->pc = 0x108670u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x108674: 0x14e0000b  bnez        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x108674u;
    {
        const bool branch_taken_0x108674 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x108678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108674u;
        // 0x108678: 0x440d0000  mfc1        $t5, $f0 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108674) {
            ctx->pc = 0x1086A4u;
            goto label_1086a4;
        }
    }
    ctx->pc = 0x10867Cu;
    // 0x10867c: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x10867cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108680: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x108680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108684: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x108684u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108688: 0x450000cf  bc1f        . + 4 + (0xCF << 2)
    ctx->pc = 0x108688u;
    {
        const bool branch_taken_0x108688 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108688u;
        // 0x10868c: 0xc4a10004  lwc1        $f1, 0x4($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108688) {
            ctx->pc = 0x1089C8u;
            goto label_1089c8;
        }
    }
    ctx->pc = 0x108690u;
    // 0x108690: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x108690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108694: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x108694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108698: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x108698u;
    {
        const bool branch_taken_0x108698 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x10869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108698u;
        // 0x10869c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108698) {
            ctx->pc = 0x1086A4u;
            goto label_1086a4;
        }
    }
    ctx->pc = 0x1086A0u;
    // 0x1086a0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x1086a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1086a4:
    // 0x1086a4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1086a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1086a8: 0x10ef00ab  beq         $a3, $t7, . + 4 + (0xAB << 2)
    ctx->pc = 0x1086A8u;
    {
        const bool branch_taken_0x1086a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x1086ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086A8u;
        // 0x1086ac: 0x28ef0003  slti        $t7, $a3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086a8) {
            ctx->pc = 0x108958u;
            goto label_108958;
        }
    }
    ctx->pc = 0x1086B0u;
    // 0x1086b0: 0x11e00066  beqz        $t7, . + 4 + (0x66 << 2)
    ctx->pc = 0x1086B0u;
    {
        const bool branch_taken_0x1086b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1086B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086B0u;
        // 0x1086b4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086b0) {
            ctx->pc = 0x10884Cu;
            goto label_10884c;
        }
    }
    ctx->pc = 0x1086B8u;
    // 0x1086b8: 0x10ef0017  beq         $a3, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1086B8u;
    {
        const bool branch_taken_0x1086b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x1086BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1086B8u;
        // 0x1086bc: 0x3c0c0038  lui         $t4, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1086b8) {
            ctx->pc = 0x108718u;
            goto label_108718;
        }
    }
    ctx->pc = 0x1086C0u;
label_1086c0:
    // 0x1086c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1086c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1086c4:
    // 0x1086c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1086c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1086c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1086c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1086cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1086ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1086d0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1086d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1086d4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1086d4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1086d8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1086d8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1086dc: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1086dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1086e0: 0xc7bf006c  lwc1        $f31, 0x6C($sp)
    ctx->pc = 0x1086e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x1086e4: 0xc7be0068  lwc1        $f30, 0x68($sp)
    ctx->pc = 0x1086e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x1086e8: 0xc7bd0064  lwc1        $f29, 0x64($sp)
    ctx->pc = 0x1086e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x1086ec: 0xc7bc0060  lwc1        $f28, 0x60($sp)
    ctx->pc = 0x1086ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1086f0: 0xc7bb005c  lwc1        $f27, 0x5C($sp)
    ctx->pc = 0x1086f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1086f4: 0xc7ba0058  lwc1        $f26, 0x58($sp)
    ctx->pc = 0x1086f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1086f8: 0xc7b90054  lwc1        $f25, 0x54($sp)
    ctx->pc = 0x1086f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1086fc: 0xc7b80050  lwc1        $f24, 0x50($sp)
    ctx->pc = 0x1086fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x108700: 0xc7b7004c  lwc1        $f23, 0x4C($sp)
    ctx->pc = 0x108700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x108704: 0xc7b60048  lwc1        $f22, 0x48($sp)
    ctx->pc = 0x108704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x108708: 0xc7b50044  lwc1        $f21, 0x44($sp)
    ctx->pc = 0x108708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10870c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x10870cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x108710: 0x3e00008  jr          $ra
    ctx->pc = 0x108710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108710u;
        // 0x108714: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108718u;
label_108718:
    // 0x108718: 0xc4c60004  lwc1        $f6, 0x4($a2)
    ctx->pc = 0x108718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10871c: 0x258c9cfc  addiu       $t4, $t4, -0x6304
    ctx->pc = 0x10871cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941948));
    // 0x108720: 0xc4ad0004  lwc1        $f13, 0x4($a1)
    ctx->pc = 0x108720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x108724: 0xc5850000  lwc1        $f5, 0x0($t4)
    ctx->pc = 0x108724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108728: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108728u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10872c: 0x25ef9d04  addiu       $t7, $t7, -0x62FC
    ctx->pc = 0x10872cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941956));
    // 0x108730: 0xc4de0000  lwc1        $f30, 0x0($a2)
    ctx->pc = 0x108730u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x108734: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108734u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108738: 0xc4bd0000  lwc1        $f29, 0x0($a1)
    ctx->pc = 0x108738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x10873c: 0x258c9d08  addiu       $t4, $t4, -0x62F8
    ctx->pc = 0x10873cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941960));
    // 0x108740: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x108740u;
    { uint32_t bits = FAST_READ32(0x379D04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108744: 0xc59f0000  lwc1        $f31, 0x0($t4)
    ctx->pc = 0x108744u;
    { uint32_t bits = FAST_READ32(0x379D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x108748: 0x3c164240  lui         $s6, 0x4240
    ctx->pc = 0x108748u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16960 << 16));
    // 0x10874c: 0x44808800  mtc1        $zero, $f17
    ctx->pc = 0x10874cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
label_108750:
    // 0x108750: 0x3c15c180  lui         $s5, 0xC180
    ctx->pc = 0x108750u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)49536 << 16));
label_108754:
    // 0x108754: 0x46003646  mov.s       $f25, $f6
    ctx->pc = 0x108754u;
    ctx->f[25] = FPU_MOV_S(ctx->f[6]);
    // 0x108758: 0x46006e06  mov.s       $f24, $f13
    ctx->pc = 0x108758u;
    ctx->f[24] = FPU_MOV_S(ctx->f[13]);
    // 0x10875c: 0x19a0ffd8  blez        $t5, . + 4 + (-0x28 << 2)
    ctx->pc = 0x10875Cu;
    {
        const bool branch_taken_0x10875c = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x108760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10875Cu;
        // 0x108760: 0x46008e86  mov.s       $f26, $f17 (Delay Slot)
        ctx->f[26] = FPU_MOV_S(ctx->f[17]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10875c) {
            ctx->pc = 0x1086C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1086c0;
        }
    }
    ctx->pc = 0x108764u;
    // 0x108764: 0x1a0982d  daddu       $s3, $t5, $zero
    ctx->pc = 0x108764u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_108768:
    // 0x108768: 0x4600f546  mov.s       $f21, $f30
    ctx->pc = 0x108768u;
    ctx->f[21] = FPU_MOV_S(ctx->f[30]);
    // 0x10876c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x10876cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108770: 0x1a800022  blez        $s4, . + 4 + (0x22 << 2)
    ctx->pc = 0x108770u;
    {
        const bool branch_taken_0x108770 = (GPR_S64(ctx, 20) <= 0);
        ctx->pc = 0x108774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108770u;
        // 0x108774: 0x4600ed06  mov.s       $f20, $f29 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[29]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108770) {
            ctx->pc = 0x1087FCu;
            goto label_1087fc;
        }
    }
    ctx->pc = 0x108778u;
    // 0x108778: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108778u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x10877c: 0x46001706  mov.s       $f28, $f2
    ctx->pc = 0x10877cu;
    ctx->f[28] = FPU_MOV_S(ctx->f[2]);
    // 0x108780: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108784: 0x46002ec6  mov.s       $f27, $f5
    ctx->pc = 0x108784u;
    ctx->f[27] = FPU_MOV_S(ctx->f[5]);
    // 0x108788: 0x258c9cfc  addiu       $t4, $t4, -0x6304
    ctx->pc = 0x108788u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941948));
    // 0x10878c: 0x25ef9cf4  addiu       $t7, $t7, -0x630C
    ctx->pc = 0x10878cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941940));
    // 0x108790: 0xc5960000  lwc1        $f22, 0x0($t4)
    ctx->pc = 0x108790u;
    { uint32_t bits = FAST_READ32(0x379CFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x108794: 0x2691ffff  addiu       $s1, $s4, -0x1
    ctx->pc = 0x108794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x108798: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x108798u;
    { uint32_t bits = FAST_READ32(0x379CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_10879c:
    // 0x10879c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x10879cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1087a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1087a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1087a4: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x1087a4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x1087a8: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x1087a8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x1087ac: 0xc042548  jal         func_109520
    ctx->pc = 0x1087ACu;
    SET_GPR_U32(ctx, 31, 0x1087B4u);
    ctx->pc = 0x1087B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087ACu;
    // 0x1087b0: 0x4600bbc6  mov.s       $f15, $f23 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x109520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109520u, 0x1087ACu, 0x1087B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087B4u;
label_1087b4:
    // 0x1087b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1087b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1087b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1087b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1087bc: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x1087bcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x1087c0: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x1087c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1087c4: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1087C4u;
    {
        const bool branch_taken_0x1087c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1087C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087C4u;
        // 0x1087c8: 0x4600b386  mov.s       $f14, $f22 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087c4) {
            ctx->pc = 0x108820u;
            goto label_108820;
        }
    }
    ctx->pc = 0x1087CCu;
    // 0x1087cc: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x1087ccu;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x1087d0: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1087d0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1087d4: 0x258c9cf0  addiu       $t4, $t4, -0x6310
    ctx->pc = 0x1087d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941936));
    // 0x1087d8: 0xc04256e  jal         func_1095B8
    ctx->pc = 0x1087D8u;
    SET_GPR_U32(ctx, 31, 0x1087E0u);
    ctx->pc = 0x1087DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1087D8u;
    // 0x1087dc: 0xc5900000  lwc1        $f16, 0x0($t4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1095B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1095B8u, 0x1087D8u, 0x1087E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1087E0u;
label_1087e0:
    // 0x1087e0: 0x461bad40  add.s       $f21, $f21, $f27
    ctx->pc = 0x1087e0u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[27]);
label_1087e4:
    // 0x1087e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1087e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1087e8: 0x214782a  slt         $t7, $s0, $s4
    ctx->pc = 0x1087e8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1087ec: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1087ECu;
    {
        const bool branch_taken_0x1087ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1087F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1087ECu;
        // 0x1087f0: 0x461ca500  add.s       $f20, $f20, $f28 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[28]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1087ec) {
            ctx->pc = 0x10879Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10879c;
        }
    }
    ctx->pc = 0x1087F4u;
    // 0x1087f4: 0x4600d946  mov.s       $f5, $f27
    ctx->pc = 0x1087f4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[27]);
    // 0x1087f8: 0x4600e086  mov.s       $f2, $f28
    ctx->pc = 0x1087f8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[28]);
label_1087fc:
    // 0x1087fc: 0x44960000  mtc1        $s6, $f0
    ctx->pc = 0x1087fcu;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108800: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x108800u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x108804: 0x44950800  mtc1        $s5, $f1
    ctx->pc = 0x108804u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108808: 0x4600ce40  add.s       $f25, $f25, $f0
    ctx->pc = 0x108808u;
    ctx->f[25] = FPU_ADD_S(ctx->f[25], ctx->f[0]);
    // 0x10880c: 0x461fc600  add.s       $f24, $f24, $f31
    ctx->pc = 0x10880cu;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[31]);
    // 0x108810: 0x1660ffd5  bnez        $s3, . + 4 + (-0x2B << 2)
    ctx->pc = 0x108810u;
    {
        const bool branch_taken_0x108810 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x108814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108810u;
        // 0x108814: 0x4601d680  add.s       $f26, $f26, $f1 (Delay Slot)
        ctx->f[26] = FPU_ADD_S(ctx->f[26], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108810) {
            ctx->pc = 0x108768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108768;
        }
    }
    ctx->pc = 0x108818u;
    // 0x108818: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x108818u;
    {
        const bool branch_taken_0x108818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108818u;
        // 0x10881c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108818) {
            ctx->pc = 0x1086C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1086c4;
        }
    }
    ctx->pc = 0x108820u;
label_108820:
    // 0x108820: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108820u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108824: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x108824u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x108828: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x108828u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x10882c: 0x25ef9cf0  addiu       $t7, $t7, -0x6310
    ctx->pc = 0x10882cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941936));
    // 0x108830: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x108830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108834: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x108834u;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x108838: 0x4600d446  mov.s       $f17, $f26
    ctx->pc = 0x108838u;
    ctx->f[17] = FPU_MOV_S(ctx->f[26]);
    // 0x10883c: 0xc042590  jal         func_109640
    ctx->pc = 0x10883Cu;
    SET_GPR_U32(ctx, 31, 0x108844u);
    ctx->pc = 0x108840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10883Cu;
    // 0x108840: 0xc5f00000  lwc1        $f16, 0x0($t7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x109640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109640u, 0x10883Cu, 0x108844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108844u;
label_108844:
    // 0x108844: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x108844u;
    {
        const bool branch_taken_0x108844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108844u;
        // 0x108848: 0x461bad40  add.s       $f21, $f21, $f27 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[27]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108844) {
            ctx->pc = 0x1087E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1087e4;
        }
    }
    ctx->pc = 0x10884Cu;
label_10884c:
    // 0x10884c: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x10884cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x108850: 0x10ef0026  beq         $a3, $t7, . + 4 + (0x26 << 2)
    ctx->pc = 0x108850u;
    {
        const bool branch_taken_0x108850 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 15));
        ctx->pc = 0x108854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108850u;
        // 0x108854: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108850) {
            ctx->pc = 0x1088ECu;
            goto label_1088ec;
        }
    }
    ctx->pc = 0x108858u;
    // 0x108858: 0x14efff9a  bne         $a3, $t7, . + 4 + (-0x66 << 2)
    ctx->pc = 0x108858u;
    {
        const bool branch_taken_0x108858 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 15));
        ctx->pc = 0x10885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108858u;
        // 0x10885c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108858) {
            ctx->pc = 0x1086C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1086c4;
        }
    }
    ctx->pc = 0x108860u;
    // 0x108860: 0x147980  sll         $t7, $s4, 6
    ctx->pc = 0x108860u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x108864: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x108864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108868: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x108868u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x10886c: 0xc4c60004  lwc1        $f6, 0x4($a2)
    ctx->pc = 0x10886cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x108870: 0x448f2000  mtc1        $t7, $f4
    ctx->pc = 0x108870u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x108874: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x108874u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x108878: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x108878u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x10887c: 0xc4a70004  lwc1        $f7, 0x4($a1)
    ctx->pc = 0x10887cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x108880: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x108880u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x108884: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108884u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108888: 0x258c9cf0  addiu       $t4, $t4, -0x6310
    ctx->pc = 0x108888u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941936));
    // 0x10888c: 0xc4c30000  lwc1        $f3, 0x0($a2)
    ctx->pc = 0x10888cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108890: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x108890u;
    { uint32_t bits = FAST_READ32(0x379CF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108894: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108894u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108898: 0x25ceffd0  addiu       $t6, $t6, -0x30
    ctx->pc = 0x108898u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967248));
    // 0x10889c: 0x25ef9d0c  addiu       $t7, $t7, -0x62F4
    ctx->pc = 0x10889cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941964));
    // 0x1088a0: 0x46012142  mul.s       $f5, $f4, $f1
    ctx->pc = 0x1088a0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x1088a4: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1088a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1088a8: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1088a8u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1088ac: 0x3c154180  lui         $s5, 0x4180
    ctx->pc = 0x1088acu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16768 << 16));
    // 0x1088b0: 0x46041f80  add.s       $f30, $f3, $f4
    ctx->pc = 0x1088b0u;
    ctx->f[30] = FPU_ADD_S(ctx->f[3], ctx->f[4]);
    // 0x1088b4: 0x258c9d10  addiu       $t4, $t4, -0x62F0
    ctx->pc = 0x1088b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941968));
    // 0x1088b8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1088b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1088bc: 0x3c16c240  lui         $s6, 0xC240
    ctx->pc = 0x1088bcu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)49728 << 16));
    // 0x1088c0: 0x46050740  add.s       $f29, $f0, $f5
    ctx->pc = 0x1088c0u;
    ctx->f[29] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x1088c4: 0x44958800  mtc1        $s5, $f17
    ctx->pc = 0x1088c4u;
    { uint32_t bits = GPR_U32(ctx, 21); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x1088c8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x1088c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x1088cc: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x1088ccu;
    { uint32_t bits = FAST_READ32(0x379D0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1088d0: 0x46023180  add.s       $f6, $f6, $f2
    ctx->pc = 0x1088d0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[2]);
    // 0x1088d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1088d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1088d8: 0x46013b40  add.s       $f13, $f7, $f1
    ctx->pc = 0x1088d8u;
    ctx->f[13] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x1088dc: 0x25ef9d14  addiu       $t7, $t7, -0x62EC
    ctx->pc = 0x1088dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941972));
    // 0x1088e0: 0xc5ff0000  lwc1        $f31, 0x0($t7)
    ctx->pc = 0x1088e0u;
    { uint32_t bits = FAST_READ32(0x379D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
label_1088e4:
    // 0x1088e4: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x1088E4u;
    {
        const bool branch_taken_0x1088e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1088E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1088E4u;
        // 0x1088e8: 0xc5820000  lwc1        $f2, 0x0($t4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1088e4) {
            ctx->pc = 0x108754u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108754;
        }
    }
    ctx->pc = 0x1088ECu;
label_1088ec:
    // 0x1088ec: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1088ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1088f0: 0xc4c20004  lwc1        $f2, 0x4($a2)
    ctx->pc = 0x1088f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1088f4: 0x1af7818  mult        $t7, $t5, $t7
    ctx->pc = 0x1088f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1088f8: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1088f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1088fc: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1088fcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108900: 0xc4de0000  lwc1        $f30, 0x0($a2)
    ctx->pc = 0x108900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x108904: 0x258c9cfc  addiu       $t4, $t4, -0x6304
    ctx->pc = 0x108904u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941948));
    // 0x108908: 0xc4bd0000  lwc1        $f29, 0x0($a1)
    ctx->pc = 0x108908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x10890c: 0xc5850000  lwc1        $f5, 0x0($t4)
    ctx->pc = 0x10890cu;
    { uint32_t bits = FAST_READ32(0x379CFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108910: 0x3c16c240  lui         $s6, 0xC240
    ctx->pc = 0x108910u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)49728 << 16));
    // 0x108914: 0x25efffd0  addiu       $t7, $t7, -0x30
    ctx->pc = 0x108914u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x108918: 0x44968800  mtc1        $s6, $f17
    ctx->pc = 0x108918u;
    { uint32_t bits = GPR_U32(ctx, 22); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x10891c: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x10891cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x108920: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108920u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108924: 0x258c9d04  addiu       $t4, $t4, -0x62FC
    ctx->pc = 0x108924u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941956));
    // 0x108928: 0x3c154180  lui         $s5, 0x4180
    ctx->pc = 0x108928u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16768 << 16));
    // 0x10892c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x10892cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x108930: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108930u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108934: 0x25ef9cf0  addiu       $t7, $t7, -0x6310
    ctx->pc = 0x108934u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941936));
    // 0x108938: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x108938u;
    { uint32_t bits = FAST_READ32(0x379CF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10893c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x10893cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x108940: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108940u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108944: 0x46011180  add.s       $f6, $f2, $f1
    ctx->pc = 0x108944u;
    ctx->f[6] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x108948: 0x25ef9d14  addiu       $t7, $t7, -0x62EC
    ctx->pc = 0x108948u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941972));
    // 0x10894c: 0xc5ff0000  lwc1        $f31, 0x0($t7)
    ctx->pc = 0x10894cu;
    { uint32_t bits = FAST_READ32(0x379D14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x108950: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x108950u;
    {
        const bool branch_taken_0x108950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108950u;
        // 0x108954: 0x46001b40  add.s       $f13, $f3, $f0 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108950) {
            ctx->pc = 0x1088E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1088e4;
        }
    }
    ctx->pc = 0x108958u;
label_108958:
    // 0x108958: 0x147980  sll         $t7, $s4, 6
    ctx->pc = 0x108958u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 20), 6));
    // 0x10895c: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x10895cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x108960: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x108960u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x108964: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x108964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108968: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x108968u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10896c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x10896cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108970: 0x258c9d0c  addiu       $t4, $t4, -0x62F4
    ctx->pc = 0x108970u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941964));
    // 0x108974: 0xc4c60004  lwc1        $f6, 0x4($a2)
    ctx->pc = 0x108974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x108978: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x108978u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x10897c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10897cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108980: 0x25ef9cf0  addiu       $t7, $t7, -0x6310
    ctx->pc = 0x108980u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941936));
    // 0x108984: 0xc5850000  lwc1        $f5, 0x0($t4)
    ctx->pc = 0x108984u;
    { uint32_t bits = FAST_READ32(0x379D0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108988: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x108988u;
    { uint32_t bits = FAST_READ32(0x379CF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10898c: 0x3c164240  lui         $s6, 0x4240
    ctx->pc = 0x10898cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16960 << 16));
    // 0x108990: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108990u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108994: 0xc4ad0004  lwc1        $f13, 0x4($a1)
    ctx->pc = 0x108994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x108998: 0x46011780  add.s       $f30, $f2, $f1
    ctx->pc = 0x108998u;
    ctx->f[30] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x10899c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10899cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1089a0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1089a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1089a4: 0x25ef9d10  addiu       $t7, $t7, -0x62F0
    ctx->pc = 0x1089a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941968));
    // 0x1089a8: 0x258c9d08  addiu       $t4, $t4, -0x62F8
    ctx->pc = 0x1089a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941960));
    // 0x1089ac: 0xc59f0000  lwc1        $f31, 0x0($t4)
    ctx->pc = 0x1089acu;
    { uint32_t bits = FAST_READ32(0x379D08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x1089b0: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1089b0u;
    { uint32_t bits = FAST_READ32(0x379D10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1089b4: 0x46001f40  add.s       $f29, $f3, $f0
    ctx->pc = 0x1089b4u;
    ctx->f[29] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1089b8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1089b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1089bc: 0x25ef9cfc  addiu       $t7, $t7, -0x6304
    ctx->pc = 0x1089bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941948));
    // 0x1089c0: 0x1000ff63  b           . + 4 + (-0x9D << 2)
    ctx->pc = 0x1089C0u;
    {
        const bool branch_taken_0x1089c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1089C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089C0u;
        // 0x1089c4: 0xc5f10000  lwc1        $f17, 0x0($t7) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089c0) {
            ctx->pc = 0x108750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108750;
        }
    }
    ctx->pc = 0x1089C8u;
label_1089c8:
    // 0x1089c8: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1089c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1089cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1089ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1089d0: 0x4501ff34  bc1t        . + 4 + (-0xCC << 2)
    ctx->pc = 0x1089D0u;
    {
        const bool branch_taken_0x1089d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1089D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089D0u;
        // 0x1089d4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089d0) {
            ctx->pc = 0x1086A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1086a4;
        }
    }
    ctx->pc = 0x1089D8u;
    // 0x1089d8: 0x1000ff32  b           . + 4 + (-0xCE << 2)
    ctx->pc = 0x1089D8u;
    {
        const bool branch_taken_0x1089d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1089DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089D8u;
        // 0x1089dc: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089d8) {
            ctx->pc = 0x1086A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1086a4;
        }
    }
    ctx->pc = 0x1089E0u;
}
