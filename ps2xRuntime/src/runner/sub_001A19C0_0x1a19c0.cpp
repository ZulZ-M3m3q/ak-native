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

// Function: sub_001A19C0
// Address: 0x1a19c0 - 0x1a1aa8
void sub_001A19C0_0x1a19c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A19C0_0x1a19c0");
#endif

    ctx->pc = 0x1a19c0u;

    // 0x1a19c0: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a19c0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a19c4: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x1a19c4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a19c8: 0x4be208aa  vmul.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x1a19c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a19cc: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    ctx->pc = 0x1a19ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a19d0: 0x4a2200bd  vmadday.w   $ACC, $vf0, $vf2y
    ctx->pc = 0x1a19d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a19d4: 0x4a2200be  vmaddaz.w   $ACC, $vf0, $vf2z
    ctx->pc = 0x1a19d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a19d8: 0x4a22004b  vmaddw.w    $vf1, $vf0, $vf2w
    ctx->pc = 0x1a19d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a19dc: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1a19dcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a19e0: 0x704214a8  pextuw      $v0, $v0, $v0
    ctx->pc = 0x1a19e0u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTUW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1a19e4: 0x704213a9  pcpyud      $v0, $v0, $v0
    ctx->pc = 0x1a19e4u;
    SET_GPR_VEC(ctx, 2, _mm_unpackhi_epi64(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1a19e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a19e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a19ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1A19ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A19ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A19F4u;
    // 0x1a19f4: 0x0  nop
    ctx->pc = 0x1a19f4u;
    // NOP
    // 0x1a19f8: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x1a19f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1a19fc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a19fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1a00: 0xc4e80004  lwc1        $f8, 0x4($a3)
    ctx->pc = 0x1a1a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x1a1a04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1a04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1a08: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x1a1a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1a0c: 0xc4c70004  lwc1        $f7, 0x4($a2)
    ctx->pc = 0x1a1a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x1a1a10: 0x4608281a  mula.s      $f5, $f8
    ctx->pc = 0x1a1a10u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[8]));
    // 0x1a1a14: 0x46003c1d  msub.s      $f16, $f7, $f0
    ctx->pc = 0x1a1a14u;
    ctx->f[16] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[7], ctx->f[0]));
    // 0x1a1a18: 0xc4e60008  lwc1        $f6, 0x8($a3)
    ctx->pc = 0x1a1a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1a1a1c: 0xc4c40008  lwc1        $f4, 0x8($a2)
    ctx->pc = 0x1a1a1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1a1a20: 0xc4e1000c  lwc1        $f1, 0xC($a3)
    ctx->pc = 0x1a1a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a1a24: 0x4606281a  mula.s      $f5, $f6
    ctx->pc = 0x1a1a24u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[6]));
    // 0x1a1a28: 0x460023dd  msub.s      $f15, $f4, $f0
    ctx->pc = 0x1a1a28u;
    ctx->f[15] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[0]));
    // 0x1a1a2c: 0xc4c2000c  lwc1        $f2, 0xC($a2)
    ctx->pc = 0x1a1a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1a30: 0xc4aa0004  lwc1        $f10, 0x4($a1)
    ctx->pc = 0x1a1a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x1a1a34: 0xc4ab0008  lwc1        $f11, 0x8($a1)
    ctx->pc = 0x1a1a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x1a1a38: 0x4601281a  mula.s      $f5, $f1
    ctx->pc = 0x1a1a38u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[5], ctx->f[1]));
    // 0x1a1a3c: 0x4600135d  msub.s      $f13, $f2, $f0
    ctx->pc = 0x1a1a3cu;
    ctx->f[13] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1a1a40: 0xc4a3000c  lwc1        $f3, 0xC($a1)
    ctx->pc = 0x1a1a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a1a44: 0xc4a90000  lwc1        $f9, 0x0($a1)
    ctx->pc = 0x1a1a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x1a1a48: 0x4606381a  mula.s      $f7, $f6
    ctx->pc = 0x1a1a48u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[6]));
    // 0x1a1a4c: 0x4608239d  msub.s      $f14, $f4, $f8
    ctx->pc = 0x1a1a4cu;
    ctx->f[14] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[8]));
    // 0x1a1a50: 0x4601381a  mula.s      $f7, $f1
    ctx->pc = 0x1a1a50u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[7], ctx->f[1]));
    // 0x1a1a54: 0x4608131d  msub.s      $f12, $f2, $f8
    ctx->pc = 0x1a1a54u;
    ctx->f[12] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[8]));
    // 0x1a1a58: 0x4601201a  mula.s      $f4, $f1
    ctx->pc = 0x1a1a58u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[4], ctx->f[1]));
    // 0x1a1a5c: 0x4606115d  msub.s      $f5, $f2, $f6
    ctx->pc = 0x1a1a5cu;
    ctx->f[5] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[6]));
    // 0x1a1a60: 0x4605501a  mula.s      $f10, $f5
    ctx->pc = 0x1a1a60u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[5]));
    // 0x1a1a64: 0x460c581f  msuba.s     $f11, $f12
    ctx->pc = 0x1a1a64u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[12])));
    // 0x1a1a68: 0x460e181c  madd.s      $f0, $f3, $f14
    ctx->pc = 0x1a1a68u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[14]));
    // 0x1a1a6c: 0x460d581a  mula.s      $f11, $f13
    ctx->pc = 0x1a1a6cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[11], ctx->f[13]));
    // 0x1a1a70: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1a1a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1a1a74: 0x4605481f  msuba.s     $f9, $f5
    ctx->pc = 0x1a1a74u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[5])));
    // 0x1a1a78: 0x460f181d  msub.s      $f0, $f3, $f15
    ctx->pc = 0x1a1a78u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[15]));
    // 0x1a1a7c: 0x460c481a  mula.s      $f9, $f12
    ctx->pc = 0x1a1a7cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[9], ctx->f[12]));
    // 0x1a1a80: 0x460d501f  msuba.s     $f10, $f13
    ctx->pc = 0x1a1a80u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[10], ctx->f[13])));
    // 0x1a1a84: 0x461018dc  madd.s      $f3, $f3, $f16
    ctx->pc = 0x1a1a84u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[16]));
    // 0x1a1a88: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1a1a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1a1a8c: 0x460f501a  mula.s      $f10, $f15
    ctx->pc = 0x1a1a8cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[10], ctx->f[15]));
    // 0x1a1a90: 0x460e481f  msuba.s     $f9, $f14
    ctx->pc = 0x1a1a90u;
    FPU_SET_ACC(ctx, FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[9], ctx->f[14])));
    // 0x1a1a94: 0x4610581d  msub.s      $f0, $f11, $f16
    ctx->pc = 0x1a1a94u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[11], ctx->f[16]));
    // 0x1a1a98: 0xe4830008  swc1        $f3, 0x8($a0)
    ctx->pc = 0x1a1a98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1a1a9c: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x1a1a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x1a1aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AA0u;
        // 0x1a1aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1AA8u;
}
