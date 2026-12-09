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

// Function: sub_001A2300
// Address: 0x1a2300 - 0x1a2868
void sub_001A2300_0x1a2300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2300_0x1a2300");
#endif

    switch (ctx->pc) {
        case 0x1a2330u: goto label_1a2330;
        case 0x1a23d4u: goto label_1a23d4;
        case 0x1a23dcu: goto label_1a23dc;
        case 0x1a23f8u: goto label_1a23f8;
        case 0x1a2468u: goto label_1a2468;
        case 0x1a2478u: goto label_1a2478;
        case 0x1a24d8u: goto label_1a24d8;
        case 0x1a2540u: goto label_1a2540;
        case 0x1a2608u: goto label_1a2608;
        default: break;
    }

    ctx->pc = 0x1a2300u;

    // 0x1a2300: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2300u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2304: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x1a2304u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2308: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    ctx->pc = 0x1a2308u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a230c: 0x4a2200bd  vmadday.w   $ACC, $vf0, $vf2y
    ctx->pc = 0x1a230cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2310: 0x4a2200be  vmaddaz.w   $ACC, $vf0, $vf2z
    ctx->pc = 0x1a2310u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2314: 0x4a22008b  vmaddw.w    $vf2, $vf0, $vf2w
    ctx->pc = 0x1a2314u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2318: 0x4be203be  vrsqrt      $Q, $vf0w, $vf2w
    ctx->pc = 0x1a2318u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1a231c: 0x4a0003bf  vwaitq
    ctx->pc = 0x1a231cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1a2320: 0x4be0085c  vmulq.xyzw  $vf1, $vf1, $Q
    ctx->pc = 0x1a2320u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2324: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2324u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2328: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2328u;
        // 0x1a232c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2330u;
