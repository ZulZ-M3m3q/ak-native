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

// Function: sub_00110300
// Address: 0x110300 - 0x1107b8
void sub_00110300_0x110300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110300_0x110300");
#endif

    switch (ctx->pc) {
        case 0x110378u: goto label_110378;
        case 0x1103c0u: goto label_1103c0;
        case 0x11045cu: goto label_11045c;
        case 0x110548u: goto label_110548;
        case 0x1105a0u: goto label_1105a0;
        case 0x1105b8u: goto label_1105b8;
        case 0x11064cu: goto label_11064c;
        case 0x1106a8u: goto label_1106a8;
        case 0x1106c4u: goto label_1106c4;
        case 0x1106fcu: goto label_1106fc;
        case 0x110734u: goto label_110734;
        case 0x11073cu: goto label_11073c;
        case 0x11076cu: goto label_11076c;
        case 0x110780u: goto label_110780;
        case 0x110788u: goto label_110788;
        case 0x1107a0u: goto label_1107a0;
        default: break;
    }

    ctx->pc = 0x110300u;

    // 0x110300: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x110300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x110304: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x110304u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110308: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x110308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
    // 0x11030c: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x11030cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
    // 0x110310: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x110310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x110314: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x110314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110318: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x110318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
    // 0x11031c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x11031cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110320: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x110320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x110324: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x110324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
    // 0x110328: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x110328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
    // 0x11032c: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x11032cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
    // 0x110330: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x110330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x110334: 0xe7b900bc  swc1        $f25, 0xBC($sp)
    ctx->pc = 0x110334u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 188), bits); }
    // 0x110338: 0xe7b800b8  swc1        $f24, 0xB8($sp)
    ctx->pc = 0x110338u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x11033c: 0xe7b700b4  swc1        $f23, 0xB4($sp)
    ctx->pc = 0x11033cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x110340: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x110340u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x110344: 0xe7b500ac  swc1        $f21, 0xAC($sp)
    ctx->pc = 0x110344u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x110348: 0xe7b400a8  swc1        $f20, 0xA8($sp)
    ctx->pc = 0x110348u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x11034c: 0x8c8c003c  lw          $t4, 0x3C($a0)
    ctx->pc = 0x11034cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x110350: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110350u;
    {
        const bool branch_taken_0x110350 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x110350) {
            ctx->pc = 0x110354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110350u;
            // 0x110354: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110358u;
            goto label_110358;
        }
    }
    ctx->pc = 0x110358u;
label_110358:
    // 0x110358: 0x18f001b  divu        $zero, $t4, $t7
    ctx->pc = 0x110358u;
    { uint32_t divisor = GPR_U32(ctx, 15); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x11035c: 0x7012  mflo        $t6
    ctx->pc = 0x11035cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x110360: 0x11c0000e  beqz        $t6, . + 4 + (0xE << 2)
    ctx->pc = 0x110360u;
    {
        const bool branch_taken_0x110360 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x110364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110360u;
        // 0x110364: 0x180782d  daddu       $t7, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110360) {
            ctx->pc = 0x11039Cu;
            goto label_11039c;
        }
    }
    ctx->pc = 0x110368u;
    // 0x110368: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x110368u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11036c: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x11036cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110370: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x110370u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110374: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x110374u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
label_110378:
    // 0x110378: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x110378u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x11037c: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x11037Cu;
    {
        const bool branch_taken_0x11037c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x11037c) {
            ctx->pc = 0x110380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11037Cu;
            // 0x110380: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110384u;
            goto label_110384;
        }
    }
    ctx->pc = 0x110384u;
