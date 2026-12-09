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

// Function: sub_001D8A60
// Address: 0x1d8a60 - 0x1d8bc0
void sub_001D8A60_0x1d8a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8A60_0x1d8a60");
#endif

    switch (ctx->pc) {
        case 0x1d8a90u: goto label_1d8a90;
        case 0x1d8aa4u: goto label_1d8aa4;
        case 0x1d8ab8u: goto label_1d8ab8;
        case 0x1d8ac8u: goto label_1d8ac8;
        case 0x1d8ad8u: goto label_1d8ad8;
        case 0x1d8ae0u: goto label_1d8ae0;
        case 0x1d8ae4u: goto label_1d8ae4;
        case 0x1d8b00u: goto label_1d8b00;
        case 0x1d8b3cu: goto label_1d8b3c;
        case 0x1d8b74u: goto label_1d8b74;
        case 0x1d8b98u: goto label_1d8b98;
        default: break;
    }

    ctx->pc = 0x1d8a60u;

    // 0x1d8a60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1d8a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1d8a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d8a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a68: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1d8a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1d8a6c: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1d8a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x1d8a70: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1d8a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x1d8a74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d8a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a78: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1d8a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x1d8a7c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1d8a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1d8a80: 0x3c12fffe  lui         $s2, 0xFFFE
    ctx->pc = 0x1d8a80u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65534 << 16));
    // 0x1d8a84: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x1d8a84u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1d8a88: 0xc0835ea  jal         func_20D7A8
    ctx->pc = 0x1D8A88u;
    SET_GPR_U32(ctx, 31, 0x1D8A90u);
    ctx->pc = 0x1D8A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A88u;
    // 0x1d8a8c: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D7A8u, 0x1D8A88u, 0x1D8A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8A90u;
label_1d8a90:
    // 0x1d8a90: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1d8a90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d8a94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1d8a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8a98: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x1d8a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x1d8a9c: 0xc082908  jal         func_20A420
    ctx->pc = 0x1D8A9Cu;
    SET_GPR_U32(ctx, 31, 0x1D8AA4u);
    ctx->pc = 0x1D8AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8A9Cu;
    // 0x1d8aa0: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x1D8A9Cu, 0x1D8AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AA4u;
label_1d8aa4:
    // 0x1d8aa4: 0x3c0f0043  lui         $t7, 0x43
    ctx->pc = 0x1d8aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)67 << 16));
    // 0x1d8aa8: 0x3c0e0044  lui         $t6, 0x44
    ctx->pc = 0x1d8aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)68 << 16));
    // 0x1d8aac: 0xade20d00  sw          $v0, 0xD00($t7)
    ctx->pc = 0x1d8aacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x430D00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x430D00u, _value); } while (0);
    // 0x1d8ab0: 0x25d10f48  addiu       $s1, $t6, 0xF48
    ctx->pc = 0x1d8ab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 3912));
    // 0x1d8ab4: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1d8ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
label_1d8ab8:
    // 0x1d8ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d8ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8abc: 0x34a54799  ori         $a1, $a1, 0x4799
    ctx->pc = 0x1d8abcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18329);
    // 0x1d8ac0: 0xc0837d4  jal         func_20DF50
    ctx->pc = 0x1D8AC0u;
    SET_GPR_U32(ctx, 31, 0x1D8AC8u);
    ctx->pc = 0x1D8AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D8AC0u;
    // 0x1d8ac4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20DF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20DF50u, 0x1D8AC0u, 0x1D8AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AC8u;
label_1d8ac8:
    // 0x1d8ac8: 0x443000d  bgezl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D8AC8u;
    {
        const bool branch_taken_0x1d8ac8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1d8ac8) {
            ctx->pc = 0x1D8ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8AC8u;
            // 0x1d8acc: 0x8e2f0024  lw          $t7, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8B00u;
            goto label_1d8b00;
        }
    }
    ctx->pc = 0x1D8AD0u;
    // 0x1d8ad0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d8ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d8ad4: 0x24840f20  addiu       $a0, $a0, 0xF20
    ctx->pc = 0x1d8ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3872));
label_1d8ad8:
    // 0x1d8ad8: 0xc080032  jal         func_2000C8
    ctx->pc = 0x1D8AD8u;
    SET_GPR_U32(ctx, 31, 0x1D8AE0u);
    ctx->pc = 0x2000C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2000C8u, 0x1D8AD8u, 0x1D8AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8AE0u;
label_1d8ae0:
    // 0x1d8ae0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1d8ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d8ae4:
    // 0x1d8ae4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1d8ae4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d8ae8: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1d8ae8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1d8aec: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1d8aecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d8af0: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1d8af0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1d8af4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1d8af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d8af8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8AF8u;
        // 0x1d8afc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8B00u;
label_1d8b00:
    // 0x1d8b00: 0x15e0001c  bnez        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1D8B00u;
    {
        const bool branch_taken_0x1d8b00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B00u;
        // 0x1d8b04: 0x3c0d0001  lui         $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b00) {
            ctx->pc = 0x1D8B74u;
            goto label_1d8b74;
        }
    }
    ctx->pc = 0x1D8B08u;
    // 0x1d8b08: 0x324e0003  andi        $t6, $s2, 0x3
    ctx->pc = 0x1d8b08u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)3);
    // 0x1d8b0c: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1D8B0Cu;
    {
        const bool branch_taken_0x1d8b0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B0Cu;
        // 0x1d8b10: 0x240cffff  addiu       $t4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b0c) {
            ctx->pc = 0x1D8B38u;
            goto label_1d8b38;
        }
    }
    ctx->pc = 0x1D8B14u;
    // 0x1d8b14: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1d8b14u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1d8b18: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D8B18u;
    {
        const bool branch_taken_0x1d8b18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B18u;
        // 0x1d8b1c: 0x29ce0002  slti        $t6, $t6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b18) {
            ctx->pc = 0x1D8B2Cu;
            goto label_1d8b2c;
        }
    }
    ctx->pc = 0x1D8B20u;
    // 0x1d8b20: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1d8b20u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1d8b24: 0x1ee680b  movn        $t5, $t7, $t6
    ctx->pc = 0x1d8b24u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
    // 0x1d8b28: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1d8b28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
