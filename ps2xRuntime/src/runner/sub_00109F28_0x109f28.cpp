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

// Function: sub_00109F28
// Address: 0x109f28 - 0x109f48
void sub_00109F28_0x109f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00109F28_0x109f28");
#endif

    ctx->pc = 0x109f28u;

    // 0x109f28: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x109f28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x109f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x109F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109F2Cu;
        // 0x109f30: 0xade01f74  sw          $zero, 0x1F74($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 8052), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109F34u;
    // 0x109f34: 0x0  nop
    ctx->pc = 0x109f34u;
    // NOP
    // 0x109f38: 0x3c0f003d  lui         $t7, 0x3D
    ctx->pc = 0x109f38u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61 << 16));
    // 0x109f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x109F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x109F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x109F3Cu;
        // 0x109f40: 0xe5ec1d3c  swc1        $f12, 0x1D3C($t7) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 7484), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x109F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x109F44u;
    // 0x109f44: 0x0  nop
    ctx->pc = 0x109f44u;
    // NOP
    ctx->pc = 0x109f48u;
}