label_110384:
    // 0x110384: 0x7812  mflo        $t7
    ctx->pc = 0x110384u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x110388: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x110388u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x11038c: 0x7012  mflo        $t6
    ctx->pc = 0x11038cu;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x110390: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x110390u;
    {
        const bool branch_taken_0x110390 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x110390) {
            ctx->pc = 0x110394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110390u;
            // 0x110394: 0x1ea001b  divu        $zero, $t7, $t2 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x110378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110378;
        }
    }
    ctx->pc = 0x110398u;
    // 0x110398: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x110398u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_11039c:
    // 0x11039c: 0xc6010054  lwc1        $f1, 0x54($s0)
    ctx->pc = 0x11039cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1103a0: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x1103a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1103a4: 0xc6000050  lwc1        $f0, 0x50($s0)
    ctx->pc = 0x1103a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1103a8: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x1103a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1103ac: 0x180982d  daddu       $s3, $t4, $zero
    ctx->pc = 0x1103acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103b0: 0x5e000f5  bltz        $t7, . + 4 + (0xF5 << 2)
    ctx->pc = 0x1103B0u;
    {
        const bool branch_taken_0x1103b0 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1103B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1103B0u;
        // 0x1103b4: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1103b0) {
            ctx->pc = 0x110788u;
            goto label_110788;
        }
    }
    ctx->pc = 0x1103B8u;
    // 0x1103b8: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1103b8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1103bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1103bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1103c0:
    // 0x1103c0: 0x46140542  mul.s       $f21, $f0, $f20
    ctx->pc = 0x1103c0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1103c4: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1103c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1103c8: 0x25cea024  addiu       $t6, $t6, -0x5FDC
    ctx->pc = 0x1103c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942756));
    // 0x1103cc: 0xc6020060  lwc1        $f2, 0x60($s0)
    ctx->pc = 0x1103ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1103d0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1103d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1103d4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1103d4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1103d8: 0x25efa028  addiu       $t7, $t7, -0x5FD8
    ctx->pc = 0x1103d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942760));
    // 0x1103dc: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x1103dcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1103e0: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1103e0u;
    { uint32_t bits = FAST_READ32(0x37A024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1103e4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1103e4u;
    { uint32_t bits = FAST_READ32(0x37A028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1103e8: 0x4600a642  mul.s       $f25, $f20, $f0
    ctx->pc = 0x1103e8u;
    ctx->f[25] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x1103ec: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1103ecu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1103f0: 0x25cea02c  addiu       $t6, $t6, -0x5FD4
    ctx->pc = 0x1103f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942764));
    // 0x1103f4: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x1103f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1103f8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x1103f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1103fc: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1103fcu;
    { uint32_t bits = FAST_READ32(0x37A02Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110400: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x110400u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x110404: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x110404u;
    {
        const bool branch_taken_0x110404 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x110408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110404u;
        // 0x110408: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110404) {
            ctx->pc = 0x110424u;
            goto label_110424;
        }
    }
    ctx->pc = 0x11040Cu;
    // 0x11040c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11040cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110410: 0x25efa030  addiu       $t7, $t7, -0x5FD0
    ctx->pc = 0x110410u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942768));
    // 0x110414: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x110414u;
    { uint32_t bits = FAST_READ32(0x37A030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110418: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x110418u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11041c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x11041Cu;
    {
        const bool branch_taken_0x11041c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x11041c) {
            ctx->pc = 0x110420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11041Cu;
            // 0x110420: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110424u;
            goto label_110424;
        }
    }
    ctx->pc = 0x110424u;
label_110424:
    // 0x110424: 0x8e0e0068  lw          $t6, 0x68($s0)
    ctx->pc = 0x110424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x110428: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x110428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11042c: 0x15cf00a5  bne         $t6, $t7, . + 4 + (0xA5 << 2)
    ctx->pc = 0x11042Cu;
    {
        const bool branch_taken_0x11042c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x110430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11042Cu;
        // 0x110430: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11042c) {
            ctx->pc = 0x1106C4u;
            goto label_1106c4;
        }
    }
    ctx->pc = 0x110434u;
    // 0x110434: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x110434u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x110438: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x110438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x11043c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11043cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110440: 0x25cea028  addiu       $t6, $t6, -0x5FD8
    ctx->pc = 0x110440u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942760));
    // 0x110444: 0x25efa034  addiu       $t7, $t7, -0x5FCC
    ctx->pc = 0x110444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942772));
    // 0x110448: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x110448u;
    { uint32_t bits = FAST_READ32(0x37A028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11044c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11044cu;
    { uint32_t bits = FAST_READ32(0x37A034u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110450: 0x240d000b  addiu       $t5, $zero, 0xB
    ctx->pc = 0x110450u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x110454: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x110454u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x110458: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x110458u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_11045c:
    // 0x11045c: 0x1180003a  beqz        $t4, . + 4 + (0x3A << 2)
    ctx->pc = 0x11045Cu;
    {
        const bool branch_taken_0x11045c = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x110460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11045Cu;
        // 0x110460: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11045c) {
            ctx->pc = 0x110548u;
            goto label_110548;
        }
    }
    ctx->pc = 0x110464u;
    // 0x110464: 0xc6010058  lwc1        $f1, 0x58($s0)
    ctx->pc = 0x110464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110468: 0x25efa04c  addiu       $t7, $t7, -0x5FB4
    ctx->pc = 0x110468u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942796));
    // 0x11046c: 0xc6000044  lwc1        $f0, 0x44($s0)
    ctx->pc = 0x11046cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110470: 0xc5e50000  lwc1        $f5, 0x0($t7)
    ctx->pc = 0x110470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x110474: 0x25ae000e  addiu       $t6, $t5, 0xE
    ctx->pc = 0x110474u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 14));
    // 0x110478: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x110478u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x11047c: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x11047cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x110480: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110480u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110484: 0x4605a81f  msuba.s     $f21, $f5
    ctx->pc = 0x110484u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[21], ctx->f[5])));
    // 0x110488: 0x25efa050  addiu       $t7, $t7, -0x5FB0
    ctx->pc = 0x110488u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942800));
    // 0x11048c: 0xc603005c  lwc1        $f3, 0x5C($s0)
    ctx->pc = 0x11048cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x110490: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x110490u;
    { uint32_t bits = FAST_READ32(0x37A050u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110494: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x110494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110498: 0xc6010048  lwc1        $f1, 0x48($s0)
    ctx->pc = 0x110498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11049c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11049cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1104a0: 0x4600a19d  msub.s      $f6, $f20, $f0
    ctx->pc = 0x1104a0u;
    ctx->f[6] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[20], ctx->f[0]));
    // 0x1104a4: 0x25efa028  addiu       $t7, $t7, -0x5FD8
    ctx->pc = 0x1104a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942760));
    // 0x1104a8: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x1104a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
    // 0x1104ac: 0xc5e40000  lwc1        $f4, 0x0($t7)
    ctx->pc = 0x1104acu;
    { uint32_t bits = FAST_READ32(0x37A028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1104b0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1104b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1104b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1104b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1104b8: 0x46011818  adda.s      $f3, $f1
    ctx->pc = 0x1104b8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[3], ctx->f[1]));
    // 0x1104bc: 0x25efa054  addiu       $t7, $t7, -0x5FAC
    ctx->pc = 0x1104bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942804));
    // 0x1104c0: 0x4605c89d  msub.s      $f2, $f25, $f5
    ctx->pc = 0x1104c0u;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[25], ctx->f[5]));
    // 0x1104c4: 0xc5e30000  lwc1        $f3, 0x0($t7)
    ctx->pc = 0x1104c4u;
    { uint32_t bits = FAST_READ32(0x37A054u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1104c8: 0xe7a60010  swc1        $f6, 0x10($sp)
    ctx->pc = 0x1104c8u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1104cc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1104ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1104d0: 0x4603a0c2  mul.s       $f3, $f20, $f3
    ctx->pc = 0x1104d0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[20], ctx->f[3]);
    // 0x1104d4: 0x25efa058  addiu       $t7, $t7, -0x5FA8
    ctx->pc = 0x1104d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942808));
    // 0x1104d8: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x1104d8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x1104dc: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1104dcu;
    { uint32_t bits = FAST_READ32(0x37A058u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1104e0: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1104e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1104e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1104e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1104e8: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x1104e8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1104ec: 0x25efa048  addiu       $t7, $t7, -0x5FB8
    ctx->pc = 0x1104ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942792));
    // 0x1104f0: 0xe7a30034  swc1        $f3, 0x34($sp)
    ctx->pc = 0x1104f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1104f4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1104f4u;
    { uint32_t bits = FAST_READ32(0x37A048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1104f8: 0xe7a30030  swc1        $f3, 0x30($sp)
    ctx->pc = 0x1104f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x1104fc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1104fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110500: 0xe7a10018  swc1        $f1, 0x18($sp)
    ctx->pc = 0x110500u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x110504: 0x25efa05c  addiu       $t7, $t7, -0x5FA4
    ctx->pc = 0x110504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942812));
    // 0x110508: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x110508u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x11050c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x11050cu;
    { uint32_t bits = FAST_READ32(0x37A05Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110510: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x110510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x110514: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110514u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110518: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x110518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x11051c: 0x25efa060  addiu       $t7, $t7, -0x5FA0
    ctx->pc = 0x11051cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942816));
    // 0x110520: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x110520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x110524: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x110524u;
    { uint32_t bits = FAST_READ32(0x37A060u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110528: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x110528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11052c: 0x240f0661  addiu       $t7, $zero, 0x661
    ctx->pc = 0x11052cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1633));
    // 0x110530: 0xe7a1002c  swc1        $f1, 0x2C($sp)
    ctx->pc = 0x110530u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x110534: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x110534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x110538: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x110538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
    // 0x11053c: 0xe7a40048  swc1        $f4, 0x48($sp)
    ctx->pc = 0x11053cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x110540: 0xc066d3a  jal         func_19B4E8
    ctx->pc = 0x110540u;
    SET_GPR_U32(ctx, 31, 0x110548u);
    ctx->pc = 0x110544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110540u;
    // 0x110544: 0xe7a40044  swc1        $f4, 0x44($sp) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4E8u, 0x110540u, 0x110548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110548u;
