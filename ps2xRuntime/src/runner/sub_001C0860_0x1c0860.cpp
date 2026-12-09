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

// Function: sub_001C0860
// Address: 0x1c0860 - 0x1c0898
void sub_001C0860_0x1c0860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0860_0x1c0860");
#endif

    switch (ctx->pc) {
        case 0x1c0880u: goto label_1c0880;
        default: break;
    }

    ctx->pc = 0x1c0860u;

    // 0x1c0860: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1c0860u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c0864: 0x14ae0006  bne         $a1, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C0864u;
    {
        const bool branch_taken_0x1c0864 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 14));
        ctx->pc = 0x1C0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0864u;
        // 0x1c0868: 0x24af001f  addiu       $t7, $a1, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0864) {
            ctx->pc = 0x1C0880u;
            goto label_1c0880;
        }
    }
    ctx->pc = 0x1C086Cu;
    // 0x1c086c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1c086cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c0870: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1c0870u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c0874: 0xaccf0000  sw          $t7, 0x0($a2)
    ctx->pc = 0x1c0874u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 15));
    // 0x1c0878: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0878u;
        // 0x1c087c: 0xacee0000  sw          $t6, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0880u;
label_1c0880:
    // 0x1c0880: 0xacce0000  sw          $t6, 0x0($a2)
    ctx->pc = 0x1c0880u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 14));
    // 0x1c0884: 0xf7942  srl         $t7, $t7, 5
    ctx->pc = 0x1c0884u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 5));
    // 0x1c0888: 0xf7840  sll         $t7, $t7, 1
    ctx->pc = 0x1c0888u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x1c088c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C088Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C088Cu;
        // 0x1c0890: 0xacef0000  sw          $t7, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C088Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0894u;
    // 0x1c0894: 0x0  nop
    ctx->pc = 0x1c0894u;
    // NOP
    ctx->pc = 0x1c0898u;
}
