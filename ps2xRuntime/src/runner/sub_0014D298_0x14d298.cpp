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

// Function: sub_0014D298
// Address: 0x14d298 - 0x14d2c0
void sub_0014D298_0x14d298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D298_0x14d298");
#endif

    switch (ctx->pc) {
        case 0x14d2b0u: goto label_14d2b0;
        default: break;
    }

    ctx->pc = 0x14d298u;

    // 0x14d298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14d298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14d29c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x14d29cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d2a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14d2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14d2a4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x14d2a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14d2a8: 0xc05338e  jal         func_14CE38
    ctx->pc = 0x14D2A8u;
    SET_GPR_U32(ctx, 31, 0x14D2B0u);
    ctx->pc = 0x14D2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D2A8u;
    // 0x14d2ac: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CE38u, 0x14D2A8u, 0x14D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D2B0u;
label_14d2b0:
    // 0x14d2b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14d2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14d2b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d2b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x14D2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D2B8u;
        // 0x14d2bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D2C0u;
}
