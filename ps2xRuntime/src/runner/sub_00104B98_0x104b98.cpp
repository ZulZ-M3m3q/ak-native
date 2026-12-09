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

// Function: sub_00104B98
// Address: 0x104b98 - 0x104c90
void sub_00104B98_0x104b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104B98_0x104b98");
#endif

    switch (ctx->pc) {
        case 0x104bc4u: goto label_104bc4;
        case 0x104bd8u: goto label_104bd8;
        case 0x104c04u: goto label_104c04;
        case 0x104c0cu: goto label_104c0c;
        case 0x104c14u: goto label_104c14;
        case 0x104c28u: goto label_104c28;
        case 0x104c44u: goto label_104c44;
        case 0x104c58u: goto label_104c58;
        case 0x104c60u: goto label_104c60;
        case 0x104c74u: goto label_104c74;
        case 0x104c7cu: goto label_104c7c;
        default: break;
    }

    ctx->pc = 0x104b98u;

    // 0x104b98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x104b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x104b9c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x104b9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x104ba0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x104ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x104ba4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x104ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x104ba8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x104ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x104bac: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x104BACu;
    {
        const bool branch_taken_0x104bac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x104BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BACu;
        // 0x104bb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104bac) {
            ctx->pc = 0x104BD8u;
            goto label_104bd8;
        }
    }
    ctx->pc = 0x104BB4u;
    // 0x104bb4: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x104bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x104bb8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x104bb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x104bbc: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x104bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x104bc0: 0xadee002c  sw          $t6, 0x2C($t7)
    ctx->pc = 0x104bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 14));
label_104bc4:
    // 0x104bc4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x104bc4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104bc8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x104bc8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x104bcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x104bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x104bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x104BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BD0u;
        // 0x104bd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104BD8u;
label_104bd8:
    // 0x104bd8: 0x56880  sll         $t5, $a1, 2
    ctx->pc = 0x104bd8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x104bdc: 0x1a47821  addu        $t7, $t5, $a0
    ctx->pc = 0x104bdcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
    // 0x104be0: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x104be0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
    // 0x104be4: 0x11c0fff7  beqz        $t6, . + 4 + (-0x9 << 2)
    ctx->pc = 0x104BE4u;
    {
        const bool branch_taken_0x104be4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x104BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BE4u;
        // 0x104be8: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104be4) {
            ctx->pc = 0x104BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104bc4;
        }
    }
    ctx->pc = 0x104BECu;
    // 0x104bec: 0x10b10021  beq         $a1, $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x104BECu;
    {
        const bool branch_taken_0x104bec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x104BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BECu;
        // 0x104bf0: 0x28af0004  slti        $t7, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x104bec) {
            ctx->pc = 0x104C74u;
            goto label_104c74;
        }
    }
    ctx->pc = 0x104BF4u;
    // 0x104bf4: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x104BF4u;
    {
        const bool branch_taken_0x104bf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x104BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BF4u;
        // 0x104bf8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104bf4) {
            ctx->pc = 0x104C28u;
            goto label_104c28;
        }
    }
    ctx->pc = 0x104BFCu;
    // 0x104bfc: 0x10af0003  beq         $a1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x104BFCu;
    {
        const bool branch_taken_0x104bfc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x104C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104BFCu;
        // 0x104c00: 0x1b07821  addu        $t7, $t5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104bfc) {
            ctx->pc = 0x104C0Cu;
            goto label_104c0c;
        }
    }
    ctx->pc = 0x104C04u;
label_104c04:
    // 0x104c04: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x104C04u;
    {
        const bool branch_taken_0x104c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C04u;
        // 0x104c08: 0xade0002c  sw          $zero, 0x2C($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c04) {
            ctx->pc = 0x104BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104bc4;
        }
    }
    ctx->pc = 0x104C0Cu;
