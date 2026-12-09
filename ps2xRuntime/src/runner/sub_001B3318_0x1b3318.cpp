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

// Function: sub_001B3318
// Address: 0x1b3318 - 0x1b33c8
void sub_001B3318_0x1b3318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3318_0x1b3318");
#endif

    switch (ctx->pc) {
        case 0x1b33a8u: goto label_1b33a8;
        default: break;
    }

    ctx->pc = 0x1b3318u;

    // 0x1b3318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b3318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b331c: 0x248ffc30  addiu       $t7, $a0, -0x3D0
    ctx->pc = 0x1b331cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966320));
    // 0x1b3320: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b3320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b3324: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b3324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b3328: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b3328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b332c: 0xd898fff0  lqc2        $vf24, -0x10($a0)
    ctx->pc = 0x1b332cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967280)));
    // 0x1b3330: 0xfbb80000  sqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b3330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b3334: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b3334u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b3338: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b3338u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b333c: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1b333cu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b3340: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1b3340u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1b3344: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1b3344u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1b3348: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1b3348u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x1b334c: 0x4be1e33d  vmr32.xyzw  $vf1, $vf28
    ctx->pc = 0x1b334cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1b3350: 0x4be2eb3d  vmr32.xyzw  $vf2, $vf29
    ctx->pc = 0x1b3350u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1b3354: 0x4be3f33d  vmr32.xyzw  $vf3, $vf30
    ctx->pc = 0x1b3354u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1b3358: 0x4be4fb3d  vmr32.xyzw  $vf4, $vf31
    ctx->pc = 0x1b3358u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1b335c: 0x4b1d0b3c  vmove.x     $vf29, $vf1
    ctx->pc = 0x1b335cu;
    { __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x1b3360: 0x4a9e133c  vmove.y     $vf30, $vf2
    ctx->pc = 0x1b3360u;
    { __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x1b3364: 0x4a5f1b3c  vmove.z     $vf31, $vf3
    ctx->pc = 0x1b3364u;
    { __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1b3368: 0x4a3c233c  vmove.w     $vf28, $vf4
    ctx->pc = 0x1b3368u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x1b336c: 0x4be10b3d  vmr32.xyzw  $vf1, $vf1
    ctx->pc = 0x1b336cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1b3370: 0x4be2133d  vmr32.xyzw  $vf2, $vf2
    ctx->pc = 0x1b3370u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1b3374: 0x4be31b3d  vmr32.xyzw  $vf3, $vf3
    ctx->pc = 0x1b3374u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1b3378: 0x4be4233d  vmr32.xyzw  $vf4, $vf4
    ctx->pc = 0x1b3378u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1b337c: 0x4b1e0b3c  vmove.x     $vf30, $vf1
    ctx->pc = 0x1b337cu;
    { __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x1b3380: 0x4a9f133c  vmove.y     $vf31, $vf2
    ctx->pc = 0x1b3380u;
    { __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x1b3384: 0x4a5c1b3c  vmove.z     $vf28, $vf3
    ctx->pc = 0x1b3384u;
    { __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1b3388: 0x4a3d233c  vmove.w     $vf29, $vf4
    ctx->pc = 0x1b3388u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x1b338c: 0x4b1f0b3d  vmr32.x     $vf31, $vf1
    ctx->pc = 0x1b338cu;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1b3390: 0x4a9c133d  vmr32.y     $vf28, $vf2
    ctx->pc = 0x1b3390u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1b3394: 0x4a5d1b3d  vmr32.z     $vf29, $vf3
    ctx->pc = 0x1b3394u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1b3398: 0x4a3e233d  vmr32.w     $vf30, $vf4
    ctx->pc = 0x1b3398u;
    { __m128 res = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1b339c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b339cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b33a0: 0xc068634  jal         func_1A18D0
    ctx->pc = 0x1B33A0u;
    SET_GPR_U32(ctx, 31, 0x1B33A8u);
    ctx->pc = 0x1B33A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B33A0u;
    // 0x1b33a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A18D0u, 0x1B33A0u, 0x1B33A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B33A8u;
label_1b33a8:
    // 0x1b33a8: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b33a8u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b33ac: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b33acu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b33b0: 0xdbb80000  lqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b33b0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b33b4: 0xfa180000  sqc2        $vf24, 0x0($s0)
    ctx->pc = 0x1b33b4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b33b8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b33b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b33bc: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b33bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b33c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B33C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B33C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B33C0u;
        // 0x1b33c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B33C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B33C8u;
}