label_110548:
    // 0x110548: 0x12200046  beqz        $s1, . + 4 + (0x46 << 2)
    ctx->pc = 0x110548u;
    {
        const bool branch_taken_0x110548 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11054Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110548u;
        // 0x11054c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110548) {
            ctx->pc = 0x110664u;
            goto label_110664;
        }
    }
    ctx->pc = 0x110550u;
    // 0x110550: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x110550u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x110554: 0x240f0026  addiu       $t7, $zero, 0x26
    ctx->pc = 0x110554u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x110558: 0x25cea04c  addiu       $t6, $t6, -0x5FB4
    ctx->pc = 0x110558u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942796));
    // 0x11055c: 0x22f7818  mult        $t7, $s1, $t7
    ctx->pc = 0x11055cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x110560: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x110560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110564: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x110564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110568: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x110568u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11056c: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x11056cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x110570: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x110570u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x110574: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x110574u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x110578: 0x25cea024  addiu       $t6, $t6, -0x5FDC
    ctx->pc = 0x110578u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942756));
    // 0x11057c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x11057cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x110580: 0xc5d60000  lwc1        $f22, 0x0($t6)
    ctx->pc = 0x110580u;
    { uint32_t bits = FAST_READ32(0x37A024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x110584: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x110584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110588: 0x24150661  addiu       $s5, $zero, 0x661
    ctx->pc = 0x110588u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1633));
    // 0x11058c: 0x25f0ffda  addiu       $s0, $t7, -0x26
    ctx->pc = 0x11058cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967258));
    // 0x110590: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x110590u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x110594: 0x25cea048  addiu       $t6, $t6, -0x5FB8
    ctx->pc = 0x110594u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942792));
    // 0x110598: 0xc5d80000  lwc1        $f24, 0x0($t6)
    ctx->pc = 0x110598u;
    { uint32_t bits = FAST_READ32(0x37A048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x11059c: 0xc6800058  lwc1        $f0, 0x58($s4)
    ctx->pc = 0x11059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1105a0:
    // 0x1105a0: 0xc6810044  lwc1        $f1, 0x44($s4)
    ctx->pc = 0x1105a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1105a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1105a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1105a8: 0x600003f  bltz        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1105A8u;
    {
        const bool branch_taken_0x1105a8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1105ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1105A8u;
        // 0x1105ac: 0x461500c1  sub.s       $f3, $f0, $f21 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1105a8) {
            ctx->pc = 0x1106A8u;
            goto label_1106a8;
        }
    }
    ctx->pc = 0x1105B0u;
    // 0x1105b0: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1105b0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1105b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1105b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1105b8:
    // 0x1105b8: 0x271001b  divu        $zero, $s3, $s1
    ctx->pc = 0x1105b8u;
    { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 19) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,19); } }
    // 0x1105bc: 0xc6810048  lwc1        $f1, 0x48($s4)
    ctx->pc = 0x1105bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1105c0: 0xc682005c  lwc1        $f2, 0x5C($s4)
    ctx->pc = 0x1105c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1105c4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1105c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1105c8: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1105c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1105cc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x1105ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1105d0: 0x46011018  adda.s      $f2, $f1
    ctx->pc = 0x1105d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[1]));
    // 0x1105d4: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x1105d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1105d8: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x1105d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x1105dc: 0x4617c85d  msub.s      $f1, $f25, $f23
    ctx->pc = 0x1105dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[25], ctx->f[23]));
    // 0x1105e0: 0xafae004c  sw          $t6, 0x4C($sp)
    ctx->pc = 0x1105e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
    // 0x1105e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1105e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1105e8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1105e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1105ec: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1105ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1105f0: 0xe7b80018  swc1        $f24, 0x18($sp)
    ctx->pc = 0x1105f0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1105f4: 0x2610ffda  addiu       $s0, $s0, -0x26
    ctx->pc = 0x1105f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967258));
    // 0x1105f8: 0xafaf0044  sw          $t7, 0x44($sp)
    ctx->pc = 0x1105f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 15));
    // 0x1105fc: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x1105fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x110600: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x110600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x110604: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x110604u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x110608: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x110608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x11060c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x11060cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x110610: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x110610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x110614: 0xe7b60028  swc1        $f22, 0x28($sp)
    ctx->pc = 0x110614u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x110618: 0xe7b6002c  swc1        $f22, 0x2C($sp)
    ctx->pc = 0x110618u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x11061c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x11061cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x110620: 0xe7b40034  swc1        $f20, 0x34($sp)
    ctx->pc = 0x110620u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x110624: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x110624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x110628: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x110628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x11062c: 0xafb50050  sw          $s5, 0x50($sp)
    ctx->pc = 0x11062cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
    // 0x110630: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110630u;
    {
        const bool branch_taken_0x110630 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x110630) {
            ctx->pc = 0x110634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110630u;
            // 0x110634: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110638u;
            goto label_110638;
        }
    }
    ctx->pc = 0x110638u;
