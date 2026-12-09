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

// Function: sub_001EBE18
// Address: 0x1ebe18 - 0x1ebe50
void sub_001EBE18_0x1ebe18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBE18_0x1ebe18");
#endif

    switch (ctx->pc) {
        case 0x1ebe38u: goto label_1ebe38;
        case 0x1ebe40u: goto label_1ebe40;
        default: break;
    }

    ctx->pc = 0x1ebe18u;

    // 0x1ebe18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebe1c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebe1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebe20: 0x25ef9a48  addiu       $t7, $t7, -0x65B8
    ctx->pc = 0x1ebe20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941256));
    // 0x1ebe24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebe24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebe28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebe28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebe2c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ebe2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ebe30: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1EBE30u;
    SET_GPR_U32(ctx, 31, 0x1EBE38u);
    ctx->pc = 0x1EBE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE30u;
    // 0x1ebe34: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1EBE30u, 0x1EBE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE38u;
label_1ebe38:
    // 0x1ebe38: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1EBE38u;
    SET_GPR_U32(ctx, 31, 0x1EBE40u);
    ctx->pc = 0x1EBE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE38u;
    // 0x1ebe3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1EBE38u, 0x1EBE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE40u;
label_1ebe40:
    // 0x1ebe40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ebe40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebe44: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ebe44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ebe48: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBE48u;
        // 0x1ebe4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBE48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBE50u;
}
