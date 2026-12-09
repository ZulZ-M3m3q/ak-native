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

// Function: sub_001B3A28
// Address: 0x1b3a28 - 0x1b3b80
void sub_001B3A28_0x1b3a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3A28_0x1b3a28");
#endif

    switch (ctx->pc) {
        case 0x1b3a30u: goto label_1b3a30;
        case 0x1b3a58u: goto label_1b3a58;
        case 0x1b3a90u: goto label_1b3a90;
        case 0x1b3ae8u: goto label_1b3ae8;
        case 0x1b3afcu: goto label_1b3afc;
        case 0x1b3b3cu: goto label_1b3b3c;
        default: break;
    }

    ctx->pc = 0x1b3a28u;

    // 0x1b3a28: 0xac800080  sw          $zero, 0x80($a0)
    ctx->pc = 0x1b3a28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 0));
    // 0x1b3a2c: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1b3a2cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3a30:
    // 0x1b3a30: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b3a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b3a34: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1b3a34u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1b3a38: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1b3a38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1b3a3c: 0x2dcf0010  sltiu       $t7, $t6, 0x10
    ctx->pc = 0x1b3a3cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b3a40: 0x0  nop
    ctx->pc = 0x1b3a40u;
    // NOP
    // 0x1b3a44: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B3A44u;
    {
        const bool branch_taken_0x1b3a44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A44u;
        // 0x1b3a48: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3a44) {
            ctx->pc = 0x1B3A30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3a30;
        }
    }
    ctx->pc = 0x1B3A4Cu;
    // 0x1b3a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3A54u;
    // 0x1b3a54: 0x0  nop
    ctx->pc = 0x1b3a54u;
    // NOP
label_1b3a58:
    // 0x1b3a58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b3a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b3a5c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1b3a5cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b3a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b3a64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b3a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b3a68: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b3a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b3a6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b3a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a70: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1b3a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1b3a74: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b3a74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3a78: 0x8c8f0080  lw          $t7, 0x80($a0)
    ctx->pc = 0x1b3a78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1b3a7c: 0x2def0010  sltiu       $t7, $t7, 0x10
    ctx->pc = 0x1b3a7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1b3a80: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B3A80u;
    {
        const bool branch_taken_0x1b3a80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A80u;
        // 0x1b3a84: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3a80) {
            ctx->pc = 0x1B3AC8u;
            goto label_1b3ac8;
        }
    }
    ctx->pc = 0x1B3A88u;
    // 0x1b3a88: 0xc06cee0  jal         func_1B3B80
    ctx->pc = 0x1B3A88u;
    SET_GPR_U32(ctx, 31, 0x1B3A90u);
    ctx->pc = 0x1B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3B80u, 0x1B3A88u, 0x1B3A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3A90u;
label_1b3a90:
    // 0x1b3a90: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1B3A90u;
    {
        const bool branch_taken_0x1b3a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3A90u;
        // 0x1b3a94: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3a90) {
            ctx->pc = 0x1B3AC8u;
            goto label_1b3ac8;
        }
    }
    ctx->pc = 0x1B3A98u;
    // 0x1b3a98: 0x8e0f0080  lw          $t7, 0x80($s0)
    ctx->pc = 0x1b3a98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1b3a9c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1b3a9cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3aa0: 0xf78c0  sll         $t7, $t7, 3
    ctx->pc = 0x1b3aa0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1b3aa4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1b3aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x1b3aa8: 0xadf10000  sw          $s1, 0x0($t7)
    ctx->pc = 0x1b3aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 17));
    // 0x1b3aac: 0x8e0e0080  lw          $t6, 0x80($s0)
    ctx->pc = 0x1b3aacu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1b3ab0: 0xe70c0  sll         $t6, $t6, 3
    ctx->pc = 0x1b3ab0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 3));
    // 0x1b3ab4: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x1b3ab4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
    // 0x1b3ab8: 0xadd20004  sw          $s2, 0x4($t6)
    ctx->pc = 0x1b3ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 18));
    // 0x1b3abc: 0x8e0f0080  lw          $t7, 0x80($s0)
    ctx->pc = 0x1b3abcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1b3ac0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1b3ac0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b3ac4: 0xae0f0080  sw          $t7, 0x80($s0)
    ctx->pc = 0x1b3ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 15));
label_1b3ac8:
    // 0x1b3ac8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b3ac8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3acc: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1b3accu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3ad0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b3ad0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b3ad4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b3ad4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b3ad8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1b3ad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b3adc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3ADCu;
        // 0x1b3ae0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3AE4u;
    // 0x1b3ae4: 0x0  nop
    ctx->pc = 0x1b3ae4u;
    // NOP
