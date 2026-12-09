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

// Function: sub_0019ED88
// Address: 0x19ed88 - 0x19edd0
void sub_0019ED88_0x19ed88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019ED88_0x19ed88");
#endif

    switch (ctx->pc) {
        case 0x19eda8u: goto label_19eda8;
        default: break;
    }

    ctx->pc = 0x19ed88u;

    // 0x19ed88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19ed88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19ed8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19ed8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19ed90: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x19ed90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x19ed94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19ed94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ed98: 0x4a006838  vcallms     0xD00
    ctx->pc = 0x19ed98u;
    {     ctx->vu0_tpc = 0xD00;     runtime->executeVU0Microprogram(rdram, ctx, 0xD00); }
    // 0x19ed9c: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19ed9cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19eda0: 0xc0684ce  jal         func_1A1338
    ctx->pc = 0x19EDA0u;
    SET_GPR_U32(ctx, 31, 0x19EDA8u);
    ctx->pc = 0x19EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19EDA0u;
    // 0x19eda4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1338u, 0x19EDA0u, 0x19EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19EDA8u;
label_19eda8:
    // 0x19eda8: 0xfa1c0000  sqc2        $vf28, 0x0($s0)
    ctx->pc = 0x19eda8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x19edac: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x19edacu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x19edb0: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x19edb0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x19edb4: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x19edb4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x19edb8: 0x4a006a38  vcallms     0xD40
    ctx->pc = 0x19edb8u;
    {     ctx->vu0_tpc = 0xD40;     runtime->executeVU0Microprogram(rdram, ctx, 0xD40); }
    // 0x19edbc: 0x4be0033c  vmove.xyzw  $vf0, $vf0
    ctx->pc = 0x19edbcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[0] = _mm_blendv_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x19edc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19edc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19edc4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x19edc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19edc8: 0x3e00008  jr          $ra
    ctx->pc = 0x19EDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19EDC8u;
        // 0x19edcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19EDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19EDD0u;
}
