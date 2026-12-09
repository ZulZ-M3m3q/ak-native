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

// Function: sub_00189C30
// Address: 0x189c30 - 0x189d40
void sub_00189C30_0x189c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189C30_0x189c30");
#endif

    switch (ctx->pc) {
        case 0x189c4cu: goto label_189c4c;
        case 0x189c80u: goto label_189c80;
        case 0x189cccu: goto label_189ccc;
        case 0x189cf4u: goto label_189cf4;
        case 0x189d0cu: goto label_189d0c;
        case 0x189d20u: goto label_189d20;
        case 0x189d28u: goto label_189d28;
        default: break;
    }

    ctx->pc = 0x189c30u;

label_189c30:
    // 0x189c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x189c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x189c34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x189c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x189c38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x189c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x189c3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x189c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x189c40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x189c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c44: 0xc06278a  jal         func_189E28
    ctx->pc = 0x189C44u;
    SET_GPR_U32(ctx, 31, 0x189C4Cu);
    ctx->pc = 0x189C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189C44u;
    // 0x189c48: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E28u, 0x189C44u, 0x189C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C4Cu;
label_189c4c:
    // 0x189c4c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x189C4Cu;
    {
        const bool branch_taken_0x189c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189C4Cu;
        // 0x189c50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189c4c) {
            ctx->pc = 0x189CF4u;
            goto label_189cf4;
        }
    }
    ctx->pc = 0x189C54u;
    // 0x189c54: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x189c54u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x189c58: 0x162f002c  bne         $s1, $t7, . + 4 + (0x2C << 2)
    ctx->pc = 0x189C58u;
    {
        const bool branch_taken_0x189c58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x189C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189C58u;
        // 0x189c5c: 0x26260002  addiu       $a2, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189c58) {
            ctx->pc = 0x189D0Cu;
            goto label_189d0c;
        }
    }
    ctx->pc = 0x189C60u;
    // 0x189c60: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x189c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x189c64: 0x26111400  addiu       $s1, $s0, 0x1400
    ctx->pc = 0x189c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 5120));
    // 0x189c68: 0x240f003d  addiu       $t7, $zero, 0x3D
    ctx->pc = 0x189c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x189c6c: 0x804e0000  lb          $t6, 0x0($v0)
    ctx->pc = 0x189c6cu;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189c70: 0x11cf000a  beq         $t6, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x189C70u;
    {
        const bool branch_taken_0x189c70 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x189C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189C70u;
        // 0x189c74: 0x220682d  daddu       $t5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189c70) {
            ctx->pc = 0x189C9Cu;
            goto label_189c9c;
        }
    }
    ctx->pc = 0x189C78u;
    // 0x189c78: 0x240e003d  addiu       $t6, $zero, 0x3D
    ctx->pc = 0x189c78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x189c7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x189c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_189c80:
    // 0x189c80: 0x804f0000  lb          $t7, 0x0($v0)
    ctx->pc = 0x189c80u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189c84: 0x0  nop
    ctx->pc = 0x189c84u;
    // NOP
    // 0x189c88: 0x0  nop
    ctx->pc = 0x189c88u;
    // NOP
    // 0x189c8c: 0x0  nop
    ctx->pc = 0x189c8cu;
    // NOP
    // 0x189c90: 0x0  nop
    ctx->pc = 0x189c90u;
    // NOP
    // 0x189c94: 0x55eefffa  bnel        $t7, $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x189C94u;
    {
        const bool branch_taken_0x189c94 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x189c94) {
            ctx->pc = 0x189C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189C94u;
            // 0x189c98: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189c80;
        }
    }
    ctx->pc = 0x189C9Cu;