label_110638:
    // 0x110638: 0x6810  mfhi        $t5
    ctx->pc = 0x110638u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x11063c: 0x9812  mflo        $s3
    ctx->pc = 0x11063cu;
    SET_GPR_U64(ctx, 19, ctx->lo);
    // 0x110640: 0x25ad000e  addiu       $t5, $t5, 0xE
    ctx->pc = 0x110640u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 14));
    // 0x110644: 0xc066d3a  jal         func_19B4E8
    ctx->pc = 0x110644u;
    SET_GPR_U32(ctx, 31, 0x11064Cu);
    ctx->pc = 0x110648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110644u;
    // 0x110648: 0xafad0054  sw          $t5, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B4E8u, 0x110644u, 0x11064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11064Cu;
label_11064c:
    // 0x11064c: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x11064cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110650: 0x257702b  sltu        $t6, $s2, $s7
    ctx->pc = 0x110650u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x110654: 0x51e00001  beql        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x110654u;
    {
        const bool branch_taken_0x110654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x110654) {
            ctx->pc = 0x110658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110654u;
            // 0x110658: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11065Cu;
            goto label_11065c;
        }
    }
    ctx->pc = 0x11065Cu;
label_11065c:
    // 0x11065c: 0x55c0ffd0  bnel        $t6, $zero, . + 4 + (-0x30 << 2)
    ctx->pc = 0x11065Cu;
    {
        const bool branch_taken_0x11065c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x11065c) {
            ctx->pc = 0x110660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11065Cu;
            // 0x110660: 0xc6800058  lwc1        $f0, 0x58($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1105A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1105a0;
        }
    }
    ctx->pc = 0x110664u;
