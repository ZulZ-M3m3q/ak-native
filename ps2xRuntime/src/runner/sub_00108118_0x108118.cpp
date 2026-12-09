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

// Function: sub_00108118
// Address: 0x108118 - 0x108588
void sub_00108118_0x108118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00108118_0x108118");
#endif

    switch (ctx->pc) {
        case 0x108280u: goto label_108280;
        case 0x10829cu: goto label_10829c;
        case 0x1082a0u: goto label_1082a0;
        case 0x1082fcu: goto label_1082fc;
        case 0x108338u: goto label_108338;
        case 0x108348u: goto label_108348;
        case 0x10837cu: goto label_10837c;
        case 0x1083b0u: goto label_1083b0;
        case 0x1083d8u: goto label_1083d8;
        case 0x108410u: goto label_108410;
        case 0x1084a0u: goto label_1084a0;
        case 0x108508u: goto label_108508;
        case 0x10856cu: goto label_10856c;
        default: break;
    }

    ctx->pc = 0x108118u;

    // 0x108118: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x108118u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10811c: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x10811cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x108120: 0xc4c50008  lwc1        $f5, 0x8($a2)
    ctx->pc = 0x108120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108124: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x108124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x108128: 0x46002832  c.eq.s      $f5, $f0
    ctx->pc = 0x108128u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10812c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10812cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x108130: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x108130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x108134: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x108134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x108138: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x108138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x10813c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x10813cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x108140: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x108140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x108144: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x108144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
    // 0x108148: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x108148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
    // 0x10814c: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x10814cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x108150: 0xe7bf007c  swc1        $f31, 0x7C($sp)
    ctx->pc = 0x108150u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x108154: 0xe7be0078  swc1        $f30, 0x78($sp)
    ctx->pc = 0x108154u;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x108158: 0xe7bd0074  swc1        $f29, 0x74($sp)
    ctx->pc = 0x108158u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x10815c: 0xe7bc0070  swc1        $f28, 0x70($sp)
    ctx->pc = 0x10815cu;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x108160: 0xe7bb006c  swc1        $f27, 0x6C($sp)
    ctx->pc = 0x108160u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x108164: 0xe7ba0068  swc1        $f26, 0x68($sp)
    ctx->pc = 0x108164u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x108168: 0xe7b90064  swc1        $f25, 0x64($sp)
    ctx->pc = 0x108168u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x10816c: 0xe7b80060  swc1        $f24, 0x60($sp)
    ctx->pc = 0x10816cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x108170: 0xe7b7005c  swc1        $f23, 0x5C($sp)
    ctx->pc = 0x108170u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x108174: 0xe7b60058  swc1        $f22, 0x58($sp)
    ctx->pc = 0x108174u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x108178: 0xe7b50054  swc1        $f21, 0x54($sp)
    ctx->pc = 0x108178u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x10817c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x10817cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x108180: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x108180u;
    {
        const bool branch_taken_0x108180 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x108184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108180u;
        // 0x108184: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108180) {
            ctx->pc = 0x10829Cu;
            goto label_10829c;
        }
    }
    ctx->pc = 0x108188u;
    // 0x108188: 0xc4c6000c  lwc1        $f6, 0xC($a2)
    ctx->pc = 0x108188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10818c: 0x46003032  c.eq.s      $f6, $f0
    ctx->pc = 0x10818cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108190: 0x45030043  bc1tl       . + 4 + (0x43 << 2)
    ctx->pc = 0x108190u;
    {
        const bool branch_taken_0x108190 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x108190) {
            ctx->pc = 0x108194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108190u;
            // 0x108194: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1082A0u;
            goto label_1082a0;
        }
    }
    ctx->pc = 0x108198u;
    // 0x108198: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108198u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x10819c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x10819cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1081a0: 0x258c9cc8  addiu       $t4, $t4, -0x6338
    ctx->pc = 0x1081a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941896));
    // 0x1081a4: 0xc5820000  lwc1        $f2, 0x0($t4)
    ctx->pc = 0x1081a4u;
    { uint32_t bits = FAST_READ32(0x379CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1081a8: 0x46022802  mul.s       $f0, $f5, $f2
    ctx->pc = 0x1081a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x1081ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1081acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1081b0: 0x4503003b  bc1tl       . + 4 + (0x3B << 2)
    ctx->pc = 0x1081B0u;
    {
        const bool branch_taken_0x1081b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1081b0) {
            ctx->pc = 0x1081B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1081B0u;
            // 0x1081b4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1082A0u;
            goto label_1082a0;
        }
    }
    ctx->pc = 0x1081B8u;
    // 0x1081b8: 0x46023042  mul.s       $f1, $f6, $f2
    ctx->pc = 0x1081b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x1081bc: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x1081bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1081c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1081c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1081c4: 0x45030036  bc1tl       . + 4 + (0x36 << 2)
    ctx->pc = 0x1081C4u;
    {
        const bool branch_taken_0x1081c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1081c4) {
            ctx->pc = 0x1081C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1081C4u;
            // 0x1081c8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1082A0u;
            goto label_1082a0;
        }
    }
    ctx->pc = 0x1081CCu;
    // 0x1081cc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1081ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1081d0: 0xc4a80000  lwc1        $f8, 0x0($a1)
    ctx->pc = 0x1081d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1081d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1081d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1081d8: 0xc4c70000  lwc1        $f7, 0x0($a2)
    ctx->pc = 0x1081d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1081dc: 0x25ce9ccc  addiu       $t6, $t6, -0x6334
    ctx->pc = 0x1081dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941900));
    // 0x1081e0: 0x25ef9cd0  addiu       $t7, $t7, -0x6330
    ctx->pc = 0x1081e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941904));
    // 0x1081e4: 0xc5c30000  lwc1        $f3, 0x0($t6)
    ctx->pc = 0x1081e4u;
    { uint32_t bits = FAST_READ32(0x379CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1081e8: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1081e8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1081ec: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1081ecu;
    { uint32_t bits = FAST_READ32(0x379CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1081f0: 0x258c9cd4  addiu       $t4, $t4, -0x632C
    ctx->pc = 0x1081f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941908));
    // 0x1081f4: 0x46033080  add.s       $f2, $f6, $f3
    ctx->pc = 0x1081f4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[6], ctx->f[3]);
    // 0x1081f8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1081f8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1081fc: 0x46042840  add.s       $f1, $f5, $f4
    ctx->pc = 0x1081fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x108200: 0x25ce9cd8  addiu       $t6, $t6, -0x6328
    ctx->pc = 0x108200u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941912));
    // 0x108204: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x108204u;
    { uint32_t bits = FAST_READ32(0x379CD4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108208: 0x46074034  c.lt.s      $f8, $f7
    ctx->pc = 0x108208u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[8], ctx->f[7])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10820c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x10820cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x108210: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x108210u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x108214: 0x0  nop
    ctx->pc = 0x108214u;
    // NOP
    // 0x108218: 0x0  nop
    ctx->pc = 0x108218u;
    // NOP
    // 0x10821c: 0x46031083  div.s       $f2, $f2, $f3
    ctx->pc = 0x10821cu;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[3]); }
    // 0x108220: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x108220u;
    { uint32_t bits = FAST_READ32(0x379CD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x108224: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x108224u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x108228: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x108228u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x10822c: 0x440d0000  mfc1        $t5, $f0
    ctx->pc = 0x10822cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x108230: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x108230u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x108234: 0x25abffff  addiu       $t3, $t5, -0x1
    ctx->pc = 0x108234u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x108238: 0x448b0800  mtc1        $t3, $f1
    ctx->pc = 0x108238u;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10823c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x10823cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x108240: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x108240u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x108244: 0x26ccffff  addiu       $t4, $s6, -0x1
    ctx->pc = 0x108244u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x108248: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x108248u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10824c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x10824cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x108250: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x108250u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x108254: 0x46012f01  sub.s       $f28, $f5, $f1
    ctx->pc = 0x108254u;
    ctx->f[28] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x108258: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x108258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x10825c: 0x46003181  sub.s       $f6, $f6, $f0
    ctx->pc = 0x10825cu;
    ctx->f[6] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x108260: 0x450000c2  bc1f        . + 4 + (0xC2 << 2)
    ctx->pc = 0x108260u;
    {
        const bool branch_taken_0x108260 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x108264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108260u;
        // 0x108264: 0x44173000  mfc1        $s7, $f6 (Delay Slot)
        { uint32_t bits; std::memcpy(&bits, &ctx->f[6], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108260) {
            ctx->pc = 0x10856Cu;
            goto label_10856c;
        }
    }
    ctx->pc = 0x108268u;
    // 0x108268: 0xc4a60004  lwc1        $f6, 0x4($a1)
    ctx->pc = 0x108268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x10826c: 0xc4c50004  lwc1        $f5, 0x4($a2)
    ctx->pc = 0x10826cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108270: 0x46053034  c.lt.s      $f6, $f5
    ctx->pc = 0x108270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108274: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x108274u;
    {
        const bool branch_taken_0x108274 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x108278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108274u;
        // 0x108278: 0x240e0001  addiu       $t6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108274) {
            ctx->pc = 0x108280u;
            goto label_108280;
        }
    }
    ctx->pc = 0x10827Cu;
    // 0x10827c: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x10827cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_108280:
    // 0x108280: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x108280u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x108284: 0x11cf00a0  beq         $t6, $t7, . + 4 + (0xA0 << 2)
    ctx->pc = 0x108284u;
    {
        const bool branch_taken_0x108284 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x108288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108284u;
        // 0x108288: 0x29cf0003  slti        $t7, $t6, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108284) {
            ctx->pc = 0x108508u;
            goto label_108508;
        }
    }
    ctx->pc = 0x10828Cu;
    // 0x10828c: 0x11e00060  beqz        $t7, . + 4 + (0x60 << 2)
    ctx->pc = 0x10828Cu;
    {
        const bool branch_taken_0x10828c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x108290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10828Cu;
        // 0x108290: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10828c) {
            ctx->pc = 0x108410u;
            goto label_108410;
        }
    }
    ctx->pc = 0x108294u;
    // 0x108294: 0x11cf0019  beq         $t6, $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x108294u;
    {
        const bool branch_taken_0x108294 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x108298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108294u;
        // 0x108298: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108294) {
            ctx->pc = 0x1082FCu;
            goto label_1082fc;
        }
    }
    ctx->pc = 0x10829Cu;
