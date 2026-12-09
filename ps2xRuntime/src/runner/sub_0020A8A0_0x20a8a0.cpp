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

// Function: sub_0020A8A0
// Address: 0x20a8a0 - 0x20a8b0
void sub_0020A8A0_0x20a8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A8A0_0x20a8a0");
#endif

    ctx->pc = 0x20a8a0u;

    // 0x20a8a0: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x20a8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x20a8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x20A8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A8A4u;
        // 0x20a8a8: 0xac4044d8  sw          $zero, 0x44D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 17624), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A8ACu;
    // 0x20a8ac: 0x0  nop
    ctx->pc = 0x20a8acu;
    // NOP
    ctx->pc = 0x20a8b0u;
}
