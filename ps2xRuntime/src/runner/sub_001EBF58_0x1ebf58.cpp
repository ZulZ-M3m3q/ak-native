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

// Function: sub_001EBF58
// Address: 0x1ebf58 - 0x1ebfb8
void sub_001EBF58_0x1ebf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBF58_0x1ebf58");
#endif

    switch (ctx->pc) {
        case 0x1ebf78u: goto label_1ebf78;
        case 0x1ebfa8u: goto label_1ebfa8;
        default: break;
    }

    ctx->pc = 0x1ebf58u;

    // 0x1ebf58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebf5c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebf5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebf60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ebf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ebf64: 0x25ef99e8  addiu       $t7, $t7, -0x6618
    ctx->pc = 0x1ebf64u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941160));
    // 0x1ebf68: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ebf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ebf6c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ebf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ebf70: 0xc07afa0  jal         func_1EBE80
    ctx->pc = 0x1EBF70u;
    SET_GPR_U32(ctx, 31, 0x1EBF78u);
    ctx->pc = 0x1EBF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF70u;
    // 0x1ebf74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE80u, 0x1EBF70u, 0x1EBF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF78u;
label_1ebf78:
    // 0x1ebf78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ebf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf7c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ebf7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ebf80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ebf80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebf84: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1EBF84u;
    ctx->pc = 0x1EBF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF84u;
    // 0x1ebf88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1EBF8Cu;
    // 0x1ebf8c: 0x0  nop
    ctx->pc = 0x1ebf8cu;
    // NOP
    // 0x1ebf90: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ebf90u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ebf94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ebf94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ebf98: 0x25ef99b8  addiu       $t7, $t7, -0x6648
    ctx->pc = 0x1ebf98u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941112));
    // 0x1ebf9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ebf9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ebfa0: 0xc07afa0  jal         func_1EBE80
    ctx->pc = 0x1EBFA0u;
    SET_GPR_U32(ctx, 31, 0x1EBFA8u);
    ctx->pc = 0x1EBFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFA0u;
    // 0x1ebfa4: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBE80u, 0x1EBFA0u, 0x1EBFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFA8u;
label_1ebfa8:
    // 0x1ebfa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ebfa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebfac: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFACu;
        // 0x1ebfb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBFB4u;
    // 0x1ebfb4: 0x0  nop
    ctx->pc = 0x1ebfb4u;
    // NOP
    ctx->pc = 0x1ebfb8u;
}