label_1d8b2c:
    // 0x1d8b2c: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x1d8b2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1d8b30: 0x51ac000a  beql        $t5, $t4, . + 4 + (0xA << 2)
    ctx->pc = 0x1D8B30u;
    {
        const bool branch_taken_0x1d8b30 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 12));
        if (branch_taken_0x1d8b30) {
            ctx->pc = 0x1D8B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D8B30u;
            // 0x1d8b34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D8B5Cu;
            goto label_1d8b5c;
        }
    }
    ctx->pc = 0x1D8B38u;
label_1d8b38:
    // 0x1d8b38: 0x25adfffc  addiu       $t5, $t5, -0x4
    ctx->pc = 0x1d8b38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
label_1d8b3c:
    // 0x1d8b3c: 0x0  nop
    ctx->pc = 0x1d8b3cu;
    // NOP
    // 0x1d8b40: 0x0  nop
    ctx->pc = 0x1d8b40u;
    // NOP
    // 0x1d8b44: 0x0  nop
    ctx->pc = 0x1d8b44u;
    // NOP
    // 0x1d8b48: 0x0  nop
    ctx->pc = 0x1d8b48u;
    // NOP
    // 0x1d8b4c: 0x0  nop
    ctx->pc = 0x1d8b4cu;
    // NOP
    // 0x1d8b50: 0x15acfffa  bne         $t5, $t4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D8B50u;
    {
        const bool branch_taken_0x1d8b50 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 12));
        ctx->pc = 0x1D8B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B50u;
        // 0x1d8b54: 0x25adfffc  addiu       $t5, $t5, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b50) {
            ctx->pc = 0x1D8B3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8b3c;
        }
    }
    ctx->pc = 0x1D8B58u;
    // 0x1d8b58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1d8b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1d8b5c:
    // 0x1d8b5c: 0x270782b  sltu        $t7, $s3, $s0
    ctx->pc = 0x1d8b5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1d8b60: 0x11e0ffd5  beqz        $t7, . + 4 + (-0x2B << 2)
    ctx->pc = 0x1D8B60u;
    {
        const bool branch_taken_0x1d8b60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B60u;
        // 0x1d8b64: 0x3c050001  lui         $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b60) {
            ctx->pc = 0x1D8AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8ab8;
        }
    }
    ctx->pc = 0x1D8B68u;
    // 0x1d8b68: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1d8b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1d8b6c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1D8B6Cu;
    {
        const bool branch_taken_0x1d8b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8B6Cu;
        // 0x1d8b70: 0x24840f38  addiu       $a0, $a0, 0xF38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8b6c) {
            ctx->pc = 0x1D8AD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8ad8;
        }
    }
    ctx->pc = 0x1D8B74u;
label_1d8b74:
    // 0x1d8b74: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1d8b74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1d8b78: 0x3c0e0043  lui         $t6, 0x43
    ctx->pc = 0x1d8b78u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)67 << 16));
    // 0x1d8b7c: 0x25ed0f70  addiu       $t5, $t7, 0xF70
    ctx->pc = 0x1d8b7cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 3952));
    // 0x1d8b80: 0x25ce0d40  addiu       $t6, $t6, 0xD40
    ctx->pc = 0x1d8b80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 3392));
    // 0x1d8b84: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1d8b84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1d8b88: 0x3c100002  lui         $s0, 0x2
    ctx->pc = 0x1d8b88u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)2 << 16));
    // 0x1d8b8c: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1d8b8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1d8b90: 0xadc00200  sw          $zero, 0x200($t6)
    ctx->pc = 0x1d8b90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x440F40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x440F40u, _value); } while (0);
    // 0x1d8b94: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1d8b94u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d8b98:
    // 0x1d8b98: 0xadb00000  sw          $s0, 0x0($t5)
    ctx->pc = 0x1d8b98u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 16));
    // 0x1d8b9c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d8b9cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d8ba0: 0x2dcf000f  sltiu       $t7, $t6, 0xF
    ctx->pc = 0x1d8ba0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1d8ba4: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1d8ba4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1d8ba8: 0x0  nop
    ctx->pc = 0x1d8ba8u;
    // NOP
    // 0x1d8bac: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D8BACu;
    {
        const bool branch_taken_0x1d8bac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8BACu;
        // 0x1d8bb0: 0x108040  sll         $s0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8bac) {
            ctx->pc = 0x1D8B98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8b98;
        }
    }
    ctx->pc = 0x1D8BB4u;
    // 0x1d8bb4: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1D8BB4u;
    {
        const bool branch_taken_0x1d8bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8BB4u;
        // 0x1d8bb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8bb4) {
            ctx->pc = 0x1D8AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8ae4;
        }
    }
    ctx->pc = 0x1D8BBCu;
    // 0x1d8bbc: 0x0  nop
    ctx->pc = 0x1d8bbcu;
    // NOP
    ctx->pc = 0x1d8bc0u;
}
