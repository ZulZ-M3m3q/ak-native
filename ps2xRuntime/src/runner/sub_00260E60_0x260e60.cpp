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

// Function: sub_00260E60
// Address: 0x260e60 - 0x260f18
void sub_00260E60_0x260e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00260E60_0x260e60");
#endif

    switch (ctx->pc) {
        case 0x260e84u: goto label_260e84;
        case 0x260e90u: goto label_260e90;
        case 0x260ee8u: goto label_260ee8;
        case 0x260f04u: goto label_260f04;
        default: break;
    }

    ctx->pc = 0x260e60u;

    // 0x260e60: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x260e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x260e64: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x260E64u;
    {
        const bool branch_taken_0x260e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x260e64) {
            ctx->pc = 0x260E84u;
            goto label_260e84;
        }
    }
    ctx->pc = 0x260E6Cu;
    // 0x260e6c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x260e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x260e70: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x260e70u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x260e74: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x260E74u;
    {
        const bool branch_taken_0x260e74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x260e74) {
            ctx->pc = 0x260E84u;
            goto label_260e84;
        }
    }
    ctx->pc = 0x260E7Cu;
    // 0x260e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x260E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E7Cu;
        // 0x260e80: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260E84u;
label_260e84:
    // 0x260e84: 0x3e00008  jr          $ra
    ctx->pc = 0x260E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260E84u;
        // 0x260e88: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260E8Cu;
    // 0x260e8c: 0x0  nop
    ctx->pc = 0x260e8cu;
    // NOP
label_260e90:
    // 0x260e90: 0x57827  nor         $t7, $zero, $a1
    ctx->pc = 0x260e90u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x260e94: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x260e94u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x260e98: 0x2deb0001  sltiu       $t3, $t7, 0x1
    ctx->pc = 0x260e98u;
    SET_GPR_U64(ctx, 11, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x260e9c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x260e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x260ea0: 0x11a00003  beqz        $t5, . + 4 + (0x3 << 2)
    ctx->pc = 0x260EA0u;
    {
        const bool branch_taken_0x260ea0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x260EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EA0u;
        // 0x260ea4: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ea0) {
            ctx->pc = 0x260EB0u;
            goto label_260eb0;
        }
    }
    ctx->pc = 0x260EA8u;
    // 0x260ea8: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x260ea8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x260eac: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x260eacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
label_260eb0:
    // 0x260eb0: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x260EB0u;
    {
        const bool branch_taken_0x260eb0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EB0u;
        // 0x260eb4: 0x57e00  sll         $t7, $a1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260eb0) {
            ctx->pc = 0x260F10u;
            goto label_260f10;
        }
    }
    ctx->pc = 0x260EB8u;
    // 0x260eb8: 0x81aeffff  lb          $t6, -0x1($t5)
    ctx->pc = 0x260eb8u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 4294967295)));
    // 0x260ebc: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x260ebcu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x260ec0: 0x15ee0003  bne         $t7, $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x260EC0u;
    {
        const bool branch_taken_0x260ec0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x260EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EC0u;
        // 0x260ec4: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ec0) {
            ctx->pc = 0x260ED0u;
            goto label_260ed0;
        }
    }
    ctx->pc = 0x260EC8u;
    // 0x260ec8: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x260EC8u;
    {
        const bool branch_taken_0x260ec8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x260ec8) {
            ctx->pc = 0x260ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x260EC8u;
            // 0x260ecc: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x260ED0u;
            goto label_260ed0;
        }
    }
    ctx->pc = 0x260ED0u;
label_260ed0:
    // 0x260ed0: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x260ed0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x260ed4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x260ED4u;
    {
        const bool branch_taken_0x260ed4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x260ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260ED4u;
        // 0x260ed8: 0x25afffff  addiu       $t7, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ed4) {
            ctx->pc = 0x260EE8u;
            goto label_260ee8;
        }
    }
    ctx->pc = 0x260EDCu;
    // 0x260edc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x260edcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x260EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EE0u;
        // 0x260ee4: 0xac8f0018  sw          $t7, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260EE8u;
label_260ee8:
    // 0x260ee8: 0x15600006  bnez        $t3, . + 4 + (0x6 << 2)
    ctx->pc = 0x260EE8u;
    {
        const bool branch_taken_0x260ee8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x260EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EE8u;
        // 0x260eec: 0x57027  nor         $t6, $zero, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 14, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ee8) {
            ctx->pc = 0x260F04u;
            goto label_260f04;
        }
    }
    ctx->pc = 0x260EF0u;
    // 0x260ef0: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x260ef0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x260ef4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x260ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ef8: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x260ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
    // 0x260efc: 0x3e00008  jr          $ra
    ctx->pc = 0x260EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260EFCu;
        // 0x260f00: 0xa1a5ffff  sb          $a1, -0x1($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 4294967295), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260F04u;
label_260f04:
    // 0x260f04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x260f04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260f08: 0xac8f0018  sw          $t7, 0x18($a0)
    ctx->pc = 0x260f08u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 15));
    // 0x260f0c: 0xae100b  movn        $v0, $a1, $t6
    ctx->pc = 0x260f0cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_260f10:
    // 0x260f10: 0x3e00008  jr          $ra
    ctx->pc = 0x260F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260F18u;
}
