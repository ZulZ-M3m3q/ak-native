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

// Function: sub_0018CC10
// Address: 0x18cc10 - 0x18cd10
void sub_0018CC10_0x18cc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CC10_0x18cc10");
#endif

    switch (ctx->pc) {
        case 0x18cc40u: goto label_18cc40;
        case 0x18cc8cu: goto label_18cc8c;
        case 0x18ccc8u: goto label_18ccc8;
        case 0x18ccf8u: goto label_18ccf8;
        default: break;
    }

    ctx->pc = 0x18cc10u;

    // 0x18cc10: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cc10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cc14: 0x8f7021  addu        $t6, $a0, $t7
    ctx->pc = 0x18cc14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18cc18: 0xadc50004  sw          $a1, 0x4($t6)
    ctx->pc = 0x18cc18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 5));
    // 0x18cc1c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x18cc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x18cc20: 0x11e00027  beqz        $t7, . + 4 + (0x27 << 2)
    ctx->pc = 0x18CC20u;
    {
        const bool branch_taken_0x18cc20 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x18cc20) {
            ctx->pc = 0x18CCC0u;
            goto label_18ccc0;
        }
    }
    ctx->pc = 0x18CC28u;
    // 0x18cc28: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x18cc28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x18cc2c: 0x19e0000f  blez        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x18CC2Cu;
    {
        const bool branch_taken_0x18cc2c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x18CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC2Cu;
        // 0x18cc30: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc2c) {
            ctx->pc = 0x18CC6Cu;
            goto label_18cc6c;
        }
    }
    ctx->pc = 0x18CC34u;
    // 0x18cc34: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x18cc34u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc38: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x18cc38u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cc3c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x18cc3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18cc40:
    // 0x18cc40: 0x81cf0008  lb          $t7, 0x8($t6)
    ctx->pc = 0x18cc40u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x18cc44: 0x55eb0005  bnel        $t7, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CC44u;
    {
        const bool branch_taken_0x18cc44 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 11));
        if (branch_taken_0x18cc44) {
            ctx->pc = 0x18CC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CC44u;
            // 0x18cc48: 0x8daf0000  lw          $t7, 0x0($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CC5Cu;
            goto label_18cc5c;
        }
    }
    ctx->pc = 0x18CC4Cu;
    // 0x18cc4c: 0xadc50030  sw          $a1, 0x30($t6)
    ctx->pc = 0x18cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 48), GPR_U32(ctx, 5));
    // 0x18cc50: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x18cc50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
    // 0x18cc54: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x18cc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x18cc58: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x18cc58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_18cc5c:
    // 0x18cc5c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18cc5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18cc60: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x18cc60u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18cc64: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x18CC64u;
    {
        const bool branch_taken_0x18cc64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC64u;
        // 0x18cc68: 0x25ce2000  addiu       $t6, $t6, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc64) {
            ctx->pc = 0x18CC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cc40;
        }
    }
    ctx->pc = 0x18CC6Cu;
label_18cc6c:
    // 0x18cc6c: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x18cc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x18cc70: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18cc70u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18cc74: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x18cc74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x18cc78: 0x19c00011  blez        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x18CC78u;
    {
        const bool branch_taken_0x18cc78 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x18CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CC78u;
        // 0x18cc7c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cc78) {
            ctx->pc = 0x18CCC0u;
            goto label_18ccc0;
        }
    }
    ctx->pc = 0x18CC80u;
    // 0x18cc80: 0x1e0582d  daddu       $t3, $t7, $zero
    ctx->pc = 0x18cc80u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cc84: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x18cc84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18cc88: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x18cc88u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18cc8c:
    // 0x18cc8c: 0x81af0008  lb          $t7, 0x8($t5)
    ctx->pc = 0x18cc8cu;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x18cc90: 0x55ea0007  bnel        $t7, $t2, . + 4 + (0x7 << 2)
    ctx->pc = 0x18CC90u;
    {
        const bool branch_taken_0x18cc90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 10));
        if (branch_taken_0x18cc90) {
            ctx->pc = 0x18CC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18CC90u;
            // 0x18cc94: 0x8d6f0000  lw          $t7, 0x0($t3) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18CCB0u;
            goto label_18ccb0;
        }
    }
    ctx->pc = 0x18CC98u;
    // 0x18cc98: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x18cc98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x18cc9c: 0xf7b40  sll         $t7, $t7, 13
    ctx->pc = 0x18cc9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 13));
    // 0x18cca0: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18cca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18cca4: 0x8dee0030  lw          $t6, 0x30($t7)
    ctx->pc = 0x18cca4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    // 0x18cca8: 0xadae0030  sw          $t6, 0x30($t5)
    ctx->pc = 0x18cca8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 48), GPR_U32(ctx, 14));
    // 0x18ccac: 0x8d6f0000  lw          $t7, 0x0($t3)
    ctx->pc = 0x18ccacu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_18ccb0:
    // 0x18ccb0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x18ccb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x18ccb4: 0x18f782a  slt         $t7, $t4, $t7
    ctx->pc = 0x18ccb4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x18ccb8: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x18CCB8u;
    {
        const bool branch_taken_0x18ccb8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CCB8u;
        // 0x18ccbc: 0x25ad2000  addiu       $t5, $t5, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ccb8) {
            ctx->pc = 0x18CC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18cc8c;
        }
    }
    ctx->pc = 0x18CCC0u;
label_18ccc0:
    // 0x18ccc0: 0x3e00008  jr          $ra
    ctx->pc = 0x18CCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CCC8u;
label_18ccc8:
    // 0x18ccc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18ccc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18cccc: 0x67b40  sll         $t7, $a2, 13
    ctx->pc = 0x18ccccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 6), 13));
    // 0x18ccd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18ccd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18ccd4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18ccd4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18ccd8: 0x52b40  sll         $a1, $a1, 13
    ctx->pc = 0x18ccd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 13));
    // 0x18ccdc: 0x25e62000  addiu       $a2, $t7, 0x2000
    ctx->pc = 0x18ccdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 8192));
    // 0x18cce0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x18cce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x18cce4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18cce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cce8: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x18cce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ccec: 0x8062a98  j           func_18AA60
    ctx->pc = 0x18CCECu;
    ctx->pc = 0x18CCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CCECu;
    // 0x18ccf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18AA60u, 0x18CCECu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18CCF4u;
    // 0x18ccf4: 0x0  nop
    ctx->pc = 0x18ccf4u;
    // NOP
label_18ccf8:
    // 0x18ccf8: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18ccf8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18ccfc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ccfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cd00: 0xade5b740  sw          $a1, -0x48C0($t7)
    ctx->pc = 0x18cd00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x37B740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37B740u, _value); } while (0);
    // 0x18cd04: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x18cd04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x18cd08: 0x3e00008  jr          $ra
    ctx->pc = 0x18CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CD08u;
        // 0x18cd0c: 0xade6b744  sw          $a2, -0x48BC($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294948676), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CD10u;
}
