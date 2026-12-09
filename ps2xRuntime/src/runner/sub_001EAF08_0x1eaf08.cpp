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

// Function: sub_001EAF08
// Address: 0x1eaf08 - 0x1eaf58
void sub_001EAF08_0x1eaf08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAF08_0x1eaf08");
#endif

    switch (ctx->pc) {
        case 0x1eaf20u: goto label_1eaf20;
        case 0x1eaf48u: goto label_1eaf48;
        default: break;
    }

    ctx->pc = 0x1eaf08u;

    // 0x1eaf08: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eaf08u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eaf0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eaf0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eaf10: 0x25ef9988  addiu       $t7, $t7, -0x6678
    ctx->pc = 0x1eaf10u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941064));
    // 0x1eaf14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eaf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eaf18: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EAF18u;
    SET_GPR_U32(ctx, 31, 0x1EAF20u);
    ctx->pc = 0x1EAF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF18u;
    // 0x1eaf1c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EAF18u, 0x1EAF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF20u;
label_1eaf20:
    // 0x1eaf20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eaf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eaf24: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF24u;
        // 0x1eaf28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAF2Cu;
    // 0x1eaf2c: 0x0  nop
    ctx->pc = 0x1eaf2cu;
    // NOP
    // 0x1eaf30: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eaf30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eaf34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eaf34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eaf38: 0x25ef9970  addiu       $t7, $t7, -0x6690
    ctx->pc = 0x1eaf38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941040));
    // 0x1eaf3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eaf3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eaf40: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EAF40u;
    SET_GPR_U32(ctx, 31, 0x1EAF48u);
    ctx->pc = 0x1EAF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAF40u;
    // 0x1eaf44: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EAF40u, 0x1EAF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAF48u;
label_1eaf48:
    // 0x1eaf48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eaf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eaf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAF4Cu;
        // 0x1eaf50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EAF54u;
    // 0x1eaf54: 0x0  nop
    ctx->pc = 0x1eaf54u;
    // NOP
    ctx->pc = 0x1eaf58u;
}
