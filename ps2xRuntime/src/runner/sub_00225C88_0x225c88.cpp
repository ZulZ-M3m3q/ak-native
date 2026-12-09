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

// Function: sub_00225C88
// Address: 0x225c88 - 0x225ca8
void sub_00225C88_0x225c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225C88_0x225c88");
#endif

    ctx->pc = 0x225c88u;

    // 0x225c88: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x225c88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x225c8c: 0x248e0040  addiu       $t6, $a0, 0x40
    ctx->pc = 0x225c8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    // 0x225c90: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x225c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x225c94: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x225c94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225c98: 0xe5c00024  swc1        $f0, 0x24($t6)
    ctx->pc = 0x225c98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 36), bits); }
    // 0x225c9c: 0xa08f0040  sb          $t7, 0x40($a0)
    ctx->pc = 0x225c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 64), (uint8_t)GPR_U32(ctx, 15));
    // 0x225ca0: 0x3e00008  jr          $ra
    ctx->pc = 0x225CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225CA0u;
        // 0x225ca4: 0xe5c10010  swc1        $f1, 0x10($t6) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225CA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225CA8u;
}
