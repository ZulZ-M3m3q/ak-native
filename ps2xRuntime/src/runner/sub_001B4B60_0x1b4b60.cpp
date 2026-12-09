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

// Function: sub_001B4B60
// Address: 0x1b4b60 - 0x1b4c40
void sub_001B4B60_0x1b4b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4B60_0x1b4b60");
#endif

    switch (ctx->pc) {
        case 0x1b4ba0u: goto label_1b4ba0;
        case 0x1b4bacu: goto label_1b4bac;
        case 0x1b4bd0u: goto label_1b4bd0;
        case 0x1b4bfcu: goto label_1b4bfc;
        default: break;
    }

    ctx->pc = 0x1b4b60u;

    // 0x1b4b60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b4b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b4b64: 0x2caf0100  sltiu       $t7, $a1, 0x100
    ctx->pc = 0x1b4b64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1b4b68: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1b4b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1b4b6c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1b4b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1b4b70: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1b4b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1b4b74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b4b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b78: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1b4b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1b4b7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b4b7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4b80: 0x15e0000c  bnez        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1B4B80u;
    {
        const bool branch_taken_0x1b4b80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4B80u;
        // 0x1b4b84: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4b80) {
            ctx->pc = 0x1B4BB4u;
            goto label_1b4bb4;
        }
    }
    ctx->pc = 0x1B4B88u;
    // 0x1b4b88: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4b8c: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b4b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b4b90: 0x24a5cf70  addiu       $a1, $a1, -0x3090
    ctx->pc = 0x1b4b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
    // 0x1b4b94: 0x24060094  addiu       $a2, $zero, 0x94
    ctx->pc = 0x1b4b94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x1b4b98: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4B98u;
    SET_GPR_U32(ctx, 31, 0x1B4BA0u);
    ctx->pc = 0x1B4B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4B98u;
    // 0x1b4b9c: 0x2484cf60  addiu       $a0, $a0, -0x30A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4B98u, 0x1B4BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BA0u;
label_1b4ba0:
    // 0x1b4ba0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b4ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b4ba4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B4BA4u;
    SET_GPR_U32(ctx, 31, 0x1B4BACu);
    ctx->pc = 0x1B4BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4BA4u;
    // 0x1b4ba8: 0x2484cf90  addiu       $a0, $a0, -0x3070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B4BA4u, 0x1B4BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4BACu;
label_1b4bac:
    // 0x1b4bac: 0x0  nop
    ctx->pc = 0x1b4bacu;
    // NOP
    // 0x1b4bb0: 0xd  break       0
    ctx->pc = 0x1b4bb0u;
    runtime->handleBreak(rdram, ctx);
label_1b4bb4:
    // 0x1b4bb4: 0x1128c0  sll         $a1, $s1, 3
    ctx->pc = 0x1b4bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1b4bb8: 0x2457821  addu        $t7, $s2, $a1
    ctx->pc = 0x1b4bb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1b4bbc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1b4bbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b4bc0: 0x8dec0004  lw          $t4, 0x4($t7)
    ctx->pc = 0x1b4bc0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b4bc4: 0x298f0002  slti        $t7, $t4, 0x2
    ctx->pc = 0x1b4bc4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b4bc8: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4BC8u;
    {
        const bool branch_taken_0x1b4bc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BC8u;
        // 0x1b4bcc: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4bc8) {
            ctx->pc = 0x1B4BECu;
            goto label_1b4bec;
        }
    }
    ctx->pc = 0x1B4BD0u;
label_1b4bd0:
    // 0x1b4bd0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1b4bd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4bd4: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1b4bd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1b4bd8: 0x298f0002  slti        $t7, $t4, 0x2
    ctx->pc = 0x1b4bd8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b4bdc: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x1b4bdcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b4be0: 0x0  nop
    ctx->pc = 0x1b4be0u;
    // NOP
    // 0x1b4be4: 0x11e0fffa  beqz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4BE4u;
    {
        const bool branch_taken_0x1b4be4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BE4u;
        // 0x1b4be8: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4be4) {
            ctx->pc = 0x1B4BD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4bd0;
        }
    }
    ctx->pc = 0x1B4BECu;
label_1b4bec:
    // 0x1b4bec: 0xb27821  addu        $t7, $a1, $s2
    ctx->pc = 0x1b4becu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1b4bf0: 0x8de40004  lw          $a0, 0x4($t7)
    ctx->pc = 0x1b4bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x1b4bf4: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4BF4u;
    {
        const bool branch_taken_0x1b4bf4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4BF4u;
        // 0x1b4bf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4bf4) {
            ctx->pc = 0x1B4C24u;
            goto label_1b4c24;
        }
    }
    ctx->pc = 0x1B4BFCu;
label_1b4bfc:
    // 0x1b4bfc: 0x8fad0000  lw          $t5, 0x0($sp)
    ctx->pc = 0x1b4bfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4c00: 0x25ae0008  addiu       $t6, $t5, 0x8
    ctx->pc = 0x1b4c00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 8));
    // 0x1b4c04: 0x8daf0008  lw          $t7, 0x8($t5)
    ctx->pc = 0x1b4c04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x1b4c08: 0x11f00006  beq         $t7, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4C08u;
    {
        const bool branch_taken_0x1b4c08 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x1B4C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C08u;
        // 0x1b4c0c: 0x1c0102d  daddu       $v0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c08) {
            ctx->pc = 0x1B4C24u;
            goto label_1b4c24;
        }
    }
    ctx->pc = 0x1B4C10u;
    // 0x1b4c10: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1b4c10u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1b4c14: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b4c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b4c18: 0x1c80fff8  bgtz        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B4C18u;
    {
        const bool branch_taken_0x1b4c18 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B4C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C18u;
        // 0x1b4c1c: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4c18) {
            ctx->pc = 0x1B4BFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4bfc;
        }
    }
    ctx->pc = 0x1B4C20u;
    // 0x1b4c20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b4c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4c24:
    // 0x1b4c24: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1b4c24u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4c28: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1b4c28u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b4c2c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1b4c2cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4c30: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1b4c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b4c34: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4C34u;
        // 0x1b4c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4C3Cu;
    // 0x1b4c3c: 0x0  nop
    ctx->pc = 0x1b4c3cu;
    // NOP
    ctx->pc = 0x1b4c40u;
}
