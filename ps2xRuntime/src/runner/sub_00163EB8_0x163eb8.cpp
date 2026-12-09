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

// Function: sub_00163EB8
// Address: 0x163eb8 - 0x163ed0
void sub_00163EB8_0x163eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163EB8_0x163eb8");
#endif

    ctx->pc = 0x163eb8u;

    // 0x163eb8: 0x47827  nor         $t7, $zero, $a0
    ctx->pc = 0x163eb8u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
    // 0x163ebc: 0x1e67824  and         $t7, $t7, $a2
    ctx->pc = 0x163ebcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 6));
    // 0x163ec0: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x163ec0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x163ec4: 0x8f2025  or          $a0, $a0, $t7
    ctx->pc = 0x163ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
    // 0x163ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x163EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163EC8u;
        // 0x163ecc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163ED0u;
}