label_110664:
    // 0x110664: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x110664u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x110668: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x110668u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x11066c: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x11066cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x110670: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x110670u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x110674: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x110674u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x110678: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x110678u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x11067c: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x11067cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x110680: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x110680u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x110684: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x110684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x110688: 0xc7b900bc  lwc1        $f25, 0xBC($sp)
    ctx->pc = 0x110688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x11068c: 0xc7b800b8  lwc1        $f24, 0xB8($sp)
    ctx->pc = 0x11068cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x110690: 0xc7b700b4  lwc1        $f23, 0xB4($sp)
    ctx->pc = 0x110690u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x110694: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x110694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x110698: 0xc7b500ac  lwc1        $f21, 0xAC($sp)
    ctx->pc = 0x110698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11069c: 0xc7b400a8  lwc1        $f20, 0xA8($sp)
    ctx->pc = 0x11069cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1106a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1106A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1106A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106A0u;
        // 0x1106a4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1106A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1106A8u;
label_1106a8:
    // 0x1106a8: 0x320f0001  andi        $t7, $s0, 0x1
    ctx->pc = 0x1106a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1106ac: 0x107042  srl         $t6, $s0, 1
    ctx->pc = 0x1106acu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1106b0: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1106b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1106b4: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x1106b4u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1106b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1106b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1106bc: 0x1000ffbe  b           . + 4 + (-0x42 << 2)
    ctx->pc = 0x1106BCu;
    {
        const bool branch_taken_0x1106bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1106C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106BCu;
        // 0x1106c0: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1106bc) {
            ctx->pc = 0x1105B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1105b8;
        }
    }
    ctx->pc = 0x1106C4u;
