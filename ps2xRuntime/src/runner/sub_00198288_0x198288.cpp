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

// Function: sub_00198288
// Address: 0x198288 - 0x1982a8
void sub_00198288_0x198288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198288_0x198288");
#endif

    switch (ctx->pc) {
        case 0x198298u: goto label_198298;
        default: break;
    }

    ctx->pc = 0x198288u;

    // 0x198288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19828c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19828cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198290: 0xc067df4  jal         func_19F7D0
    ctx->pc = 0x198290u;
    SET_GPR_U32(ctx, 31, 0x198298u);
    ctx->pc = 0x198294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198290u;
    // 0x198294: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F7D0u, 0x198290u, 0x198298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198298u;
label_198298:
    // 0x198298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19829c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19829cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1982a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1982A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1982A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982A0u;
        // 0x1982a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1982A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1982A8u;
}