label_10829c:
    // 0x10829c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10829cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1082a0:
    // 0x1082a0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1082a0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1082a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1082a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1082a8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1082a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1082ac: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1082acu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1082b0: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1082b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1082b4: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1082b4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1082b8: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1082b8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1082bc: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x1082bcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1082c0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1082c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1082c4: 0xc7bf007c  lwc1        $f31, 0x7C($sp)
    ctx->pc = 0x1082c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x1082c8: 0xc7be0078  lwc1        $f30, 0x78($sp)
    ctx->pc = 0x1082c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x1082cc: 0xc7bd0074  lwc1        $f29, 0x74($sp)
    ctx->pc = 0x1082ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x1082d0: 0xc7bc0070  lwc1        $f28, 0x70($sp)
    ctx->pc = 0x1082d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1082d4: 0xc7bb006c  lwc1        $f27, 0x6C($sp)
    ctx->pc = 0x1082d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1082d8: 0xc7ba0068  lwc1        $f26, 0x68($sp)
    ctx->pc = 0x1082d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1082dc: 0xc7b90064  lwc1        $f25, 0x64($sp)
    ctx->pc = 0x1082dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1082e0: 0xc7b80060  lwc1        $f24, 0x60($sp)
    ctx->pc = 0x1082e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1082e4: 0xc7b7005c  lwc1        $f23, 0x5C($sp)
    ctx->pc = 0x1082e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1082e8: 0xc7b60058  lwc1        $f22, 0x58($sp)
    ctx->pc = 0x1082e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1082ec: 0xc7b50054  lwc1        $f21, 0x54($sp)
    ctx->pc = 0x1082ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1082f0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x1082f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1082f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1082F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1082F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1082F4u;
        // 0x1082f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1082F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1082FCu;
