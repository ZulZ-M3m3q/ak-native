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

// Function: sub_0016E318
// Address: 0x16e318 - 0x16e348
void sub_0016E318_0x16e318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E318_0x16e318");
#endif

    ctx->pc = 0x16e318u;

    // 0x16e318: 0x8c8e0100  lw          $t6, 0x100($a0)
    ctx->pc = 0x16e318u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 256)));
    // 0x16e31c: 0x248f0040  addiu       $t7, $a0, 0x40
    ctx->pc = 0x16e31cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x16e320: 0xc5e10040  lwc1        $f1, 0x40($t7)
    ctx->pc = 0x16e320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16e324: 0xc5c00030  lwc1        $f0, 0x30($t6)
    ctx->pc = 0x16e324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e328: 0xc5e20044  lwc1        $f2, 0x44($t7)
    ctx->pc = 0x16e328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x16e32c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x16e32cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x16e330: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x16e330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x16e334: 0x8c8f0100  lw          $t7, 0x100($a0)
    ctx->pc = 0x16e334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 256)));
    // 0x16e338: 0xc5e00034  lwc1        $f0, 0x34($t7)
    ctx->pc = 0x16e338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x16e33c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x16e33cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x16e340: 0x3e00008  jr          $ra
    ctx->pc = 0x16E340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E340u;
        // 0x16e344: 0xe4c00000  swc1        $f0, 0x0($a2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E348u;
}
