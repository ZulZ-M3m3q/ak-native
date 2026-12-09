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

// Function: sub_001B92B8
// Address: 0x1b92b8 - 0x1b9390
void sub_001B92B8_0x1b92b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B92B8_0x1b92b8");
#endif

    switch (ctx->pc) {
        case 0x1b9360u: goto label_1b9360;
        case 0x1b936cu: goto label_1b936c;
        default: break;
    }

    ctx->pc = 0x1b92b8u;

    // 0x1b92b8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b92b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1b92bc: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1b92bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1b92c0: 0xd9f803d0  lqc2        $vf24, 0x3D0($t7)
    ctx->pc = 0x1b92c0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E40D0u));
    // 0x1b92c4: 0x4b180081  vaddy.x     $vf2, $vf0, $vf24y
    ctx->pc = 0x1b92c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1b92c8: 0x4b1800c2  vaddz.x     $vf3, $vf0, $vf24z
    ctx->pc = 0x1b92c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1b92cc: 0x4b180103  vaddw.x     $vf4, $vf0, $vf24w
    ctx->pc = 0x1b92ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1b92d0: 0x4b1cc1bc  vmulax.x    $ACC, $vf24, $vf28x
    ctx->pc = 0x1b92d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92d4: 0x4b1c10bd  vmadday.x   $ACC, $vf2, $vf28y
    ctx->pc = 0x1b92d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92d8: 0x4b1c1d0a  vmaddz.x    $vf20, $vf3, $vf28z
    ctx->pc = 0x1b92d8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[20] = _mm_blendv_ps(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x1b92dc: 0x4b1dc1bc  vmulax.x    $ACC, $vf24, $vf29x
    ctx->pc = 0x1b92dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92e0: 0x4b1d10bd  vmadday.x   $ACC, $vf2, $vf29y
    ctx->pc = 0x1b92e0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92e4: 0x4b1d194a  vmaddz.x    $vf5, $vf3, $vf29z
    ctx->pc = 0x1b92e4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1b92e8: 0x4b1ec1bc  vmulax.x    $ACC, $vf24, $vf30x
    ctx->pc = 0x1b92e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92ec: 0x4b1e10bd  vmadday.x   $ACC, $vf2, $vf30y
    ctx->pc = 0x1b92ecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92f0: 0x4b1e198a  vmaddz.x    $vf6, $vf3, $vf30z
    ctx->pc = 0x1b92f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1b92f4: 0x4b1fc1bc  vmulax.x    $ACC, $vf24, $vf31x
    ctx->pc = 0x1b92f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92f8: 0x4b1f10bd  vmadday.x   $ACC, $vf2, $vf31y
    ctx->pc = 0x1b92f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b92fc: 0x4b1f18be  vmaddaz.x   $ACC, $vf3, $vf31z
    ctx->pc = 0x1b92fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b9300: 0x4b1f21cb  vmaddw.x    $vf7, $vf4, $vf31w
    ctx->pc = 0x1b9300u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1b9304: 0x4a850500  vaddx.y     $vf20, $vf0, $vf5x
    ctx->pc = 0x1b9304u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[20] = _mm_blendv_ps(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x1b9308: 0x4a460500  vaddx.z     $vf20, $vf0, $vf6x
    ctx->pc = 0x1b9308u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[20] = _mm_blendv_ps(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x1b930c: 0x4a343b3d  vmr32.w     $vf20, $vf7
    ctx->pc = 0x1b930cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[20] = _mm_blendv_ps(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x1b9310: 0x4b14a2be  vmula.x     $ACC, $vf20, $vf20
    ctx->pc = 0x1b9310u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[20], ctx->vu0_vf[20]); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b9314: 0x4b052abd  vmadda.x    $ACC, $vf5, $vf5
    ctx->pc = 0x1b9314u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x1b9318: 0x4b063629  vmadd.x     $vf24, $vf6, $vf6
    ctx->pc = 0x1b9318u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[6]); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], res, _mm_castsi128_ps(mask)); }
    // 0x1b931c: 0x4a7803be  vrsqrt      $Q, $vf0w, $vf24x
    ctx->pc = 0x1b931cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[24], ctx->vu0_vf[24], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1b9320: 0x4a0003bf  vwaitq
    ctx->pc = 0x1b9320u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1b9324: 0x4be0a51c  vmulq.xyzw  $vf20, $vf20, $Q
    ctx->pc = 0x1b9324u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[20], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[20] = _mm_blendv_ps(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x1b9328: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1b9328u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b932c: 0x240efffd  addiu       $t6, $zero, -0x3
    ctx->pc = 0x1b932cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x1b9330: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b9330u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b9334: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9334u;
        // 0x1b9338: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B933Cu;
    // 0x1b933c: 0x0  nop
    ctx->pc = 0x1b933cu;
    // NOP
    // 0x1b9340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9344: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1b9344u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1b9348: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b934c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b934cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9350: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b9350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b9354: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1b9354u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1b9358: 0xc06e4f8  jal         func_1B93E0
    ctx->pc = 0x1B9358u;
    SET_GPR_U32(ctx, 31, 0x1B9360u);
    ctx->pc = 0x1B935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9358u;
    // 0x1b935c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B93E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B93E0u, 0x1B9358u, 0x1B9360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9360u;
label_1b9360:
    // 0x1b9360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b9360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9364: 0xc06e500  jal         func_1B9400
    ctx->pc = 0x1B9364u;
    SET_GPR_U32(ctx, 31, 0x1B936Cu);
    ctx->pc = 0x1B9368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9364u;
    // 0x1b9368: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9400u, 0x1B9364u, 0x1B936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B936Cu;
label_1b936c:
    // 0x1b936c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b936cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b9370: 0x240effbf  addiu       $t6, $zero, -0x41
    ctx->pc = 0x1b9370u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
    // 0x1b9374: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b9374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b9378: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b9378u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b937c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1b937cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1b9380: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b9380u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9384: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9384u;
        // 0x1b9388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B938Cu;
    // 0x1b938c: 0x0  nop
    ctx->pc = 0x1b938cu;
    // NOP
    ctx->pc = 0x1b9390u;
}
