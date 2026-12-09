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

// Function: sub_002384D0
// Address: 0x2384d0 - 0x238558
void sub_002384D0_0x2384d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002384D0_0x2384d0");
#endif

    switch (ctx->pc) {
        case 0x2384e0u: goto label_2384e0;
        default: break;
    }

    ctx->pc = 0x2384d0u;

    // 0x2384d0: 0x1085001e  beq         $a0, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2384D0u;
    {
        const bool branch_taken_0x2384d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2384D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384D0u;
        // 0x2384d4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2384d0) {
            ctx->pc = 0x23854Cu;
            goto label_23854c;
        }
    }
    ctx->pc = 0x2384D8u;
    // 0x2384d8: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x2384d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x2384dc: 0x25ca6960  addiu       $t2, $t6, 0x6960
    ctx->pc = 0x2384dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 14), 26976));
label_2384e0:
    // 0x2384e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2384E0u;
    {
        const bool branch_taken_0x2384e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2384E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2384E0u;
        // 0x2384e4: 0x248c0010  addiu       $t4, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2384e0) {
            ctx->pc = 0x238540u;
            goto label_238540;
        }
    }
    ctx->pc = 0x2384E8u;
    // 0x2384e8: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x2384e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2384ec: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x2384ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2384f0: 0x244b0010  addiu       $t3, $v0, 0x10
    ctx->pc = 0x2384f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x2384f4: 0xac4e0004  sw          $t6, 0x4($v0)
    ctx->pc = 0x2384f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 14));
    // 0x2384f8: 0xac4f0008  sw          $t7, 0x8($v0)
    ctx->pc = 0x2384f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 15));
    // 0x2384fc: 0xac4a0000  sw          $t2, 0x0($v0)
    ctx->pc = 0x2384fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 10));
    // 0x238500: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x238500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x238504: 0xac4f000c  sw          $t7, 0xC($v0)
    ctx->pc = 0x238504u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 15));
    // 0x238508: 0x8d8e0008  lw          $t6, 0x8($t4)
    ctx->pc = 0x238508u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    // 0x23850c: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x23850cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x238510: 0x8c8d0010  lw          $t5, 0x10($a0)
    ctx->pc = 0x238510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x238514: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x238514u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x238518: 0xad6f0004  sw          $t7, 0x4($t3)
    ctx->pc = 0x238518u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 15));
    // 0x23851c: 0xac4d0010  sw          $t5, 0x10($v0)
    ctx->pc = 0x23851cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 13));
    // 0x238520: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x238520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x238524: 0x8c8e0020  lw          $t6, 0x20($a0)
    ctx->pc = 0x238524u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x238528: 0x8c8d0024  lw          $t5, 0x24($a0)
    ctx->pc = 0x238528u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x23852c: 0x8c8c0028  lw          $t4, 0x28($a0)
    ctx->pc = 0x23852cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x238530: 0xac4f001c  sw          $t7, 0x1C($v0)
    ctx->pc = 0x238530u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 15));
    // 0x238534: 0xac4e0020  sw          $t6, 0x20($v0)
    ctx->pc = 0x238534u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 14));
    // 0x238538: 0xac4d0024  sw          $t5, 0x24($v0)
    ctx->pc = 0x238538u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 13));
    // 0x23853c: 0xac4c0028  sw          $t4, 0x28($v0)
    ctx->pc = 0x23853cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 12));
label_238540:
    // 0x238540: 0x2484002c  addiu       $a0, $a0, 0x2C
    ctx->pc = 0x238540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x238544: 0x1485ffe6  bne         $a0, $a1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x238544u;
    {
        const bool branch_taken_0x238544 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x238548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238544u;
        // 0x238548: 0x2442002c  addiu       $v0, $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238544) {
            ctx->pc = 0x2384E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2384e0;
        }
    }
    ctx->pc = 0x23854Cu;
label_23854c:
    // 0x23854c: 0x3e00008  jr          $ra
    ctx->pc = 0x23854Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23854Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238554u;
    // 0x238554: 0x0  nop
    ctx->pc = 0x238554u;
    // NOP
    ctx->pc = 0x238558u;
}
