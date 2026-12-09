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

// Function: sub_0023A2C8
// Address: 0x23a2c8 - 0x23a378
void sub_0023A2C8_0x23a2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A2C8_0x23a2c8");
#endif

    switch (ctx->pc) {
        case 0x23a2dcu: goto label_23a2dc;
        default: break;
    }

    ctx->pc = 0x23a2c8u;

    // 0x23a2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a2cc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x23a2ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a2d0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23a2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x23a2d4: 0x10850026  beq         $a0, $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x23A2D4u;
    {
        const bool branch_taken_0x23a2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x23A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2D4u;
        // 0x23a2d8: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a2d4) {
            ctx->pc = 0x23A370u;
            goto label_23a370;
        }
    }
    ctx->pc = 0x23A2DCu;
label_23a2dc:
    // 0x23a2dc: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x23A2DCu;
    {
        const bool branch_taken_0x23a2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A2DCu;
        // 0x23a2e0: 0x252c000c  addiu       $t4, $t1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a2dc) {
            ctx->pc = 0x23A35Cu;
            goto label_23a35c;
        }
    }
    ctx->pc = 0x23A2E4u;
    // 0x23a2e4: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x23a2e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x23a2e8: 0x8d2e0004  lw          $t6, 0x4($t1)
    ctx->pc = 0x23a2e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x23a2ec: 0x244b000c  addiu       $t3, $v0, 0xC
    ctx->pc = 0x23a2ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x23a2f0: 0x8d2f0008  lw          $t7, 0x8($t1)
    ctx->pc = 0x23a2f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x23a2f4: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x23a2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
    // 0x23a2f8: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x23a2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x23a2fc: 0xac4d0000  sw          $t5, 0x0($v0)
    ctx->pc = 0x23a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
    // 0x23a300: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x23a300u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23a304: 0x8d2d000c  lw          $t5, 0xC($t1)
    ctx->pc = 0x23a304u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x23a308: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x23a308u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x23a30c: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x23a30cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x23a310: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x23a310u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x23a314: 0xac4d000c  sw          $t5, 0xC($v0)
    ctx->pc = 0x23a314u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 13));
    // 0x23a318: 0x8d280034  lw          $t0, 0x34($t1)
    ctx->pc = 0x23a318u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 52)));
    // 0x23a31c: 0x8d2f0018  lw          $t7, 0x18($t1)
    ctx->pc = 0x23a31cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x23a320: 0x8d2e001c  lw          $t6, 0x1C($t1)
    ctx->pc = 0x23a320u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x23a324: 0x8d2d0020  lw          $t5, 0x20($t1)
    ctx->pc = 0x23a324u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x23a328: 0x8d2c0024  lw          $t4, 0x24($t1)
    ctx->pc = 0x23a328u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x23a32c: 0x8d2b0028  lw          $t3, 0x28($t1)
    ctx->pc = 0x23a32cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 40)));
    // 0x23a330: 0x8d2a002c  lw          $t2, 0x2C($t1)
    ctx->pc = 0x23a330u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 44)));
    // 0x23a334: 0xac4f0018  sw          $t7, 0x18($v0)
    ctx->pc = 0x23a334u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 15));
    // 0x23a338: 0x8d290030  lw          $t1, 0x30($t1)
    ctx->pc = 0x23a338u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 48)));
    // 0x23a33c: 0xac4e001c  sw          $t6, 0x1C($v0)
    ctx->pc = 0x23a33cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 14));
    // 0x23a340: 0xac4d0020  sw          $t5, 0x20($v0)
    ctx->pc = 0x23a340u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 13));
    // 0x23a344: 0xac4c0024  sw          $t4, 0x24($v0)
    ctx->pc = 0x23a344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 12));
    // 0x23a348: 0xac4b0028  sw          $t3, 0x28($v0)
    ctx->pc = 0x23a348u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 11));
    // 0x23a34c: 0xac4a002c  sw          $t2, 0x2C($v0)
    ctx->pc = 0x23a34cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 10));
    // 0x23a350: 0xac490030  sw          $t1, 0x30($v0)
    ctx->pc = 0x23a350u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 9));
    // 0x23a354: 0xac480034  sw          $t0, 0x34($v0)
    ctx->pc = 0x23a354u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 8));
    // 0x23a358: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23a358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23a35c:
    // 0x23a35c: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x23a35cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x23a360: 0x24420038  addiu       $v0, $v0, 0x38
    ctx->pc = 0x23a360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x23a364: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23a364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x23a368: 0x1485ffdc  bne         $a0, $a1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x23A368u;
    {
        const bool branch_taken_0x23a368 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x23A36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A368u;
        // 0x23a36c: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a368) {
            ctx->pc = 0x23A2DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23a2dc;
        }
    }
    ctx->pc = 0x23A370u;
label_23a370:
    // 0x23a370: 0x3e00008  jr          $ra
    ctx->pc = 0x23A370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A370u;
        // 0x23a374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A378u;
}
