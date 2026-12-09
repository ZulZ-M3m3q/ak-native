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

// Function: sub_00163948
// Address: 0x163948 - 0x163968
void sub_00163948_0x163948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163948_0x163948");
#endif

    switch (ctx->pc) {
        case 0x163958u: goto label_163958;
        default: break;
    }

    ctx->pc = 0x163948u;

    // 0x163948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16394c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16394cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163950: 0xc058dd2  jal         func_163748
    ctx->pc = 0x163950u;
    SET_GPR_U32(ctx, 31, 0x163958u);
    ctx->pc = 0x163748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163748u, 0x163950u, 0x163958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163958u;
label_163958:
    // 0x163958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16395c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16395cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163960: 0x3e00008  jr          $ra
    ctx->pc = 0x163960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163960u;
        // 0x163964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163968u;
}
