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

// Function: sub_001A1AD8
// Address: 0x1a1ad8 - 0x1a1bf0
void sub_001A1AD8_0x1a1ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1AD8_0x1a1ad8");
#endif

    switch (ctx->pc) {
        case 0x1a1b08u: goto label_1a1b08;
        case 0x1a1b30u: goto label_1a1b30;
        case 0x1a1bd8u: goto label_1a1bd8;
        default: break;
    }

    ctx->pc = 0x1a1ad8u;

    // 0x1a1ad8: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a1ad8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a1adc: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x1a1adcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1ae0: 0x4a2101bc  vmulax.w    $ACC, $vf0, $vf1x
    ctx->pc = 0x1a1ae0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a1ae4: 0x4a2100bd  vmadday.w   $ACC, $vf0, $vf1y
    ctx->pc = 0x1a1ae4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a1ae8: 0x4a2100be  vmaddaz.w   $ACC, $vf0, $vf1z
    ctx->pc = 0x1a1ae8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x1a1aec: 0x4a21004b  vmaddw.w    $vf1, $vf0, $vf1w
    ctx->pc = 0x1a1aecu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1af0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1a1af0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a1af4: 0x704214a8  pextuw      $v0, $v0, $v0
    ctx->pc = 0x1a1af4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTUW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1a1af8: 0x704213a9  pcpyud      $v0, $v0, $v0
    ctx->pc = 0x1a1af8u;
    SET_GPR_VEC(ctx, 2, _mm_unpackhi_epi64(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1a1afc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1a1afcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1b00: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1B08u;
label_1a1b08:
    // 0x1a1b08: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a1b08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a1b0c: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a1b0cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1b10: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a1b10u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1b14: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1a1b14u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a1b18: 0x4a2300c4  vsubx.w     $vf3, $vf0, $vf3x
    ctx->pc = 0x1a1b18u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a1b1c: 0x4be309bf  vmulaw.xyzw $ACC, $vf1, $vf3w
    ctx->pc = 0x1a1b1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a1b20: 0x4be310c8  vmaddx.xyzw $vf3, $vf2, $vf3x
    ctx->pc = 0x1a1b20u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a1b24: 0xf8830000  sqc2        $vf3, 0x0($a0)
    ctx->pc = 0x1a1b24u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a1b28: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B28u;
        // 0x1a1b2c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1B30u;
label_1a1b30:
    // 0x1a1b30: 0x460c6002  mul.s       $f0, $f12, $f12
    ctx->pc = 0x1a1b30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x1a1b34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a1b34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a1b38: 0x25efb988  addiu       $t7, $t7, -0x4678
    ctx->pc = 0x1a1b38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949256));
    // 0x1a1b3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1b3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1b40: 0xc5e20000  lwc1        $f2, 0x0($t7)
    ctx->pc = 0x1a1b40u;
    { uint32_t bits = FAST_READ32(0x37B988u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a1b44: 0x460c0042  mul.s       $f1, $f0, $f12
    ctx->pc = 0x1a1b44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x1a1b48: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a1b48u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a1b4c: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x1a1b4cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1a1b50: 0x25efb98c  addiu       $t7, $t7, -0x4674
    ctx->pc = 0x1a1b50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949260));
    // 0x1a1b54: 0x46000140  add.s       $f5, $f0, $f0
    ctx->pc = 0x1a1b54u;
    ctx->f[5] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1a1b58: 0x46010900  add.s       $f4, $f1, $f1
    ctx->pc = 0x1a1b58u;
    ctx->f[4] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x1a1b5c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1a1b5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1a1b60: 0x460220c1  sub.s       $f3, $f4, $f2
    ctx->pc = 0x1a1b60u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[2]);
    // 0x1a1b64: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x1a1b64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1a1b68: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1a1b68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1a1b6c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a1b6cu;
    { uint32_t bits = FAST_READ32(0x37B98Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a1b70: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x1a1b70u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x1a1b74: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x1a1b74u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1a1b78: 0x460c0840  add.s       $f1, $f1, $f12
    ctx->pc = 0x1a1b78u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[12]);
    // 0x1a1b7c: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x1a1b7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1a1b80: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x1a1b80u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1a1b84: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x1a1b84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1a1b88: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a1b88u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1b8c: 0xd8e20000  lqc2        $vf2, 0x0($a3)
    ctx->pc = 0x1a1b8cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a1b90: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x1a1b90u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1b94: 0xd9040000  lqc2        $vf4, 0x0($t0)
    ctx->pc = 0x1a1b94u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a1b98: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->pc = 0x1a1b98u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1b9c: 0x4be509bc  vmulax.xyzw $ACC, $vf1, $vf5x
    ctx->pc = 0x1a1b9cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a1ba0: 0x4be510bd  vmadday.xyzw $ACC, $vf2, $vf5y
    ctx->pc = 0x1a1ba0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a1ba4: 0x4be518be  vmaddaz.xyzw $ACC, $vf3, $vf5z
    ctx->pc = 0x1a1ba4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a1ba8: 0x4be5214b  vmaddw.xyzw $vf5, $vf4, $vf5w
    ctx->pc = 0x1a1ba8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1a1bac: 0xf8850000  sqc2        $vf5, 0x0($a0)
    ctx->pc = 0x1a1bacu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1a1bb0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a1bb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BB4u;
        // 0x1a1bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1BBCu;
    // 0x1a1bbc: 0x0  nop
    ctx->pc = 0x1a1bbcu;
    // NOP
    // 0x1a1bc0: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a1bc0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1bc4: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a1bc4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1bc8: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x1a1bc8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1bcc: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a1bccu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a1bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BD0u;
        // 0x1a1bd4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1BD8u;
label_1a1bd8:
    // 0x1a1bd8: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a1bd8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1bdc: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a1bdcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1be0: 0x4be2086b  vmax.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1a1be0u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1be4: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a1be4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a1be8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BE8u;
        // 0x1a1bec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1BF0u;
}
