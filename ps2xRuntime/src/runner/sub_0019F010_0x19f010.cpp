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

// Function: sub_0019F010
// Address: 0x19f010 - 0x19f080
void sub_0019F010_0x19f010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F010_0x19f010");
#endif

    ctx->pc = 0x19f010u;

    // 0x19f010: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x19f010u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x19f014: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19f014u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19f018: 0xd89c0000  lqc2        $vf28, 0x0($a0)
    ctx->pc = 0x19f018u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19f01c: 0xd89d0010  lqc2        $vf29, 0x10($a0)
    ctx->pc = 0x19f01cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x19f020: 0xd89e0020  lqc2        $vf30, 0x20($a0)
    ctx->pc = 0x19f020u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x19f024: 0xd89f0030  lqc2        $vf31, 0x30($a0)
    ctx->pc = 0x19f024u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x19f028: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x19f028u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x19f02c: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x19f02cu;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
    // 0x19f030: 0x46007387  neg.s       $f14, $f14
    ctx->pc = 0x19f030u;
    ctx->f[14] = FPU_NEG_S(ctx->f[14]);
    // 0x19f034: 0x440d6000  mfc1        $t5, $f12
    ctx->pc = 0x19f034u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 13, bits); }
    // 0x19f038: 0x440e6800  mfc1        $t6, $f13
    ctx->pc = 0x19f038u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x19f03c: 0x440f7000  mfc1        $t7, $f14
    ctx->pc = 0x19f03cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[14], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x19f040: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x19f040u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x19f044: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x19f044u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x19f048: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x19f048u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x19f04c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x19f04cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19f050: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x19f050u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19f054: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x19f054u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x19f058: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x19f058u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x19f05c: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x19f05cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x19f060: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x19f060u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x19f064: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x19f064u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x19f068: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x19f068u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x19f06c: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x19f06cu;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x19f070: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19f070u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19f074: 0x3e00008  jr          $ra
    ctx->pc = 0x19F074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F07Cu;
    // 0x19f07c: 0x0  nop
    ctx->pc = 0x19f07cu;
    // NOP
    ctx->pc = 0x19f080u;
}
