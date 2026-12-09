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

// Function: sub_00198B28
// Address: 0x198b28 - 0x198c88
void sub_00198B28_0x198b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198B28_0x198b28");
#endif

    switch (ctx->pc) {
        case 0x198b8cu: goto label_198b8c;
        case 0x198be0u: goto label_198be0;
        case 0x198c3cu: goto label_198c3c;
        default: break;
    }

    ctx->pc = 0x198b28u;

    // 0x198b28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198b2c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198b30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198b34: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x198b34u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x198b38: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x198b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x198b3c: 0x25ced558  addiu       $t6, $t6, -0x2AA8
    ctx->pc = 0x198b3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956376));
    // 0x198b40: 0x8df03c94  lw          $s0, 0x3C94($t7)
    ctx->pc = 0x198b40u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x198b44: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x198b44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x198b48: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x198b48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x198b4c: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x198b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x198b50: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x198b50u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x198b54: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x198b54u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x198b58: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x198b58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x198b5c: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x198b5cu;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x198b60: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198b60u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198b64: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198b64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198b68: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x198b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x198b6c: 0xd9f80000  lqc2        $vf24, 0x0($t7)
    ctx->pc = 0x198b6cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3D00u));
    // 0x198b70: 0xd9f90010  lqc2        $vf25, 0x10($t7)
    ctx->pc = 0x198b70u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3D10u));
    // 0x198b74: 0xd9fa0020  lqc2        $vf26, 0x20($t7)
    ctx->pc = 0x198b74u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3D20u));
    // 0x198b78: 0xd9fb0030  lqc2        $vf27, 0x30($t7)
    ctx->pc = 0x198b78u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3D30u));
    // 0x198b7c: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x198b7cu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x198b80: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198b80u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198b84: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x198B84u;
    SET_GPR_U32(ctx, 31, 0x198B8Cu);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x198B84u, 0x198B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B8Cu;
label_198b8c:
    // 0x198b8c: 0x4bd5f86c  vsub.xyz    $vf1, $vf31, $vf21
    ctx->pc = 0x198b8cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[31], ctx->vu0_vf[21]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198b90: 0x4bc108aa  vmul.xyz    $vf2, $vf1, $vf1
    ctx->pc = 0x198b90u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198b94: 0x4a2201bc  vmulax.w    $ACC, $vf0, $vf2x
    ctx->pc = 0x198b94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x198b98: 0x4a2200bd  vmadday.w   $ACC, $vf0, $vf2y
    ctx->pc = 0x198b98u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x198b9c: 0x4a22008a  vmaddz.w    $vf2, $vf0, $vf2z
    ctx->pc = 0x198b9cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x198ba0: 0x4be203be  vrsqrt      $Q, $vf0w, $vf2w
    ctx->pc = 0x198ba0u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198ba4: 0x4a0003bf  vwaitq
    ctx->pc = 0x198ba4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198ba8: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x198ba8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198bac: 0x260e0010  addiu       $t6, $s0, 0x10
    ctx->pc = 0x198bacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x198bb0: 0x260f0020  addiu       $t7, $s0, 0x20
    ctx->pc = 0x198bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x198bb4: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    ctx->pc = 0x198bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x198bb8: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    ctx->pc = 0x198bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x198bbc: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x198bbcu;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x198bc0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198bc0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198bc4: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x198bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x198bc8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x198bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198bcc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198bccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198bd0: 0xadf03c94  sw          $s0, 0x3C94($t7)
    ctx->pc = 0x198bd0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x2E3C94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C94u, _value); } while (0);
    // 0x198bd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198bd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x198BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198BD8u;
        // 0x198bdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198BE0u;
label_198be0:
    // 0x198be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198be4: 0x3c0f1b00  lui         $t7, 0x1B00
    ctx->pc = 0x198be4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)6912 << 16));
    // 0x198be8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x198be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x198bec: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x198becu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x198bf0: 0x35ef800d  ori         $t7, $t7, 0x800D
    ctx->pc = 0x198bf0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32781);
    // 0x198bf4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x198bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x198bf8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x198bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198bfc: 0x35ce0002  ori         $t6, $t6, 0x2
    ctx->pc = 0x198bfcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2);
    // 0x198c00: 0xf78bc  dsll32      $t7, $t7, 2
    ctx->pc = 0x198c00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 2));
    // 0x198c04: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x198c04u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x198c08: 0x7cae0000  sq          $t6, 0x0($a1)
    ctx->pc = 0x198c08u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 14));
    // 0x198c0c: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x198c0cu;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x198c10: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198c10u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198c14: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198c14u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198c18: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x198c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x198c1c: 0xd9f80000  lqc2        $vf24, 0x0($t7)
    ctx->pc = 0x198c1cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3D00u));
    // 0x198c20: 0xd9f90010  lqc2        $vf25, 0x10($t7)
    ctx->pc = 0x198c20u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3D10u));
    // 0x198c24: 0xd9fa0020  lqc2        $vf26, 0x20($t7)
    ctx->pc = 0x198c24u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3D20u));
    // 0x198c28: 0xd9fb0030  lqc2        $vf27, 0x30($t7)
    ctx->pc = 0x198c28u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3D30u));
    // 0x198c2c: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x198c2cu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x198c30: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198c30u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198c34: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x198C34u;
    SET_GPR_U32(ctx, 31, 0x198C3Cu);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x198C34u, 0x198C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198C3Cu;
label_198c3c:
    // 0x198c3c: 0x4bdef06a  vmul.xyz    $vf1, $vf30, $vf30
    ctx->pc = 0x198c3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], ctx->vu0_vf[30]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198c40: 0x4a2101bc  vmulax.w    $ACC, $vf0, $vf1x
    ctx->pc = 0x198c40u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x198c44: 0x4a2100bd  vmadday.w   $ACC, $vf0, $vf1y
    ctx->pc = 0x198c44u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x198c48: 0x4a21004a  vmaddz.w    $vf1, $vf0, $vf1z
    ctx->pc = 0x198c48u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198c4c: 0x4be103be  vrsqrt      $Q, $vf0w, $vf1w
    ctx->pc = 0x198c4cu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,3))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x198c50: 0x4a0003bf  vwaitq
    ctx->pc = 0x198c50u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x198c54: 0x4bc0f05c  vmulq.xyz   $vf1, $vf30, $Q
    ctx->pc = 0x198c54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x198c58: 0x260e0010  addiu       $t6, $s0, 0x10
    ctx->pc = 0x198c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x198c5c: 0x260f0020  addiu       $t7, $s0, 0x20
    ctx->pc = 0x198c5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x198c60: 0xf9e10000  sqc2        $vf1, 0x0($t7)
    ctx->pc = 0x198c60u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x198c64: 0xf9df0000  sqc2        $vf31, 0x0($t6)
    ctx->pc = 0x198c64u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x198c68: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x198c68u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x198c6c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198c6cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198c70: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x198c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x198c74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x198c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x198c78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x198c78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198c7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x198c7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198c80: 0x3e00008  jr          $ra
    ctx->pc = 0x198C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198C80u;
        // 0x198c84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198C88u;
}
