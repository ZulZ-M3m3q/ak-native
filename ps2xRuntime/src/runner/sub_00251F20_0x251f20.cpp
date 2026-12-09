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

// Function: sub_00251F20
// Address: 0x251f20 - 0x251f50
void sub_00251F20_0x251f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251F20_0x251f20");
#endif

    switch (ctx->pc) {
        case 0x251f38u: goto label_251f38;
        default: break;
    }

    ctx->pc = 0x251f20u;

    // 0x251f20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x251f24: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x251f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x251f28: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x251f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x251f2c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x251f2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x251f30: 0xc09360c  jal         func_24D830
    ctx->pc = 0x251F30u;
    SET_GPR_U32(ctx, 31, 0x251F38u);
    ctx->pc = 0x251F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251F30u;
    // 0x251f34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x251F30u, 0x251F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251F38u;
label_251f38:
    // 0x251f38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x251f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251f3c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x251f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x251f40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x251f40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251f44: 0x3e00008  jr          $ra
    ctx->pc = 0x251F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251F44u;
        // 0x251f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251F4Cu;
    // 0x251f4c: 0x0  nop
    ctx->pc = 0x251f4cu;
    // NOP
    ctx->pc = 0x251f50u;
}
