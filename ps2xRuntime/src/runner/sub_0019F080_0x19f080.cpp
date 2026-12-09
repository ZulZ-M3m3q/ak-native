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

// Function: sub_0019F080
// Address: 0x19f080 - 0x19f0b0
void sub_0019F080_0x19f080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F080_0x19f080");
#endif

    ctx->pc = 0x19f080u;

    // 0x19f080: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x19f080u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x19f084: 0x25ef3d00  addiu       $t7, $t7, 0x3D00
    ctx->pc = 0x19f084u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 15616));
    // 0x19f088: 0xd9f80000  lqc2        $vf24, 0x0($t7)
    ctx->pc = 0x19f088u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(FAST_READ128(0x2E3D00u));
    // 0x19f08c: 0xd9f90010  lqc2        $vf25, 0x10($t7)
    ctx->pc = 0x19f08cu;
    ctx->vu0_vf[25] = _mm_castsi128_ps(FAST_READ128(0x2E3D10u));
    // 0x19f090: 0xd9fa0020  lqc2        $vf26, 0x20($t7)
    ctx->pc = 0x19f090u;
    ctx->vu0_vf[26] = _mm_castsi128_ps(FAST_READ128(0x2E3D20u));
    // 0x19f094: 0xd9fb0030  lqc2        $vf27, 0x30($t7)
    ctx->pc = 0x19f094u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(FAST_READ128(0x2E3D30u));
    // 0x19f098: 0xf8980000  sqc2        $vf24, 0x0($a0)
    ctx->pc = 0x19f098u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x19f09c: 0xf8990010  sqc2        $vf25, 0x10($a0)
    ctx->pc = 0x19f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x19f0a0: 0xf89a0020  sqc2        $vf26, 0x20($a0)
    ctx->pc = 0x19f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x19f0a4: 0xf89b0030  sqc2        $vf27, 0x30($a0)
    ctx->pc = 0x19f0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x19f0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x19F0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F0B0u;
}