label_1082fc:
    // 0x1082fc: 0x46003f86  mov.s       $f30, $f7
    ctx->pc = 0x1082fcu;
    ctx->f[30] = FPU_MOV_S(ctx->f[7]);
    // 0x108300: 0x25ce9cd0  addiu       $t6, $t6, -0x6330
    ctx->pc = 0x108300u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941904));
    // 0x108304: 0x46002886  mov.s       $f2, $f5
    ctx->pc = 0x108304u;
    ctx->f[2] = FPU_MOV_S(ctx->f[5]);
    // 0x108308: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x108308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x10830c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10830cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108310: 0x46004746  mov.s       $f29, $f8
    ctx->pc = 0x108310u;
    ctx->f[29] = FPU_MOV_S(ctx->f[8]);
    // 0x108314: 0x25ef9cdc  addiu       $t7, $t7, -0x6324
    ctx->pc = 0x108314u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941916));
    // 0x108318: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108318u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x10831c: 0x46003346  mov.s       $f13, $f6
    ctx->pc = 0x10831cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[6]);
    // 0x108320: 0x25ce9ce0  addiu       $t6, $t6, -0x6320
    ctx->pc = 0x108320u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941920));
    // 0x108324: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x108324u;
    { uint32_t bits = FAST_READ32(0x379CDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108328: 0xc5df0000  lwc1        $f31, 0x0($t6)
    ctx->pc = 0x108328u;
    { uint32_t bits = FAST_READ32(0x379CE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x10832c: 0x3c1e4240  lui         $fp, 0x4240
    ctx->pc = 0x10832cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16960 << 16));
    // 0x108330: 0x180a82d  daddu       $s5, $t4, $zero
    ctx->pc = 0x108330u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108334: 0x160702d  daddu       $t6, $t3, $zero
    ctx->pc = 0x108334u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_108338:
    // 0x108338: 0x46001646  mov.s       $f25, $f2
    ctx->pc = 0x108338u;
    ctx->f[25] = FPU_MOV_S(ctx->f[2]);
    // 0x10833c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x10833cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108340: 0x1ac0ffd6  blez        $s6, . + 4 + (-0x2A << 2)
    ctx->pc = 0x108340u;
    {
        const bool branch_taken_0x108340 = (GPR_S64(ctx, 22) <= 0);
        ctx->pc = 0x108344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108340u;
        // 0x108344: 0x46006e06  mov.s       $f24, $f13 (Delay Slot)
        ctx->f[24] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108340) {
            ctx->pc = 0x10829Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10829c;
        }
    }
    ctx->pc = 0x108348u;
label_108348:
    // 0x108348: 0x12350004  beq         $s1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x108348u;
    {
        const bool branch_taken_0x108348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x10834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108348u;
        // 0x10834c: 0x4497b800  mtc1        $s7, $f23 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108348) {
            ctx->pc = 0x10835Cu;
            goto label_10835c;
        }
    }
    ctx->pc = 0x108350u;
    // 0x108350: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108350u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108354: 0x25ef9ccc  addiu       $t7, $t7, -0x6334
    ctx->pc = 0x108354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941900));
    // 0x108358: 0xc5f70000  lwc1        $f23, 0x0($t7)
    ctx->pc = 0x108358u;
    { uint32_t bits = FAST_READ32(0x379CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_10835c:
    // 0x10835c: 0x4600f586  mov.s       $f22, $f30
    ctx->pc = 0x10835cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[30]);
    // 0x108360: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x108360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108364: 0x19a00022  blez        $t5, . + 4 + (0x22 << 2)
    ctx->pc = 0x108364u;
    {
        const bool branch_taken_0x108364 = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x108368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108364u;
        // 0x108368: 0x4600ed46  mov.s       $f21, $f29 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[29]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108364) {
            ctx->pc = 0x1083F0u;
            goto label_1083f0;
        }
    }
    ctx->pc = 0x10836Cu;
    // 0x10836c: 0x46001ec6  mov.s       $f27, $f3
    ctx->pc = 0x10836cu;
    ctx->f[27] = FPU_MOV_S(ctx->f[3]);
    // 0x108370: 0x1c0a02d  daddu       $s4, $t6, $zero
    ctx->pc = 0x108370u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108374: 0x46002686  mov.s       $f26, $f4
    ctx->pc = 0x108374u;
    ctx->f[26] = FPU_MOV_S(ctx->f[4]);
    // 0x108378: 0x1a0982d  daddu       $s3, $t5, $zero
    ctx->pc = 0x108378u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_10837c:
    // 0x10837c: 0x12140004  beq         $s0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x10837Cu;
    {
        const bool branch_taken_0x10837c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x108380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10837Cu;
        // 0x108380: 0x4600e506  mov.s       $f20, $f28 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[28]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10837c) {
            ctx->pc = 0x108390u;
            goto label_108390;
        }
    }
    ctx->pc = 0x108384u;
    // 0x108384: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108384u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108388: 0x258c9cd0  addiu       $t4, $t4, -0x6330
    ctx->pc = 0x108388u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941904));
    // 0x10838c: 0xc5940000  lwc1        $f20, 0x0($t4)
    ctx->pc = 0x10838cu;
    { uint32_t bits = FAST_READ32(0x379CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_108390:
    // 0x108390: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x108390u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x108394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x108394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108398: 0x4600cb46  mov.s       $f13, $f25
    ctx->pc = 0x108398u;
    ctx->f[13] = FPU_MOV_S(ctx->f[25]);
    // 0x10839c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x10839cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1083a0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1083a0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1083a4: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x1083a4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x1083a8: 0xc042548  jal         func_109520
    ctx->pc = 0x1083A8u;
    SET_GPR_U32(ctx, 31, 0x1083B0u);
    ctx->pc = 0x1083ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1083A8u;
    // 0x1083ac: 0x461ab580  add.s       $f22, $f22, $f26 (Delay Slot)
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x109520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109520u, 0x1083A8u, 0x1083B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1083B0u;
label_1083b0:
    // 0x1083b0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1083b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1083b4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1083b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1083b8: 0x4600c346  mov.s       $f13, $f24
    ctx->pc = 0x1083b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[24]);
    // 0x1083bc: 0x25ce9cc8  addiu       $t6, $t6, -0x6338
    ctx->pc = 0x1083bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941896));
    // 0x1083c0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1083c0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1083c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1083c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1083c8: 0x4600bbc6  mov.s       $f15, $f23
    ctx->pc = 0x1083c8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[23]);
    // 0x1083cc: 0xc5d00000  lwc1        $f16, 0x0($t6)
    ctx->pc = 0x1083ccu;
    { uint32_t bits = FAST_READ32(0x379CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1083d0: 0xc04256e  jal         func_1095B8
    ctx->pc = 0x1083D0u;
    SET_GPR_U32(ctx, 31, 0x1083D8u);
    ctx->pc = 0x1083D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1083D0u;
    // 0x1083d4: 0x461bad40  add.s       $f21, $f21, $f27 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[27]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1095B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1095B8u, 0x1083D0u, 0x1083D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1083D8u;
label_1083d8:
    // 0x1083d8: 0x213782a  slt         $t7, $s0, $s3
    ctx->pc = 0x1083d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1083dc: 0x15e0ffe7  bnez        $t7, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1083DCu;
    {
        const bool branch_taken_0x1083dc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1083E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1083DCu;
        // 0x1083e0: 0x4600d106  mov.s       $f4, $f26 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[26]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1083dc) {
            ctx->pc = 0x10837Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10837c;
        }
    }
    ctx->pc = 0x1083E4u;
    // 0x1083e4: 0x260682d  daddu       $t5, $s3, $zero
    ctx->pc = 0x1083e4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1083e8: 0x4600d8c6  mov.s       $f3, $f27
    ctx->pc = 0x1083e8u;
    ctx->f[3] = FPU_MOV_S(ctx->f[27]);
    // 0x1083ec: 0x280702d  daddu       $t6, $s4, $zero
    ctx->pc = 0x1083ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1083f0:
    // 0x1083f0: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x1083f0u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1083f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1083f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1083f8: 0x461fc600  add.s       $f24, $f24, $f31
    ctx->pc = 0x1083f8u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[31]);
    // 0x1083fc: 0x236782a  slt         $t7, $s1, $s6
    ctx->pc = 0x1083fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x108400: 0x15e0ffd1  bnez        $t7, . + 4 + (-0x2F << 2)
    ctx->pc = 0x108400u;
    {
        const bool branch_taken_0x108400 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x108404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108400u;
        // 0x108404: 0x4600ce40  add.s       $f25, $f25, $f0 (Delay Slot)
        ctx->f[25] = FPU_ADD_S(ctx->f[25], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108400) {
            ctx->pc = 0x108348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108348;
        }
    }
    ctx->pc = 0x108408u;
    // 0x108408: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x108408u;
    {
        const bool branch_taken_0x108408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108408u;
        // 0x10840c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108408) {
            ctx->pc = 0x1082A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1082a0;
        }
    }
    ctx->pc = 0x108410u;
