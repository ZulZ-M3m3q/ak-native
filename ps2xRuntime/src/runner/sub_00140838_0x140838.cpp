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

// Function: sub_00140838
// Address: 0x140838 - 0x1408c8
void sub_00140838_0x140838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140838_0x140838");
#endif

    switch (ctx->pc) {
        case 0x140848u: goto label_140848;
        case 0x140850u: goto label_140850;
        case 0x140858u: goto label_140858;
        case 0x140860u: goto label_140860;
        case 0x140884u: goto label_140884;
        default: break;
    }

    ctx->pc = 0x140838u;

    // 0x140838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14083c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14083cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140840: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x140840u;
    SET_GPR_U32(ctx, 31, 0x140848u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x140840u, 0x140848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140848u;
label_140848:
    // 0x140848: 0xc0427da  jal         func_109F68
    ctx->pc = 0x140848u;
    SET_GPR_U32(ctx, 31, 0x140850u);
    ctx->pc = 0x109F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F68u, 0x140848u, 0x140850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140850u;
label_140850:
    // 0x140850: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x140850u;
    SET_GPR_U32(ctx, 31, 0x140858u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x140850u, 0x140858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140858u;
label_140858:
    // 0x140858: 0xc06848a  jal         func_1A1228
    ctx->pc = 0x140858u;
    SET_GPR_U32(ctx, 31, 0x140860u);
    ctx->pc = 0x1A1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1228u, 0x140858u, 0x140860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140860u;
label_140860:
    // 0x140860: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x140860u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x140864: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x140864u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x140868: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x140868u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x14086c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x14086cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x140870: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x140870u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x140874: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x140874u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x140878: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x140878u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x14087c: 0xc067a60  jal         func_19E980
    ctx->pc = 0x14087Cu;
    SET_GPR_U32(ctx, 31, 0x140884u);
    ctx->pc = 0x19E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E980u, 0x14087Cu, 0x140884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140884u;
label_140884:
    // 0x140884: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x140884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x140888: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x140888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14088c: 0x25efa7e8  addiu       $t7, $t7, -0x5818
    ctx->pc = 0x14088cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944744));
    // 0x140890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140894: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x140894u;
    { uint32_t bits = FAST_READ32(0x37A7E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x140898: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x140898u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x14089c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14089cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1408a0: 0x25efa7ec  addiu       $t7, $t7, -0x5814
    ctx->pc = 0x1408a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944748));
    // 0x1408a4: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x1408a4u;
    { uint32_t bits = FAST_READ32(0x37A7ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1408a8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1408a8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1408ac: 0x25efa7f0  addiu       $t7, $t7, -0x5810
    ctx->pc = 0x1408acu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944752));
    // 0x1408b0: 0xc5f00000  lwc1        $f16, 0x0($t7)
    ctx->pc = 0x1408b0u;
    { uint32_t bits = FAST_READ32(0x37A7F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1408b4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1408b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1408b8: 0x25efa7f4  addiu       $t7, $t7, -0x580C
    ctx->pc = 0x1408b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944756));
    // 0x1408bc: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x1408bcu;
    { uint32_t bits = FAST_READ32(0x37A7F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1408c0: 0x8067a0e  j           func_19E838
    ctx->pc = 0x1408C0u;
    ctx->pc = 0x1408C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1408C0u;
    // 0x1408c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E838u;
    sub_0019E838_0x19e838(rdram, ctx, runtime); return;
    ctx->pc = 0x1408C8u;
}
