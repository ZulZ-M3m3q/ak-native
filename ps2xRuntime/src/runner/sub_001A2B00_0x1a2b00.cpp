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

// Function: sub_001A2B00
// Address: 0x1a2b00 - 0x1a2c10
void sub_001A2B00_0x1a2b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2B00_0x1a2b00");
#endif

    switch (ctx->pc) {
        case 0x1a2b38u: goto label_1a2b38;
        case 0x1a2b50u: goto label_1a2b50;
        case 0x1a2b78u: goto label_1a2b78;
        default: break;
    }

    ctx->pc = 0x1a2b00u;

    // 0x1a2b00: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a2b00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a2b04: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2b04u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2b08: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a2b08u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a2b0c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1a2b0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b10: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2b10u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2b14: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B14u;
        // 0x1a2b18: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2B1Cu;
    // 0x1a2b1c: 0x0  nop
    ctx->pc = 0x1a2b1cu;
    // NOP
    // 0x1a2b20: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2b20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2b24: 0x4be210ac  vsub.xyzw   $vf2, $vf2, $vf2
    ctx->pc = 0x1a2b24u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b28: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x1a2b28u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b2c: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2b30: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B30u;
        // 0x1a2b34: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2B38u;
label_1a2b38:
    // 0x1a2b38: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2b38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2b3c: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a2b3cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a2b40: 0x4be2086a  vmul.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1a2b40u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b44: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2b44u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2b48: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B48u;
        // 0x1a2b4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2B50u;
label_1a2b50:
    // 0x1a2b50: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a2b50u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a2b54: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2b54u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2b58: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x1a2b58u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a2b5c: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1a2b5cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a2b60: 0x4a2300c4  vsubx.w     $vf3, $vf0, $vf3x
    ctx->pc = 0x1a2b60u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b64: 0x4be309bf  vmulaw.xyzw $ACC, $vf1, $vf3w
    ctx->pc = 0x1a2b64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1a2b68: 0x4be310c8  vmaddx.xyzw $vf3, $vf2, $vf3x
    ctx->pc = 0x1a2b68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b6c: 0xf8830000  sqc2        $vf3, 0x0($a0)
    ctx->pc = 0x1a2b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a2b70: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B70u;
        // 0x1a2b74: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2B78u;
label_1a2b78:
    // 0x1a2b78: 0x3c0f3f00  lui         $t7, 0x3F00
    ctx->pc = 0x1a2b78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16128 << 16));
    // 0x1a2b7c: 0x440e6000  mfc1        $t6, $f12
    ctx->pc = 0x1a2b7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a2b80: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2b80u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2b84: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1a2b84u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a2b88: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1a2b88u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a2b8c: 0x4bc30844  vsubx.xyz   $vf1, $vf1, $vf3x
    ctx->pc = 0x1a2b8cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b90: 0x4bc3003c  vaddax.xyz  $ACC, $vf0, $vf3x
    ctx->pc = 0x1a2b90u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2b94: 0x4bc20848  vmaddx.xyz  $vf1, $vf1, $vf2x
    ctx->pc = 0x1a2b94u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2b98: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2b98u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2B9Cu;
        // 0x1a2ba0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2BA4u;
    // 0x1a2ba4: 0x0  nop
    ctx->pc = 0x1a2ba4u;
    // NOP
    // 0x1a2ba8: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a2ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a2bac: 0xc4a20000  lwc1        $f2, 0x0($a1)
    ctx->pc = 0x1a2bacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2bb0: 0x25ceb9b8  addiu       $t6, $t6, -0x4648
    ctx->pc = 0x1a2bb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949304));
    // 0x1a2bb4: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1a2bb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a2bb8: 0xc5c00000  lwc1        $f0, 0x0($t6)
    ctx->pc = 0x1a2bb8u;
    { uint32_t bits = FAST_READ32(0x37B9B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2bbc: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1a2bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1a2bc0: 0x25efb9bc  addiu       $t7, $t7, -0x4644
    ctx->pc = 0x1a2bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294949308));
    // 0x1a2bc4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1a2bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a2bc8: 0x4600101a  mula.s      $f2, $f0
    ctx->pc = 0x1a2bc8u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1a2bcc: 0x3c0e0038  lui         $t6, 0x38
    ctx->pc = 0x1a2bccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
    // 0x1a2bd0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1a2bd0u;
    { uint32_t bits = FAST_READ32(0x37B9BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a2bd4: 0x25ceb9c0  addiu       $t6, $t6, -0x4640
    ctx->pc = 0x1a2bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294949312));
    // 0x1a2bd8: 0xc5c20000  lwc1        $f2, 0x0($t6)
    ctx->pc = 0x1a2bd8u;
    { uint32_t bits = FAST_READ32(0x37B9C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1a2bdc: 0x4600181e  madda.s     $f3, $f0
    ctx->pc = 0x1a2bdcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[0])));
    // 0x1a2be0: 0x4602085c  madd.s      $f1, $f1, $f2
    ctx->pc = 0x1a2be0u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x1a2be4: 0x440f6000  mfc1        $t7, $f12
    ctx->pc = 0x1a2be4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x1a2be8: 0x440e0800  mfc1        $t6, $f1
    ctx->pc = 0x1a2be8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 14, bits); }
    // 0x1a2bec: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x1a2becu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a2bf0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1a2bf0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1a2bf4: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1a2bf4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1a2bf8: 0x4bc30844  vsubx.xyz   $vf1, $vf1, $vf3x
    ctx->pc = 0x1a2bf8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2bfc: 0x4bc3003c  vaddax.xyz  $ACC, $vf0, $vf3x
    ctx->pc = 0x1a2bfcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a2c00: 0x4bc20848  vmaddx.xyz  $vf1, $vf1, $vf2x
    ctx->pc = 0x1a2c00u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a2c04: 0xf8810000  sqc2        $vf1, 0x0($a0)
    ctx->pc = 0x1a2c04u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a2c08: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2C08u;
        // 0x1a2c0c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2C10u;
}
