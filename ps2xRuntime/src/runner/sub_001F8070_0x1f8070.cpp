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

// Function: sub_001F8070
// Address: 0x1f8070 - 0x1f80c8
void sub_001F8070_0x1f8070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8070_0x1f8070");
#endif

    switch (ctx->pc) {
        case 0x1f8080u: goto label_1f8080;
        default: break;
    }

    ctx->pc = 0x1f8070u;

    // 0x1f8070: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f8070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8074: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1f8074u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8078: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f8078u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f807c: 0x240aff80  addiu       $t2, $zero, -0x80
    ctx->pc = 0x1f807cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1f8080:
    // 0x1f8080: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1f8080u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f8084: 0x31af007f  andi        $t7, $t5, 0x7F
    ctx->pc = 0x1f8084u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)127);
    // 0x1f8088: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f8088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f808c: 0x18f7804  sllv        $t7, $t7, $t4
    ctx->pc = 0x1f808cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 12) & 0x1F));
    // 0x1f8090: 0x1aa7024  and         $t6, $t5, $t2
    ctx->pc = 0x1f8090u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 10));
    // 0x1f8094: 0x1eb5825  or          $t3, $t7, $t3
    ctx->pc = 0x1f8094u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1f8098: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F8098u;
    {
        const bool branch_taken_0x1f8098 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8098u;
        // 0x1f809c: 0x258c0007  addiu       $t4, $t4, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8098) {
            ctx->pc = 0x1F8080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8080;
        }
    }
    ctx->pc = 0x1F80A0u;
    // 0x1f80a0: 0x2d8f0040  sltiu       $t7, $t4, 0x40
    ctx->pc = 0x1f80a0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1f80a4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F80A4u;
    {
        const bool branch_taken_0x1f80a4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80A4u;
        // 0x1f80a8: 0x31af0040  andi        $t7, $t5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80a4) {
            ctx->pc = 0x1F80BCu;
            goto label_1f80bc;
        }
    }
    ctx->pc = 0x1F80ACu;
    // 0x1f80ac: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F80ACu;
    {
        const bool branch_taken_0x1f80ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80ACu;
        // 0x1f80b0: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80ac) {
            ctx->pc = 0x1F80BCu;
            goto label_1f80bc;
        }
    }
    ctx->pc = 0x1F80B4u;
    // 0x1f80b4: 0x18f7814  dsllv       $t7, $t7, $t4
    ctx->pc = 0x1f80b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 12) & 0x3F));
    // 0x1f80b8: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x1f80b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1f80bc:
    // 0x1f80bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F80BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F80C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80BCu;
        // 0x1f80c0: 0xfcab0000  sd          $t3, 0x0($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F80BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F80C4u;
    // 0x1f80c4: 0x0  nop
    ctx->pc = 0x1f80c4u;
    // NOP
    ctx->pc = 0x1f80c8u;
}
