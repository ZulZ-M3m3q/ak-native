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

// Function: sub_002388C8
// Address: 0x2388c8 - 0x238960
void sub_002388C8_0x2388c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002388C8_0x2388c8");
#endif

    switch (ctx->pc) {
        case 0x2388d0u: goto label_2388d0;
        default: break;
    }

    ctx->pc = 0x2388c8u;

    // 0x2388c8: 0x10850023  beq         $a0, $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2388C8u;
    {
        const bool branch_taken_0x2388c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2388CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388C8u;
        // 0x2388cc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2388c8) {
            ctx->pc = 0x238958u;
            goto label_238958;
        }
    }
    ctx->pc = 0x2388D0u;
label_2388d0:
    // 0x2388d0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2388D0u;
    {
        const bool branch_taken_0x2388d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2388D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2388D0u;
        // 0x2388d4: 0x248c000c  addiu       $t4, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2388d0) {
            ctx->pc = 0x23894Cu;
            goto label_23894c;
        }
    }
    ctx->pc = 0x2388D8u;
    // 0x2388d8: 0x8c8d0000  lw          $t5, 0x0($a0)
    ctx->pc = 0x2388d8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2388dc: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x2388dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2388e0: 0x244b000c  addiu       $t3, $v0, 0xC
    ctx->pc = 0x2388e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x2388e4: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x2388e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2388e8: 0xac4d0000  sw          $t5, 0x0($v0)
    ctx->pc = 0x2388e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
    // 0x2388ec: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x2388ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
    // 0x2388f0: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x2388f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x2388f4: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x2388f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x2388f8: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x2388f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x2388fc: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x2388fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x238900: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x238900u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x238904: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x238904u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x238908: 0xac4d000c  sw          $t5, 0xC($v0)
    ctx->pc = 0x238908u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 13));
    // 0x23890c: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x23890cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x238910: 0x8c8e001c  lw          $t6, 0x1C($a0)
    ctx->pc = 0x238910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x238914: 0x8c8d0020  lw          $t5, 0x20($a0)
    ctx->pc = 0x238914u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x238918: 0x8c8c0024  lw          $t4, 0x24($a0)
    ctx->pc = 0x238918u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x23891c: 0x8c8b0028  lw          $t3, 0x28($a0)
    ctx->pc = 0x23891cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x238920: 0x8c8a002c  lw          $t2, 0x2C($a0)
    ctx->pc = 0x238920u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x238924: 0x8c890030  lw          $t1, 0x30($a0)
    ctx->pc = 0x238924u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x238928: 0x8c880034  lw          $t0, 0x34($a0)
    ctx->pc = 0x238928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x23892c: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x23892cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x238930: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x238930u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x238934: 0xac4d0020  sw          $t5, 0x20($v0)
    ctx->pc = 0x238934u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 13));
    // 0x238938: 0xac4c0024  sw          $t4, 0x24($v0)
    ctx->pc = 0x238938u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 12));
    // 0x23893c: 0xac4b0028  sw          $t3, 0x28($v0)
    ctx->pc = 0x23893cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 11));
    // 0x238940: 0xac4a002c  sw          $t2, 0x2C($v0)
    ctx->pc = 0x238940u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 10));
    // 0x238944: 0xac490030  sw          $t1, 0x30($v0)
    ctx->pc = 0x238944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 9));
    // 0x238948: 0xac480034  sw          $t0, 0x34($v0)
    ctx->pc = 0x238948u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 8));
label_23894c:
    // 0x23894c: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x23894cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x238950: 0x1485ffdf  bne         $a0, $a1, . + 4 + (-0x21 << 2)
    ctx->pc = 0x238950u;
    {
        const bool branch_taken_0x238950 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x238954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238950u;
        // 0x238954: 0x24420038  addiu       $v0, $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238950) {
            ctx->pc = 0x2388D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2388d0;
        }
    }
    ctx->pc = 0x238958u;
label_238958:
    // 0x238958: 0x3e00008  jr          $ra
    ctx->pc = 0x238958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238960u;
}
