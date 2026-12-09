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

// Function: sub_001FA8E8
// Address: 0x1fa8e8 - 0x1fa940
void sub_001FA8E8_0x1fa8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA8E8_0x1fa8e8");
#endif

    switch (ctx->pc) {
        case 0x1fa8f8u: goto label_1fa8f8;
        default: break;
    }

    ctx->pc = 0x1fa8e8u;

    // 0x1fa8e8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1fa8e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8ec: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1fa8ecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8f0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1fa8f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa8f4: 0x240aff80  addiu       $t2, $zero, -0x80
    ctx->pc = 0x1fa8f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1fa8f8:
    // 0x1fa8f8: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1fa8f8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fa8fc: 0x31af007f  andi        $t7, $t5, 0x7F
    ctx->pc = 0x1fa8fcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)127);
    // 0x1fa900: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1fa900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1fa904: 0x18f7804  sllv        $t7, $t7, $t4
    ctx->pc = 0x1fa904u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 12) & 0x1F));
    // 0x1fa908: 0x1aa7024  and         $t6, $t5, $t2
    ctx->pc = 0x1fa908u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 10));
    // 0x1fa90c: 0x1eb5825  or          $t3, $t7, $t3
    ctx->pc = 0x1fa90cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1fa910: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1FA910u;
    {
        const bool branch_taken_0x1fa910 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA910u;
        // 0x1fa914: 0x258c0007  addiu       $t4, $t4, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa910) {
            ctx->pc = 0x1FA8F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fa8f8;
        }
    }
    ctx->pc = 0x1FA918u;
    // 0x1fa918: 0x2d8f0040  sltiu       $t7, $t4, 0x40
    ctx->pc = 0x1fa918u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1fa91c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FA91Cu;
    {
        const bool branch_taken_0x1fa91c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA91Cu;
        // 0x1fa920: 0x31af0040  andi        $t7, $t5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa91c) {
            ctx->pc = 0x1FA934u;
            goto label_1fa934;
        }
    }
    ctx->pc = 0x1FA924u;
    // 0x1fa924: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FA924u;
    {
        const bool branch_taken_0x1fa924 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA924u;
        // 0x1fa928: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa924) {
            ctx->pc = 0x1FA934u;
            goto label_1fa934;
        }
    }
    ctx->pc = 0x1FA92Cu;
    // 0x1fa92c: 0x18f7814  dsllv       $t7, $t7, $t4
    ctx->pc = 0x1fa92cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 12) & 0x3F));
    // 0x1fa930: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x1fa930u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1fa934:
    // 0x1fa934: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA934u;
        // 0x1fa938: 0xfcab0000  sd          $t3, 0x0($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA93Cu;
    // 0x1fa93c: 0x0  nop
    ctx->pc = 0x1fa93cu;
    // NOP
    ctx->pc = 0x1fa940u;
}
