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

// Function: sub_001F7B40
// Address: 0x1f7b40 - 0x1f7c38
void sub_001F7B40_0x1f7b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7B40_0x1f7b40");
#endif

    switch (ctx->pc) {
        case 0x1f7b94u: goto label_1f7b94;
        case 0x1f7b9cu: goto label_1f7b9c;
        case 0x1f7bb4u: goto label_1f7bb4;
        case 0x1f7bccu: goto label_1f7bcc;
        case 0x1f7c04u: goto label_1f7c04;
        default: break;
    }

    ctx->pc = 0x1f7b40u;

    // 0x1f7b40: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x1f7b40u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f7b44: 0x2d8f0002  sltiu       $t7, $t4, 0x2
    ctx->pc = 0x1f7b44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f7b48: 0x15e00039  bnez        $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x1F7B48u;
    {
        const bool branch_taken_0x1f7b48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B48u;
        // 0x1f7b4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b48) {
            ctx->pc = 0x1F7C30u;
            goto label_1f7c30;
        }
    }
    ctx->pc = 0x1F7B50u;
    // 0x1f7b50: 0x8cab0000  lw          $t3, 0x0($a1)
    ctx->pc = 0x1f7b50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1f7b54: 0x2d6f0002  sltiu       $t7, $t3, 0x2
    ctx->pc = 0x1f7b54u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1f7b58: 0x15e00035  bnez        $t7, . + 4 + (0x35 << 2)
    ctx->pc = 0x1F7B58u;
    {
        const bool branch_taken_0x1f7b58 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B58u;
        // 0x1f7b5c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b58) {
            ctx->pc = 0x1F7C30u;
            goto label_1f7c30;
        }
    }
    ctx->pc = 0x1F7B60u;
    // 0x1f7b60: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x1f7b60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1f7b64: 0x398d0004  xori        $t5, $t4, 0x4
    ctx->pc = 0x1f7b64u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)4);
    // 0x1f7b68: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x1f7b68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1f7b6c: 0x1ee7826  xor         $t7, $t7, $t6
    ctx->pc = 0x1f7b6cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 14));
    // 0x1f7b70: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7B70u;
    {
        const bool branch_taken_0x1f7b70 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B70u;
        // 0x1f7b74: 0xac8f0004  sw          $t7, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b70) {
            ctx->pc = 0x1F7B84u;
            goto label_1f7b84;
        }
    }
    ctx->pc = 0x1F7B78u;
    // 0x1f7b78: 0x398f0002  xori        $t7, $t4, 0x2
    ctx->pc = 0x1f7b78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) ^ (uint64_t)(uint16_t)2);
    // 0x1f7b7c: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F7B7Cu;
    {
        const bool branch_taken_0x1f7b7c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B7Cu;
        // 0x1f7b80: 0x396f0004  xori        $t7, $t3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b7c) {
            ctx->pc = 0x1F7B9Cu;
            goto label_1f7b9c;
        }
    }
    ctx->pc = 0x1F7B84u;
label_1f7b84:
    // 0x1f7b84: 0x158b0003  bne         $t4, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7B84u;
    {
        const bool branch_taken_0x1f7b84 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 11));
        ctx->pc = 0x1F7B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B84u;
        // 0x1f7b88: 0x3c0f0037  lui         $t7, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b84) {
            ctx->pc = 0x1F7B94u;
            goto label_1f7b94;
        }
    }
    ctx->pc = 0x1F7B8Cu;
    // 0x1f7b8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7B8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B8Cu;
        // 0x1f7b90: 0x25e24980  addiu       $v0, $t7, 0x4980 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 18816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7B8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7B94u;
label_1f7b94:
    // 0x1f7b94: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B94u;
        // 0x1f7b98: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7B9Cu;
label_1f7b9c:
    // 0x1f7b9c: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7B9Cu;
    {
        const bool branch_taken_0x1f7b9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7b9c) {
            ctx->pc = 0x1F7BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7B9Cu;
            // 0x1f7ba0: 0x396f0002  xori        $t7, $t3, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) ^ (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7BB4u;
            goto label_1f7bb4;
        }
    }
    ctx->pc = 0x1F7BA4u;
    // 0x1f7ba4: 0xfc800010  sd          $zero, 0x10($a0)
    ctx->pc = 0x1f7ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 0));
    // 0x1f7ba8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f7ba8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7bac: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BACu;
        // 0x1f7bb0: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7BB4u;
