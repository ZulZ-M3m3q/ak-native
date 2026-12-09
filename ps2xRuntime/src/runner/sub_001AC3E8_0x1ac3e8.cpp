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

// Function: sub_001AC3E8
// Address: 0x1ac3e8 - 0x1ac808
void sub_001AC3E8_0x1ac3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC3E8_0x1ac3e8");
#endif

    switch (ctx->pc) {
        case 0x1ac424u: goto label_1ac424;
        case 0x1ac5b0u: goto label_1ac5b0;
        case 0x1ac6acu: goto label_1ac6ac;
        case 0x1ac7b0u: goto label_1ac7b0;
        case 0x1ac7e4u: goto label_1ac7e4;
        default: break;
    }

    ctx->pc = 0x1ac3e8u;

    // 0x1ac3e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ac3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ac3ec: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1ac3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1ac3f0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1ac3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x1ac3f4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1ac3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
    // 0x1ac3f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1ac3f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac3fc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1ac3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1ac400: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1ac400u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac404: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1ac404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1ac408: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1ac408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1ac40c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ac40cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ac410: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1ac410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ac414: 0x19e00094  blez        $t7, . + 4 + (0x94 << 2)
    ctx->pc = 0x1AC414u;
    {
        const bool branch_taken_0x1ac414 = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x1AC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC414u;
        // 0x1ac418: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac414) {
            ctx->pc = 0x1AC668u;
            goto label_1ac668;
        }
    }
    ctx->pc = 0x1AC41Cu;
    // 0x1ac41c: 0x24930010  addiu       $s3, $a0, 0x10
    ctx->pc = 0x1ac41cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1ac420: 0x8e4d0008  lw          $t5, 0x8($s2)
    ctx->pc = 0x1ac420u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1ac424:
    // 0x1ac424: 0x146140  sll         $t4, $s4, 5
    ctx->pc = 0x1ac424u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 20), 5));
    // 0x1ac428: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x1ac428u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ac42c: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x1ac42cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1ac430: 0x18d6821  addu        $t5, $t4, $t5
    ctx->pc = 0x1ac430u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1ac434: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1ac434u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac438: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1ac438u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ac43c: 0xc5a10000  lwc1        $f1, 0x0($t5)
    ctx->pc = 0x1ac43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac440: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1ac440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac444: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1ac444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1ac448: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1ac448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac44c: 0x2ac8821  addu        $s1, $s5, $t4
    ctx->pc = 0x1ac44cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 12)));
    // 0x1ac450: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ac450u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ac454: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1ac454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac458: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ac458u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ac45c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ac45cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ac460: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1ac460u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ac464: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x1ac464u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x1ac468: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ac468u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ac46c: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x1ac46cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ac470: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1ac470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1ac474: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1ac474u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac478: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1ac478u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ac47c: 0xc5e10004  lwc1        $f1, 0x4($t7)
    ctx->pc = 0x1ac47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac480: 0xc5c00004  lwc1        $f0, 0x4($t6)
    ctx->pc = 0x1ac480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac484: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1ac484u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1ac488: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1ac488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac48c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ac48cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ac490: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ac490u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ac494: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1ac494u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ac498: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x1ac498u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x1ac49c: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ac49cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ac4a0: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x1ac4a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ac4a4: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1ac4a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1ac4a8: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1ac4a8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac4ac: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1ac4acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ac4b0: 0xc5e10008  lwc1        $f1, 0x8($t7)
    ctx->pc = 0x1ac4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac4b4: 0xc5c00008  lwc1        $f0, 0x8($t6)
    ctx->pc = 0x1ac4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac4b8: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1ac4b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1ac4bc: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1ac4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac4c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ac4c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ac4c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ac4c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ac4c8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1ac4c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ac4cc: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x1ac4ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x1ac4d0: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ac4d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ac4d4: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x1ac4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ac4d8: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1ac4d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1ac4dc: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1ac4dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac4e0: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1ac4e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ac4e4: 0xc5e1000c  lwc1        $f1, 0xC($t7)
    ctx->pc = 0x1ac4e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac4e8: 0xc5c0000c  lwc1        $f0, 0xC($t6)
    ctx->pc = 0x1ac4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac4ec: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1ac4ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1ac4f0: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1ac4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac4f4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ac4f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ac4f8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ac4f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ac4fc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1ac4fcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ac500: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x1ac500u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x1ac504: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ac504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ac508: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x1ac508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ac50c: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1ac50cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1ac510: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1ac510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac514: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1ac514u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ac518: 0xc5e10010  lwc1        $f1, 0x10($t7)
    ctx->pc = 0x1ac518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac51c: 0xc5c00010  lwc1        $f0, 0x10($t6)
    ctx->pc = 0x1ac51cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac520: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1ac520u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1ac524: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1ac524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac528: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ac528u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ac52c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ac52cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ac530: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1ac530u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ac534: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x1ac534u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x1ac538: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x1ac538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ac53c: 0x8e4e0010  lw          $t6, 0x10($s2)
    ctx->pc = 0x1ac53cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ac540: 0x18f7821  addu        $t7, $t4, $t7
    ctx->pc = 0x1ac540u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1ac544: 0x8e6d0004  lw          $t5, 0x4($s3)
    ctx->pc = 0x1ac544u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac548: 0x18e7021  addu        $t6, $t4, $t6
    ctx->pc = 0x1ac548u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1ac54c: 0xc5e10014  lwc1        $f1, 0x14($t7)
    ctx->pc = 0x1ac54cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ac550: 0xc5c00014  lwc1        $f0, 0x14($t6)
    ctx->pc = 0x1ac550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac554: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x1ac554u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x1ac558: 0xc5a20000  lwc1        $f2, 0x0($t5)
    ctx->pc = 0x1ac558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 13), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ac55c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ac55cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ac560: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ac560u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ac564: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1ac564u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ac568: 0xe6210014  swc1        $f1, 0x14($s1)
    ctx->pc = 0x1ac568u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x1ac56c: 0x8e4d0008  lw          $t5, 0x8($s2)
    ctx->pc = 0x1ac56cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1ac570: 0x8e4f0010  lw          $t7, 0x10($s2)
    ctx->pc = 0x1ac570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1ac574: 0x18d6821  addu        $t5, $t4, $t5
    ctx->pc = 0x1ac574u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 13)));
    // 0x1ac578: 0x95ae0018  lhu         $t6, 0x18($t5)
    ctx->pc = 0x1ac578u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1ac57c: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1ac57cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
    // 0x1ac580: 0xa7ae0000  sh          $t6, 0x0($sp)
    ctx->pc = 0x1ac580u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac584: 0x95af001a  lhu         $t7, 0x1A($t5)
    ctx->pc = 0x1ac584u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 26)));
    // 0x1ac588: 0xa7af0002  sh          $t7, 0x2($sp)
    ctx->pc = 0x1ac588u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac58c: 0x95ae001c  lhu         $t6, 0x1C($t5)
    ctx->pc = 0x1ac58cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x1ac590: 0xa7ae0004  sh          $t6, 0x4($sp)
    ctx->pc = 0x1ac590u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac594: 0x958f0018  lhu         $t7, 0x18($t4)
    ctx->pc = 0x1ac594u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x1ac598: 0xa7af0006  sh          $t7, 0x6($sp)
    ctx->pc = 0x1ac598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac59c: 0x958e001a  lhu         $t6, 0x1A($t4)
    ctx->pc = 0x1ac59cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 26)));
    // 0x1ac5a0: 0xa7ae0008  sh          $t6, 0x8($sp)
    ctx->pc = 0x1ac5a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac5a4: 0x958f001c  lhu         $t7, 0x1C($t4)
    ctx->pc = 0x1ac5a4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 28)));
    // 0x1ac5a8: 0xc06954e  jal         func_1A5538
    ctx->pc = 0x1AC5A8u;
    SET_GPR_U32(ctx, 31, 0x1AC5B0u);
    ctx->pc = 0x1AC5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC5A8u;
    // 0x1ac5ac: 0xa7af000a  sh          $t7, 0xA($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5538u, 0x1AC5A8u, 0x1AC5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC5B0u;