label_1106c4:
    // 0x1106c4: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x1106c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1106c8: 0x15cf000c  bne         $t6, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1106C8u;
    {
        const bool branch_taken_0x1106c8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1106CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106C8u;
        // 0x1106cc: 0x25cffff8  addiu       $t7, $t6, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1106c8) {
            ctx->pc = 0x1106FCu;
            goto label_1106fc;
        }
    }
    ctx->pc = 0x1106D0u;
    // 0x1106d0: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1106d0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1106d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1106d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1106d8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1106d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1106dc: 0x25cea038  addiu       $t6, $t6, -0x5FC8
    ctx->pc = 0x1106dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942776));
    // 0x1106e0: 0x25efa03c  addiu       $t7, $t7, -0x5FC4
    ctx->pc = 0x1106e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942780));
    // 0x1106e4: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1106e4u;
    { uint32_t bits = FAST_READ32(0x37A038u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1106e8: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1106e8u;
    { uint32_t bits = FAST_READ32(0x37A03Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1106ec: 0x240d000c  addiu       $t5, $zero, 0xC
    ctx->pc = 0x1106ecu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1106f0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x1106f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1106f4: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x1106F4u;
    {
        const bool branch_taken_0x1106f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1106F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1106F4u;
        // 0x1106f8: 0xe7a10008  swc1        $f1, 0x8($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1106f4) {
            ctx->pc = 0x11045Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11045c;
        }
    }
    ctx->pc = 0x1106FCu;
label_1106fc:
    // 0x1106fc: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x1106fcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x110700: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x110700u;
    {
        const bool branch_taken_0x110700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x110704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110700u;
        // 0x110704: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110700) {
            ctx->pc = 0x11073Cu;
            goto label_11073c;
        }
    }
    ctx->pc = 0x110708u;
    // 0x110708: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x110708u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x11070c: 0x25cea040  addiu       $t6, $t6, -0x5FC0
    ctx->pc = 0x11070cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942784));
    // 0x110710: 0x25efa028  addiu       $t7, $t7, -0x5FD8
    ctx->pc = 0x110710u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942760));
    // 0x110714: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x110714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x110718: 0x240d000d  addiu       $t5, $zero, 0xD
    ctx->pc = 0x110718u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x11071c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x11071cu;
    { uint32_t bits = FAST_READ32(0x37A028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x110720: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x110720u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x110724: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x110724u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x110728: 0x25cea044  addiu       $t6, $t6, -0x5FBC
    ctx->pc = 0x110728u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942788));
    // 0x11072c: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x11072cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x110730: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x110730u;
    { uint32_t bits = FAST_READ32(0x37A044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_110734:
    // 0x110734: 0x1000ff49  b           . + 4 + (-0xB7 << 2)
    ctx->pc = 0x110734u;
    {
        const bool branch_taken_0x110734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110734u;
        // 0x110738: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110734) {
            ctx->pc = 0x11045Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11045c;
        }
    }
    ctx->pc = 0x11073Cu;
label_11073c:
    // 0x11073c: 0x8e0e006c  lw          $t6, 0x6C($s0)
    ctx->pc = 0x11073cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x110740: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x110740u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x110744: 0x55cf0009  bnel        $t6, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x110744u;
    {
        const bool branch_taken_0x110744 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x110744) {
            ctx->pc = 0x110748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110744u;
            // 0x110748: 0x920f0064  lbu         $t7, 0x64($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11076Cu;
            goto label_11076c;
        }
    }
    ctx->pc = 0x11074Cu;
    // 0x11074c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x11074cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x110750: 0x240d000a  addiu       $t5, $zero, 0xA
    ctx->pc = 0x110750u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x110754: 0x25efa048  addiu       $t7, $t7, -0x5FB8
    ctx->pc = 0x110754u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294942792));
    // 0x110758: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x110758u;
    { uint32_t bits = FAST_READ32(0x37A048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11075c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x11075cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x110760: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x110760u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x110764: 0x1000ff3d  b           . + 4 + (-0xC3 << 2)
    ctx->pc = 0x110764u;
    {
        const bool branch_taken_0x110764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110764u;
        // 0x110768: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110764) {
            ctx->pc = 0x11045Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11045c;
        }
    }
    ctx->pc = 0x11076Cu;
label_11076c:
    // 0x11076c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11076Cu;
    {
        const bool branch_taken_0x11076c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x110770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11076Cu;
        // 0x110770: 0x44800000  mtc1        $zero, $f0 (Delay Slot)
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11076c) {
            ctx->pc = 0x110780u;
            goto label_110780;
        }
    }
    ctx->pc = 0x110774u;
    // 0x110774: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x110774u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110778: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x110778u;
    {
        const bool branch_taken_0x110778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110778u;
        // 0x11077c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x110778) {
            ctx->pc = 0x110734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_110734;
        }
    }
    ctx->pc = 0x110780u;
