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

// Function: sub_001989A0
// Address: 0x1989a0 - 0x198a08
void sub_001989A0_0x1989a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001989A0_0x1989a0");
#endif

    ctx->pc = 0x1989a0u;

    // 0x1989a0: 0x3c0f0d80  lui         $t7, 0xD80
    ctx->pc = 0x1989a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)3456 << 16));
    // 0x1989a4: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1989a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x1989a8: 0x35ef8001  ori         $t7, $t7, 0x8001
    ctx->pc = 0x1989a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32769);
    // 0x1989ac: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x1989acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x1989b0: 0xf78fc  dsll32      $t7, $t7, 3
    ctx->pc = 0x1989b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 3));
    // 0x1989b4: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1989b4u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1989b8: 0x7cae0000  sq          $t6, 0x0($a1)
    ctx->pc = 0x1989b8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 14));
    // 0x1989bc: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1989bcu;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1989c0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1989c0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1989c4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1989c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1989c8: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1989c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1989cc: 0xd9f80000  lqc2        $vf24, 0x0($t7)
    ctx->pc = 0x1989ccu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3D00u));
    // 0x1989d0: 0xd9f90010  lqc2        $vf25, 0x10($t7)
    ctx->pc = 0x1989d0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3D10u));
    // 0x1989d4: 0xd9fa0020  lqc2        $vf26, 0x20($t7)
    ctx->pc = 0x1989d4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3D20u));
    // 0x1989d8: 0xd9fb0030  lqc2        $vf27, 0x30($t7)
    ctx->pc = 0x1989d8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3D30u));
    // 0x1989dc: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1989dcu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1989e0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1989e0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1989e4: 0xf8bc0010  sqc2        $vf28, 0x10($a1)
    ctx->pc = 0x1989e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1989e8: 0xf8bd0020  sqc2        $vf29, 0x20($a1)
    ctx->pc = 0x1989e8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1989ec: 0xf8be0030  sqc2        $vf30, 0x30($a1)
    ctx->pc = 0x1989ecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1989f0: 0xf8bf0040  sqc2        $vf31, 0x40($a1)
    ctx->pc = 0x1989f0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1989f4: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1989f4u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1989f8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1989f8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1989fc: 0x24a50050  addiu       $a1, $a1, 0x50
    ctx->pc = 0x1989fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x198a00: 0x3e00008  jr          $ra
    ctx->pc = 0x198A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A00u;
        // 0x198a04: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198A08u;
}
