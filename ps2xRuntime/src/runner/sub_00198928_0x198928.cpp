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

// Function: sub_00198928
// Address: 0x198928 - 0x1989a0
void sub_00198928_0x198928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198928_0x198928");
#endif

    ctx->pc = 0x198928u;

    // 0x198928: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198928u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19892c: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x19892cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x198930: 0x8ded3c94  lw          $t5, 0x3C94($t7)
    ctx->pc = 0x198930u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x198934: 0x25ced4b0  addiu       $t6, $t6, -0x2B50
    ctx->pc = 0x198934u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956208));
    // 0x198938: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x198938u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x19893c: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x19893cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x198940: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x198940u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x198944: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x198944u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x198948: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x198948u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x19894c: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x19894cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x198950: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x198950u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x198954: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198954u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198958: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198958u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19895c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x19895cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x198960: 0xd9f80000  lqc2        $vf24, 0x0($t7)
    ctx->pc = 0x198960u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3D00u));
    // 0x198964: 0xd9f90010  lqc2        $vf25, 0x10($t7)
    ctx->pc = 0x198964u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3D10u));
    // 0x198968: 0xd9fa0020  lqc2        $vf26, 0x20($t7)
    ctx->pc = 0x198968u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3D20u));
    // 0x19896c: 0xd9fb0030  lqc2        $vf27, 0x30($t7)
    ctx->pc = 0x19896cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3D30u));
    // 0x198970: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x198970u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x198974: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x198974u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198978: 0xf9bc0010  sqc2        $vf28, 0x10($t5)
    ctx->pc = 0x198978u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x19897c: 0xf9bd0020  sqc2        $vf29, 0x20($t5)
    ctx->pc = 0x19897cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x198980: 0xf9be0030  sqc2        $vf30, 0x30($t5)
    ctx->pc = 0x198980u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x198984: 0xf9bf0040  sqc2        $vf31, 0x40($t5)
    ctx->pc = 0x198984u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x198988: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x198988u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x19898c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19898cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x198990: 0x25ad0050  addiu       $t5, $t5, 0x50
    ctx->pc = 0x198990u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x198994: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198994u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198998: 0x3e00008  jr          $ra
    ctx->pc = 0x198998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198998u;
        // 0x19899c: 0xaded3c94  sw          $t5, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1989A0u;
}