label_189c9c:
    // 0x189c9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x189c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x189ca0: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x189ca0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x189ca4: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x189ca4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189ca8: 0xe6600  sll         $t4, $t6, 24
    ctx->pc = 0x189ca8u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x189cac: 0xc6603  sra         $t4, $t4, 24
    ctx->pc = 0x189cacu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 24));
    // 0x189cb0: 0x118f000e  beq         $t4, $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x189CB0u;
    {
        const bool branch_taken_0x189cb0 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        ctx->pc = 0x189CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189CB0u;
        // 0x189cb4: 0x240f000a  addiu       $t7, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189cb0) {
            ctx->pc = 0x189CECu;
            goto label_189cec;
        }
    }
    ctx->pc = 0x189CB8u;
    // 0x189cb8: 0x518f000d  beql        $t4, $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x189CB8u;
    {
        const bool branch_taken_0x189cb8 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 15));
        if (branch_taken_0x189cb8) {
            ctx->pc = 0x189CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189CB8u;
            // 0x189cbc: 0xa1a00000  sb          $zero, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189CF0u;
            goto label_189cf0;
        }
    }
    ctx->pc = 0x189CC0u;
    // 0x189cc0: 0x240b000d  addiu       $t3, $zero, 0xD
    ctx->pc = 0x189cc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x189cc4: 0x240c000a  addiu       $t4, $zero, 0xA
    ctx->pc = 0x189cc4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x189cc8: 0xa1ae0000  sb          $t6, 0x0($t5)
    ctx->pc = 0x189cc8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
label_189ccc:
    // 0x189ccc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x189cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x189cd0: 0x904e0000  lbu         $t6, 0x0($v0)
    ctx->pc = 0x189cd0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x189cd4: 0xe7e00  sll         $t7, $t6, 24
    ctx->pc = 0x189cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
    // 0x189cd8: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x189cd8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x189cdc: 0x11eb0003  beq         $t7, $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x189CDCu;
    {
        const bool branch_taken_0x189cdc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 11));
        ctx->pc = 0x189CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189CDCu;
        // 0x189ce0: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189cdc) {
            ctx->pc = 0x189CECu;
            goto label_189cec;
        }
    }
    ctx->pc = 0x189CE4u;
    // 0x189ce4: 0x55ecfff9  bnel        $t7, $t4, . + 4 + (-0x7 << 2)
    ctx->pc = 0x189CE4u;
    {
        const bool branch_taken_0x189ce4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 12));
        if (branch_taken_0x189ce4) {
            ctx->pc = 0x189CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x189CE4u;
            // 0x189ce8: 0xa1ae0000  sb          $t6, 0x0($t5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x189CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189ccc;
        }
    }
    ctx->pc = 0x189CECu;
label_189cec:
    // 0x189cec: 0xa1a00000  sb          $zero, 0x0($t5)
    ctx->pc = 0x189cecu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 0));
label_189cf0:
    // 0x189cf0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x189cf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_189cf4:
    // 0x189cf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x189cf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189cf8: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x189cf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189cfc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x189cfcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x189d00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x189d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x189d04: 0x3e00008  jr          $ra
    ctx->pc = 0x189D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D04u;
        // 0x189d08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189D0Cu;
label_189d0c:
    // 0x189d0c: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x189d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x189d10: 0x26111400  addiu       $s1, $s0, 0x1400
    ctx->pc = 0x189d10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 5120));
    // 0x189d14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x189d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189d18: 0xc0627f2  jal         func_189FC8
    ctx->pc = 0x189D18u;
    SET_GPR_U32(ctx, 31, 0x189D20u);
    ctx->pc = 0x189D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189D18u;
    // 0x189d1c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189FC8u, 0x189D18u, 0x189D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189D20u;
label_189d20:
    // 0x189d20: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x189D20u;
    {
        const bool branch_taken_0x189d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x189D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189D20u;
        // 0x189d24: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189d20) {
            ctx->pc = 0x189CF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_189cf4;
        }
    }
    ctx->pc = 0x189D28u;
label_189d28:
    // 0x189d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189d2c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x189d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x189d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189d38: 0x806270c  j           func_189C30
    ctx->pc = 0x189D38u;
    ctx->pc = 0x189D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x189D38u;
    // 0x189d3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189C30u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_189c30;
    ctx->pc = 0x189D40u;
}
