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

// Function: sub_001B36E0
// Address: 0x1b36e0 - 0x1b3720
void sub_001B36E0_0x1b36e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B36E0_0x1b36e0");
#endif

    ctx->pc = 0x1b36e0u;

    // 0x1b36e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b36e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b36e4: 0xd8980200  lqc2        $vf24, 0x200($a0)
    ctx->pc = 0x1b36e4u;
    ctx->vu0_vf[24] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 512)));
    // 0x1b36e8: 0xd8990210  lqc2        $vf25, 0x210($a0)
    ctx->pc = 0x1b36e8u;
    ctx->vu0_vf[25] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 528)));
    // 0x1b36ec: 0xd89a0220  lqc2        $vf26, 0x220($a0)
    ctx->pc = 0x1b36ecu;
    ctx->vu0_vf[26] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 544)));
    // 0x1b36f0: 0xd89b0230  lqc2        $vf27, 0x230($a0)
    ctx->pc = 0x1b36f0u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 560)));
    // 0x1b36f4: 0xfbb80000  sqc2        $vf24, 0x0($sp)
    ctx->pc = 0x1b36f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x1b36f8: 0xfbb90010  sqc2        $vf25, 0x10($sp)
    ctx->pc = 0x1b36f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x1b36fc: 0xfbba0020  sqc2        $vf26, 0x20($sp)
    ctx->pc = 0x1b36fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x1b3700: 0xfbbb0030  sqc2        $vf27, 0x30($sp)
    ctx->pc = 0x1b3700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[27]));
    // 0x1b3704: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x1b3704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b3708: 0xc7a10028  lwc1        $f1, 0x28($sp)
    ctx->pc = 0x1b3708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b370c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1b370cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1b3710: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1b3710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1b3714: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3714u;
        // 0x1b3718: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B371Cu;
    // 0x1b371c: 0x0  nop
    ctx->pc = 0x1b371cu;
    // NOP
    ctx->pc = 0x1b3720u;
}