label_1a2330:
    // 0x1a2330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a2330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a2334: 0xfbbc0000  sqc2        $vf28, 0x0($sp)
    ctx->pc = 0x1a2334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1a2338: 0xfbbd0010  sqc2        $vf29, 0x10($sp)
    ctx->pc = 0x1a2338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1a233c: 0xfbbe0020  sqc2        $vf30, 0x20($sp)
    ctx->pc = 0x1a233cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1a2340: 0xfbbf0030  sqc2        $vf31, 0x30($sp)
    ctx->pc = 0x1a2340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1a2344: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x1a2344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a2348: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2348u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a234c: 0xc7a50014  lwc1        $f5, 0x14($sp)
    ctx->pc = 0x1a234cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1a2350: 0x25efb99c  addiu       $t7, $t7, -0x4664
    ctx->pc = 0x1a2350u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949276));
    // 0x1a2354: 0xc7a20028  lwc1        $f2, 0x28($sp)
    ctx->pc = 0x1a2354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2358: 0x46051800  add.s       $f0, $f3, $f5
    ctx->pc = 0x1a2358u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x1a235c: 0xc5e60000  lwc1        $f6, 0x0($t7)
    ctx->pc = 0x1a235cu;
    { uint32_t bits = FAST_READ32(0x37B99Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1a2360: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2360u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2364: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1a2364u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x1a2368: 0x25efb9a0  addiu       $t7, $t7, -0x4660
    ctx->pc = 0x1a2368u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949280));
    // 0x1a236c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a236cu;
    { uint32_t bits = FAST_READ32(0x37B9A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2370: 0x46060100  add.s       $f4, $f0, $f6
    ctx->pc = 0x1a2370u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x1a2374: 0x46040834  c.lt.s      $f1, $f4
    ctx->pc = 0x1a2374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a2378: 0x4502001f  bc1fl       . + 4 + (0x1F << 2)
    ctx->pc = 0x1A2378u;
    {
        const bool branch_taken_0x1a2378 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a2378) {
            ctx->pc = 0x1A237Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2378u;
            // 0x1a237c: 0x46032834  c.lt.s      $f5, $f3 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A23F8u;
            goto label_1a23f8;
        }
    }
    ctx->pc = 0x1A2380u;
    // 0x1a2380: 0x46040044  c1          0x40044
    ctx->pc = 0x1a2380u;
    ctx->f[1] = FPU_SQRT_S(ctx->f[4]);
    // 0x1a2384: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2384u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2388: 0xc7a30018  lwc1        $f3, 0x18($sp)
    ctx->pc = 0x1a2388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a238c: 0x25efb9a4  addiu       $t7, $t7, -0x465C
    ctx->pc = 0x1a238cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949284));
    // 0x1a2390: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x1a2390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2394: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a2394u;
    { uint32_t bits = FAST_READ32(0x37B9A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2398: 0x46000a02  mul.s       $f8, $f1, $f0
    ctx->pc = 0x1a2398u;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a239c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a239cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a23a0: 0x25efb9a8  addiu       $t7, $t7, -0x4658
    ctx->pc = 0x1a23a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949288));
    // 0x1a23a4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a23a4u;
    { uint32_t bits = FAST_READ32(0x37B9A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a23a8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1a23a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a23ac: 0x0  nop
    ctx->pc = 0x1a23acu;
    // NOP
    // 0x1a23b0: 0x0  nop
    ctx->pc = 0x1a23b0u;
    // NOP
    // 0x1a23b4: 0x46080903  div.s       $f4, $f1, $f8
    ctx->pc = 0x1a23b4u;
    { if (ctx->f[8] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[8]); }
    // 0x1a23b8: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x1a23b8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x1a23bc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1a23bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a23c0: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x1a23c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a23c4: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x1a23c4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x1a23c8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1a23c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a23cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a23ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a23d0: 0x46040142  mul.s       $f5, $f0, $f4
    ctx->pc = 0x1a23d0u;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
label_1a23d4:
    // 0x1a23d4: 0x460419c2  mul.s       $f7, $f3, $f4
    ctx->pc = 0x1a23d4u;
    ctx->f[7] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x1a23d8: 0x46041182  mul.s       $f6, $f2, $f4
    ctx->pc = 0x1a23d8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
label_1a23dc:
    // 0x1a23dc: 0xe4870000  swc1        $f7, 0x0($a0)
    ctx->pc = 0x1a23dcu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a23e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a23e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23e4: 0xe4860004  swc1        $f6, 0x4($a0)
    ctx->pc = 0x1a23e4u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a23e8: 0xe4850008  swc1        $f5, 0x8($a0)
    ctx->pc = 0x1a23e8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a23ec: 0xe488000c  swc1        $f8, 0xC($a0)
    ctx->pc = 0x1a23ecu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1a23f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A23F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A23F0u;
        // 0x1a23f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A23F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A23F8u;
label_1a23f8:
    // 0x1a23f8: 0x45020037  bc1fl       . + 4 + (0x37 << 2)
    ctx->pc = 0x1A23F8u;
    {
        const bool branch_taken_0x1a23f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a23f8) {
            ctx->pc = 0x1A23FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A23F8u;
            // 0x1a23fc: 0x46051034  c.lt.s      $f2, $f5 (Delay Slot)
            ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A24D8u;
            goto label_1a24d8;
        }
    }
    ctx->pc = 0x1A2400u;
    // 0x1a2400: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x1a2400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a2404: 0x4502001c  bc1fl       . + 4 + (0x1C << 2)
    ctx->pc = 0x1A2404u;
    {
        const bool branch_taken_0x1a2404 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a2404) {
            ctx->pc = 0x1A2408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2404u;
            // 0x1a2408: 0x46061000  add.s       $f0, $f2, $f6 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2478u;
            goto label_1a2478;
        }
    }
    ctx->pc = 0x1A240Cu;
    // 0x1a240c: 0x46061800  add.s       $f0, $f3, $f6
    ctx->pc = 0x1a240cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[6]);
    // 0x1a2410: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1a2410u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1a2414: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1a2414u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1a2418: 0x46000004  c1          0x4
    ctx->pc = 0x1a2418u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1a241c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a241cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2420: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x1a2420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a2424: 0x25efb9a4  addiu       $t7, $t7, -0x465C
    ctx->pc = 0x1a2424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949284));
    // 0x1a2428: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x1a2428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a242c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a242cu;
    { uint32_t bits = FAST_READ32(0x37B9A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2430: 0x460101c2  mul.s       $f7, $f0, $f1
    ctx->pc = 0x1a2430u;
    ctx->f[7] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a2434: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2434u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2438: 0x25efb9a8  addiu       $t7, $t7, -0x4658
    ctx->pc = 0x1a2438u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949288));
    // 0x1a243c: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a243cu;
    { uint32_t bits = FAST_READ32(0x37B9A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2440: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1a2440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2444: 0x0  nop
    ctx->pc = 0x1a2444u;
    // NOP
    // 0x1a2448: 0x0  nop
    ctx->pc = 0x1a2448u;
    // NOP
    // 0x1a244c: 0x46070903  div.s       $f4, $f1, $f7
    ctx->pc = 0x1a244cu;
    { if (ctx->f[7] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[7]); }
    // 0x1a2450: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1a2450u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1a2454: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x1a2454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2458: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x1a2458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a245c: 0x46041982  mul.s       $f6, $f3, $f4
    ctx->pc = 0x1a245cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x1a2460: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1a2460u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1a2464: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x1a2464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1a2468:
    // 0x1a2468: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a2468u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a246c: 0x46040202  mul.s       $f8, $f0, $f4
    ctx->pc = 0x1a246cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x1a2470: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1A2470u;
    {
        const bool branch_taken_0x1a2470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2470u;
        // 0x1a2474: 0x46041142  mul.s       $f5, $f2, $f4 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2470) {
            ctx->pc = 0x1A23DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a23dc;
        }
    }
    ctx->pc = 0x1A2478u;
label_1a2478:
    // 0x1a2478: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a2478u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a247c: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1a247cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1a2480: 0x46000004  c1          0x4
    ctx->pc = 0x1a2480u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1a2484: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2484u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2488: 0xc7a30020  lwc1        $f3, 0x20($sp)
    ctx->pc = 0x1a2488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a248c: 0x25efb9a4  addiu       $t7, $t7, -0x465C
    ctx->pc = 0x1a248cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949284));
    // 0x1a2490: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x1a2490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2494: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a2494u;
    { uint32_t bits = FAST_READ32(0x37B9A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2498: 0x46010142  mul.s       $f5, $f0, $f1
    ctx->pc = 0x1a2498u;
    ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a249c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a249cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a24a0: 0x25efb9a8  addiu       $t7, $t7, -0x4658
    ctx->pc = 0x1a24a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949288));
    // 0x1a24a4: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a24a4u;
    { uint32_t bits = FAST_READ32(0x37B9A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a24a8: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x1a24a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a24ac: 0x0  nop
    ctx->pc = 0x1a24acu;
    // NOP
    // 0x1a24b0: 0x0  nop
    ctx->pc = 0x1a24b0u;
    // NOP
    // 0x1a24b4: 0x46050903  div.s       $f4, $f1, $f5
    ctx->pc = 0x1a24b4u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[5]); }
    // 0x1a24b8: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1a24b8u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1a24bc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1a24bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a24c0: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1a24c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a24c4: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1a24c4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1a24c8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x1a24c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a24cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1a24ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1a24d0: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1A24D0u;
    {
        const bool branch_taken_0x1a24d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A24D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A24D0u;
        // 0x1a24d4: 0x46040202  mul.s       $f8, $f0, $f4 (Delay Slot)
        ctx->f[8] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a24d0) {
            ctx->pc = 0x1A23D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a23d4;
        }
    }
    ctx->pc = 0x1A24D8u;
