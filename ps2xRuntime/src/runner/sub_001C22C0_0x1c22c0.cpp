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

// Function: sub_001C22C0
// Address: 0x1c22c0 - 0x1c2338
void sub_001C22C0_0x1c22c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C22C0_0x1c22c0");
#endif

    ctx->pc = 0x1c22c0u;

    // 0x1c22c0: 0x4bdde2fe  vopmula.xyz $ACC, $vf28, $vf29
    ctx->pc = 0x1c22c0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1c22c4: 0x4bdce8ee  vopmsub.xyz $vf3, $vf29, $vf28
    ctx->pc = 0x1c22c4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1c22c8: 0x4b1e0041  vaddy.x     $vf1, $vf0, $vf30y
    ctx->pc = 0x1c22c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1c22cc: 0x4b1e0082  vaddz.x     $vf2, $vf0, $vf30z
    ctx->pc = 0x1c22ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1c22d0: 0x4bdeeafe  vopmula.xyz $ACC, $vf29, $vf30
    ctx->pc = 0x1c22d0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1c22d4: 0x4bddf12e  vopmsub.xyz $vf4, $vf30, $vf29
    ctx->pc = 0x1c22d4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1c22d8: 0x4b03f1bc  vmulax.x    $ACC, $vf30, $vf3x
    ctx->pc = 0x1c22d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1c22dc: 0x4b0308bd  vmadday.x   $ACC, $vf1, $vf3y
    ctx->pc = 0x1c22dcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1c22e0: 0x4b03104a  vmaddz.x    $vf1, $vf2, $vf3z
    ctx->pc = 0x1c22e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1c22e4: 0x4a0002ff  vnop
    ctx->pc = 0x1c22e4u;
    // NOP operation, no action needed for VU0
    // 0x1c22e8: 0x4a0002ff  vnop
    ctx->pc = 0x1c22e8u;
    // NOP operation, no action needed for VU0
    // 0x1c22ec: 0x4a0002ff  vnop
    ctx->pc = 0x1c22ecu;
    // NOP operation, no action needed for VU0
    // 0x1c22f0: 0x4a0002ff  vnop
    ctx->pc = 0x1c22f0u;
    // NOP operation, no action needed for VU0
    // 0x1c22f4: 0x4a0002ff  vnop
    ctx->pc = 0x1c22f4u;
    // NOP operation, no action needed for VU0
    // 0x1c22f8: 0x48428000  cfc2.ni     $v0, $vi16
    ctx->pc = 0x1c22f8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_status);
    // 0x1c22fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1c22fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1c2300: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C2300u;
    {
        const bool branch_taken_0x1c2300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2300) {
            ctx->pc = 0x1C2304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2300u;
            // 0x1c2304: 0x4b000043  vaddw.x     $vf1, $vf0, $vf0w (Delay Slot)
            { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2308u;
            goto label_1c2308;
        }
    }
    ctx->pc = 0x1C2308u;
label_1c2308:
    // 0x1c2308: 0x4bdcf2fe  vopmula.xyz $ACC, $vf30, $vf28
    ctx->pc = 0x1c2308u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1c230c: 0x4bdee16e  vopmsub.xyz $vf5, $vf28, $vf30
    ctx->pc = 0x1c230cu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1c2310: 0x4a6103bc  vdiv        $Q, $vf0w, $vf1x
    ctx->pc = 0x1c2310u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x1c2314: 0x4bdc233c  vmove.xyz   $vf28, $vf4
    ctx->pc = 0x1c2314u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x1c2318: 0x4bdd2b3c  vmove.xyz   $vf29, $vf5
    ctx->pc = 0x1c2318u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x1c231c: 0x4bde1b3c  vmove.xyz   $vf30, $vf3
    ctx->pc = 0x1c231cu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1c2320: 0x4a0003bf  vwaitq
    ctx->pc = 0x1c2320u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1c2324: 0x4bc0e71c  vmulq.xyz   $vf28, $vf28, $Q
    ctx->pc = 0x1c2324u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1c2328: 0x4bc0ef5c  vmulq.xyz   $vf29, $vf29, $Q
    ctx->pc = 0x1c2328u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1c232c: 0x4bc0f79c  vmulq.xyz   $vf30, $vf30, $Q
    ctx->pc = 0x1c232cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1c2330: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2338u;
}
