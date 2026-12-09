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

// Function: sub_0018A9C0
// Address: 0x18a9c0 - 0x18a9f8
void sub_0018A9C0_0x18a9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A9C0_0x18a9c0");
#endif

    ctx->pc = 0x18a9c0u;

    // 0x18a9c0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x18a9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18a9c4: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x18a9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x18a9c8: 0xac8f0040  sw          $t7, 0x40($a0)
    ctx->pc = 0x18a9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 15));
    // 0x18a9cc: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x18a9ccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a9d0: 0xa08e115c  sb          $t6, 0x115C($a0)
    ctx->pc = 0x18a9d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4444), (uint8_t)GPR_U32(ctx, 14));
    // 0x18a9d4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18a9d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18a9d8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x18a9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x18a9dc: 0x25efb748  addiu       $t7, $t7, -0x48B8
    ctx->pc = 0x18a9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948680));
    // 0x18a9e0: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x18a9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a9e4: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x18a9e4u;
    { uint32_t bits = FAST_READ32(0x37B748u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a9e8: 0xa0801007  sb          $zero, 0x1007($a0)
    ctx->pc = 0x18a9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4103), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a9ec: 0xe4801158  swc1        $f0, 0x1158($a0)
    ctx->pc = 0x18a9ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4440), bits); }
    // 0x18a9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x18A9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A9F0u;
        // 0x18a9f4: 0xa0801188  sb          $zero, 0x1188($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4488), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A9F8u;
}
