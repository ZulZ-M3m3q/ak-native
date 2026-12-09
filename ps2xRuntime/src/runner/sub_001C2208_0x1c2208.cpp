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

// Function: sub_001C2208
// Address: 0x1c2208 - 0x1c2280
void sub_001C2208_0x1c2208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2208_0x1c2208");
#endif

    ctx->pc = 0x1c2208u;

    // 0x1c2208: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2208u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c220c: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c220cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c2210: 0x8ded3c94  lw          $t5, 0x3C94($t7)
    ctx->pc = 0x1c2210u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c2214: 0x25ced450  addiu       $t6, $t6, -0x2BB0
    ctx->pc = 0x1c2214u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956112));
    // 0x1c2218: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c2218u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c221c: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x1c221cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x1c2220: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c2220u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c2224: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c2224u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c2228: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c2228u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c222c: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1c222cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1c2230: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1c2230u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1c2234: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c2234u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2238: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2238u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c223c: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1c223cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1c2240: 0xd9f80240  lqc2        $vf24, 0x240($t7)
    ctx->pc = 0x1c2240u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3F40u));
    // 0x1c2244: 0xd9f90250  lqc2        $vf25, 0x250($t7)
    ctx->pc = 0x1c2244u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3F50u));
    // 0x1c2248: 0xd9fa0260  lqc2        $vf26, 0x260($t7)
    ctx->pc = 0x1c2248u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3F60u));
    // 0x1c224c: 0xd9fb0270  lqc2        $vf27, 0x270($t7)
    ctx->pc = 0x1c224cu;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3F70u));
    // 0x1c2250: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1c2250u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1c2254: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c2254u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2258: 0xf9bc0010  sqc2        $vf28, 0x10($t5)
    ctx->pc = 0x1c2258u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c225c: 0xf9bd0020  sqc2        $vf29, 0x20($t5)
    ctx->pc = 0x1c225cu;
    WRITE128(ADD32(GPR_U32(ctx, 13), 32), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c2260: 0xf9be0030  sqc2        $vf30, 0x30($t5)
    ctx->pc = 0x1c2260u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 48), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c2264: 0xf9bf0040  sqc2        $vf31, 0x40($t5)
    ctx->pc = 0x1c2264u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 64), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c2268: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1c2268u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1c226c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1c226cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1c2270: 0x25ad0050  addiu       $t5, $t5, 0x50
    ctx->pc = 0x1c2270u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x1c2274: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c2274u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c2278: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2278u;
        // 0x1c227c: 0xaded3c94  sw          $t5, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2280u;
}
