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

// Function: sub_001A1D68
// Address: 0x1a1d68 - 0x1a1ee8
void sub_001A1D68_0x1a1d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1D68_0x1a1d68");
#endif

    switch (ctx->pc) {
        case 0x1a1e10u: goto label_1a1e10;
        case 0x1a1e58u: goto label_1a1e58;
        case 0x1a1ec4u: goto label_1a1ec4;
        default: break;
    }

    ctx->pc = 0x1a1d68u;

    // 0x1a1d68: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1a1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a1d6c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x1a1d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1a1d70: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1a1d70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a1d74: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1a1d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1a1d78: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1a1d78u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1a1d7c: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1a1d7cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1a1d80: 0x4bc1e1bc  vmulax.xyz  $ACC, $vf28, $vf1x
    ctx->pc = 0x1a1d80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a1d84: 0x4bc2e8bc  vmaddax.xyz $ACC, $vf29, $vf2x
    ctx->pc = 0x1a1d84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1a1d88: 0x4bc3f048  vmaddx.xyz  $vf1, $vf30, $vf3x
    ctx->pc = 0x1a1d88u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1d8c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1a1d8cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a1d90: 0x70021fc9  prot3w      $v1, $v0
    ctx->pc = 0x1a1d90u;
    SET_GPR_VEC(ctx, 3, _mm_shuffle_epi32(GPR_VEC(ctx, 2), _MM_SHUFFLE(0,3,2,1)));
    // 0x1a1d94: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1a1d94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1a1d98: 0x704214a8  pextuw      $v0, $v0, $v0
    ctx->pc = 0x1a1d98u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTUW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1a1d9c: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x1a1d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x1a1da0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x1a1da0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x1a1da4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DA4u;
        // 0x1a1da8: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1DACu;
    // 0x1a1dac: 0x0  nop
    ctx->pc = 0x1a1dacu;
    // NOP
    // 0x1a1db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1db4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a1db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a1db8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1a1db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1a1dbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1dc0: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1a1dc0u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1a1dc4: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1dc4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1dc8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a1dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a1dcc: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1a1dccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1a1dd0: 0xd9f801c0  lqc2        $vf24, 0x1C0($t7)
    ctx->pc = 0x1a1dd0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3EC0u));
    // 0x1a1dd4: 0xd9f901d0  lqc2        $vf25, 0x1D0($t7)
    ctx->pc = 0x1a1dd4u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3ED0u));
    // 0x1a1dd8: 0xd9fa01e0  lqc2        $vf26, 0x1E0($t7)
    ctx->pc = 0x1a1dd8u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3EE0u));
    // 0x1a1ddc: 0xd9fb01f0  lqc2        $vf27, 0x1F0($t7)
    ctx->pc = 0x1a1ddcu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3EF0u));
    // 0x1a1de0: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1a1de0u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1a1de4: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1de4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1de8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a1de8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a1dec: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1a1decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1a1df0: 0xd9f80080  lqc2        $vf24, 0x80($t7)
    ctx->pc = 0x1a1df0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3D80u));
    // 0x1a1df4: 0xd9f90090  lqc2        $vf25, 0x90($t7)
    ctx->pc = 0x1a1df4u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3D90u));
    // 0x1a1df8: 0xd9fa00a0  lqc2        $vf26, 0xA0($t7)
    ctx->pc = 0x1a1df8u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3DA0u));
    // 0x1a1dfc: 0xd9fb00b0  lqc2        $vf27, 0xB0($t7)
    ctx->pc = 0x1a1dfcu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3DB0u));
    // 0x1a1e00: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1a1e00u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1a1e04: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1e04u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1e08: 0xc068744  jal         func_1A1D10
    ctx->pc = 0x1A1E08u;
    SET_GPR_U32(ctx, 31, 0x1A1E10u);
    ctx->pc = 0x1A1D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1D10u, 0x1A1E08u, 0x1A1E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E10u;
