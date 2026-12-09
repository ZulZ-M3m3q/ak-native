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

// Function: sub_00180F10
// Address: 0x180f10 - 0x180f50
void sub_00180F10_0x180f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180F10_0x180f10");
#endif

    switch (ctx->pc) {
        case 0x180f30u: goto label_180f30;
        default: break;
    }

    ctx->pc = 0x180f10u;

    // 0x180f10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180f1c: 0x806227c  j           func_1889F0
    ctx->pc = 0x180F1Cu;
    ctx->pc = 0x180F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F1Cu;
    // 0x180f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1889F0u;
    sub_001889F0_0x1889f0(rdram, ctx, runtime); return;
    ctx->pc = 0x180F24u;
    // 0x180f24: 0x0  nop
    ctx->pc = 0x180f24u;
    // NOP
    // 0x180f28: 0x3e00008  jr          $ra
    ctx->pc = 0x180F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180F28u;
        // 0x180f2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180F30u;
label_180f30:
    // 0x180f30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180f34: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x180f34u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x180f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180f3c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x180f3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x180f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x180f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x180f44: 0x8062242  j           func_188908
    ctx->pc = 0x180F44u;
    ctx->pc = 0x180F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180F44u;
    // 0x180f48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188908u, 0x180F44u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x180F4Cu;
    // 0x180f4c: 0x0  nop
    ctx->pc = 0x180f4cu;
    // NOP
    ctx->pc = 0x180f50u;
}
