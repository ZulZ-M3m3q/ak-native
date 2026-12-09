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

// Function: sub_001C2128
// Address: 0x1c2128 - 0x1c21a0
void sub_001C2128_0x1c2128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2128_0x1c2128");
#endif

    ctx->pc = 0x1c2128u;

    // 0x1c2128: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2128u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c212c: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c212cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c2130: 0x8ded3c94  lw          $t5, 0x3C94($t7)
    ctx->pc = 0x1c2130u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c2134: 0x25ced508  addiu       $t6, $t6, -0x2AF8
    ctx->pc = 0x1c2134u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956296));
    // 0x1c2138: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c2138u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c213c: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x1c213cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x1c2140: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c2140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c2144: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c2144u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c2148: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c2148u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c214c: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1c214cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1c2150: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1c2150u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1c2154: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c2154u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2158: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2158u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c215c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1c215cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1c2160: 0xd9f801c0  lqc2        $vf24, 0x1C0($t7)
    ctx->pc = 0x1c2160u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3EC0u));
    // 0x1c2164: 0xd9f901d0  lqc2        $vf25, 0x1D0($t7)
    ctx->pc = 0x1c2164u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3ED0u));
    // 0x1c2168: 0xd9fa01e0  lqc2        $vf26, 0x1E0($t7)
    ctx->pc = 0x1c2168u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3EE0u));
    // 0x1c216c: 0xd9fb01f0  lqc2        $vf27, 0x1F0($t7)
    ctx->pc = 0x1c216cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3EF0u));
    // 0x1c2170: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1c2170u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1c2174: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c2174u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2178: 0xf9bc0010  sqc2        $vf28, 0x10($t5)
    ctx->pc = 0x1c2178u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c217c: 0xf9bd0020  sqc2        $vf29, 0x20($t5)
    ctx->pc = 0x1c217cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c2180: 0xf9be0030  sqc2        $vf30, 0x30($t5)
    ctx->pc = 0x1c2180u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2184: 0xf9bf0040  sqc2        $vf31, 0x40($t5)
    ctx->pc = 0x1c2184u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2188: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1c2188u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1c218c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c218cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2190: 0x25ad0050  addiu       $t5, $t5, 0x50
    ctx->pc = 0x1c2190u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x1c2194: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2194u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c2198: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2198u;
        // 0x1c219c: 0xaded3c94  sw          $t5, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C21A0u;
}
