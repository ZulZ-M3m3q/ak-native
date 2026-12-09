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

// Function: sub_001B31E0
// Address: 0x1b31e0 - 0x1b3270
void sub_001B31E0_0x1b31e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B31E0_0x1b31e0");
#endif

    ctx->pc = 0x1b31e0u;

    // 0x1b31e0: 0x248ffc80  addiu       $t7, $a0, -0x380
    ctx->pc = 0x1b31e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966400));
    // 0x1b31e4: 0xd898ffc0  lqc2        $vf24, -0x40($a0)
    ctx->pc = 0x1b31e4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967232)));
    // 0x1b31e8: 0xd899ffd0  lqc2        $vf25, -0x30($a0)
    ctx->pc = 0x1b31e8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967248)));
    // 0x1b31ec: 0xd89affe0  lqc2        $vf26, -0x20($a0)
    ctx->pc = 0x1b31ecu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967264)));
    // 0x1b31f0: 0xd89bfff0  lqc2        $vf27, -0x10($a0)
    ctx->pc = 0x1b31f0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967280)));
    // 0x1b31f4: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b31f4u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b31f8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b31f8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b31fc: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1b31fcu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b3200: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1b3200u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1b3204: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1b3204u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1b3208: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1b3208u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x1b320c: 0x4bfcc1bc  vmulax.xyzw $ACC, $vf24, $vf28x
    ctx->pc = 0x1b320cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b3210: 0x4bfcc8bd  vmadday.xyzw $ACC, $vf25, $vf28y
    ctx->pc = 0x1b3210u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b3214: 0x4bfcd04a  vmaddz.xyzw $vf1, $vf26, $vf28z
    ctx->pc = 0x1b3214u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[28], ctx->vu0_vf[28], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1b3218: 0x4bfdc1bc  vmulax.xyzw $ACC, $vf24, $vf29x
    ctx->pc = 0x1b3218u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b321c: 0x4bfdc8bd  vmadday.xyzw $ACC, $vf25, $vf29y
    ctx->pc = 0x1b321cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b3220: 0x4bfdd08a  vmaddz.xyzw $vf2, $vf26, $vf29z
    ctx->pc = 0x1b3220u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[29], ctx->vu0_vf[29], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1b3224: 0x4bfec1bc  vmulax.xyzw $ACC, $vf24, $vf30x
    ctx->pc = 0x1b3224u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b3228: 0x4bfec8bd  vmadday.xyzw $ACC, $vf25, $vf30y
    ctx->pc = 0x1b3228u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b322c: 0x4bfed0ca  vmaddz.xyzw $vf3, $vf26, $vf30z
    ctx->pc = 0x1b322cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[30], ctx->vu0_vf[30], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1b3230: 0x4bffc1bc  vmulax.xyzw $ACC, $vf24, $vf31x
    ctx->pc = 0x1b3230u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[24], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b3234: 0x4bffc8bd  vmadday.xyzw $ACC, $vf25, $vf31y
    ctx->pc = 0x1b3234u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[25], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b3238: 0x4bffd0be  vmaddaz.xyzw $ACC, $vf26, $vf31z
    ctx->pc = 0x1b3238u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[26], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1b323c: 0x4bffdecb  vmaddw.xyzw $vf27, $vf27, $vf31w
    ctx->pc = 0x1b323cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[27], _mm_shuffle_ps(ctx->vu0_vf[31], ctx->vu0_vf[31], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[27] = _mm_blendv_ps(ctx->vu0_vf[27], res, _mm_castsi128_ps(mask)); }
    // 0x1b3240: 0x4bf80b3c  vmove.xyzw  $vf24, $vf1
    ctx->pc = 0x1b3240u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[24] = _mm_blendv_ps(ctx->vu0_vf[24], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x1b3244: 0x4bf9133c  vmove.xyzw  $vf25, $vf2
    ctx->pc = 0x1b3244u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[25] = _mm_blendv_ps(ctx->vu0_vf[25], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x1b3248: 0x4bfa1b3c  vmove.xyzw  $vf26, $vf3
    ctx->pc = 0x1b3248u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[26] = _mm_blendv_ps(ctx->vu0_vf[26], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1b324c: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b324cu;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b3250: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b3250u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b3254: 0xf8980000  sqc2        $vf24, 0x0($a0)
    ctx->pc = 0x1b3254u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b3258: 0xf8990010  sqc2        $vf25, 0x10($a0)
    ctx->pc = 0x1b3258u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b325c: 0xf89a0020  sqc2        $vf26, 0x20($a0)
    ctx->pc = 0x1b325cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b3260: 0xf89b0030  sqc2        $vf27, 0x30($a0)
    ctx->pc = 0x1b3260u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b3264: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B326Cu;
    // 0x1b326c: 0x0  nop
    ctx->pc = 0x1b326cu;
    // NOP
    ctx->pc = 0x1b3270u;
}
