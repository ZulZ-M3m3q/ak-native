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

// Function: sub_001EBD20
// Address: 0x1ebd20 - 0x1ebd68
void sub_001EBD20_0x1ebd20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBD20_0x1ebd20");
#endif

    switch (ctx->pc) {
        case 0x1ebd40u: goto label_1ebd40;
        case 0x1ebd58u: goto label_1ebd58;
        default: break;
    }

    ctx->pc = 0x1ebd20u;

    // 0x1ebd20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebd20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebd24: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebd24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebd28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebd28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebd2c: 0x25ef9a78  addiu       $t7, $t7, -0x6588
    ctx->pc = 0x1ebd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941304));
    // 0x1ebd30: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ebd30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ebd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebd38: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1EBD38u;
    ctx->pc = 0x1EBD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD38u;
    // 0x1ebd3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1EBD40u;
label_1ebd40:
    // 0x1ebd40: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebd40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebd44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebd44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebd48: 0x25ef9a60  addiu       $t7, $t7, -0x65A0
    ctx->pc = 0x1ebd48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941280));
    // 0x1ebd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebd50: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBD50u;
    SET_GPR_U32(ctx, 31, 0x1EBD58u);
    ctx->pc = 0x1EBD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD50u;
    // 0x1ebd54: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBD50u, 0x1EBD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD58u;
label_1ebd58:
    // 0x1ebd58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebd5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD5Cu;
        // 0x1ebd60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBD64u;
    // 0x1ebd64: 0x0  nop
    ctx->pc = 0x1ebd64u;
    // NOP
    ctx->pc = 0x1ebd68u;
}
