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

// Function: sub_00197140
// Address: 0x197140 - 0x197150
void sub_00197140_0x197140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197140_0x197140");
#endif

    ctx->pc = 0x197140u;

    // 0x197140: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x197140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x197144: 0x3e00008  jr          $ra
    ctx->pc = 0x197144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197144u;
        // 0x197148: 0x34424001  ori         $v0, $v0, 0x4001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16385);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19714Cu;
    // 0x19714c: 0x0  nop
    ctx->pc = 0x19714cu;
    // NOP
    ctx->pc = 0x197150u;
}
