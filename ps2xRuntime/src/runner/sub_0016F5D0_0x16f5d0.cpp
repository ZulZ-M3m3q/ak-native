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

// Function: sub_0016F5D0
// Address: 0x16f5d0 - 0x16f688
void sub_0016F5D0_0x16f5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F5D0_0x16f5d0");
#endif

    switch (ctx->pc) {
        case 0x16f61cu: goto label_16f61c;
        case 0x16f660u: goto label_16f660;
        default: break;
    }

    ctx->pc = 0x16f5d0u;

    // 0x16f5d0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16f5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x16f5d4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x16f5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x16f5d8: 0x25ef6960  addiu       $t7, $t7, 0x6960
    ctx->pc = 0x16f5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26976));
    // 0x16f5dc: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x16f5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x16f5e0: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x16f5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x16f5e4: 0x248d0010  addiu       $t5, $a0, 0x10
    ctx->pc = 0x16f5e4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x16f5e8: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x16f5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x16f5ec: 0x24ab0014  addiu       $t3, $a1, 0x14
    ctx->pc = 0x16f5ecu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x16f5f0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x16f5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16f5f4: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x16f5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x16f5f8: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x16f5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
    // 0x16f5fc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x16f5fcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f600: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x16f600u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
    // 0x16f604: 0xac8f001c  sw          $t7, 0x1C($a0)
    ctx->pc = 0x16f604u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 15));
    // 0x16f608: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x16f608u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x16f60c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x16f60cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f610: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x16F610u;
    {
        const bool branch_taken_0x16f610 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F610u;
        // 0x16f614: 0x8cac0004  lw          $t4, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f610) {
            ctx->pc = 0x16F638u;
            goto label_16f638;
        }
    }
    ctx->pc = 0x16F618u;
    // 0x16f618: 0x25ce0008  addiu       $t6, $t6, 0x8
    ctx->pc = 0x16f618u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
label_16f61c:
    // 0x16f61c: 0x0  nop
    ctx->pc = 0x16f61cu;
    // NOP
    // 0x16f620: 0x0  nop
    ctx->pc = 0x16f620u;
    // NOP
    // 0x16f624: 0x0  nop
    ctx->pc = 0x16f624u;
    // NOP
    // 0x16f628: 0x0  nop
    ctx->pc = 0x16f628u;
    // NOP
    // 0x16f62c: 0x0  nop
    ctx->pc = 0x16f62cu;
    // NOP
    // 0x16f630: 0x15cffffa  bne         $t6, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16F630u;
    {
        const bool branch_taken_0x16f630 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x16F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F630u;
        // 0x16f634: 0x25ce0008  addiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f630) {
            ctx->pc = 0x16F61Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f61c;
        }
    }
    ctx->pc = 0x16F638u;
label_16f638:
    // 0x16f638: 0xadab0000  sw          $t3, 0x0($t5)
    ctx->pc = 0x16f638u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 11));
    // 0x16f63c: 0xc78c0  sll         $t7, $t4, 3
    ctx->pc = 0x16f63cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x16f640: 0xadac0008  sw          $t4, 0x8($t5)
    ctx->pc = 0x16f640u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 12));
    // 0x16f644: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x16f644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f648: 0x8c8e0010  lw          $t6, 0x10($a0)
    ctx->pc = 0x16f648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x16f64c: 0x1cf2021  addu        $a0, $t6, $t7
    ctx->pc = 0x16f64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x16f650: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x16f650u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x16f654: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x16F654u;
    {
        const bool branch_taken_0x16f654 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F654u;
        // 0x16f658: 0xada40004  sw          $a0, 0x4($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f654) {
            ctx->pc = 0x16F67Cu;
            goto label_16f67c;
        }
    }
    ctx->pc = 0x16F65Cu;
    // 0x16f65c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x16f65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_16f660:
    // 0x16f660: 0x0  nop
    ctx->pc = 0x16f660u;
    // NOP
    // 0x16f664: 0x0  nop
    ctx->pc = 0x16f664u;
    // NOP
    // 0x16f668: 0x0  nop
    ctx->pc = 0x16f668u;
    // NOP
    // 0x16f66c: 0x0  nop
    ctx->pc = 0x16f66cu;
    // NOP
    // 0x16f670: 0x0  nop
    ctx->pc = 0x16f670u;
    // NOP
    // 0x16f674: 0x5485fffa  bnel        $a0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x16F674u;
    {
        const bool branch_taken_0x16f674 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x16f674) {
            ctx->pc = 0x16F678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F674u;
            // 0x16f678: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f660;
        }
    }
    ctx->pc = 0x16F67Cu;
label_16f67c:
    // 0x16f67c: 0x3e00008  jr          $ra
    ctx->pc = 0x16F67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F684u;
    // 0x16f684: 0x0  nop
    ctx->pc = 0x16f684u;
    // NOP
    ctx->pc = 0x16f688u;
}
