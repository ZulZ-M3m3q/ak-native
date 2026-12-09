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

// Function: sub_001EB118
// Address: 0x1eb118 - 0x1eb170
void sub_001EB118_0x1eb118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EB118_0x1eb118");
#endif

    switch (ctx->pc) {
        case 0x1eb128u: goto label_1eb128;
        default: break;
    }

    ctx->pc = 0x1eb118u;

    // 0x1eb118: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1eb118u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb11c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1eb11cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb120: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1eb120u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb124: 0x240aff80  addiu       $t2, $zero, -0x80
    ctx->pc = 0x1eb124u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_1eb128:
    // 0x1eb128: 0x904d0000  lbu         $t5, 0x0($v0)
    ctx->pc = 0x1eb128u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1eb12c: 0x31af007f  andi        $t7, $t5, 0x7F
    ctx->pc = 0x1eb12cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)127);
    // 0x1eb130: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1eb130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1eb134: 0x18f7804  sllv        $t7, $t7, $t4
    ctx->pc = 0x1eb134u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), GPR_U32(ctx, 12) & 0x1F));
    // 0x1eb138: 0x1aa7024  and         $t6, $t5, $t2
    ctx->pc = 0x1eb138u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & GPR_U64(ctx, 10));
    // 0x1eb13c: 0x1eb5825  or          $t3, $t7, $t3
    ctx->pc = 0x1eb13cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1eb140: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EB140u;
    {
        const bool branch_taken_0x1eb140 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB140u;
        // 0x1eb144: 0x258c0007  addiu       $t4, $t4, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb140) {
            ctx->pc = 0x1EB128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb128;
        }
    }
    ctx->pc = 0x1EB148u;
    // 0x1eb148: 0x2d8f0040  sltiu       $t7, $t4, 0x40
    ctx->pc = 0x1eb148u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1eb14c: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EB14Cu;
    {
        const bool branch_taken_0x1eb14c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB14Cu;
        // 0x1eb150: 0x31af0040  andi        $t7, $t5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb14c) {
            ctx->pc = 0x1EB164u;
            goto label_1eb164;
        }
    }
    ctx->pc = 0x1EB154u;
    // 0x1eb154: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EB154u;
    {
        const bool branch_taken_0x1eb154 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB154u;
        // 0x1eb158: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb154) {
            ctx->pc = 0x1EB164u;
            goto label_1eb164;
        }
    }
    ctx->pc = 0x1EB15Cu;
    // 0x1eb15c: 0x18f7814  dsllv       $t7, $t7, $t4
    ctx->pc = 0x1eb15cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (GPR_U32(ctx, 12) & 0x3F));
    // 0x1eb160: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x1eb160u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
label_1eb164:
    // 0x1eb164: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB164u;
        // 0x1eb168: 0xfcab0000  sd          $t3, 0x0($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB16Cu;
    // 0x1eb16c: 0x0  nop
    ctx->pc = 0x1eb16cu;
    // NOP
    ctx->pc = 0x1eb170u;
}
