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

// Function: sub_00140730
// Address: 0x140730 - 0x1407c0
void sub_00140730_0x140730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140730_0x140730");
#endif

    switch (ctx->pc) {
        case 0x140740u: goto label_140740;
        case 0x140748u: goto label_140748;
        case 0x140750u: goto label_140750;
        case 0x140758u: goto label_140758;
        case 0x14077cu: goto label_14077c;
        default: break;
    }

    ctx->pc = 0x140730u;

    // 0x140730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x140730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x140734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140738: 0xc063ede  jal         func_18FB78
    ctx->pc = 0x140738u;
    SET_GPR_U32(ctx, 31, 0x140740u);
    ctx->pc = 0x18FB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB78u, 0x140738u, 0x140740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140740u;
label_140740:
    // 0x140740: 0xc0427da  jal         func_109F68
    ctx->pc = 0x140740u;
    SET_GPR_U32(ctx, 31, 0x140748u);
    ctx->pc = 0x109F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F68u, 0x140740u, 0x140748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140748u;
label_140748:
    // 0x140748: 0xc063ed6  jal         func_18FB58
    ctx->pc = 0x140748u;
    SET_GPR_U32(ctx, 31, 0x140750u);
    ctx->pc = 0x18FB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18FB58u, 0x140748u, 0x140750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140750u;
label_140750:
    // 0x140750: 0xc06848a  jal         func_1A1228
    ctx->pc = 0x140750u;
    SET_GPR_U32(ctx, 31, 0x140758u);
    ctx->pc = 0x1A1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1228u, 0x140750u, 0x140758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140758u;
label_140758:
    // 0x140758: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x140758u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x14075c: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x14075cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x140760: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x140760u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x140764: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x140764u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x140768: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x140768u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x14076c: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x14076cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x140770: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x140770u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x140774: 0xc067a60  jal         func_19E980
    ctx->pc = 0x140774u;
    SET_GPR_U32(ctx, 31, 0x14077Cu);
    ctx->pc = 0x19E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E980u, 0x140774u, 0x14077Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14077Cu;
label_14077c:
    // 0x14077c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x14077cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x140780: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x140780u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x140784: 0x25efa7d8  addiu       $t7, $t7, -0x5828
    ctx->pc = 0x140784u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944728));
    // 0x140788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x140788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14078c: 0xc5ed0000  lwc1        $f13, 0x0($t7)
    ctx->pc = 0x14078cu;
    { uint32_t bits = FAST_READ32(0x37A7D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x140790: 0x460063c6  mov.s       $f15, $f12
    ctx->pc = 0x140790u;
    ctx->f[15] = FPU_MOV_S(ctx->f[12]);
    // 0x140794: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x140794u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x140798: 0x25efa7dc  addiu       $t7, $t7, -0x5824
    ctx->pc = 0x140798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944732));
    // 0x14079c: 0xc5ee0000  lwc1        $f14, 0x0($t7)
    ctx->pc = 0x14079cu;
    { uint32_t bits = FAST_READ32(0x37A7DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1407a0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1407a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1407a4: 0x25efa7e0  addiu       $t7, $t7, -0x5820
    ctx->pc = 0x1407a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944736));
    // 0x1407a8: 0xc5f00000  lwc1        $f16, 0x0($t7)
    ctx->pc = 0x1407a8u;
    { uint32_t bits = FAST_READ32(0x37A7E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x1407ac: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1407acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1407b0: 0x25efa7e4  addiu       $t7, $t7, -0x581C
    ctx->pc = 0x1407b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944740));
    // 0x1407b4: 0xc5f10000  lwc1        $f17, 0x0($t7)
    ctx->pc = 0x1407b4u;
    { uint32_t bits = FAST_READ32(0x37A7E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x1407b8: 0x8067a0e  j           func_19E838
    ctx->pc = 0x1407B8u;
    ctx->pc = 0x1407BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1407B8u;
    // 0x1407bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E838u;
    sub_0019E838_0x19e838(rdram, ctx, runtime); return;
    ctx->pc = 0x1407C0u;
}
