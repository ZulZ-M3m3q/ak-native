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

// Function: sub_001454C0
// Address: 0x1454c0 - 0x1454e0
void sub_001454C0_0x1454c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001454C0_0x1454c0");
#endif

    ctx->pc = 0x1454c0u;

    // 0x1454c0: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1454c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1454c4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1454c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1454c8: 0x25efa9d8  addiu       $t7, $t7, -0x5628
    ctx->pc = 0x1454c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294945240));
    // 0x1454cc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1454ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1454d0: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x1454d0u;
    { uint32_t bits = FAST_READ32(0x37A9D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1454d4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1454d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1454d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1454D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1454DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1454D8u;
        // 0x1454dc: 0xe480000c  swc1        $f0, 0xC($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1454D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1454E0u;
}