label_1f7bb4:
    // 0x1f7bb4: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7BB4u;
    {
        const bool branch_taken_0x1f7bb4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7bb4) {
            ctx->pc = 0x1F7BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7BB4u;
            // 0x1f7bb8: 0x8caf0008  lw          $t7, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7BCCu;
            goto label_1f7bcc;
        }
    }
    ctx->pc = 0x1F7BBCu;
    // 0x1f7bbc: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1f7bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f7bc0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f7bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BC4u;
        // 0x1f7bc8: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7BCCu;
label_1f7bcc:
    // 0x1f7bcc: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1f7bccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1f7bd0: 0xdca50010  ld          $a1, 0x10($a1)
    ctx->pc = 0x1f7bd0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1f7bd4: 0x1cf7023  subu        $t6, $t6, $t7
    ctx->pc = 0x1f7bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1f7bd8: 0xdc8d0010  ld          $t5, 0x10($a0)
    ctx->pc = 0x1f7bd8u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f7bdc: 0x1a5782b  sltu        $t7, $t5, $a1
    ctx->pc = 0x1f7bdcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1f7be0: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7BE0u;
    {
        const bool branch_taken_0x1f7be0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BE0u;
        // 0x1f7be4: 0xac8e0008  sw          $t6, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7be0) {
            ctx->pc = 0x1F7BF8u;
            goto label_1f7bf8;
        }
    }
    ctx->pc = 0x1F7BE8u;
    // 0x1f7be8: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x1f7be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1f7bec: 0xd6878  dsll        $t5, $t5, 1
    ctx->pc = 0x1f7becu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 1);
    // 0x1f7bf0: 0xac8f0008  sw          $t7, 0x8($a0)
    ctx->pc = 0x1f7bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 15));
    // 0x1f7bf4: 0x1a5782b  sltu        $t7, $t5, $a1
    ctx->pc = 0x1f7bf4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1f7bf8:
    // 0x1f7bf8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1f7bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7bfc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1f7bfcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c00: 0xe773c  dsll32      $t6, $t6, 28
    ctx->pc = 0x1f7c00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 28));
label_1f7c04:
    // 0x1f7c04: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7C04u;
    {
        const bool branch_taken_0x1f7c04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f7c04) {
            ctx->pc = 0x1F7C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7C04u;
            // 0x1f7c08: 0xd7878  dsll        $t7, $t5, 1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << 1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7C18u;
            goto label_1f7c18;
        }
    }
    ctx->pc = 0x1F7C0Cu;
    // 0x1f7c0c: 0x1a5682f  dsubu       $t5, $t5, $a1
    ctx->pc = 0x1f7c0cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) - GPR_U64(ctx, 5));
    // 0x1f7c10: 0x18e6025  or          $t4, $t4, $t6
    ctx->pc = 0x1f7c10u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 14));
    // 0x1f7c14: 0xd7878  dsll        $t7, $t5, 1
    ctx->pc = 0x1f7c14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) << 1);
label_1f7c18:
    // 0x1f7c18: 0xe707a  dsrl        $t6, $t6, 1
    ctx->pc = 0x1f7c18u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) >> 1);
    // 0x1f7c1c: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x1f7c1cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c20: 0x15c0fff8  bnez        $t6, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F7C20u;
    {
        const bool branch_taken_0x1f7c20 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C20u;
        // 0x1f7c24: 0x1e5782b  sltu        $t7, $t7, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c20) {
            ctx->pc = 0x1F7C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f7c04;
        }
    }
    ctx->pc = 0x1F7C28u;
    // 0x1f7c28: 0xfc8c0010  sd          $t4, 0x10($a0)
    ctx->pc = 0x1f7c28u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 12));
    // 0x1f7c2c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f7c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f7c30:
    // 0x1f7c30: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7C38u;
}