label_1ac5b0:
    // 0x1ac5b0: 0x87ad000c  lh          $t5, 0xC($sp)
    ctx->pc = 0x1ac5b0u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1ac5b4: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1ac5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac5b8: 0x448d1000  mtc1        $t5, $f2
    ctx->pc = 0x1ac5b8u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ac5bc: 0x97ae0000  lhu         $t6, 0x0($sp)
    ctx->pc = 0x1ac5bcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ac5c0: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1ac5c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1ac5c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ac5c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ac5c8: 0x87ad0010  lh          $t5, 0x10($sp)
    ctx->pc = 0x1ac5c8u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ac5cc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ac5ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac5d0: 0x448e0800  mtc1        $t6, $f1
    ctx->pc = 0x1ac5d0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ac5d4: 0x87af000e  lh          $t7, 0xE($sp)
    ctx->pc = 0x1ac5d4u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x1ac5d8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1ac5d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1ac5dc: 0x97ae0002  lhu         $t6, 0x2($sp)
    ctx->pc = 0x1ac5dcu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1ac5e0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ac5e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ac5e4: 0x448f2000  mtc1        $t7, $f4
    ctx->pc = 0x1ac5e4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1ac5e8: 0x448d2800  mtc1        $t5, $f5
    ctx->pc = 0x1ac5e8u;
    { uint32_t bits = GPR_U32(ctx, 13); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1ac5ec: 0x448e1000  mtc1        $t6, $f2
    ctx->pc = 0x1ac5ecu;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ac5f0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x1ac5f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1ac5f4: 0x97af0004  lhu         $t7, 0x4($sp)
    ctx->pc = 0x1ac5f4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ac5f8: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x1ac5f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x1ac5fc: 0x448f1800  mtc1        $t7, $f3
    ctx->pc = 0x1ac5fcu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1ac600: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1ac600u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1ac604: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac604u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ac608: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x1ac608u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x1ac60c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1ac60cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1ac610: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1ac610u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1ac614: 0xa62e0018  sh          $t6, 0x18($s1)
    ctx->pc = 0x1ac614u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac618: 0x8e6f0004  lw          $t7, 0x4($s3)
    ctx->pc = 0x1ac618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac61c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x1ac61cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x1ac620: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1ac620u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac624: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x1ac624u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1ac628: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x1ac628u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1ac62c: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac62cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ac630: 0x440f0000  mfc1        $t7, $f0
    ctx->pc = 0x1ac630u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1ac634: 0xa62f001a  sh          $t7, 0x1A($s1)
    ctx->pc = 0x1ac634u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 15));
    // 0x1ac638: 0x8e6e0004  lw          $t6, 0x4($s3)
    ctx->pc = 0x1ac638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1ac63c: 0x20e8021  addu        $s0, $s0, $t6
    ctx->pc = 0x1ac63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x1ac640: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1ac640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac644: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x1ac644u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x1ac648: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1ac648u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1ac64c: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1ac64cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1ac650: 0x440e0000  mfc1        $t6, $f0
    ctx->pc = 0x1ac650u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1ac654: 0xa62e001c  sh          $t6, 0x1C($s1)
    ctx->pc = 0x1ac654u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 14));
    // 0x1ac658: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1ac658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ac65c: 0x28f782a  slt         $t7, $s4, $t7
    ctx->pc = 0x1ac65cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1ac660: 0x55e0ff70  bnel        $t7, $zero, . + 4 + (-0x90 << 2)
    ctx->pc = 0x1AC660u;
    {
        const bool branch_taken_0x1ac660 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac660) {
            ctx->pc = 0x1AC664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC660u;
            // 0x1ac664: 0x8e4d0008  lw          $t5, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac424;
        }
    }
    ctx->pc = 0x1AC668u;
