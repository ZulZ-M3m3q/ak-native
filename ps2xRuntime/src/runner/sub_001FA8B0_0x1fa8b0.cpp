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

// Function: sub_001FA8B0
// Address: 0x1fa8b0 - 0x1fa8e8
void sub_001FA8B0_0x1fa8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA8B0_0x1fa8b0");
#endif

    switch (ctx->pc) {
        case 0x1fa8c0u: goto label_1fa8c0;
        default: break;
    }

    ctx->pc = 0x1fa8b0u;

    // 0x1fa8b0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1fa8b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8b4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1fa8b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8b8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1fa8b8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8bc: 0x240bff80  addiu       $t3, $zero, -0x80
    ctx->pc = 0x1fa8bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1fa8c0:
    // 0x1fa8c0: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1fa8c0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fa8c4: 0x31cf007f  andi        $t7, $t6, 0x7F
    ctx->pc = 0x1fa8c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)127);
    // 0x1fa8c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fa8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fa8cc: 0x1af7804  sllv        $t7, $t7, $t5
    ctx->pc = 0x1fa8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x1fa8d0: 0x1cb7024  and         $t6, $t6, $t3
    ctx->pc = 0x1fa8d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 11));
    // 0x1fa8d4: 0x1ec6025  or          $t4, $t7, $t4
    ctx->pc = 0x1fa8d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1fa8d8: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1FA8D8u;
    {
        const bool branch_taken_0x1fa8d8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA8D8u;
        // 0x1fa8dc: 0x25ad0007  addiu       $t5, $t5, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa8d8) {
            ctx->pc = 0x1FA8C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa8c0;
        }
    }
    ctx->pc = 0x1FA8E0u;
    // 0x1fa8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA8E0u;
        // 0x1fa8e4: 0xfcac0000  sd          $t4, 0x0($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA8E8u;
}
