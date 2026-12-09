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

// Function: sub_0026CD40
// Address: 0x26cd40 - 0x26cd90
void sub_0026CD40_0x26cd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CD40_0x26cd40");
#endif

    switch (ctx->pc) {
        case 0x26cd54u: goto label_26cd54;
        case 0x26cd64u: goto label_26cd64;
        default: break;
    }

    ctx->pc = 0x26cd40u;

    // 0x26cd40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26cd40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26cd44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x26cd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x26cd48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x26cd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x26cd4c: 0xc07fc86  jal         func_1FF218
    ctx->pc = 0x26CD4Cu;
    SET_GPR_U32(ctx, 31, 0x26CD54u);
    ctx->pc = 0x26CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD4Cu;
    // 0x26cd50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF218u, 0x26CD4Cu, 0x26CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CD54u;
label_26cd54:
    // 0x26cd54: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26CD54u;
    {
        const bool branch_taken_0x26cd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD54u;
        // 0x26cd58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cd54) {
            ctx->pc = 0x26CD64u;
            goto label_26cd64;
        }
    }
    ctx->pc = 0x26CD5Cu;
    // 0x26cd5c: 0xc09b31c  jal         func_26CC70
    ctx->pc = 0x26CD5Cu;
    SET_GPR_U32(ctx, 31, 0x26CD64u);
    ctx->pc = 0x26CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CC70u, 0x26CD5Cu, 0x26CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CD64u;
label_26cd64:
    // 0x26cd64: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x26cd64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cd68: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x26cd68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x26cd6c: 0x3e00008  jr          $ra
    ctx->pc = 0x26CD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CD6Cu;
        // 0x26cd70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CD74u;
    // 0x26cd74: 0x0  nop
    ctx->pc = 0x26cd74u;
    // NOP
    // 0x26cd78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26cd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26cd7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26cd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26cd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26cd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cd84: 0x807fc8e  j           func_1FF238
    ctx->pc = 0x26CD84u;
    ctx->pc = 0x26CD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CD84u;
    // 0x26cd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF238u;
    sub_001FF238_0x1ff238(rdram, ctx, runtime); return;
    ctx->pc = 0x26CD8Cu;
    // 0x26cd8c: 0x0  nop
    ctx->pc = 0x26cd8cu;
    // NOP
    ctx->pc = 0x26cd90u;
}
