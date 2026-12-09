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

// Function: sub_00198DC8
// Address: 0x198dc8 - 0x199038
void sub_00198DC8_0x198dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198DC8_0x198dc8");
#endif

    switch (ctx->pc) {
        case 0x198de0u: goto label_198de0;
        case 0x198ea8u: goto label_198ea8;
        case 0x198ec0u: goto label_198ec0;
        case 0x198fa0u: goto label_198fa0;
        case 0x198fc8u: goto label_198fc8;
        case 0x198fd0u: goto label_198fd0;
        default: break;
    }

    ctx->pc = 0x198dc8u;

    // 0x198dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198dcc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198dd0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x198dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x198dd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x198dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198dd8: 0xc0674f2  jal         func_19D3C8
    ctx->pc = 0x198DD8u;
    SET_GPR_U32(ctx, 31, 0x198DE0u);
    ctx->pc = 0x198DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198DD8u;
    // 0x198ddc: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D3C8u, 0x198DD8u, 0x198DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198DE0u;
label_198de0:
    // 0x198de0: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x198de0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198de4: 0xd8420010  lqc2        $vf2, 0x10($v0)
    ctx->pc = 0x198de4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x198de8: 0xd8430020  lqc2        $vf3, 0x20($v0)
    ctx->pc = 0x198de8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x198dec: 0x4bdc09bc  vmulax.xyz  $ACC, $vf1, $vf28x
    ctx->pc = 0x198decu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198df0: 0x4bdc10bd  vmadday.xyz $ACC, $vf2, $vf28y
    ctx->pc = 0x198df0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198df4: 0x4bdc190a  vmaddz.xyz  $vf4, $vf3, $vf28z
    ctx->pc = 0x198df4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198df8: 0x4bdd09bc  vmulax.xyz  $ACC, $vf1, $vf29x
    ctx->pc = 0x198df8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198dfc: 0x4bdd10bd  vmadday.xyz $ACC, $vf2, $vf29y
    ctx->pc = 0x198dfcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198e00: 0x4bdd194a  vmaddz.xyz  $vf5, $vf3, $vf29z
    ctx->pc = 0x198e00u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198e04: 0x4bde09bc  vmulax.xyz  $ACC, $vf1, $vf30x
    ctx->pc = 0x198e04u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198e08: 0x4bde10bd  vmadday.xyz $ACC, $vf2, $vf30y
    ctx->pc = 0x198e08u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198e0c: 0x4bde198a  vmaddz.xyz  $vf6, $vf3, $vf30z
    ctx->pc = 0x198e0cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198e10: 0x4bc422be  vmula.xyz   $ACC, $vf4, $vf4
    ctx->pc = 0x198e10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198e14: 0x4bc52abd  vmadda.xyz  $ACC, $vf5, $vf5
    ctx->pc = 0x198e14u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x198e18: 0x4bc63069  vmadd.xyz   $vf1, $vf6, $vf6
    ctx->pc = 0x198e18u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198e1c: 0x4a200114  vminix.w    $vf4, $vf0, $vf0x
    ctx->pc = 0x198e1cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198e20: 0x4a200154  vminix.w    $vf5, $vf0, $vf0x
    ctx->pc = 0x198e20u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198e24: 0x4a200194  vminix.w    $vf6, $vf0, $vf0x
    ctx->pc = 0x198e24u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198e28: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x198e28u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198e2c: 0x4bc4012c  vsub.xyz    $vf4, $vf0, $vf4
    ctx->pc = 0x198e2cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198e30: 0x4bc5016c  vsub.xyz    $vf5, $vf0, $vf5
    ctx->pc = 0x198e30u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198e34: 0x4bc601ac  vsub.xyz    $vf6, $vf0, $vf6
    ctx->pc = 0x198e34u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198e38: 0x4a0003bf  vwaitq
    ctx->pc = 0x198e38u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198e3c: 0x4b0000a0  vaddq.x     $vf2, $vf0, $Q
    ctx->pc = 0x198e3cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198e40: 0x4a0002ff  vnop
    ctx->pc = 0x198e40u;
    // NOP operation, no action needed for VU0
    // 0x198e44: 0x4a0002ff  vnop
    ctx->pc = 0x198e44u;
    // NOP operation, no action needed for VU0
    // 0x198e48: 0x4ae103be  vrsqrt      $Q, $vf0w, $vf1y
    ctx->pc = 0x198e48u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,1))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198e4c: 0x4b02212a  vmul.x      $vf4, $vf4, $vf2
    ctx->pc = 0x198e4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198e50: 0x4b02296a  vmul.x      $vf5, $vf5, $vf2
    ctx->pc = 0x198e50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198e54: 0x4b0231aa  vmul.x      $vf6, $vf6, $vf2
    ctx->pc = 0x198e54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198e58: 0x4a0003bf  vwaitq
    ctx->pc = 0x198e58u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198e5c: 0x4a8000a0  vaddq.y     $vf2, $vf0, $Q
    ctx->pc = 0x198e5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198e60: 0x4a0002ff  vnop
    ctx->pc = 0x198e60u;
    // NOP operation, no action needed for VU0
    // 0x198e64: 0x4a0002ff  vnop
    ctx->pc = 0x198e64u;
    // NOP operation, no action needed for VU0
    // 0x198e68: 0x4b6103be  vrsqrt      $Q, $vf0w, $vf1z
    ctx->pc = 0x198e68u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,2))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198e6c: 0x4a82212a  vmul.y      $vf4, $vf4, $vf2
    ctx->pc = 0x198e6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198e70: 0x4a82296a  vmul.y      $vf5, $vf5, $vf2
    ctx->pc = 0x198e70u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198e74: 0x4a8231aa  vmul.y      $vf6, $vf6, $vf2
    ctx->pc = 0x198e74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198e78: 0x4a0003bf  vwaitq
    ctx->pc = 0x198e78u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198e7c: 0x4a40211c  vmulq.z     $vf4, $vf4, $Q
    ctx->pc = 0x198e7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198e80: 0x4a40295c  vmulq.z     $vf5, $vf5, $Q
    ctx->pc = 0x198e80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198e84: 0x4a40319c  vmulq.z     $vf6, $vf6, $Q
    ctx->pc = 0x198e84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198e88: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x198e88u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x198e8c: 0xfa050010  sqc2        $vf5, 0x10($s0)
    ctx->pc = 0x198e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x198e90: 0xfa060020  sqc2        $vf6, 0x20($s0)
    ctx->pc = 0x198e90u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198e94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198e94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198e98: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x198e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x198E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198E9Cu;
        // 0x198ea0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198EA4u;
    // 0x198ea4: 0x0  nop
    ctx->pc = 0x198ea4u;
    // NOP
