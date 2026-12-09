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

// Function: sub_001EB0E0
// Address: 0x1eb0e0 - 0x1eb118
void sub_001EB0E0_0x1eb0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB0E0_0x1eb0e0");
#endif

    switch (ctx->pc) {
        case 0x1eb0f0u: goto label_1eb0f0;
        default: break;
    }

    ctx->pc = 0x1eb0e0u;

    // 0x1eb0e0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1eb0e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb0e4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1eb0e4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb0e8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1eb0e8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb0ec: 0x240bff80  addiu       $t3, $zero, -0x80
    ctx->pc = 0x1eb0ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1eb0f0:
    // 0x1eb0f0: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x1eb0f0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eb0f4: 0x31cf007f  andi        $t7, $t6, 0x7F
    ctx->pc = 0x1eb0f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)127);
    // 0x1eb0f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1eb0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eb0fc: 0x1af7804  sllv        $t7, $t7, $t5
    ctx->pc = 0x1eb0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 13) & 0x1F));
    // 0x1eb100: 0x1cb7024  and         $t6, $t6, $t3
    ctx->pc = 0x1eb100u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & GPR_U64(ctx, 11));
    // 0x1eb104: 0x1ec6025  or          $t4, $t7, $t4
    ctx->pc = 0x1eb104u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1eb108: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EB108u;
    {
        const bool branch_taken_0x1eb108 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB108u;
        // 0x1eb10c: 0x25ad0007  addiu       $t5, $t5, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb108) {
            ctx->pc = 0x1EB0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb0f0;
        }
    }
    ctx->pc = 0x1EB110u;
    // 0x1eb110: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB110u;
        // 0x1eb114: 0xfcac0000  sd          $t4, 0x0($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB118u;
}