label_1ac668:
    // 0x1ac668: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1ac668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ac66c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1ac66cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ac670: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1ac670u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ac674: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1ac674u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ac678: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1ac678u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac67c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x1ac67cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1ac680: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ac680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac684: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC684u;
        // 0x1ac688: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC68Cu;
    // 0x1ac68c: 0x0  nop
    ctx->pc = 0x1ac68cu;
    // NOP
    // 0x1ac690: 0x8cac0000  lw          $t4, 0x0($a1)
    ctx->pc = 0x1ac690u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1ac694: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ac694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ac698: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x1ac698u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac69c: 0x19800037  blez        $t4, . + 4 + (0x37 << 2)
    ctx->pc = 0x1AC69Cu;
    {
        const bool branch_taken_0x1ac69c = (GPR_S64(ctx, 12) <= 0);
        ctx->pc = 0x1AC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC69Cu;
        // 0x1ac6a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac69c) {
            ctx->pc = 0x1AC77Cu;
            goto label_1ac77c;
        }
    }
    ctx->pc = 0x1AC6A4u;
    // 0x1ac6a4: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x1ac6a4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ac6a8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1ac6a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ac6ac:
    // 0x1ac6ac: 0x8f0f0004  lw          $t7, 0x4($t8)
    ctx->pc = 0x1ac6acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
    // 0x1ac6b0: 0x27080  sll         $t6, $v0, 2
    ctx->pc = 0x1ac6b0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ac6b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ac6b8: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1ac6b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ac6bc: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1ac6bcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ac6c0: 0x11b9002b  beq         $t5, $t9, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AC6C0u;
    {
        const bool branch_taken_0x1ac6c0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 25));
        ctx->pc = 0x1AC6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC6C0u;
        // 0x1ac6c4: 0xd7940  sll         $t7, $t5, 5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac6c0) {
            ctx->pc = 0x1AC770u;
            goto label_1ac770;
        }
    }
    ctx->pc = 0x1AC6C8u;
    // 0x1ac6c8: 0x1e46821  addu        $t5, $t7, $a0
    ctx->pc = 0x1ac6c8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1ac6cc: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x1ac6ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ac6d0: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1ac6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1ac6d4: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x1ac6d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1ac6d8: 0xac6f0000  sw          $t7, 0x0($v1)
    ctx->pc = 0x1ac6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 15));
    // 0x1ac6dc: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x1ac6dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1ac6e0: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1ac6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1ac6e4: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x1ac6e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1ac6e8: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x1ac6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x1ac6ec: 0xac6f0004  sw          $t7, 0x4($v1)
    ctx->pc = 0x1ac6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 15));
    // 0x1ac6f0: 0xafa90004  sw          $t1, 0x4($sp)
    ctx->pc = 0x1ac6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 9));
    // 0x1ac6f4: 0x8c660010  lw          $a2, 0x10($v1)
    ctx->pc = 0x1ac6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1ac6f8: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1ac6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1ac6fc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x1ac6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x1ac700: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x1ac700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x1ac704: 0xac6f0008  sw          $t7, 0x8($v1)
    ctx->pc = 0x1ac704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 15));
    // 0x1ac708: 0xafa7000c  sw          $a3, 0xC($sp)
    ctx->pc = 0x1ac708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    // 0x1ac70c: 0x8c6b0018  lw          $t3, 0x18($v1)
    ctx->pc = 0x1ac70cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ac710: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x1ac710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x1ac714: 0x8c6c001c  lw          $t4, 0x1C($v1)
    ctx->pc = 0x1ac714u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1ac718: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1ac718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1ac71c: 0xac6f000c  sw          $t7, 0xC($v1)
    ctx->pc = 0x1ac71cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 15));
    // 0x1ac720: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x1ac720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x1ac724: 0x8daf0010  lw          $t7, 0x10($t5)
    ctx->pc = 0x1ac724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x1ac728: 0xafac001c  sw          $t4, 0x1C($sp)
    ctx->pc = 0x1ac728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 12));
    // 0x1ac72c: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x1ac72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x1ac730: 0xac6f0010  sw          $t7, 0x10($v1)
    ctx->pc = 0x1ac730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 15));
    // 0x1ac734: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x1ac734u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x1ac738: 0xac6f0014  sw          $t7, 0x14($v1)
    ctx->pc = 0x1ac738u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 15));
    // 0x1ac73c: 0x8dae0018  lw          $t6, 0x18($t5)
    ctx->pc = 0x1ac73cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x1ac740: 0xac6e0018  sw          $t6, 0x18($v1)
    ctx->pc = 0x1ac740u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 14));
    // 0x1ac744: 0x8daf001c  lw          $t7, 0x1C($t5)
    ctx->pc = 0x1ac744u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x1ac748: 0xac6f001c  sw          $t7, 0x1C($v1)
    ctx->pc = 0x1ac748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 15));
    // 0x1ac74c: 0xadac001c  sw          $t4, 0x1C($t5)
    ctx->pc = 0x1ac74cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 28), GPR_U32(ctx, 12));
    // 0x1ac750: 0xadaa0000  sw          $t2, 0x0($t5)
    ctx->pc = 0x1ac750u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 10));
    // 0x1ac754: 0xada90004  sw          $t1, 0x4($t5)
    ctx->pc = 0x1ac754u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 9));
    // 0x1ac758: 0xada80008  sw          $t0, 0x8($t5)
    ctx->pc = 0x1ac758u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 8));
    // 0x1ac75c: 0xada7000c  sw          $a3, 0xC($t5)
    ctx->pc = 0x1ac75cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 12), GPR_U32(ctx, 7));
    // 0x1ac760: 0xada60010  sw          $a2, 0x10($t5)
    ctx->pc = 0x1ac760u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 16), GPR_U32(ctx, 6));
    // 0x1ac764: 0xada50014  sw          $a1, 0x14($t5)
    ctx->pc = 0x1ac764u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 20), GPR_U32(ctx, 5));
    // 0x1ac768: 0xadab0018  sw          $t3, 0x18($t5)
    ctx->pc = 0x1ac768u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 24), GPR_U32(ctx, 11));
    // 0x1ac76c: 0x8f0c0000  lw          $t4, 0x0($t8)
    ctx->pc = 0x1ac76cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
