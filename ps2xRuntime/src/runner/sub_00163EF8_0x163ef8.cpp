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

// Function: sub_00163EF8
// Address: 0x163ef8 - 0x163f10
void sub_00163EF8_0x163ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163EF8_0x163ef8");
#endif

    ctx->pc = 0x163ef8u;

    // 0x163ef8: 0x63027  nor         $a2, $zero, $a2
    ctx->pc = 0x163ef8u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x163efc: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x163efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x163f00: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x163f00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x163f04: 0x3e00008  jr          $ra
    ctx->pc = 0x163F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163F04u;
        // 0x163f08: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163F0Cu;
    // 0x163f0c: 0x0  nop
    ctx->pc = 0x163f0cu;
    // NOP
    ctx->pc = 0x163f10u;
}