label_198ea8:
    // 0x198ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198eac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198eb0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x198eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x198eb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x198eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198eb8: 0xc06750e  jal         func_19D438
    ctx->pc = 0x198EB8u;
    SET_GPR_U32(ctx, 31, 0x198EC0u);
    ctx->pc = 0x198EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198EB8u;
    // 0x198ebc: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D438u, 0x198EB8u, 0x198EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198EC0u;
label_198ec0:
    // 0x198ec0: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x198ec0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198ec4: 0xd8420010  lqc2        $vf2, 0x10($v0)
    ctx->pc = 0x198ec4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x198ec8: 0xd8430020  lqc2        $vf3, 0x20($v0)
    ctx->pc = 0x198ec8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x198ecc: 0x4bfc09bc  vmulax.xyzw $ACC, $vf1, $vf28x
    ctx->pc = 0x198eccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ed0: 0x4bfc10bd  vmadday.xyzw $ACC, $vf2, $vf28y
    ctx->pc = 0x198ed0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ed4: 0x4bfc190a  vmaddz.xyzw $vf4, $vf3, $vf28z
    ctx->pc = 0x198ed4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198ed8: 0x4bfd09bc  vmulax.xyzw $ACC, $vf1, $vf29x
    ctx->pc = 0x198ed8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198edc: 0x4bfd10bd  vmadday.xyzw $ACC, $vf2, $vf29y
    ctx->pc = 0x198edcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ee0: 0x4bfd194a  vmaddz.xyzw $vf5, $vf3, $vf29z
    ctx->pc = 0x198ee0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198ee4: 0x4bfe09bc  vmulax.xyzw $ACC, $vf1, $vf30x
    ctx->pc = 0x198ee4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ee8: 0x4bfe10bd  vmadday.xyzw $ACC, $vf2, $vf30y
    ctx->pc = 0x198ee8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198eec: 0x4bfe198a  vmaddz.xyzw $vf6, $vf3, $vf30z
    ctx->pc = 0x198eecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198ef0: 0x4be422be  vmula.xyzw  $ACC, $vf4, $vf4
    ctx->pc = 0x198ef0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ef4: 0x4be52abd  vmadda.xyzw $ACC, $vf5, $vf5
    ctx->pc = 0x198ef4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ef8: 0x4be63069  vmadd.xyzw  $vf1, $vf6, $vf6
    ctx->pc = 0x198ef8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198efc: 0x4be000d4  vminix.xyzw $vf3, $vf0, $vf0x
    ctx->pc = 0x198efcu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x198f00: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x198f00u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198f04: 0x4be4192c  vsub.xyzw   $vf4, $vf3, $vf4
    ctx->pc = 0x198f04u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198f08: 0x4be5196c  vsub.xyzw   $vf5, $vf3, $vf5
    ctx->pc = 0x198f08u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198f0c: 0x4be619ac  vsub.xyzw   $vf6, $vf3, $vf6
    ctx->pc = 0x198f0cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198f10: 0x4a0003bf  vwaitq
    ctx->pc = 0x198f10u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198f14: 0x4b0000a0  vaddq.x     $vf2, $vf0, $Q
    ctx->pc = 0x198f14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198f18: 0x4a0002ff  vnop
    ctx->pc = 0x198f18u;
    // NOP operation, no action needed for VU0
    // 0x198f1c: 0x4a0002ff  vnop
    ctx->pc = 0x198f1cu;
    // NOP operation, no action needed for VU0
    // 0x198f20: 0x4ae103be  vrsqrt      $Q, $vf0w, $vf1y
    ctx->pc = 0x198f20u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,1))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198f24: 0x4b02212a  vmul.x      $vf4, $vf4, $vf2
    ctx->pc = 0x198f24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198f28: 0x4b02296a  vmul.x      $vf5, $vf5, $vf2
    ctx->pc = 0x198f28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198f2c: 0x4b0231aa  vmul.x      $vf6, $vf6, $vf2
    ctx->pc = 0x198f2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198f30: 0x4a0003bf  vwaitq
    ctx->pc = 0x198f30u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198f34: 0x4a8000a0  vaddq.y     $vf2, $vf0, $Q
    ctx->pc = 0x198f34u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198f38: 0x4a0002ff  vnop
    ctx->pc = 0x198f38u;
    // NOP operation, no action needed for VU0
    // 0x198f3c: 0x4a0002ff  vnop
    ctx->pc = 0x198f3cu;
    // NOP operation, no action needed for VU0
    // 0x198f40: 0x4b6103be  vrsqrt      $Q, $vf0w, $vf1z
    ctx->pc = 0x198f40u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,2))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198f44: 0x4a82212a  vmul.y      $vf4, $vf4, $vf2
    ctx->pc = 0x198f44u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198f48: 0x4a82296a  vmul.y      $vf5, $vf5, $vf2
    ctx->pc = 0x198f48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198f4c: 0x4a8231aa  vmul.y      $vf6, $vf6, $vf2
    ctx->pc = 0x198f4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198f50: 0x4a0003bf  vwaitq
    ctx->pc = 0x198f50u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198f54: 0x4a4000a0  vaddq.z     $vf2, $vf0, $Q
    ctx->pc = 0x198f54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198f58: 0x4a0002ff  vnop
    ctx->pc = 0x198f58u;
    // NOP operation, no action needed for VU0
    // 0x198f5c: 0x4a0002ff  vnop
    ctx->pc = 0x198f5cu;
    // NOP operation, no action needed for VU0
    // 0x198f60: 0x4be103be  vrsqrt      $Q, $vf0w, $vf1w
    ctx->pc = 0x198f60u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198f64: 0x4a42212a  vmul.z      $vf4, $vf4, $vf2
    ctx->pc = 0x198f64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198f68: 0x4a42296a  vmul.z      $vf5, $vf5, $vf2
    ctx->pc = 0x198f68u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198f6c: 0x4a4231aa  vmul.z      $vf6, $vf6, $vf2
    ctx->pc = 0x198f6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198f70: 0x4a0003bf  vwaitq
    ctx->pc = 0x198f70u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198f74: 0x4a20211c  vmulq.w     $vf4, $vf4, $Q
    ctx->pc = 0x198f74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198f78: 0x4a20295c  vmulq.w     $vf5, $vf5, $Q
    ctx->pc = 0x198f78u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x198f7c: 0x4a20319c  vmulq.w     $vf6, $vf6, $Q
    ctx->pc = 0x198f7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x198f80: 0xfa040000  sqc2        $vf4, 0x0($s0)
    ctx->pc = 0x198f80u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x198f84: 0xfa050010  sqc2        $vf5, 0x10($s0)
    ctx->pc = 0x198f84u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x198f88: 0xfa060020  sqc2        $vf6, 0x20($s0)
    ctx->pc = 0x198f88u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x198f8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198f8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198f90: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x198f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198f94: 0x3e00008  jr          $ra
    ctx->pc = 0x198F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198F94u;
        // 0x198f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198F9Cu;
    // 0x198f9c: 0x0  nop
    ctx->pc = 0x198f9cu;
    // NOP
