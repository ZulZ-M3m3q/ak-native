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

// Function: sub_001B2A98
// Address: 0x1b2a98 - 0x1b2b40
void sub_001B2A98_0x1b2a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2A98_0x1b2a98");
#endif

    ctx->pc = 0x1b2a98u;

    // 0x1b2a98: 0x248ffe80  addiu       $t7, $a0, -0x180
    ctx->pc = 0x1b2a98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966912));
    // 0x1b2a9c: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b2a9cu;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b2aa0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2aa0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2aa4: 0xd89cff40  lqc2        $vf28, -0xC0($a0)
    ctx->pc = 0x1b2aa4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967104)));
    // 0x1b2aa8: 0xd89dff50  lqc2        $vf29, -0xB0($a0)
    ctx->pc = 0x1b2aa8u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967120)));
    // 0x1b2aac: 0xd89eff60  lqc2        $vf30, -0xA0($a0)
    ctx->pc = 0x1b2aacu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967136)));
    // 0x1b2ab0: 0xd89fff70  lqc2        $vf31, -0x90($a0)
    ctx->pc = 0x1b2ab0u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967152)));
    // 0x1b2ab4: 0xd9f80080  lqc2        $vf24, 0x80($t7)
    ctx->pc = 0x1b2ab4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x1b2ab8: 0xd9f90090  lqc2        $vf25, 0x90($t7)
    ctx->pc = 0x1b2ab8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 144)));
    // 0x1b2abc: 0xd9fa00a0  lqc2        $vf26, 0xA0($t7)
    ctx->pc = 0x1b2abcu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 160)));
    // 0x1b2ac0: 0xd9fb00b0  lqc2        $vf27, 0xB0($t7)
    ctx->pc = 0x1b2ac0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 176)));
    // 0x1b2ac4: 0x4a7af1be  vmulaz.zw   $ACC, $vf30, $vf26z
    ctx->pc = 0x1b2ac4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[26], ctx->vu0_vf[26], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, 0, 0))); }
    // 0x1b2ac8: 0x4a7afe8b  vmaddw.zw   $vf26, $vf31, $vf26w
    ctx->pc = 0x1b2ac8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[26], ctx->vu0_vf[26], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x1b2acc: 0x4a7bf1be  vmulaz.zw   $ACC, $vf30, $vf27z
    ctx->pc = 0x1b2accu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[27], ctx->vu0_vf[27], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, 0, 0))); }
    // 0x1b2ad0: 0x4a7bffcb  vmaddw.zw   $vf31, $vf31, $vf27w
    ctx->pc = 0x1b2ad0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[27], ctx->vu0_vf[27], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1b2ad4: 0x4a7ed33c  vmove.zw    $vf30, $vf26
    ctx->pc = 0x1b2ad4u;
    { __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[26], _mm_castsi128_ps(mask)); }
    // 0x1b2ad8: 0xd9f80040  lqc2        $vf24, 0x40($t7)
    ctx->pc = 0x1b2ad8u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1b2adc: 0xd9f90050  lqc2        $vf25, 0x50($t7)
    ctx->pc = 0x1b2adcu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x1b2ae0: 0xd9fa0060  lqc2        $vf26, 0x60($t7)
    ctx->pc = 0x1b2ae0u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x1b2ae4: 0xd9fb0070  lqc2        $vf27, 0x70($t7)
    ctx->pc = 0x1b2ae4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 112)));
    // 0x1b2ae8: 0x4a7af1be  vmulaz.zw   $ACC, $vf30, $vf26z
    ctx->pc = 0x1b2ae8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[26], ctx->vu0_vf[26], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, 0, 0))); }
    // 0x1b2aec: 0x4a7afe8b  vmaddw.zw   $vf26, $vf31, $vf26w
    ctx->pc = 0x1b2aecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[26], ctx->vu0_vf[26], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], res, _mm_castsi128_ps(mask)); }
    // 0x1b2af0: 0x4a7bf1be  vmulaz.zw   $ACC, $vf30, $vf27z
    ctx->pc = 0x1b2af0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[27], ctx->vu0_vf[27], _MM_SHUFFLE(2,2,2,2))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, 0, 0))); }
    // 0x1b2af4: 0x4a7bffcb  vmaddw.zw   $vf31, $vf31, $vf27w
    ctx->pc = 0x1b2af4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[27], ctx->vu0_vf[27], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1b2af8: 0x4a7ed33c  vmove.zw    $vf30, $vf26
    ctx->pc = 0x1b2af8u;
    { __m128i mask = _mm_set_epi32(-1, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[26], _mm_castsi128_ps(mask)); }
    // 0x1b2afc: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1b2afcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1b2b00: 0x3c0ebf80  lui         $t6, 0xBF80
    ctx->pc = 0x1b2b00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49024 << 16));
    // 0x1b2b04: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1b2b04u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1b2b08: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1b2b08u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1b2b0c: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1b2b0cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1b2b10: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1b2b10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1b2b14: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1b2b14u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1b2b18: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1b2b18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1b2b1c: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1b2b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b2b20: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1b2b20u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b2b24: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1b2b24u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b2b28: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1b2b28u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b2b2c: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b2b2cu;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b2b30: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2b30u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2b34: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2B3Cu;
    // 0x1b2b3c: 0x0  nop
    ctx->pc = 0x1b2b3cu;
    // NOP
    ctx->pc = 0x1b2b40u;
}