label_110780:
    // 0x110780: 0x1000ff36  b           . + 4 + (-0xCA << 2)
    ctx->pc = 0x110780u;
    {
        const bool branch_taken_0x110780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110780u;
        // 0x110784: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110780) {
            ctx->pc = 0x11045Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11045c;
        }
    }
    ctx->pc = 0x110788u;
label_110788:
    // 0x110788: 0xf7842  srl         $t7, $t7, 1
    ctx->pc = 0x110788u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 1));
    // 0x11078c: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x11078cu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x110790: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x110790u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x110794: 0x1000ff0a  b           . + 4 + (-0xF6 << 2)
    ctx->pc = 0x110794u;
    {
        const bool branch_taken_0x110794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110794u;
        // 0x110798: 0x46000000  add.s       $f0, $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x110794) {
            ctx->pc = 0x1103C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1103c0;
        }
    }
    ctx->pc = 0x11079Cu;
    // 0x11079c: 0x0  nop
    ctx->pc = 0x11079cu;
    // NOP
label_1107a0:
    // 0x1107a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1107a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1107a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1107a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1107a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1107a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1107ac: 0x8043f98  j           func_10FE60
    ctx->pc = 0x1107ACu;
    ctx->pc = 0x1107B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1107ACu;
    // 0x1107b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FE60u;
    sub_0010FE60_0x10fe60(rdram, ctx, runtime); return;
    ctx->pc = 0x1107B4u;
    // 0x1107b4: 0x0  nop
    ctx->pc = 0x1107b4u;
    // NOP
    ctx->pc = 0x1107b8u;
}
