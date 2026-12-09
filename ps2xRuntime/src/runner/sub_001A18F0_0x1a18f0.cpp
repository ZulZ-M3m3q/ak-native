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

// Function: sub_001A18F0
// Address: 0x1a18f0 - 0x1a19c0
void sub_001A18F0_0x1a18f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A18F0_0x1a18f0");
#endif

    switch (ctx->pc) {
        case 0x1a19a0u: goto label_1a19a0;
        default: break;
    }

    ctx->pc = 0x1a18f0u;

label_1a18f0:
    // 0x1a18f0: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a18f0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a18f4: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a18f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a18f8: 0x4be1e8bd  vmadday.xyzw $ACC, $vf29, $vf1y
    ctx->pc = 0x1a18f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a18fc: 0x4be1f0be  vmaddaz.xyzw $ACC, $vf30, $vf1z
    ctx->pc = 0x1a18fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a1900: 0x4be0f84b  vmaddw.xyzw $vf1, $vf31, $vf0w
    ctx->pc = 0x1a1900u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1904: 0x4be103bc  vdiv        $Q, $vf0w, $vf1w
    ctx->pc = 0x1a1904u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft != 0.0f) ? (fs / ft) : 0.0f; }
    // 0x1a1908: 0x4a0003bf  vwaitq
    ctx->pc = 0x1a1908u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1a190c: 0x4be0085c  vmulq.xyzw  $vf1, $vf1, $Q
    ctx->pc = 0x1a190cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1910: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a1910u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a1914: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1914u;
        // 0x1a1918: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A191Cu;
    // 0x1a191c: 0x0  nop
    ctx->pc = 0x1a191cu;
    // NOP
    // 0x1a1920: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a1920u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1924: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1a1924u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a1928: 0x4be1e8bd  vmadday.xyzw $ACC, $vf29, $vf1y
    ctx->pc = 0x1a1928u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a192c: 0x4be1f04a  vmaddz.xyzw $vf1, $vf30, $vf1z
    ctx->pc = 0x1a192cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1930: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a1930u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a1934: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1934u;
        // 0x1a1938: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A193Cu;
    // 0x1a193c: 0x0  nop
    ctx->pc = 0x1a193cu;
    // NOP
    // 0x1a1940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1944: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a1944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a1948: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a1948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a194c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a194cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1950: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1a1950u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1a1954: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1954u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1958: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a1958u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a195c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1a195cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1a1960: 0xd9f801c0  lqc2        $vf24, 0x1C0($t7)
    ctx->pc = 0x1a1960u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3EC0u));
    // 0x1a1964: 0xd9f901d0  lqc2        $vf25, 0x1D0($t7)
    ctx->pc = 0x1a1964u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3ED0u));
    // 0x1a1968: 0xd9fa01e0  lqc2        $vf26, 0x1E0($t7)
    ctx->pc = 0x1a1968u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3EE0u));
    // 0x1a196c: 0xd9fb01f0  lqc2        $vf27, 0x1F0($t7)
    ctx->pc = 0x1a196cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3EF0u));
    // 0x1a1970: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1a1970u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1a1974: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1974u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1978: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a1978u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a197c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1a197cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1a1980: 0xd9f80080  lqc2        $vf24, 0x80($t7)
    ctx->pc = 0x1a1980u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3D80u));
    // 0x1a1984: 0xd9f90090  lqc2        $vf25, 0x90($t7)
    ctx->pc = 0x1a1984u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3D90u));
    // 0x1a1988: 0xd9fa00a0  lqc2        $vf26, 0xA0($t7)
    ctx->pc = 0x1a1988u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3DA0u));
    // 0x1a198c: 0xd9fb00b0  lqc2        $vf27, 0xB0($t7)
    ctx->pc = 0x1a198cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3DB0u));
    // 0x1a1990: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1a1990u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1a1994: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1994u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1998: 0xc06863c  jal         func_1A18F0
    ctx->pc = 0x1A1998u;
    SET_GPR_U32(ctx, 31, 0x1A19A0u);
    ctx->pc = 0x1A18F0u;
    goto label_1a18f0;
    ctx->pc = 0x1A19A0u;
label_1a19a0:
    // 0x1a19a0: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1a19a0u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1a19a4: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a19a4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a19a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a19a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a19ac: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a19acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a19b0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a19b0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a19b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A19B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19B4u;
        // 0x1a19b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A19B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A19BCu;
    // 0x1a19bc: 0x0  nop
    ctx->pc = 0x1a19bcu;
    // NOP
    ctx->pc = 0x1a19c0u;
}