label_108410:
    // 0x108410: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x108410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x108414: 0x11cf0022  beq         $t6, $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x108414u;
    {
        const bool branch_taken_0x108414 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x108418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108414u;
        // 0x108418: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108414) {
            ctx->pc = 0x1084A0u;
            goto label_1084a0;
        }
    }
    ctx->pc = 0x10841Cu;
    // 0x10841c: 0x15cfffa0  bne         $t6, $t7, . + 4 + (-0x60 << 2)
    ctx->pc = 0x10841Cu;
    {
        const bool branch_taken_0x10841c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x108420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10841Cu;
        // 0x108420: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10841c) {
            ctx->pc = 0x1082A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1082a0;
        }
    }
    ctx->pc = 0x108424u;
    // 0x108424: 0xd7980  sll         $t7, $t5, 6
    ctx->pc = 0x108424u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 6));
    // 0x108428: 0x240e0030  addiu       $t6, $zero, 0x30
    ctx->pc = 0x108428u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x10842c: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x10842cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x108430: 0x2ce7018  mult        $t6, $s6, $t6
    ctx->pc = 0x108430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x108434: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x108434u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x108438: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x108438u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x10843c: 0x258c9cc8  addiu       $t4, $t4, -0x6338
    ctx->pc = 0x10843cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941896));
    // 0x108440: 0x3c1ec240  lui         $fp, 0xC240
    ctx->pc = 0x108440u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)49728 << 16));
    // 0x108444: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x108444u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x108448: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x108448u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10844c: 0x25ceffd0  addiu       $t6, $t6, -0x30
    ctx->pc = 0x10844cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967248));
    // 0x108450: 0xc5810000  lwc1        $f1, 0x0($t4)
    ctx->pc = 0x108450u;
    { uint32_t bits = FAST_READ32(0x379CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x108454: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x108454u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x108458: 0x25ef9ce4  addiu       $t7, $t7, -0x631C
    ctx->pc = 0x108458u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941924));
    // 0x10845c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x10845cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108460: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x108460u;
    { uint32_t bits = FAST_READ32(0x379CE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x108464: 0x46003f80  add.s       $f30, $f7, $f0
    ctx->pc = 0x108464u;
    ctx->f[30] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
    // 0x108468: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x108468u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x10846c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x10846cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x108470: 0x25ce9cec  addiu       $t6, $t6, -0x6314
    ctx->pc = 0x108470u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941932));
    // 0x108474: 0x258c9ce8  addiu       $t4, $t4, -0x6318
    ctx->pc = 0x108474u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941928));
    // 0x108478: 0xc5df0000  lwc1        $f31, 0x0($t6)
    ctx->pc = 0x108478u;
    { uint32_t bits = FAST_READ32(0x379CECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x10847c: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x10847cu;
    { uint32_t bits = FAST_READ32(0x379CE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x108480: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x108480u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108484: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x108484u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x108488: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x108488u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10848c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x10848cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x108490: 0x46004740  add.s       $f29, $f8, $f0
    ctx->pc = 0x108490u;
    ctx->f[29] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
    // 0x108494: 0x46022880  add.s       $f2, $f5, $f2
    ctx->pc = 0x108494u;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x108498: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x108498u;
    {
        const bool branch_taken_0x108498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108498u;
        // 0x10849c: 0x46013340  add.s       $f13, $f6, $f1 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[6], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108498) {
            ctx->pc = 0x108338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108338;
        }
    }
    ctx->pc = 0x1084A0u;
label_1084a0:
    // 0x1084a0: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1084a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1084a4: 0x46003f86  mov.s       $f30, $f7
    ctx->pc = 0x1084a4u;
    ctx->f[30] = FPU_MOV_S(ctx->f[7]);
    // 0x1084a8: 0x2cf7818  mult        $t7, $s6, $t7
    ctx->pc = 0x1084a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1084ac: 0x46004746  mov.s       $f29, $f8
    ctx->pc = 0x1084acu;
    ctx->f[29] = FPU_MOV_S(ctx->f[8]);
    // 0x1084b0: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1084b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1084b4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1084b4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1084b8: 0x258c9cdc  addiu       $t4, $t4, -0x6324
    ctx->pc = 0x1084b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941916));
    // 0x1084bc: 0x25ce9cd0  addiu       $t6, $t6, -0x6330
    ctx->pc = 0x1084bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941904));
    // 0x1084c0: 0xc5830000  lwc1        $f3, 0x0($t4)
    ctx->pc = 0x1084c0u;
    { uint32_t bits = FAST_READ32(0x379CDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1084c4: 0x3c1ec240  lui         $fp, 0xC240
    ctx->pc = 0x1084c4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)49728 << 16));
    // 0x1084c8: 0x25efffd0  addiu       $t7, $t7, -0x30
    ctx->pc = 0x1084c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967248));
    // 0x1084cc: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x1084ccu;
    { uint32_t bits = FAST_READ32(0x379CD0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1084d0: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x1084d0u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1084d4: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x1084d4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x1084d8: 0x258c9cec  addiu       $t4, $t4, -0x6314
    ctx->pc = 0x1084d8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941932));
    // 0x1084dc: 0x160702d  daddu       $t6, $t3, $zero
    ctx->pc = 0x1084dcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1084e0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1084e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1084e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1084e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1084e8: 0x25ef9cc8  addiu       $t7, $t7, -0x6338
    ctx->pc = 0x1084e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941896));
    // 0x1084ec: 0xc59f0000  lwc1        $f31, 0x0($t4)
    ctx->pc = 0x1084ecu;
    { uint32_t bits = FAST_READ32(0x379CECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x1084f0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1084f0u;
    { uint32_t bits = FAST_READ32(0x379CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1084f4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1084f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1084f8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1084f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1084fc: 0x46012880  add.s       $f2, $f5, $f1
    ctx->pc = 0x1084fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
    // 0x108500: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x108500u;
    {
        const bool branch_taken_0x108500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108500u;
        // 0x108504: 0x46003340  add.s       $f13, $f6, $f0 (Delay Slot)
        ctx->f[13] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108500) {
            ctx->pc = 0x108338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108338;
        }
    }
    ctx->pc = 0x108508u;
label_108508:
    // 0x108508: 0xd7980  sll         $t7, $t5, 6
    ctx->pc = 0x108508u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 6));
    // 0x10850c: 0x46002886  mov.s       $f2, $f5
    ctx->pc = 0x10850cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[5]);
    // 0x108510: 0x25efffc0  addiu       $t7, $t7, -0x40
    ctx->pc = 0x108510u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967232));
    // 0x108514: 0x46003346  mov.s       $f13, $f6
    ctx->pc = 0x108514u;
    ctx->f[13] = FPU_MOV_S(ctx->f[6]);
    // 0x108518: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x108518u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x10851c: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x10851cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x108520: 0x180a82d  daddu       $s5, $t4, $zero
    ctx->pc = 0x108520u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108524: 0x25ce9ce4  addiu       $t6, $t6, -0x631C
    ctx->pc = 0x108524u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941924));
    // 0x108528: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x108528u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x10852c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10852cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108530: 0x25ef9cc8  addiu       $t7, $t7, -0x6338
    ctx->pc = 0x108530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941896));
    // 0x108534: 0xc5c40000  lwc1        $f4, 0x0($t6)
    ctx->pc = 0x108534u;
    { uint32_t bits = FAST_READ32(0x379CE4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x108538: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x108538u;
    { uint32_t bits = FAST_READ32(0x379CC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x10853c: 0x3c0c0038  lui         $t4, 0x38
    ctx->pc = 0x10853cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)56 << 16));
    // 0x108540: 0x258c9ce0  addiu       $t4, $t4, -0x6320
    ctx->pc = 0x108540u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294941920));
    // 0x108544: 0x3c1e4240  lui         $fp, 0x4240
    ctx->pc = 0x108544u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16960 << 16));
    // 0x108548: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x108548u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x10854c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10854cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x108550: 0x46013f80  add.s       $f30, $f7, $f1
    ctx->pc = 0x108550u;
    ctx->f[30] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
    // 0x108554: 0x25ef9ce8  addiu       $t7, $t7, -0x6318
    ctx->pc = 0x108554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941928));
    // 0x108558: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x108558u;
    { uint32_t bits = FAST_READ32(0x379CE8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x10855c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x10855cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108560: 0xc59f0000  lwc1        $f31, 0x0($t4)
    ctx->pc = 0x108560u;
    { uint32_t bits = FAST_READ32(0x379CE0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x108564: 0x1000ff74  b           . + 4 + (-0x8C << 2)
    ctx->pc = 0x108564u;
    {
        const bool branch_taken_0x108564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108564u;
        // 0x108568: 0x46004740  add.s       $f29, $f8, $f0 (Delay Slot)
        ctx->f[29] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108564) {
            ctx->pc = 0x108338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108338;
        }
    }
    ctx->pc = 0x10856Cu;
label_10856c:
    // 0x10856c: 0xc4a60004  lwc1        $f6, 0x4($a1)
    ctx->pc = 0x10856cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x108570: 0xc4c50004  lwc1        $f5, 0x4($a2)
    ctx->pc = 0x108570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x108574: 0x46053034  c.lt.s      $f6, $f5
    ctx->pc = 0x108574u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x108578: 0x4501ff41  bc1t        . + 4 + (-0xBF << 2)
    ctx->pc = 0x108578u;
    {
        const bool branch_taken_0x108578 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x10857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108578u;
        // 0x10857c: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108578) {
            ctx->pc = 0x108280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108280;
        }
    }
    ctx->pc = 0x108580u;
    // 0x108580: 0x1000ff3f  b           . + 4 + (-0xC1 << 2)
    ctx->pc = 0x108580u;
    {
        const bool branch_taken_0x108580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108580u;
        // 0x108584: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108580) {
            ctx->pc = 0x108280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_108280;
        }
    }
    ctx->pc = 0x108588u;
}