label_1a1e10:
    // 0x1a1e10: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1a1e10u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1a1e14: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1e14u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1e18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a1e18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e1c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1a1e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a1e20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a1e20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1e24: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E24u;
        // 0x1a1e28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1E2Cu;
    // 0x1a1e2c: 0x0  nop
    ctx->pc = 0x1a1e2cu;
    // NOP
    // 0x1a1e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a1e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a1e34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1a1e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1a1e38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1a1e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1a1e3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a1e40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1a1e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e48: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1a1e48u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1a1e4c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1e4cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1e50: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x1A1E50u;
    SET_GPR_U32(ctx, 31, 0x1A1E58u);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x1A1E50u, 0x1A1E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1E58u;
label_1a1e58:
    // 0x1a1e58: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a1e58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a1e5c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1a1e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1a1e60: 0xd9f80280  lqc2        $vf24, 0x280($t7)
    ctx->pc = 0x1a1e60u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3F80u));
    // 0x1a1e64: 0xd9f90290  lqc2        $vf25, 0x290($t7)
    ctx->pc = 0x1a1e64u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3F90u));
    // 0x1a1e68: 0xd9fa02a0  lqc2        $vf26, 0x2A0($t7)
    ctx->pc = 0x1a1e68u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3FA0u));
    // 0x1a1e6c: 0xd9fb02b0  lqc2        $vf27, 0x2B0($t7)
    ctx->pc = 0x1a1e6cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3FB0u));
    // 0x1a1e70: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1a1e70u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1a1e74: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1e74u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1e78: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a1e78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a1e7c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1a1e7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1a1e80: 0xd9f802c0  lqc2        $vf24, 0x2C0($t7)
    ctx->pc = 0x1a1e80u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3FC0u));
    // 0x1a1e84: 0xd9f902d0  lqc2        $vf25, 0x2D0($t7)
    ctx->pc = 0x1a1e84u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3FD0u));
    // 0x1a1e88: 0xd9fa02e0  lqc2        $vf26, 0x2E0($t7)
    ctx->pc = 0x1a1e88u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3FE0u));
    // 0x1a1e8c: 0xd9fb02f0  lqc2        $vf27, 0x2F0($t7)
    ctx->pc = 0x1a1e8cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3FF0u));
    // 0x1a1e90: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1a1e90u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1a1e94: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1e94u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1e98: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1a1e98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1a1e9c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1a1e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1a1ea0: 0xd9f80300  lqc2        $vf24, 0x300($t7)
    ctx->pc = 0x1a1ea0u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E4000u));
    // 0x1a1ea4: 0xd9f90310  lqc2        $vf25, 0x310($t7)
    ctx->pc = 0x1a1ea4u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E4010u));
    // 0x1a1ea8: 0xd9fa0320  lqc2        $vf26, 0x320($t7)
    ctx->pc = 0x1a1ea8u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E4020u));
    // 0x1a1eac: 0xd9fb0330  lqc2        $vf27, 0x330($t7)
    ctx->pc = 0x1a1eacu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E4030u));
    // 0x1a1eb0: 0x4a006038  vcallms     0xC00
    ctx->pc = 0x1a1eb0u;
    {     ctx->vu0_tpc = 0xC00;     runtime->executeVU0Microprogram(rdram, ctx, 0xC00); }
    // 0x1a1eb4: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1eb4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1eb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a1eb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ebc: 0xc068744  jal         func_1A1D10
    ctx->pc = 0x1A1EBCu;
    SET_GPR_U32(ctx, 31, 0x1A1EC4u);
    ctx->pc = 0x1A1EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1EBCu;
    // 0x1a1ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1D10u, 0x1A1EBCu, 0x1A1EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1EC4u;
label_1a1ec4:
    // 0x1a1ec4: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1a1ec4u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1a1ec8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1a1ec8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1a1ecc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a1eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ed0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1a1ed0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a1ed4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1a1ed4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1ed8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a1ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a1edc: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EDCu;
        // 0x1a1ee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1EE4u;
    // 0x1a1ee4: 0x0  nop
    ctx->pc = 0x1a1ee4u;
    // NOP
    ctx->pc = 0x1a1ee8u;
}
