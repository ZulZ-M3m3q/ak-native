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

// Function: sub_0016BB60
// Address: 0x16bb60 - 0x16bb98
void sub_0016BB60_0x16bb60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016BB60_0x16bb60");
#endif

    switch (ctx->pc) {
        case 0x16bb88u: goto label_16bb88;
        default: break;
    }

    ctx->pc = 0x16bb60u;

    // 0x16bb60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16bb60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16bb64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x16bb64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16bb68: 0x8c8200f4  lw          $v0, 0xF4($a0)
    ctx->pc = 0x16bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
    // 0x16bb6c: 0x8c4f00d0  lw          $t7, 0xD0($v0)
    ctx->pc = 0x16bb6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
    // 0x16bb70: 0x11e50005  beq         $t7, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x16BB70u;
    {
        const bool branch_taken_0x16bb70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 5));
        ctx->pc = 0x16BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB70u;
        // 0x16bb74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bb70) {
            ctx->pc = 0x16BB88u;
            goto label_16bb88;
        }
    }
    ctx->pc = 0x16BB78u;
    // 0x16bb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bb7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x16bb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16bb80: 0x805b508  j           func_16D420
    ctx->pc = 0x16BB80u;
    ctx->pc = 0x16BB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16BB80u;
    // 0x16bb84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D420u;
    sub_0016D420_0x16d420(rdram, ctx, runtime); return;
    ctx->pc = 0x16BB88u;
label_16bb88:
    // 0x16bb88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x16bb88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x16BB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BB8Cu;
        // 0x16bb90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BB94u;
    // 0x16bb94: 0x0  nop
    ctx->pc = 0x16bb94u;
    // NOP
    ctx->pc = 0x16bb98u;
}