label_1a24d8:
    // 0x1a24d8: 0x4502ffe7  bc1fl       . + 4 + (-0x19 << 2)
    ctx->pc = 0x1A24D8u;
    {
        const bool branch_taken_0x1a24d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a24d8) {
            ctx->pc = 0x1A24DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A24D8u;
            // 0x1a24dc: 0x46061000  add.s       $f0, $f2, $f6 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[6]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2478;
        }
    }
    ctx->pc = 0x1A24E0u;
    // 0x1a24e0: 0x46062800  add.s       $f0, $f5, $f6
    ctx->pc = 0x1a24e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[5], ctx->f[6]);
    // 0x1a24e4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1a24e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1a24e8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1a24e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1a24ec: 0x46000004  c1          0x4
    ctx->pc = 0x1a24ecu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x1a24f0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a24f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a24f4: 0xc7a30010  lwc1        $f3, 0x10($sp)
    ctx->pc = 0x1a24f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a24f8: 0x25efb9a4  addiu       $t7, $t7, -0x465C
    ctx->pc = 0x1a24f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949284));
    // 0x1a24fc: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x1a24fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2500: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a2500u;
    { uint32_t bits = FAST_READ32(0x37B9A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2504: 0x46010182  mul.s       $f6, $f0, $f1
    ctx->pc = 0x1a2504u;
    ctx->f[6] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1a2508: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2508u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a250c: 0x25efb9a8  addiu       $t7, $t7, -0x4658
    ctx->pc = 0x1a250cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949288));
    // 0x1a2510: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x1a2510u;
    { uint32_t bits = FAST_READ32(0x37B9A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2514: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1a2514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2518: 0x0  nop
    ctx->pc = 0x1a2518u;
    // NOP
    // 0x1a251c: 0x0  nop
    ctx->pc = 0x1a251cu;
    // NOP
    // 0x1a2520: 0x46060903  div.s       $f4, $f1, $f6
    ctx->pc = 0x1a2520u;
    { if (ctx->f[6] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[6]); }
    // 0x1a2524: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1a2524u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1a2528: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x1a2528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a252c: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x1a252cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2530: 0x460419c2  mul.s       $f7, $f3, $f4
    ctx->pc = 0x1a2530u;
    ctx->f[7] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x1a2534: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x1a2534u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x1a2538: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1A2538u;
    {
        const bool branch_taken_0x1a2538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2538u;
        // 0x1a253c: 0xc7a10008  lwc1        $f1, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2538) {
            ctx->pc = 0x1A2468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2468;
        }
    }
    ctx->pc = 0x1A2540u;
label_1a2540:
    // 0x1a2540: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x1a2540u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x1a2544: 0x24ef4000  addiu       $t7, $a3, 0x4000
    ctx->pc = 0x1a2544u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 7), 16384));
    // 0x1a2548: 0x30ed8000  andi        $t5, $a3, 0x8000
    ctx->pc = 0x1a2548u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)32768);
    // 0x1a254c: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x1a254cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x1a2550: 0xd5400  sll         $t2, $t5, 16
    ctx->pc = 0x1a2550u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a2554: 0xe6400  sll         $t4, $t6, 16
    ctx->pc = 0x1a2554u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a2558: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1a2558u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1a255c: 0x30ee3fff  andi        $t6, $a3, 0x3FFF
    ctx->pc = 0x1a255cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16383);
    // 0x1a2560: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1a2560u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2564: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2564u;
    {
        const bool branch_taken_0x1a2564 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2564u;
        // 0x1a2568: 0x30e74000  andi        $a3, $a3, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2564) {
            ctx->pc = 0x1A2574u;
            goto label_1a2574;
        }
    }
    ctx->pc = 0x1A256Cu;
    // 0x1a256c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a256cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a2570: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a2570u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a2574:
    // 0x1a2574: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1a2574u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a2578: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x1a2578u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x1a257c: 0x25cb7b40  addiu       $t3, $t6, 0x7B40
    ctx->pc = 0x1a257cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x1a2580: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a2580u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a2584: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a2584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a2588: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2588u;
    {
        const bool branch_taken_0x1a2588 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2588u;
        // 0x1a258c: 0x1cc6025  or          $t4, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2588) {
            ctx->pc = 0x1A2598u;
            goto label_1a2598;
        }
    }
    ctx->pc = 0x1A2590u;
    // 0x1a2590: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a2590u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a2594: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1a2594u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1a2598:
    // 0x1a2598: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1a2598u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a259c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a259cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a25a0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a25a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a25a4: 0x1aa7025  or          $t6, $t5, $t2
    ctx->pc = 0x1a25a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x1a25a8: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a25a8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a25ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a25acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a25b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x1a25b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a25b4: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x1a25b4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a25b8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1a25b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x1a25bc: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1a25bcu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1a25c0: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1a25c0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a25c4: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x1a25c4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1a25c8: 0x48ae2000  qmtc2.ni    $t6, $vf4
    ctx->pc = 0x1a25c8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a25cc: 0x4a221b3d  vmr32.w     $vf2, $vf3
    ctx->pc = 0x1a25ccu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a25d0: 0x4bc41098  vmulx.xyz   $vf2, $vf2, $vf4x
    ctx->pc = 0x1a25d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a25d4: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x1a25d4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a25d8: 0x4bc110ee  vopmsub.xyz $vf3, $vf2, $vf1
    ctx->pc = 0x1a25d8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a25dc: 0x4bc2092a  vmul.xyz    $vf4, $vf1, $vf2
    ctx->pc = 0x1a25dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1a25e0: 0x4a220abe  vmula.w     $ACC, $vf1, $vf2
    ctx->pc = 0x1a25e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a25e4: 0x4a2400fc  vmsubax.w   $ACC, $vf0, $vf4x
    ctx->pc = 0x1a25e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a25e8: 0x4a2400fd  vmsubay.w   $ACC, $vf0, $vf4y
    ctx->pc = 0x1a25e8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a25ec: 0x4a2400ce  vmsubz.w    $vf3, $vf0, $vf4z
    ctx->pc = 0x1a25ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a25f0: 0x4bc01abc  vadda.xyz   $ACC, $vf0, $vf3
    ctx->pc = 0x1a25f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[0]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a25f4: 0x4bc208bf  vmaddaw.xyz $ACC, $vf1, $vf2w
    ctx->pc = 0x1a25f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a25f8: 0x4bc110cb  vmaddw.xyz  $vf3, $vf2, $vf1w
    ctx->pc = 0x1a25f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a25fc: 0xf8830000  sqc2        $vf3, 0x0($a0)
    ctx->pc = 0x1a25fcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a2600: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2600u;
        // 0x1a2604: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2608u;
