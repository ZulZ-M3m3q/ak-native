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

// Function: sub_00140628
// Address: 0x140628 - 0x1406b8
void sub_00140628_0x140628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140628_0x140628");
#endif

    switch (ctx->pc) {
        case 0x140638u: goto label_140638;
        case 0x140640u: goto label_140640;
        case 0x140648u: goto label_140648;
        case 0x140650u: goto label_140650;
        case 0x140674u: goto label_140674;
        default: break;
    }

    ctx->pc = 0x140628u;

    // 0x140628: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14062c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14062cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140630: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x140630u;
    SET_GPR_U32(ctx, 31, 0x140638u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x140630u, 0x140638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140638u;
label_140638:
    // 0x140638: 0xc0427d2  jal         func_109F48
    ctx->pc = 0x140638u;
    SET_GPR_U32(ctx, 31, 0x140640u);
    ctx->pc = 0x109F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F48u, 0x140638u, 0x140640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140640u;
label_140640:
    // 0x140640: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x140640u;
    SET_GPR_U32(ctx, 31, 0x140648u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x140640u, 0x140648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140648u;
label_140648:
    // 0x140648: 0xc06848a  jal         func_1A1228
    ctx->pc = 0x140648u;
    SET_GPR_U32(ctx, 31, 0x140650u);
    ctx->pc = 0x1A1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1228u, 0x140648u, 0x140650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140650u;
label_140650:
    // 0x140650: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x140650u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x140654: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x140654u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x140658: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x140658u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x14065c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x14065cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x140660: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x140660u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x140664: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x140664u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x140668: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x140668u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x14066c: 0xc067a60  jal         func_19E980
    ctx->pc = 0x14066Cu;
    SET_GPR_U32(ctx, 31, 0x140674u);
    ctx->pc = 0x19E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E980u, 0x14066Cu, 0x140674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140674u;
label_140674:
    // 0x140674: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x140674u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x140678: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x140678u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14067c: 0x25efa7c8  addiu       $t7, $t7, -0x5838
    ctx->pc = 0x14067cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944712));
    // 0x140680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140684: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x140684u;
    { uint32_t bits = FAST_READ32(0x37A7C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x140688: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x140688u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x14068c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14068cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x140690: 0x25efa7cc  addiu       $t7, $t7, -0x5834
    ctx->pc = 0x140690u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944716));
    // 0x140694: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x140694u;
    { uint32_t bits = FAST_READ32(0x37A7CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x140698: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x140698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x14069c: 0x25efa7d0  addiu       $t7, $t7, -0x5830
    ctx->pc = 0x14069cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944720));
    // 0x1406a0: 0xc5f00000  lwc1        $f16, 0x0($t7)
    ctx->pc = 0x1406a0u;
    { uint32_t bits = FAST_READ32(0x37A7D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1406a4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1406a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1406a8: 0x25efa7d4  addiu       $t7, $t7, -0x582C
    ctx->pc = 0x1406a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944724));
    // 0x1406ac: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x1406acu;
    { uint32_t bits = FAST_READ32(0x37A7D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1406b0: 0x8067a0e  j           func_19E838
    ctx->pc = 0x1406B0u;
    ctx->pc = 0x1406B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1406B0u;
    // 0x1406b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E838u;
    sub_0019E838_0x19e838(rdram, ctx, runtime); return;
    ctx->pc = 0x1406B8u;
}