label_1ac770:
    // 0x1ac770: 0x4c782a  slt         $t7, $v0, $t4
    ctx->pc = 0x1ac770u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1ac774: 0x15e0ffcd  bnez        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1AC774u;
    {
        const bool branch_taken_0x1ac774 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC774u;
        // 0x1ac778: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac774) {
            ctx->pc = 0x1AC6ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ac6ac;
        }
    }
    ctx->pc = 0x1AC77Cu;
label_1ac77c:
    // 0x1ac77c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC77Cu;
        // 0x1ac780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC784u;
    // 0x1ac784: 0x0  nop
    ctx->pc = 0x1ac784u;
    // NOP
    // 0x1ac788: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x1ac788u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1ac78c: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x1ac78cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ac790: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1ac790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1ac794: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x1ac794u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
    // 0x1ac798: 0x95ae0004  lhu         $t6, 0x4($t5)
    ctx->pc = 0x1ac798u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1ac79c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1ac79cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1ac7a0: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AC7A0u;
    {
        const bool branch_taken_0x1ac7a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac7a0) {
            ctx->pc = 0x1AC7A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC7A0u;
            // 0x1ac7a4: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC7A8u;
            goto label_1ac7a8;
        }
    }
    ctx->pc = 0x1AC7A8u;
label_1ac7a8:
    // 0x1ac7a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC7A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC7A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC7B0u;
