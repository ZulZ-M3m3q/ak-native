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

// Function: sub_001B2B40
// Address: 0x1b2b40 - 0x1b2ba8
void sub_001B2B40_0x1b2b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2B40_0x1b2b40");
#endif

    ctx->pc = 0x1b2b40u;

    // 0x1b2b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2b44: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x1b2b44u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2b4c: 0x2484fe40  addiu       $a0, $a0, -0x1C0
    ctx->pc = 0x1b2b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966848));
    // 0x1b2b50: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b2b50u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b2b54: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2b54u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2b58: 0xd89c0000  lqc2        $vf28, 0x0($a0)
    ctx->pc = 0x1b2b58u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b2b5c: 0xd89d0010  lqc2        $vf29, 0x10($a0)
    ctx->pc = 0x1b2b5cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b2b60: 0xd89e0020  lqc2        $vf30, 0x20($a0)
    ctx->pc = 0x1b2b60u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1b2b64: 0xd89f0030  lqc2        $vf31, 0x30($a0)
    ctx->pc = 0x1b2b64u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x1b2b68: 0xd8980040  lqc2        $vf24, 0x40($a0)
    ctx->pc = 0x1b2b68u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1b2b6c: 0xd8990050  lqc2        $vf25, 0x50($a0)
    ctx->pc = 0x1b2b6cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x1b2b70: 0xd89a0060  lqc2        $vf26, 0x60($a0)
    ctx->pc = 0x1b2b70u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x1b2b74: 0xd89b0070  lqc2        $vf27, 0x70($a0)
    ctx->pc = 0x1b2b74u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1b2b78: 0x4a006438  vcallms     0xC80
    ctx->pc = 0x1b2b78u;
    {     ctx->vu0_tpc = 0xC80;     runtime->executeVU0Microprogram(rdram, ctx, 0xC80); }
    // 0x1b2b7c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2b7cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2b80: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1b2b80u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b2b84: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1b2b84u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b2b88: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1b2b88u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b2b8c: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1b2b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b2b90: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b2b90u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b2b94: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2b94u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b2b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2b9c: 0x24840240  addiu       $a0, $a0, 0x240
    ctx->pc = 0x1b2b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 576));
    // 0x1b2ba0: 0x806cb04  j           func_1B2C10
    ctx->pc = 0x1B2BA0u;
    ctx->pc = 0x1B2BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2BA0u;
    // 0x1b2ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2C10u, 0x1B2BA0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1B2BA8u;
}