label_104c0c:
    // 0x104c0c: 0xc040b08  jal         func_102C20
    ctx->pc = 0x104C0Cu;
    SET_GPR_U32(ctx, 31, 0x104C14u);
    ctx->pc = 0x104C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104C0Cu;
    // 0x104c10: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x104C0Cu, 0x104C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104C14u;
label_104c14:
    // 0x104c14: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x104c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x104c18: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x104c18u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104c1c: 0x2780a  movz        $t7, $zero, $v0
    ctx->pc = 0x104c1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x104c20: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x104C20u;
    {
        const bool branch_taken_0x104c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C20u;
        // 0x104c24: 0xae0f0034  sw          $t7, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c20) {
            ctx->pc = 0x104BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104bc4;
        }
    }
    ctx->pc = 0x104C28u;
label_104c28:
    // 0x104c28: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x104c28u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x104c2c: 0x10af000a  beq         $a1, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x104C2Cu;
    {
        const bool branch_taken_0x104c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x104C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C2Cu;
        // 0x104c30: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c2c) {
            ctx->pc = 0x104C58u;
            goto label_104c58;
        }
    }
    ctx->pc = 0x104C34u;
    // 0x104c34: 0x14affff3  bne         $a1, $t7, . + 4 + (-0xD << 2)
    ctx->pc = 0x104C34u;
    {
        const bool branch_taken_0x104c34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 15));
        ctx->pc = 0x104C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C34u;
        // 0x104c38: 0x1b07821  addu        $t7, $t5, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c34) {
            ctx->pc = 0x104C04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104c04;
        }
    }
    ctx->pc = 0x104C3Cu;
    // 0x104c3c: 0xc040b08  jal         func_102C20
    ctx->pc = 0x104C3Cu;
    SET_GPR_U32(ctx, 31, 0x104C44u);
    ctx->pc = 0x104C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104C3Cu;
    // 0x104c40: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x104C3Cu, 0x104C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104C44u;
label_104c44:
    // 0x104c44: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x104c44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x104c48: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x104c48u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104c4c: 0x2780a  movz        $t7, $zero, $v0
    ctx->pc = 0x104c4cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x104c50: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x104C50u;
    {
        const bool branch_taken_0x104c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C50u;
        // 0x104c54: 0xae0f0040  sw          $t7, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c50) {
            ctx->pc = 0x104BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104bc4;
        }
    }
    ctx->pc = 0x104C58u;
label_104c58:
    // 0x104c58: 0xc040b08  jal         func_102C20
    ctx->pc = 0x104C58u;
    SET_GPR_U32(ctx, 31, 0x104C60u);
    ctx->pc = 0x104C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104C58u;
    // 0x104c5c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x104C58u, 0x104C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104C60u;
label_104c60:
    // 0x104c60: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x104c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x104c64: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x104c64u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104c68: 0x2780a  movz        $t7, $zero, $v0
    ctx->pc = 0x104c68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x104c6c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x104C6Cu;
    {
        const bool branch_taken_0x104c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C6Cu;
        // 0x104c70: 0xae0f003c  sw          $t7, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c6c) {
            ctx->pc = 0x104BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104bc4;
        }
    }
    ctx->pc = 0x104C74u;
label_104c74:
    // 0x104c74: 0xc040b08  jal         func_102C20
    ctx->pc = 0x104C74u;
    SET_GPR_U32(ctx, 31, 0x104C7Cu);
    ctx->pc = 0x104C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104C74u;
    // 0x104c78: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C20u, 0x104C74u, 0x104C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104C7Cu;
label_104c7c:
    // 0x104c7c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x104c7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x104c80: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x104c80u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x104c84: 0x2780a  movz        $t7, $zero, $v0
    ctx->pc = 0x104c84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
    // 0x104c88: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x104C88u;
    {
        const bool branch_taken_0x104c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x104C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104C88u;
        // 0x104c8c: 0xae0f0038  sw          $t7, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104c88) {
            ctx->pc = 0x104BC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_104bc4;
        }
    }
    ctx->pc = 0x104C90u;
}
