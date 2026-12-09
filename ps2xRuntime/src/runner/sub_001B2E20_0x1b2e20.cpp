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

// Function: sub_001B2E20
// Address: 0x1b2e20 - 0x1b2e78
void sub_001B2E20_0x1b2e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2E20_0x1b2e20");
#endif

    switch (ctx->pc) {
        case 0x1b2e50u: goto label_1b2e50;
        default: break;
    }

    ctx->pc = 0x1b2e20u;

    // 0x1b2e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2e24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b2e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b2e28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b2e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b2e2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b2e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2e30: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x1b2e30u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x1b2e34: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2e34u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2e38: 0xd89cfd80  lqc2        $vf28, -0x280($a0)
    ctx->pc = 0x1b2e38u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966656)));
    // 0x1b2e3c: 0xd89dfd90  lqc2        $vf29, -0x270($a0)
    ctx->pc = 0x1b2e3cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966672)));
    // 0x1b2e40: 0xd89efda0  lqc2        $vf30, -0x260($a0)
    ctx->pc = 0x1b2e40u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966688)));
    // 0x1b2e44: 0xd89ffdb0  lqc2        $vf31, -0x250($a0)
    ctx->pc = 0x1b2e44u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 4294966704)));
    // 0x1b2e48: 0xc0684ee  jal         func_1A13B8
    ctx->pc = 0x1B2E48u;
    SET_GPR_U32(ctx, 31, 0x1B2E50u);
    ctx->pc = 0x1A13B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A13B8u, 0x1B2E48u, 0x1B2E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2E50u;
label_1b2e50:
    // 0x1b2e50: 0xfa1c0000  sqc2        $vf28, 0x0($s0)
    ctx->pc = 0x1b2e50u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1b2e54: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1b2e54u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1b2e58: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1b2e58u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1b2e5c: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1b2e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1b2e60: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x1b2e60u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x1b2e64: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x1b2e64u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1b2e68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b2e68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2e6c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b2e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b2e70: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2E70u;
        // 0x1b2e74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2E78u;
}