label_1a2608:
    // 0x1a2608: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1a2608u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1a260c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a260cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2610: 0x24cf4000  addiu       $t7, $a2, 0x4000
    ctx->pc = 0x1a2610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 16384));
    // 0x1a2614: 0x30cd8000  andi        $t5, $a2, 0x8000
    ctx->pc = 0x1a2614u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
    // 0x1a2618: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x1a2618u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x1a261c: 0xd5400  sll         $t2, $t5, 16
    ctx->pc = 0x1a261cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a2620: 0xe6400  sll         $t4, $t6, 16
    ctx->pc = 0x1a2620u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a2624: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1a2624u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1a2628: 0x30ce3fff  andi        $t6, $a2, 0x3FFF
    ctx->pc = 0x1a2628u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1a262c: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1a262cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2630: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2630u;
    {
        const bool branch_taken_0x1a2630 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2630u;
        // 0x1a2634: 0x30c64000  andi        $a2, $a2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2630) {
            ctx->pc = 0x1A2640u;
            goto label_1a2640;
        }
    }
    ctx->pc = 0x1A2638u;
    // 0x1a2638: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a2638u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a263c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a263cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a2640:
    // 0x1a2640: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1a2640u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a2644: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x1a2644u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x1a2648: 0x25cb7b40  addiu       $t3, $t6, 0x7B40
    ctx->pc = 0x1a2648u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x1a264c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a264cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a2650: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a2650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a2654: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2654u;
    {
        const bool branch_taken_0x1a2654 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2654u;
        // 0x1a2658: 0x1cc6025  or          $t4, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2654) {
            ctx->pc = 0x1A2664u;
            goto label_1a2664;
        }
    }
    ctx->pc = 0x1A265Cu;
    // 0x1a265c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a265cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a2660: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1a2660u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1a2664:
    // 0x1a2664: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1a2664u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a2668: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a2668u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a266c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a266cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a2670: 0x1aa7025  or          $t6, $t5, $t2
    ctx->pc = 0x1a2670u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x1a2674: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2674u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2678: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x1a2678u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a267c: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x1a267cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1a2680: 0x48ae2000  qmtc2.ni    $t6, $vf4
    ctx->pc = 0x1a2680u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a2684: 0x4b000083  vaddw.x     $vf2, $vf0, $vf0w
    ctx->pc = 0x1a2684u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2688: 0x4a221b3d  vmr32.w     $vf2, $vf3
    ctx->pc = 0x1a2688u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a268c: 0x4bc41098  vmulx.xyz   $vf2, $vf2, $vf4x
    ctx->pc = 0x1a268cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2690: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x1a2690u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2694: 0x4bc110ee  vopmsub.xyz $vf3, $vf2, $vf1
    ctx->pc = 0x1a2694u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a2698: 0x4bc2092a  vmul.xyz    $vf4, $vf1, $vf2
    ctx->pc = 0x1a2698u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1a269c: 0x4a220abe  vmula.w     $ACC, $vf1, $vf2
    ctx->pc = 0x1a269cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a26a0: 0x4a2400fc  vmsubax.w   $ACC, $vf0, $vf4x
    ctx->pc = 0x1a26a0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a26a4: 0x4a2400fd  vmsubay.w   $ACC, $vf0, $vf4y
    ctx->pc = 0x1a26a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a26a8: 0x4a2400ce  vmsubz.w    $vf3, $vf0, $vf4z
    ctx->pc = 0x1a26a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a26ac: 0x4bc01abc  vadda.xyz   $ACC, $vf0, $vf3
    ctx->pc = 0x1a26acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[0]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a26b0: 0x4bc208bf  vmaddaw.xyz $ACC, $vf1, $vf2w
    ctx->pc = 0x1a26b0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a26b4: 0x4bc110cb  vmaddw.xyz  $vf3, $vf2, $vf1w
    ctx->pc = 0x1a26b4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a26b8: 0xf8430000  sqc2        $vf3, 0x0($v0)
    ctx->pc = 0x1a26b8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a26bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A26BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A26BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A26C4u;
    // 0x1a26c4: 0x0  nop
    ctx->pc = 0x1a26c4u;
    // NOP
    // 0x1a26c8: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1a26c8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1a26cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a26ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26d0: 0x24cf4000  addiu       $t7, $a2, 0x4000
    ctx->pc = 0x1a26d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 16384));
    // 0x1a26d4: 0x30cd8000  andi        $t5, $a2, 0x8000
    ctx->pc = 0x1a26d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
    // 0x1a26d8: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x1a26d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x1a26dc: 0xd5400  sll         $t2, $t5, 16
    ctx->pc = 0x1a26dcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a26e0: 0xe6400  sll         $t4, $t6, 16
    ctx->pc = 0x1a26e0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a26e4: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1a26e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1a26e8: 0x30ce3fff  andi        $t6, $a2, 0x3FFF
    ctx->pc = 0x1a26e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1a26ec: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1a26ecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a26f0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A26F0u;
    {
        const bool branch_taken_0x1a26f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A26F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A26F0u;
        // 0x1a26f4: 0x30c64000  andi        $a2, $a2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a26f0) {
            ctx->pc = 0x1A2700u;
            goto label_1a2700;
        }
    }
    ctx->pc = 0x1A26F8u;
    // 0x1a26f8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a26f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a26fc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a26fcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a2700:
    // 0x1a2700: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1a2700u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a2704: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x1a2704u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x1a2708: 0x25cb7b40  addiu       $t3, $t6, 0x7B40
    ctx->pc = 0x1a2708u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x1a270c: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a270cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a2710: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a2710u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a2714: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A2714u;
    {
        const bool branch_taken_0x1a2714 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A2718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2714u;
        // 0x1a2718: 0x1cc6025  or          $t4, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2714) {
            ctx->pc = 0x1A2724u;
            goto label_1a2724;
        }
    }
    ctx->pc = 0x1A271Cu;
    // 0x1a271c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a271cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a2720: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1a2720u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1a2724:
    // 0x1a2724: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1a2724u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a2728: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a2728u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a272c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a272cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a2730: 0x1aa7025  or          $t6, $t5, $t2
    ctx->pc = 0x1a2730u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x1a2734: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2734u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2738: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x1a2738u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a273c: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x1a273cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1a2740: 0x48ae2000  qmtc2.ni    $t6, $vf4
    ctx->pc = 0x1a2740u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a2744: 0x4a800083  vaddw.y     $vf2, $vf0, $vf0w
    ctx->pc = 0x1a2744u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2748: 0x4a221b3d  vmr32.w     $vf2, $vf3
    ctx->pc = 0x1a2748u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a274c: 0x4bc41098  vmulx.xyz   $vf2, $vf2, $vf4x
    ctx->pc = 0x1a274cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2750: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x1a2750u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2754: 0x4bc110ee  vopmsub.xyz $vf3, $vf2, $vf1
    ctx->pc = 0x1a2754u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a2758: 0x4bc2092a  vmul.xyz    $vf4, $vf1, $vf2
    ctx->pc = 0x1a2758u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1a275c: 0x4a220abe  vmula.w     $ACC, $vf1, $vf2
    ctx->pc = 0x1a275cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2760: 0x4a2400fc  vmsubax.w   $ACC, $vf0, $vf4x
    ctx->pc = 0x1a2760u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2764: 0x4a2400fd  vmsubay.w   $ACC, $vf0, $vf4y
    ctx->pc = 0x1a2764u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2768: 0x4a2400ce  vmsubz.w    $vf3, $vf0, $vf4z
    ctx->pc = 0x1a2768u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a276c: 0x4bc01abc  vadda.xyz   $ACC, $vf0, $vf3
    ctx->pc = 0x1a276cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[0]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2770: 0x4bc208bf  vmaddaw.xyz $ACC, $vf1, $vf2w
    ctx->pc = 0x1a2770u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2774: 0x4bc110cb  vmaddw.xyz  $vf3, $vf2, $vf1w
    ctx->pc = 0x1a2774u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a2778: 0xf8430000  sqc2        $vf3, 0x0($v0)
    ctx->pc = 0x1a2778u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a277c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A277Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A277Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2784u;
    // 0x1a2784: 0x0  nop
    ctx->pc = 0x1a2784u;
    // NOP
    // 0x1a2788: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x1a2788u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x1a278c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a278cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2790: 0x24cf4000  addiu       $t7, $a2, 0x4000
    ctx->pc = 0x1a2790u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), 16384));
    // 0x1a2794: 0x30cd8000  andi        $t5, $a2, 0x8000
    ctx->pc = 0x1a2794u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
    // 0x1a2798: 0x31ee8000  andi        $t6, $t7, 0x8000
    ctx->pc = 0x1a2798u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32768);
    // 0x1a279c: 0xd5400  sll         $t2, $t5, 16
    ctx->pc = 0x1a279cu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1a27a0: 0xe6400  sll         $t4, $t6, 16
    ctx->pc = 0x1a27a0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1a27a4: 0x31ef4000  andi        $t7, $t7, 0x4000
    ctx->pc = 0x1a27a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16384);
    // 0x1a27a8: 0x30ce3fff  andi        $t6, $a2, 0x3FFF
    ctx->pc = 0x1a27a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16383);
    // 0x1a27ac: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1a27acu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a27b0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A27B0u;
    {
        const bool branch_taken_0x1a27b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A27B0u;
        // 0x1a27b4: 0x30c64000  andi        $a2, $a2, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a27b0) {
            ctx->pc = 0x1A27C0u;
            goto label_1a27c0;
        }
    }
    ctx->pc = 0x1A27B8u;
    // 0x1a27b8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a27b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a27bc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1a27bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1a27c0:
    // 0x1a27c0: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1a27c0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1a27c4: 0x3c0e002c  lui         $t6, 0x2C
    ctx->pc = 0x1a27c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)44 << 16));
    // 0x1a27c8: 0x25cb7b40  addiu       $t3, $t6, 0x7B40
    ctx->pc = 0x1a27c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 31552));
    // 0x1a27cc: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a27ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a27d0: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1a27d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a27d4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A27D4u;
    {
        const bool branch_taken_0x1a27d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A27D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A27D4u;
        // 0x1a27d8: 0x1cc6025  or          $t4, $t6, $t4 (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a27d4) {
            ctx->pc = 0x1A27E4u;
            goto label_1a27e4;
        }
    }
    ctx->pc = 0x1A27DCu;
    // 0x1a27dc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1a27dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a27e0: 0x1ed6823  subu        $t5, $t7, $t5
    ctx->pc = 0x1a27e0u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_1a27e4:
    // 0x1a27e4: 0xd7880  sll         $t7, $t5, 2
    ctx->pc = 0x1a27e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x1a27e8: 0x1eb7821  addu        $t7, $t7, $t3
    ctx->pc = 0x1a27e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x1a27ec: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1a27ecu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1a27f0: 0x1aa7025  or          $t6, $t5, $t2
    ctx->pc = 0x1a27f0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 10));
    // 0x1a27f4: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a27f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a27f8: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x1a27f8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a27fc: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x1a27fcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1a2800: 0x48ae2000  qmtc2.ni    $t6, $vf4
    ctx->pc = 0x1a2800u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a2804: 0x4a400083  vaddw.z     $vf2, $vf0, $vf0w
    ctx->pc = 0x1a2804u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2808: 0x4a221b3d  vmr32.w     $vf2, $vf3
    ctx->pc = 0x1a2808u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a280c: 0x4bc41098  vmulx.xyz   $vf2, $vf2, $vf4x
    ctx->pc = 0x1a280cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2810: 0x4bc20afe  vopmula.xyz $ACC, $vf1, $vf2
    ctx->pc = 0x1a2810u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2814: 0x4bc110ee  vopmsub.xyz $vf3, $vf2, $vf1
    ctx->pc = 0x1a2814u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a2818: 0x4bc2092a  vmul.xyz    $vf4, $vf1, $vf2
    ctx->pc = 0x1a2818u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1a281c: 0x4a220abe  vmula.w     $ACC, $vf1, $vf2
    ctx->pc = 0x1a281cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2820: 0x4a2400fc  vmsubax.w   $ACC, $vf0, $vf4x
    ctx->pc = 0x1a2820u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2824: 0x4a2400fd  vmsubay.w   $ACC, $vf0, $vf4y
    ctx->pc = 0x1a2824u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a2828: 0x4a2400ce  vmsubz.w    $vf3, $vf0, $vf4z
    ctx->pc = 0x1a2828u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a282c: 0x4bc01abc  vadda.xyz   $ACC, $vf0, $vf3
    ctx->pc = 0x1a282cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[0]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2830: 0x4bc208bf  vmaddaw.xyz $ACC, $vf1, $vf2w
    ctx->pc = 0x1a2830u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2834: 0x4bc110cb  vmaddw.xyz  $vf3, $vf2, $vf1w
    ctx->pc = 0x1a2834u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a2838: 0xf8430000  sqc2        $vf3, 0x0($v0)
    ctx->pc = 0x1a2838u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a283c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A283Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A283Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2844u;
    // 0x1a2844: 0x0  nop
    ctx->pc = 0x1a2844u;
    // NOP
    // 0x1a2848: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a2848u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a284c: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a284cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2850: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a2850u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a2854: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1a2854u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2858: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2858u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a285c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A285Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A285Cu;
        // 0x1a2860: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A285Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2864u;
    // 0x1a2864: 0x0  nop
    ctx->pc = 0x1a2864u;
    // NOP
    ctx->pc = 0x1a2868u;
}
