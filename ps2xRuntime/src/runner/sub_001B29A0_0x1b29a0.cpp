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

// Function: sub_001B29A0
// Address: 0x1b29a0 - 0x1b2a28
void sub_001B29A0_0x1b29a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B29A0_0x1b29a0");
#endif

    ctx->pc = 0x1b29a0u;

    // 0x1b29a0: 0x248fff00  addiu       $t7, $a0, -0x100
    ctx->pc = 0x1b29a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967040));
    // 0x1b29a4: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b29a4u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b29a8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b29a8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b29ac: 0xd9fc0000  lqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1b29acu;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b29b0: 0xd9fd0010  lqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1b29b0u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 16)));
    // 0x1b29b4: 0xd9fe0020  lqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1b29b4u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x1b29b8: 0xd9ff0030  lqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1b29b8u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x1b29bc: 0xd9f80040  lqc2        $vf24, 0x40($t7)
    ctx->pc = 0x1b29bcu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 64)));
    // 0x1b29c0: 0xd9f90050  lqc2        $vf25, 0x50($t7)
    ctx->pc = 0x1b29c0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 80)));
    // 0x1b29c4: 0xd9fa0060  lqc2        $vf26, 0x60($t7)
    ctx->pc = 0x1b29c4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 96)));
    // 0x1b29c8: 0xd9fb0070  lqc2        $vf27, 0x70($t7)
    ctx->pc = 0x1b29c8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 112)));
    // 0x1b29cc: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1b29ccu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1b29d0: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b29d0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b29d4: 0xd9f80080  lqc2        $vf24, 0x80($t7)
    ctx->pc = 0x1b29d4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x1b29d8: 0xd9f90090  lqc2        $vf25, 0x90($t7)
    ctx->pc = 0x1b29d8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 144)));
    // 0x1b29dc: 0xd9fa00a0  lqc2        $vf26, 0xA0($t7)
    ctx->pc = 0x1b29dcu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 160)));
    // 0x1b29e0: 0xd9fb00b0  lqc2        $vf27, 0xB0($t7)
    ctx->pc = 0x1b29e0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 176)));
    // 0x1b29e4: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1b29e4u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1b29e8: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b29e8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b29ec: 0xd9f800c0  lqc2        $vf24, 0xC0($t7)
    ctx->pc = 0x1b29ecu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 192)));
    // 0x1b29f0: 0xd9f900d0  lqc2        $vf25, 0xD0($t7)
    ctx->pc = 0x1b29f0u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 208)));
    // 0x1b29f4: 0xd9fa00e0  lqc2        $vf26, 0xE0($t7)
    ctx->pc = 0x1b29f4u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 224)));
    // 0x1b29f8: 0xd9fb00f0  lqc2        $vf27, 0xF0($t7)
    ctx->pc = 0x1b29f8u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 240)));
    // 0x1b29fc: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1b29fcu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1b2a00: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2a00u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2a04: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1b2a04u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b2a08: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1b2a08u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b2a0c: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1b2a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b2a10: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1b2a10u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b2a14: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b2a14u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b2a18: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2a18u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2A24u;
    // 0x1b2a24: 0x0  nop
    ctx->pc = 0x1b2a24u;
    // NOP
    ctx->pc = 0x1b2a28u;
}
