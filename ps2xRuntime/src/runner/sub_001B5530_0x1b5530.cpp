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

// Function: sub_001B5530
// Address: 0x1b5530 - 0x1b5590
void sub_001B5530_0x1b5530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5530_0x1b5530");
#endif

    switch (ctx->pc) {
        case 0x1b554cu: goto label_1b554c;
        default: break;
    }

    ctx->pc = 0x1b5530u;

    // 0x1b5530: 0x8c8d0004  lw          $t5, 0x4($a0)
    ctx->pc = 0x1b5530u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b5534: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b5534u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b5538: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1b5538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x1b553c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1b553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1b5540: 0x11a4000a  beq         $t5, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B5540u;
    {
        const bool branch_taken_0x1b5540 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B5544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5540u;
        // 0x1b5544: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5540) {
            ctx->pc = 0x1B556Cu;
            goto label_1b556c;
        }
    }
    ctx->pc = 0x1B5548u;
    // 0x1b5548: 0x94ac0008  lhu         $t4, 0x8($a1)
    ctx->pc = 0x1b5548u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_1b554c:
    // 0x1b554c: 0x95cf0008  lhu         $t7, 0x8($t6)
    ctx->pc = 0x1b554cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x1b5550: 0x18f782b  sltu        $t7, $t4, $t7
    ctx->pc = 0x1b5550u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1b5554: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B5554u;
    {
        const bool branch_taken_0x1b5554 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b5554) {
            ctx->pc = 0x1B5558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5554u;
            // 0x1b5558: 0x8daf0004  lw          $t7, 0x4($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5570u;
            goto label_1b5570;
        }
    }
    ctx->pc = 0x1B555Cu;
    // 0x1b555c: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x1b555cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1b5560: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x1b5560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x1b5564: 0x15a4fff9  bne         $t5, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B5564u;
    {
        const bool branch_taken_0x1b5564 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 4));
        ctx->pc = 0x1B5568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5564u;
        // 0x1b5568: 0x1a0702d  daddu       $t6, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5564) {
            ctx->pc = 0x1B554Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b554c;
        }
    }
    ctx->pc = 0x1B556Cu;
label_1b556c:
    // 0x1b556c: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1b556cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_1b5570:
    // 0x1b5570: 0xacad0000  sw          $t5, 0x0($a1)
    ctx->pc = 0x1b5570u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 13));
    // 0x1b5574: 0xacaf0004  sw          $t7, 0x4($a1)
    ctx->pc = 0x1b5574u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 15));
    // 0x1b5578: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1b5578u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1b557c: 0xada50004  sw          $a1, 0x4($t5)
    ctx->pc = 0x1b557cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 5));
    // 0x1b5580: 0xadc50000  sw          $a1, 0x0($t6)
    ctx->pc = 0x1b5580u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 5));
    // 0x1b5584: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5584u;
        // 0x1b5588: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B558Cu;
    // 0x1b558c: 0x0  nop
    ctx->pc = 0x1b558cu;
    // NOP
    ctx->pc = 0x1b5590u;
}
