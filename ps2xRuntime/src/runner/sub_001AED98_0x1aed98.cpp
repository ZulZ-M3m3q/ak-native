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

// Function: sub_001AED98
// Address: 0x1aed98 - 0x1aee88
void sub_001AED98_0x1aed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AED98_0x1aed98");
#endif

    switch (ctx->pc) {
        case 0x1aedbcu: goto label_1aedbc;
        case 0x1aee44u: goto label_1aee44;
        case 0x1aee6cu: goto label_1aee6c;
        case 0x1aee78u: goto label_1aee78;
        default: break;
    }

    ctx->pc = 0x1aed98u;

    // 0x1aed98: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1aed98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1aed9c: 0x8c890014  lw          $t1, 0x14($a0)
    ctx->pc = 0x1aed9cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x1aeda0: 0x25ed5380  addiu       $t5, $t7, 0x5380
    ctx->pc = 0x1aeda0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 21376));
    // 0x1aeda4: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1aeda4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1aeda8: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1aeda8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1aedac: 0x15ee0032  bne         $t7, $t6, . + 4 + (0x32 << 2)
    ctx->pc = 0x1AEDACu;
    {
        const bool branch_taken_0x1aedac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1AEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEDACu;
        // 0x1aedb0: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aedac) {
            ctx->pc = 0x1AEE78u;
            goto label_1aee78;
        }
    }
    ctx->pc = 0x1AEDB4u;
    // 0x1aedb4: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1aedb4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1aedb8: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1aedb8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1aedbc:
    // 0x1aedbc: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1aedbcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1aedc0: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aedc0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aedc4: 0x35ce0004  ori         $t6, $t6, 0x4
    ctx->pc = 0x1aedc4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)4);
    // 0x1aedc8: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1aedc8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1aedcc: 0x3c0f1100  lui         $t7, 0x1100
    ctx->pc = 0x1aedccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4352 << 16));
    // 0x1aedd0: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aedd0u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aedd4: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x1aedd4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x1aedd8: 0x3c0c0fff  lui         $t4, 0xFFF
    ctx->pc = 0x1aedd8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4095 << 16));
    // 0x1aeddc: 0x8c8b0024  lw          $t3, 0x24($a0)
    ctx->pc = 0x1aeddcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x1aede0: 0x3c0df000  lui         $t5, 0xF000
    ctx->pc = 0x1aede0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)61440 << 16));
    // 0x1aede4: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x1aede4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x1aede8: 0x14d6825  or          $t5, $t2, $t5
    ctx->pc = 0x1aede8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) | GPR_U64(ctx, 13));
    // 0x1aedec: 0x14c6024  and         $t4, $t2, $t4
    ctx->pc = 0x1aedecu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) & GPR_U64(ctx, 12));
    // 0x1aedf0: 0x3c0f3000  lui         $t7, 0x3000
    ctx->pc = 0x1aedf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)12288 << 16));
    // 0x1aedf4: 0x3c0a7000  lui         $t2, 0x7000
    ctx->pc = 0x1aedf4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)28672 << 16));
    // 0x1aedf8: 0x16f5825  or          $t3, $t3, $t7
    ctx->pc = 0x1aedf8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x1aedfc: 0xd683c  dsll32      $t5, $t5, 0
    ctx->pc = 0x1aedfcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << (32 + 0));
    // 0x1aee00: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1aee00u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1aee04: 0x12a7824  and         $t7, $t1, $t2
    ctx->pc = 0x1aee04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & GPR_U64(ctx, 10));
    // 0x1aee08: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1aee08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1aee0c: 0xc603c  dsll32      $t4, $t4, 0
    ctx->pc = 0x1aee0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 0));
    // 0x1aee10: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x1aee10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x1aee14: 0x11ea0003  beq         $t7, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AEE14u;
    {
        const bool branch_taken_0x1aee14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 10));
        ctx->pc = 0x1AEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE14u;
        // 0x1aee18: 0x24880024  addiu       $t0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee14) {
            ctx->pc = 0x1AEE24u;
            goto label_1aee24;
        }
    }
    ctx->pc = 0x1AEE1Cu;
    // 0x1aee1c: 0x3c0f2000  lui         $t7, 0x2000
    ctx->pc = 0x1aee1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)8192 << 16));
    // 0x1aee20: 0x18f6825  or          $t5, $t4, $t7
    ctx->pc = 0x1aee20u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
label_1aee24:
    // 0x1aee24: 0xfd6d0000  sd          $t5, 0x0($t3)
    ctx->pc = 0x1aee24u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 13));
    // 0x1aee28: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1aee28u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1aee2c: 0x8d0d0004  lw          $t5, 0x4($t0)
    ctx->pc = 0x1aee2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1aee30: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1aee30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1aee34: 0x55ee000d  bnel        $t7, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x1AEE34u;
    {
        const bool branch_taken_0x1aee34 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1aee34) {
            ctx->pc = 0x1AEE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AEE34u;
            // 0x1aee38: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEE6Cu;
            goto label_1aee6c;
        }
    }
    ctx->pc = 0x1AEE3Cu;
    // 0x1aee3c: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1aee3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1aee40: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1aee40u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1aee44:
    // 0x1aee44: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1aee44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1aee48: 0x3c0e2000  lui         $t6, 0x2000
    ctx->pc = 0x1aee48u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)8192 << 16));
    // 0x1aee4c: 0x1ee7025  or          $t6, $t7, $t6
    ctx->pc = 0x1aee4cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1aee50: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1aee50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aee54: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1aee54u;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
    // 0x1aee58: 0x7d2e0000  sq          $t6, 0x0($t1)
    ctx->pc = 0x1aee58u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 14));
    // 0x1aee5c: 0xad090000  sw          $t1, 0x0($t0)
    ctx->pc = 0x1aee5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 9));
    // 0x1aee60: 0x25290010  addiu       $t1, $t1, 0x10
    ctx->pc = 0x1aee60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16));
    // 0x1aee64: 0x3e00008  jr          $ra
    ctx->pc = 0x1AEE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AEE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE64u;
        // 0x1aee68: 0xac890014  sw          $t1, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AEE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AEE6Cu;
label_1aee6c:
    // 0x1aee6c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1aee6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1aee70: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1AEE70u;
    {
        const bool branch_taken_0x1aee70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE70u;
        // 0x1aee74: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee70) {
            ctx->pc = 0x1AEE44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aee44;
        }
    }
    ctx->pc = 0x1AEE78u;
label_1aee78:
    // 0x1aee78: 0x3c0f0fff  lui         $t7, 0xFFF
    ctx->pc = 0x1aee78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
    // 0x1aee7c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1aee7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1aee80: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x1AEE80u;
    {
        const bool branch_taken_0x1aee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEE80u;
        // 0x1aee84: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aee80) {
            ctx->pc = 0x1AEDBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aedbc;
        }
    }
    ctx->pc = 0x1AEE88u;
}
