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

// Function: sub_00216890
// Address: 0x216890 - 0x216908
void sub_00216890_0x216890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00216890_0x216890");
#endif

    switch (ctx->pc) {
        case 0x2168b0u: goto label_2168b0;
        case 0x2168b4u: goto label_2168b4;
        case 0x2168bcu: goto label_2168bc;
        case 0x2168e4u: goto label_2168e4;
        case 0x216900u: goto label_216900;
        default: break;
    }

    ctx->pc = 0x216890u;

    // 0x216890: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x216890u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x216894: 0x54c00009  bnel        $a2, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x216894u;
    {
        const bool branch_taken_0x216894 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x216894) {
            ctx->pc = 0x216898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x216894u;
            // 0x216898: 0x908f0002  lbu         $t7, 0x2($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2168BCu;
            goto label_2168bc;
        }
    }
    ctx->pc = 0x21689Cu;
    // 0x21689c: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x21689cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x2168a0: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2168a0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2168a4: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x2168a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2168a8: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x2168a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2168ac: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2168acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
label_2168b0:
    // 0x2168b0: 0x1a57821  addu        $t7, $t5, $a1
    ctx->pc = 0x2168b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
label_2168b4:
    // 0x2168b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2168B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2168B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2168B4u;
        // 0x2168b8: 0xac8f0008  sw          $t7, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2168B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2168BCu;
label_2168bc:
    // 0x2168bc: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x2168BCu;
    {
        const bool branch_taken_0x2168bc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2168C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2168BCu;
        // 0x2168c0: 0x31ee00ff  andi        $t6, $t7, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2168bc) {
            ctx->pc = 0x216900u;
            goto label_216900;
        }
    }
    ctx->pc = 0x2168C4u;
    // 0x2168c4: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x2168c4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2168c8: 0xad782b  sltu        $t7, $a1, $t5
    ctx->pc = 0x2168c8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x2168cc: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x2168CCu;
    {
        const bool branch_taken_0x2168cc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2168D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2168CCu;
        // 0x2168d0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2168cc) {
            ctx->pc = 0x2168E4u;
            goto label_2168e4;
        }
    }
    ctx->pc = 0x2168D4u;
    // 0x2168d4: 0xa08f0000  sb          $t7, 0x0($a0)
    ctx->pc = 0x2168d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x2168d8: 0xa08f0002  sb          $t7, 0x2($a0)
    ctx->pc = 0x2168d8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x2168dc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2168DCu;
    {
        const bool branch_taken_0x2168dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2168E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2168DCu;
        // 0x2168e0: 0xa08f0001  sb          $t7, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2168dc) {
            ctx->pc = 0x2168B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2168b0;
        }
    }
    ctx->pc = 0x2168E4u;
label_2168e4:
    // 0x2168e4: 0x51c0fff3  beql        $t6, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x2168E4u;
    {
        const bool branch_taken_0x2168e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x2168e4) {
            ctx->pc = 0x2168E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2168E4u;
            // 0x2168e8: 0x1a57821  addu        $t7, $t5, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2168B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2168b4;
        }
    }
    ctx->pc = 0x2168ECu;
    // 0x2168ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x2168ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2168f0: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x2168f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2168f4: 0xa08f0000  sb          $t7, 0x0($a0)
    ctx->pc = 0x2168f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x2168f8: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2168F8u;
    {
        const bool branch_taken_0x2168f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2168FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2168F8u;
        // 0x2168fc: 0xa08f0002  sb          $t7, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2168f8) {
            ctx->pc = 0x2168B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2168b0;
        }
    }
    ctx->pc = 0x216900u;
label_216900:
    // 0x216900: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x216900u;
    {
        const bool branch_taken_0x216900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x216904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216900u;
        // 0x216904: 0x8c8d0008  lw          $t5, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216900) {
            ctx->pc = 0x2168E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2168e4;
        }
    }
    ctx->pc = 0x216908u;
}
