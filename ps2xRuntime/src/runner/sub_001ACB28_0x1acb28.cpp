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

// Function: sub_001ACB28
// Address: 0x1acb28 - 0x1acb58
void sub_001ACB28_0x1acb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACB28_0x1acb28");
#endif

    switch (ctx->pc) {
        case 0x1acb3cu: goto label_1acb3c;
        case 0x1acb48u: goto label_1acb48;
        default: break;
    }

    ctx->pc = 0x1acb28u;

    // 0x1acb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1acb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1acb2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1acb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1acb30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1acb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1acb34: 0xc06b5c0  jal         func_1AD700
    ctx->pc = 0x1ACB34u;
    SET_GPR_U32(ctx, 31, 0x1ACB3Cu);
    ctx->pc = 0x1ACB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB34u;
    // 0x1acb38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD700u, 0x1ACB34u, 0x1ACB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB3Cu;
label_1acb3c:
    // 0x1acb3c: 0x2610005c  addiu       $s0, $s0, 0x5C
    ctx->pc = 0x1acb3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
    // 0x1acb40: 0xc06b5c0  jal         func_1AD700
    ctx->pc = 0x1ACB40u;
    SET_GPR_U32(ctx, 31, 0x1ACB48u);
    ctx->pc = 0x1ACB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACB40u;
    // 0x1acb44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD700u, 0x1ACB40u, 0x1ACB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACB48u;
label_1acb48:
    // 0x1acb48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1acb48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1acb4c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1acb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1acb50: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB50u;
        // 0x1acb54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACB58u;
}
