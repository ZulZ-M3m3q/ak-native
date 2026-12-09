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

// Function: sub_001BDF38
// Address: 0x1bdf38 - 0x1bdf50
void sub_001BDF38_0x1bdf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDF38_0x1bdf38");
#endif

    ctx->pc = 0x1bdf38u;

    // 0x1bdf38: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x1bdf38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bdf3c: 0x240effdf  addiu       $t6, $zero, -0x21
    ctx->pc = 0x1bdf3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1bdf40: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1bdf40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1bdf44: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDF44u;
        // 0x1bdf48: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDF4Cu;
    // 0x1bdf4c: 0x0  nop
    ctx->pc = 0x1bdf4cu;
    // NOP
    ctx->pc = 0x1bdf50u;
}
