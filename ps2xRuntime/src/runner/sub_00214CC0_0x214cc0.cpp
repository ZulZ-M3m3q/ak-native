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

// Function: sub_00214CC0
// Address: 0x214cc0 - 0x214d08
void sub_00214CC0_0x214cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214CC0_0x214cc0");
#endif

    switch (ctx->pc) {
        case 0x214cd8u: goto label_214cd8;
        case 0x214ce0u: goto label_214ce0;
        case 0x214cf0u: goto label_214cf0;
        default: break;
    }

    ctx->pc = 0x214cc0u;

    // 0x214cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x214cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x214cc4: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x214cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x214cc8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x214cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x214ccc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x214cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x214cd0: 0xc084e8a  jal         func_213A28
    ctx->pc = 0x214CD0u;
    SET_GPR_U32(ctx, 31, 0x214CD8u);
    ctx->pc = 0x213A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A28u, 0x214CD0u, 0x214CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214CD8u;
label_214cd8:
    // 0x214cd8: 0xc085314  jal         func_214C50
    ctx->pc = 0x214CD8u;
    SET_GPR_U32(ctx, 31, 0x214CE0u);
    ctx->pc = 0x214CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214CD8u;
    // 0x214cdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214C50u, 0x214CD8u, 0x214CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214CE0u;
label_214ce0:
    // 0x214ce0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x214CE0u;
    {
        const bool branch_taken_0x214ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x214CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214CE0u;
        // 0x214ce4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214ce0) {
            ctx->pc = 0x214CF0u;
            goto label_214cf0;
        }
    }
    ctx->pc = 0x214CE8u;
    // 0x214ce8: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x214CE8u;
    SET_GPR_U32(ctx, 31, 0x214CF0u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x214CE8u, 0x214CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x214CF0u;
label_214cf0:
    // 0x214cf0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x214cf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214cf4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x214cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214cf8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x214cf8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214cfc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x214cfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214d00: 0x3e00008  jr          $ra
    ctx->pc = 0x214D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x214D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214D00u;
        // 0x214d04: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214D08u;
}
