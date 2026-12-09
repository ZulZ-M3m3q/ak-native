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

// Function: sub_001B91B8
// Address: 0x1b91b8 - 0x1b92b8
void sub_001B91B8_0x1b91b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B91B8_0x1b91b8");
#endif

    ctx->pc = 0x1b91b8u;

    // 0x1b91b8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b91b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1b91bc: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1b91bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1b91c0: 0xd9f80380  lqc2        $vf24, 0x380($t7)
    ctx->pc = 0x1b91c0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E4080u));
    // 0x1b91c4: 0xd9f90390  lqc2        $vf25, 0x390($t7)
    ctx->pc = 0x1b91c4u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E4090u));
    // 0x1b91c8: 0xd9fa03a0  lqc2        $vf26, 0x3A0($t7)
    ctx->pc = 0x1b91c8u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E40A0u));
    // 0x1b91cc: 0xd9fb03b0  lqc2        $vf27, 0x3B0($t7)
    ctx->pc = 0x1b91ccu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E40B0u));
    // 0x1b91d0: 0x4bfcc1bc  vmulax.xyzw $ACC, $vf24, $vf28x
    ctx->pc = 0x1b91d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91d4: 0x4bfcc8bd  vmadday.xyzw $ACC, $vf25, $vf28y
    ctx->pc = 0x1b91d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91d8: 0x4bfcd04a  vmaddz.xyzw $vf1, $vf26, $vf28z
    ctx->pc = 0x1b91d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1b91dc: 0x4bfdc1bc  vmulax.xyzw $ACC, $vf24, $vf29x
    ctx->pc = 0x1b91dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91e0: 0x4bfdc8bd  vmadday.xyzw $ACC, $vf25, $vf29y
    ctx->pc = 0x1b91e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91e4: 0x4bfdd08a  vmaddz.xyzw $vf2, $vf26, $vf29z
    ctx->pc = 0x1b91e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1b91e8: 0x4bfec1bc  vmulax.xyzw $ACC, $vf24, $vf30x
    ctx->pc = 0x1b91e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91ec: 0x4bfec8bd  vmadday.xyzw $ACC, $vf25, $vf30y
    ctx->pc = 0x1b91ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91f0: 0x4bfed0ca  vmaddz.xyzw $vf3, $vf26, $vf30z
    ctx->pc = 0x1b91f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1b91f4: 0x4bffc1bc  vmulax.xyzw $ACC, $vf24, $vf31x
    ctx->pc = 0x1b91f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91f8: 0x4bffc8bd  vmadday.xyzw $ACC, $vf25, $vf31y
    ctx->pc = 0x1b91f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b91fc: 0x4bffd0be  vmaddaz.xyzw $ACC, $vf26, $vf31z
    ctx->pc = 0x1b91fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b9200: 0x4bffdecb  vmaddw.xyzw $vf27, $vf27, $vf31w
    ctx->pc = 0x1b9200u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[27], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x1b9204: 0x4bf80b3c  vmove.xyzw  $vf24, $vf1
    ctx->pc = 0x1b9204u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x1b9208: 0x4bf9133c  vmove.xyzw  $vf25, $vf2
    ctx->pc = 0x1b9208u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x1b920c: 0x4bfa1b3c  vmove.xyzw  $vf26, $vf3
    ctx->pc = 0x1b920cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1b9210: 0x4bf8c2be  vmula.xyzw  $ACC, $vf24, $vf24
    ctx->pc = 0x1b9210u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], ctx->vu0_vf[24]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b9214: 0x4bf9cabd  vmadda.xyzw $ACC, $vf25, $vf25
    ctx->pc = 0x1b9214u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], ctx->vu0_vf[25]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b9218: 0x4bfad069  vmadd.xyzw  $vf1, $vf26, $vf26
    ctx->pc = 0x1b9218u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], ctx->vu0_vf[26]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1b921c: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1b921cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1b9220: 0x4a0003bf  vwaitq
    ctx->pc = 0x1b9220u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1b9224: 0x4b00c61c  vmulq.x     $vf24, $vf24, $Q
    ctx->pc = 0x1b9224u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], res, _mm_castsi128_ps(mask)); }
    // 0x1b9228: 0x4b00ce5c  vmulq.x     $vf25, $vf25, $Q
    ctx->pc = 0x1b9228u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[25], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
    // 0x1b922c: 0x4b00d69c  vmulq.x     $vf26, $vf26, $Q
    ctx->pc = 0x1b922cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x1b9230: 0x4b00dedc  vmulq.x     $vf27, $vf27, $Q
    ctx->pc = 0x1b9230u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[27], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x1b9234: 0x4a0002ff  vnop
    ctx->pc = 0x1b9234u;
    // NOP operation, no action needed for VU0
    // 0x1b9238: 0x4a0002ff  vnop
    ctx->pc = 0x1b9238u;
    // NOP operation, no action needed for VU0
    // 0x1b923c: 0x4ae103be  vrsqrt      $Q, $vf0w, $vf1y
    ctx->pc = 0x1b923cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,1))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1b9240: 0x4a0003bf  vwaitq
    ctx->pc = 0x1b9240u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1b9244: 0x4a80c61c  vmulq.y     $vf24, $vf24, $Q
    ctx->pc = 0x1b9244u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], res, _mm_castsi128_ps(mask)); }
    // 0x1b9248: 0x4a80ce5c  vmulq.y     $vf25, $vf25, $Q
    ctx->pc = 0x1b9248u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[25], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
    // 0x1b924c: 0x4a80d69c  vmulq.y     $vf26, $vf26, $Q
    ctx->pc = 0x1b924cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x1b9250: 0x4a80dedc  vmulq.y     $vf27, $vf27, $Q
    ctx->pc = 0x1b9250u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[27], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x1b9254: 0x4a0002ff  vnop
    ctx->pc = 0x1b9254u;
    // NOP operation, no action needed for VU0
    // 0x1b9258: 0x4a0002ff  vnop
    ctx->pc = 0x1b9258u;
    // NOP operation, no action needed for VU0
    // 0x1b925c: 0x4b6103be  vrsqrt      $Q, $vf0w, $vf1z
    ctx->pc = 0x1b925cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,2))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1b9260: 0x4a0003bf  vwaitq
    ctx->pc = 0x1b9260u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1b9264: 0x4a40c61c  vmulq.z     $vf24, $vf24, $Q
    ctx->pc = 0x1b9264u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], res, _mm_castsi128_ps(mask)); }
    // 0x1b9268: 0x4a40ce5c  vmulq.z     $vf25, $vf25, $Q
    ctx->pc = 0x1b9268u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[25], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
    // 0x1b926c: 0x4a40d69c  vmulq.z     $vf26, $vf26, $Q
    ctx->pc = 0x1b926cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x1b9270: 0x4a40dedc  vmulq.z     $vf27, $vf27, $Q
    ctx->pc = 0x1b9270u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[27], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x1b9274: 0x4a0002ff  vnop
    ctx->pc = 0x1b9274u;
    // NOP operation, no action needed for VU0
    // 0x1b9278: 0x4a0002ff  vnop
    ctx->pc = 0x1b9278u;
    // NOP operation, no action needed for VU0
    // 0x1b927c: 0x4be103be  vrsqrt      $Q, $vf0w, $vf1w
    ctx->pc = 0x1b927cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1b9280: 0x4a0003bf  vwaitq
    ctx->pc = 0x1b9280u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1b9284: 0x4a20c61c  vmulq.w     $vf24, $vf24, $Q
    ctx->pc = 0x1b9284u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], res, _mm_castsi128_ps(mask)); }
    // 0x1b9288: 0x4a20ce5c  vmulq.w     $vf25, $vf25, $Q
    ctx->pc = 0x1b9288u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[25], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], res, _mm_castsi128_ps(mask)); }
    // 0x1b928c: 0x4a20d69c  vmulq.w     $vf26, $vf26, $Q
    ctx->pc = 0x1b928cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[26], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x1b9290: 0x4a20dedc  vmulq.w     $vf27, $vf27, $Q
    ctx->pc = 0x1b9290u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[27], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x1b9294: 0x4bf0c33c  vmove.xyzw  $vf16, $vf24
    ctx->pc = 0x1b9294u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[16] = _mm_blendv_ps(ctx->vu0_vf[16], ctx->vu0_vf[24], _mm_castsi128_ps(mask)); }
    // 0x1b9298: 0x4bf1cb3c  vmove.xyzw  $vf17, $vf25
    ctx->pc = 0x1b9298u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[17] = _mm_blendv_ps(ctx->vu0_vf[17], ctx->vu0_vf[25], _mm_castsi128_ps(mask)); }
    // 0x1b929c: 0x4bf2d33c  vmove.xyzw  $vf18, $vf26
    ctx->pc = 0x1b929cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[18] = _mm_blendv_ps(ctx->vu0_vf[18], ctx->vu0_vf[26], _mm_castsi128_ps(mask)); }
    // 0x1b92a0: 0x4bf3db3c  vmove.xyzw  $vf19, $vf27
    ctx->pc = 0x1b92a0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[19] = _mm_blendv_ps(ctx->vu0_vf[19], ctx->vu0_vf[27], _mm_castsi128_ps(mask)); }
    // 0x1b92a4: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b92a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b92a8: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x1b92a8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b92ac: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b92acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b92b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B92B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B92B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B92B0u;
        // 0x1b92b4: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B92B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B92B8u;
}
