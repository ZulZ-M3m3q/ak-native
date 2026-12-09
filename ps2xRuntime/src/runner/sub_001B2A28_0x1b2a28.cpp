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

// Function: sub_001B2A28
// Address: 0x1b2a28 - 0x1b2a98
void sub_001B2A28_0x1b2a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2A28_0x1b2a28");
#endif

    ctx->pc = 0x1b2a28u;

    // 0x1b2a28: 0x248ffec0  addiu       $t7, $a0, -0x140
    ctx->pc = 0x1b2a28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966976));
    // 0x1b2a2c: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b2a2cu;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b2a30: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2a30u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2a34: 0xd89cff00  lqc2        $vf28, -0x100($a0)
    ctx->pc = 0x1b2a34u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967040)));
    // 0x1b2a38: 0xd89dff10  lqc2        $vf29, -0xF0($a0)
    ctx->pc = 0x1b2a38u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967056)));
    // 0x1b2a3c: 0xd89eff20  lqc2        $vf30, -0xE0($a0)
    ctx->pc = 0x1b2a3cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967072)));
    // 0x1b2a40: 0xd89fff30  lqc2        $vf31, -0xD0($a0)
    ctx->pc = 0x1b2a40u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294967088)));
    // 0x1b2a44: 0xd9f80080  lqc2        $vf24, 0x80($t7)
    ctx->pc = 0x1b2a44u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 128)));
    // 0x1b2a48: 0xd9f90090  lqc2        $vf25, 0x90($t7)
    ctx->pc = 0x1b2a48u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 144)));
    // 0x1b2a4c: 0xd9fa00a0  lqc2        $vf26, 0xA0($t7)
    ctx->pc = 0x1b2a4cu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 160)));
    // 0x1b2a50: 0xd9fb00b0  lqc2        $vf27, 0xB0($t7)
    ctx->pc = 0x1b2a50u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 176)));
    // 0x1b2a54: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1b2a54u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1b2a58: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2a58u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2a5c: 0xd9f800c0  lqc2        $vf24, 0xC0($t7)
    ctx->pc = 0x1b2a5cu;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 192)));
    // 0x1b2a60: 0xd9f900d0  lqc2        $vf25, 0xD0($t7)
    ctx->pc = 0x1b2a60u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 208)));
    // 0x1b2a64: 0xd9fa00e0  lqc2        $vf26, 0xE0($t7)
    ctx->pc = 0x1b2a64u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 224)));
    // 0x1b2a68: 0xd9fb00f0  lqc2        $vf27, 0xF0($t7)
    ctx->pc = 0x1b2a68u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 15), 240)));
    // 0x1b2a6c: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1b2a6cu;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1b2a70: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2a70u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2a74: 0xf89c0000  sqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1b2a74u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b2a78: 0xf89d0010  sqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1b2a78u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b2a7c: 0xf89e0020  sqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1b2a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b2a80: 0xf89f0030  sqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1b2a80u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b2a84: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b2a84u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b2a88: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2a88u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2A94u;
    // 0x1b2a94: 0x0  nop
    ctx->pc = 0x1b2a94u;
    // NOP
    ctx->pc = 0x1b2a98u;
}
