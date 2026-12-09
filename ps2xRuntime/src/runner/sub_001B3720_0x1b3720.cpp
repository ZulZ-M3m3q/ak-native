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

// Function: sub_001B3720
// Address: 0x1b3720 - 0x1b3740
void sub_001B3720_0x1b3720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3720_0x1b3720");
#endif

    ctx->pc = 0x1b3720u;

    // 0x1b3720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3724: 0xd89803c0  lqc2        $vf24, 0x3C0($a0)
    ctx->pc = 0x1b3724u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 960)));
    // 0x1b3728: 0xfbb80000  sqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b3728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b372c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x1b372cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3730: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1b3730u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1b3734: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3734u;
        // 0x1b3738: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B373Cu;
    // 0x1b373c: 0x0  nop
    ctx->pc = 0x1b373cu;
    // NOP
    ctx->pc = 0x1b3740u;
}