label_198fa0:
    // 0x198fa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198fa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198fa8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x198fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x198fac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x198fb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198fb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x198fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198fb8: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x198fb8u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x198fbc: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198fbcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198fc0: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x198FC0u;
    SET_GPR_U32(ctx, 31, 0x198FC8u);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x198FC0u, 0x198FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198FC8u;
label_198fc8:
    // 0x198fc8: 0xc0675ac  jal         func_19D6B0
    ctx->pc = 0x198FC8u;
    SET_GPR_U32(ctx, 31, 0x198FD0u);
    ctx->pc = 0x198FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198FC8u;
    // 0x198fcc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D6B0u, 0x198FC8u, 0x198FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198FD0u;
label_198fd0:
    // 0x198fd0: 0x4be001d4  vminix.xyzw $vf7, $vf0, $vf0x
    ctx->pc = 0x198fd0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x198fd4: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x198fd4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x198fd8: 0xd8420010  lqc2        $vf2, 0x10($v0)
    ctx->pc = 0x198fd8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x198fdc: 0xd8430020  lqc2        $vf3, 0x20($v0)
    ctx->pc = 0x198fdcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x198fe0: 0x4bff383c  vaddax.xyzw $ACC, $vf7, $vf31x
    ctx->pc = 0x198fe0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198fe4: 0x4bfc08bc  vmaddax.xyzw $ACC, $vf1, $vf28x
    ctx->pc = 0x198fe4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198fe8: 0x4bfd10bc  vmaddax.xyzw $ACC, $vf2, $vf29x
    ctx->pc = 0x198fe8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198fec: 0x4bfe1908  vmaddx.xyzw $vf4, $vf3, $vf30x
    ctx->pc = 0x198fecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x198ff0: 0x4bff383d  vadday.xyzw $ACC, $vf7, $vf31y
    ctx->pc = 0x198ff0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ff4: 0x4bfc08bd  vmadday.xyzw $ACC, $vf1, $vf28y
    ctx->pc = 0x198ff4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ff8: 0x4bfd10bd  vmadday.xyzw $ACC, $vf2, $vf29y
    ctx->pc = 0x198ff8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x198ffc: 0x4bfe1949  vmaddy.xyzw $vf5, $vf3, $vf30y
    ctx->pc = 0x198ffcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x199000: 0x4bff383e  vaddaz.xyzw $ACC, $vf7, $vf31z
    ctx->pc = 0x199000u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x199004: 0x4bfc08be  vmaddaz.xyzw $ACC, $vf1, $vf28z
    ctx->pc = 0x199004u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x199008: 0x4bfd10be  vmaddaz.xyzw $ACC, $vf2, $vf29z
    ctx->pc = 0x199008u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19900c: 0x4bfe198a  vmaddz.xyzw $vf6, $vf3, $vf30z
    ctx->pc = 0x19900cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x199010: 0xfa240000  sqc2        $vf4, 0x0($s1)
    ctx->pc = 0x199010u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x199014: 0xfa250010  sqc2        $vf5, 0x10($s1)
    ctx->pc = 0x199014u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x199018: 0xfa260020  sqc2        $vf6, 0x20($s1)
    ctx->pc = 0x199018u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x19901c: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x19901cu;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x199020: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x199020u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x199024: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x199024u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199028: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x199028u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19902c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19902cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x199030: 0x3e00008  jr          $ra
    ctx->pc = 0x199030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199030u;
        // 0x199034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199038u;
}