label_1b3ae8:
    // 0x1b3ae8: 0x8c890080  lw          $t1, 0x80($a0)
    ctx->pc = 0x1b3ae8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1b3aec: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1b3aecu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3af0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1b3af0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3af4: 0x1120000b  beqz        $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x1B3AF4u;
    {
        const bool branch_taken_0x1b3af4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3AF4u;
        // 0x1b3af8: 0x120702d  daddu       $t6, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3af4) {
            ctx->pc = 0x1B3B24u;
            goto label_1b3b24;
        }
    }
    ctx->pc = 0x1B3AFCu;
label_1b3afc:
    // 0x1b3afc: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1b3afcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b3b00: 0x55e50005  bnel        $t7, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3B00u;
    {
        const bool branch_taken_0x1b3b00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b3b00) {
            ctx->pc = 0x1B3B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B3B00u;
            // 0x1b3b04: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B3B18u;
            goto label_1b3b18;
        }
    }
    ctx->pc = 0x1B3B08u;
    // 0x1b3b08: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x1b3b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1b3b0c: 0x11e60005  beq         $t7, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B3B0Cu;
    {
        const bool branch_taken_0x1b3b0c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b3b0c) {
            ctx->pc = 0x1B3B24u;
            goto label_1b3b24;
        }
    }
    ctx->pc = 0x1B3B14u;
    // 0x1b3b14: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1b3b14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_1b3b18:
    // 0x1b3b18: 0x14e782b  sltu        $t7, $t2, $t6
    ctx->pc = 0x1b3b18u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1b3b1c: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B3B1Cu;
    {
        const bool branch_taken_0x1b3b1c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B1Cu;
        // 0x1b3b20: 0x25ad0008  addiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b1c) {
            ctx->pc = 0x1B3AFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3afc;
        }
    }
    ctx->pc = 0x1B3B24u;
label_1b3b24:
    // 0x1b3b24: 0x114e0013  beq         $t2, $t6, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B3B24u;
    {
        const bool branch_taken_0x1b3b24 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B3B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B24u;
        // 0x1b3b28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b24) {
            ctx->pc = 0x1B3B74u;
            goto label_1b3b74;
        }
    }
    ctx->pc = 0x1B3B2Cu;
    // 0x1b3b2c: 0x25ac0008  addiu       $t4, $t5, 0x8
    ctx->pc = 0x1b3b2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1b3b30: 0x14e782b  sltu        $t7, $t2, $t6
    ctx->pc = 0x1b3b30u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1b3b34: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B3B34u;
    {
        const bool branch_taken_0x1b3b34 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B34u;
        // 0x1b3b38: 0x180582d  daddu       $t3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b34) {
            ctx->pc = 0x1B3B68u;
            goto label_1b3b68;
        }
    }
    ctx->pc = 0x1B3B3Cu;
label_1b3b3c:
    // 0x1b3b3c: 0x8d8f0004  lw          $t7, 0x4($t4)
    ctx->pc = 0x1b3b3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x1b3b40: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1b3b40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1b3b44: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x1b3b44u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1b3b48: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x1b3b48u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x1b3b4c: 0xadae0000  sw          $t6, 0x0($t5)
    ctx->pc = 0x1b3b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 14));
    // 0x1b3b50: 0x258c0008  addiu       $t4, $t4, 0x8
    ctx->pc = 0x1b3b50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8));
    // 0x1b3b54: 0x8c890080  lw          $t1, 0x80($a0)
    ctx->pc = 0x1b3b54u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x1b3b58: 0x160682d  daddu       $t5, $t3, $zero
    ctx->pc = 0x1b3b58u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3b5c: 0x149782b  sltu        $t7, $t2, $t1
    ctx->pc = 0x1b3b5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1b3b60: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B3B60u;
    {
        const bool branch_taken_0x1b3b60 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3B60u;
        // 0x1b3b64: 0x256b0008  addiu       $t3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3b60) {
            ctx->pc = 0x1B3B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3b3c;
        }
    }
    ctx->pc = 0x1B3B68u;
label_1b3b68:
    // 0x1b3b68: 0x252fffff  addiu       $t7, $t1, -0x1
    ctx->pc = 0x1b3b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1b3b6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b3b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b3b70: 0xac8f0080  sw          $t7, 0x80($a0)
    ctx->pc = 0x1b3b70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 15));
label_1b3b74:
    // 0x1b3b74: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3B7Cu;
    // 0x1b3b7c: 0x0  nop
    ctx->pc = 0x1b3b7cu;
    // NOP
    ctx->pc = 0x1b3b80u;
}
