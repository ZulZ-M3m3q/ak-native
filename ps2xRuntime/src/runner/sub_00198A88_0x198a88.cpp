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

// Function: sub_00198A88
// Address: 0x198a88 - 0x198ae0
void sub_00198A88_0x198a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198A88_0x198a88");
#endif

    ctx->pc = 0x198a88u;

    // 0x198a88: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198a88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198a8c: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x198a8cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x198a90: 0x8ded3c94  lw          $t5, 0x3C94($t7)
    ctx->pc = 0x198a90u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x2E3C94u));
    // 0x198a94: 0x25ced538  addiu       $t6, $t6, -0x2AC8
    ctx->pc = 0x198a94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956344));
    // 0x198a98: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x198a98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x198a9c: 0xac8d0004  sw          $t5, 0x4($a0)
    ctx->pc = 0x198a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 13));
    // 0x198aa0: 0x25efd260  addiu       $t7, $t7, -0x2DA0
    ctx->pc = 0x198aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294955616));
    // 0x198aa4: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x198aa4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x198aa8: 0xe70c3  sra         $t6, $t6, 3
    ctx->pc = 0x198aa8u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 3));
    // 0x198aac: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198aacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198ab0: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x198ab0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x198ab4: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x198ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x198ab8: 0xd9f80280  lqc2        $vf24, 0x280($t7)
    ctx->pc = 0x198ab8u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3F80u));
    // 0x198abc: 0xd9f90290  lqc2        $vf25, 0x290($t7)
    ctx->pc = 0x198abcu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3F90u));
    // 0x198ac0: 0xd9fa02a0  lqc2        $vf26, 0x2A0($t7)
    ctx->pc = 0x198ac0u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3FA0u));
    // 0x198ac4: 0xd9fb02b0  lqc2        $vf27, 0x2B0($t7)
    ctx->pc = 0x198ac4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3FB0u));
    // 0x198ac8: 0xf9bb0010  sqc2        $vf27, 0x10($t5)
    ctx->pc = 0x198ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 13), 16), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x198acc: 0x25ad0020  addiu       $t5, $t5, 0x20
    ctx->pc = 0x198accu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 32));
    // 0x198ad0: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x198ad0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x198ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x198AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198AD4u;
        // 0x198ad8: 0xaded3c94  sw          $t5, 0x3C94($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 15508), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198ADCu;
    // 0x198adc: 0x0  nop
    ctx->pc = 0x198adcu;
    // NOP
    ctx->pc = 0x198ae0u;
}
