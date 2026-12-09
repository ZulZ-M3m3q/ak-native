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

// Function: sub_00163908
// Address: 0x163908 - 0x163928
void sub_00163908_0x163908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163908_0x163908");
#endif

    switch (ctx->pc) {
        case 0x163918u: goto label_163918;
        default: break;
    }

    ctx->pc = 0x163908u;

    // 0x163908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16390c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16390cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163910: 0xc058dd2  jal         func_163748
    ctx->pc = 0x163910u;
    SET_GPR_U32(ctx, 31, 0x163918u);
    ctx->pc = 0x163914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163910u;
    // 0x163914: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163748u, 0x163910u, 0x163918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163918u;
label_163918:
    // 0x163918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16391c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16391cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163920: 0x3e00008  jr          $ra
    ctx->pc = 0x163920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163920u;
        // 0x163924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163928u;
}