label_1ac7b0:
    // 0x1ac7b0: 0xc480001c  lwc1        $f0, 0x1C($a0)
    ctx->pc = 0x1ac7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ac7b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1ac7b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ac7b8: 0x460c0040  add.s       $f1, $f0, $f12
    ctx->pc = 0x1ac7b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x1ac7bc: 0xe481001c  swc1        $f1, 0x1C($a0)
    ctx->pc = 0x1ac7bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
    // 0x1ac7c0: 0x95ce0004  lhu         $t6, 0x4($t6)
    ctx->pc = 0x1ac7c0u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1ac7c4: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x1ac7c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1ac7c8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1ac7c8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac7cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ac7ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ac7d0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1ac7d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac7d4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC7D4u;
    {
        const bool branch_taken_0x1ac7d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac7d4) {
            ctx->pc = 0x1AC7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC7D4u;
            // 0x1ac7d8: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
            { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC7E4u;
            goto label_1ac7e4;
        }
    }
    ctx->pc = 0x1AC7DCu;
    // 0x1ac7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7DCu;
        // 0x1ac7e0: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC7E4u;
label_1ac7e4:
    // 0x1ac7e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1ac7e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1ac7e8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC7E8u;
    {
        const bool branch_taken_0x1ac7e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac7e8) {
            ctx->pc = 0x1AC7FCu;
            goto label_1ac7fc;
        }
    }
    ctx->pc = 0x1AC7F0u;
    // 0x1ac7f0: 0x448e0000  mtc1        $t6, $f0
    ctx->pc = 0x1ac7f0u;
    { uint32_t bits = GPR_U32(ctx, 14); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ac7f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ac7f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ac7f8: 0xe480001c  swc1        $f0, 0x1C($a0)
    ctx->pc = 0x1ac7f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
label_1ac7fc:
    // 0x1ac7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC804u;
    // 0x1ac804: 0x0  nop
    ctx->pc = 0x1ac804u;
    // NOP
    ctx->pc = 0x1ac808u;
}
