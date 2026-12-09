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

// Function: sub_001C21A0
// Address: 0x1c21a0 - 0x1c2208
void sub_001C21A0_0x1c21a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C21A0_0x1c21a0");
#endif

    ctx->pc = 0x1c21a0u;

    // 0x1c21a0: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c21a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c21a4: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c21a4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c21a8: 0x8ded3c94  lw          $t5, 0x3C94($t7)
    ctx->pc = 0x1c21a8u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x1c21ac: 0x25ced518  addiu       $t6, $t6, -0x2AE8
    ctx->pc = 0x1c21acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956312));
    // 0x1c21b0: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c21b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c21b4: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x1c21b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x1c21b8: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x1c21b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x1c21bc: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1c21bcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c21c0: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x1c21c0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x1c21c4: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c21c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c21c8: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1c21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1c21cc: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x1c21ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x1c21d0: 0x25ae0010  addiu       $t6, $t5, 0x10
    ctx->pc = 0x1c21d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 16));
    // 0x1c21d4: 0xd9f80200  lqc2        $vf24, 0x200($t7)
    ctx->pc = 0x1c21d4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3F00u));
    // 0x1c21d8: 0xd9f90210  lqc2        $vf25, 0x210($t7)
    ctx->pc = 0x1c21d8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3F10u));
    // 0x1c21dc: 0xd9fa0220  lqc2        $vf26, 0x220($t7)
    ctx->pc = 0x1c21dcu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3F20u));
    // 0x1c21e0: 0xd9fb0230  lqc2        $vf27, 0x230($t7)
    ctx->pc = 0x1c21e0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3F30u));
    // 0x1c21e4: 0xf9d80000  sqc2        $vf24, 0x0($t6)
    ctx->pc = 0x1c21e4u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1c21e8: 0xf9d90010  sqc2        $vf25, 0x10($t6)
    ctx->pc = 0x1c21e8u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1c21ec: 0xf9da0020  sqc2        $vf26, 0x20($t6)
    ctx->pc = 0x1c21ecu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1c21f0: 0xf9db0030  sqc2        $vf27, 0x30($t6)
    ctx->pc = 0x1c21f0u;
    WRITE128(ADD32(GPR_U32(ctx, 14), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1c21f4: 0x25ad0050  addiu       $t5, $t5, 0x50
    ctx->pc = 0x1c21f4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 80));
    // 0x1c21f8: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1c21f8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1c21fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1C21FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21FCu;
        // 0x1c2200: 0xaded3c94  sw          $t5, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C21FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2204u;
    // 0x1c2204: 0x0  nop
    ctx->pc = 0x1c2204u;
    // NOP
    ctx->pc = 0x1c2208u;
}
