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

// Function: sub_0013FD08
// Address: 0x13fd08 - 0x13fd58
void sub_0013FD08_0x13fd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013FD08_0x13fd08");
#endif

    switch (ctx->pc) {
        case 0x13fd18u: goto label_13fd18;
        default: break;
    }

    ctx->pc = 0x13fd08u;

    // 0x13fd08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13fd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13fd10: 0xc0607f8  jal         func_181FE0
    ctx->pc = 0x13FD10u;
    SET_GPR_U32(ctx, 31, 0x13FD18u);
    ctx->pc = 0x13FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FD10u;
    // 0x13fd14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181FE0u, 0x13FD10u, 0x13FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FD18u;
label_13fd18:
    // 0x13fd18: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13fd18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13fd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fd20: 0xade00180  sw          $zero, 0x180($t7)
    ctx->pc = 0x13fd20u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 384), GPR_U32(ctx, 0));
    // 0x13fd24: 0x8f8e8c08  lw          $t6, -0x73F8($gp)
    ctx->pc = 0x13fd24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13fd28: 0xadc00190  sw          $zero, 0x190($t6)
    ctx->pc = 0x13fd28u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 400), GPR_U32(ctx, 0));
    // 0x13fd2c: 0x3e00008  jr          $ra
    ctx->pc = 0x13FD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD2Cu;
        // 0x13fd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FD34u;
    // 0x13fd34: 0x0  nop
    ctx->pc = 0x13fd34u;
    // NOP
    // 0x13fd38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13fd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13fd3c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13fd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fd40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13fd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13fd44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13fd44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13fd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13fd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fd4c: 0x8060aa6  j           func_182A98
    ctx->pc = 0x13FD4Cu;
    ctx->pc = 0x13FD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FD4Cu;
    // 0x13fd50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182A98u, 0x13FD4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x13FD54u;
    // 0x13fd54: 0x0  nop
    ctx->pc = 0x13fd54u;
    // NOP
    ctx->pc = 0x13fd58u;
}
