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

// Function: sub_001BE380
// Address: 0x1be380 - 0x1be400
void sub_001BE380_0x1be380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE380_0x1be380");
#endif

    switch (ctx->pc) {
        case 0x1be3c8u: goto label_1be3c8;
        case 0x1be3d8u: goto label_1be3d8;
        case 0x1be3e4u: goto label_1be3e4;
        default: break;
    }

    ctx->pc = 0x1be380u;

label_1be380:
    // 0x1be380: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1be380u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1be384: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x1be384u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1be388: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    ctx->pc = 0x1be388u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1be38c: 0x4a2200bd  vmadday.w   $ACC, $vf0, $vf2y
    ctx->pc = 0x1be38cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1be390: 0x4a22008a  vmaddz.w    $vf2, $vf0, $vf2z
    ctx->pc = 0x1be390u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1be394: 0x4be203be  vrsqrt      $Q, $vf0w, $vf2w
    ctx->pc = 0x1be394u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x1be398: 0x4a0003bf  vwaitq
    ctx->pc = 0x1be398u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1be39c: 0x4be0085c  vmulq.xyzw  $vf1, $vf1, $Q
    ctx->pc = 0x1be39cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1be3a0: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1be3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1be3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE3A4u;
        // 0x1be3a8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE3ACu;
    // 0x1be3ac: 0x0  nop
    ctx->pc = 0x1be3acu;
    // NOP
    // 0x1be3b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1be3b4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1be3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1be3b8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1be3b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1be3bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3c0: 0xc06f8e0  jal         func_1BE380
    ctx->pc = 0x1BE3C0u;
    SET_GPR_U32(ctx, 31, 0x1BE3C8u);
    ctx->pc = 0x1BE3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3C0u;
    // 0x1be3c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE380u;
    goto label_1be380;
    ctx->pc = 0x1BE3C8u;
label_1be3c8:
    // 0x1be3c8: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1be3c8u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1be3cc: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1be3ccu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1be3d0: 0xc0708b0  jal         func_1C22C0
    ctx->pc = 0x1BE3D0u;
    SET_GPR_U32(ctx, 31, 0x1BE3D8u);
    ctx->pc = 0x1C22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C22C0u, 0x1BE3D0u, 0x1BE3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3D8u;
label_1be3d8:
    // 0x1be3d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1be3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3dc: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x1BE3DCu;
    SET_GPR_U32(ctx, 31, 0x1BE3E4u);
    ctx->pc = 0x1BE3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE3DCu;
    // 0x1be3e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x1BE3DCu, 0x1BE3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE3E4u;
label_1be3e4:
    // 0x1be3e4: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1be3e4u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1be3e8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1be3e8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1be3ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1be3ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be3f0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1be3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1be3f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1be3f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE3F8u;
        // 0x1be3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE400u;
}
