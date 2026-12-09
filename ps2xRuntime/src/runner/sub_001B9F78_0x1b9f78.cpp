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

// Function: sub_001B9F78
// Address: 0x1b9f78 - 0x1ba0b8
void sub_001B9F78_0x1b9f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9F78_0x1b9f78");
#endif

    switch (ctx->pc) {
        case 0x1b9fb8u: goto label_1b9fb8;
        case 0x1b9fc4u: goto label_1b9fc4;
        case 0x1ba004u: goto label_1ba004;
        case 0x1ba018u: goto label_1ba018;
        case 0x1ba01cu: goto label_1ba01c;
        case 0x1ba030u: goto label_1ba030;
        case 0x1ba040u: goto label_1ba040;
        case 0x1ba04cu: goto label_1ba04c;
        case 0x1ba054u: goto label_1ba054;
        case 0x1ba07cu: goto label_1ba07c;
        case 0x1ba0a0u: goto label_1ba0a0;
        case 0x1ba0a8u: goto label_1ba0a8;
        default: break;
    }

    ctx->pc = 0x1b9f78u;

    // 0x1b9f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b9f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b9f7c: 0x3c0e5044  lui         $t6, 0x5044
    ctx->pc = 0x1b9f7cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)20548 << 16));
    // 0x1b9f80: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b9f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b9f84: 0x35ce554e  ori         $t6, $t6, 0x554E
    ctx->pc = 0x1b9f84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21838);
    // 0x1b9f88: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b9f8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b9f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b9f90: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x1b9f90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b9f94: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1b9f94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b9f98: 0x11ee000c  beq         $t7, $t6, . + 4 + (0xC << 2)
    ctx->pc = 0x1B9F98u;
    {
        const bool branch_taken_0x1b9f98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B9F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9F98u;
        // 0x1b9f9c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9f98) {
            ctx->pc = 0x1B9FCCu;
            goto label_1b9fcc;
        }
    }
    ctx->pc = 0x1B9FA0u;
    // 0x1b9fa0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b9fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b9fa4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1b9fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1b9fa8: 0x24a5df50  addiu       $a1, $a1, -0x20B0
    ctx->pc = 0x1b9fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958928));
    // 0x1b9fac: 0x2406010e  addiu       $a2, $zero, 0x10E
    ctx->pc = 0x1b9facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x1b9fb0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B9FB0u;
    SET_GPR_U32(ctx, 31, 0x1B9FB8u);
    ctx->pc = 0x1B9FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9FB0u;
    // 0x1b9fb4: 0x2484df40  addiu       $a0, $a0, -0x20C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B9FB0u, 0x1B9FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9FB8u;
label_1b9fb8:
    // 0x1b9fb8: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1b9fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1b9fbc: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1B9FBCu;
    SET_GPR_U32(ctx, 31, 0x1B9FC4u);
    ctx->pc = 0x1B9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9FBCu;
    // 0x1b9fc0: 0x2484df68  addiu       $a0, $a0, -0x2098 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1B9FBCu, 0x1B9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9FC4u;
label_1b9fc4:
    // 0x1b9fc4: 0x0  nop
    ctx->pc = 0x1b9fc4u;
    // NOP
    // 0x1b9fc8: 0xd  break       0
    ctx->pc = 0x1b9fc8u;
    runtime->handleBreak(rdram, ctx);
label_1b9fcc:
    // 0x1b9fcc: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x1b9fccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b9fd0: 0x240f0502  addiu       $t7, $zero, 0x502
    ctx->pc = 0x1b9fd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1282));
    // 0x1b9fd4: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    ctx->pc = 0x1b9fd4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b9fd8: 0x11cf0033  beq         $t6, $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1B9FD8u;
    {
        const bool branch_taken_0x1b9fd8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FD8u;
        // 0x1b9fdc: 0x29cf0503  slti        $t7, $t6, 0x503 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)1283) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9fd8) {
            ctx->pc = 0x1BA0A8u;
            goto label_1ba0a8;
        }
    }
    ctx->pc = 0x1B9FE0u;
    // 0x1b9fe0: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B9FE0u;
    {
        const bool branch_taken_0x1b9fe0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FE0u;
        // 0x1b9fe4: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9fe0) {
            ctx->pc = 0x1BA054u;
            goto label_1ba054;
        }
    }
    ctx->pc = 0x1B9FE8u;
    // 0x1b9fe8: 0x11cf0018  beq         $t6, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B9FE8u;
    {
        const bool branch_taken_0x1b9fe8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FE8u;
        // 0x1b9fec: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9fe8) {
            ctx->pc = 0x1BA04Cu;
            goto label_1ba04c;
        }
    }
    ctx->pc = 0x1B9FF0u;
    // 0x1b9ff0: 0x29cf0004  slti        $t7, $t6, 0x4
    ctx->pc = 0x1b9ff0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b9ff4: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x1B9FF4u;
    {
        const bool branch_taken_0x1b9ff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FF4u;
        // 0x1b9ff8: 0x240f0103  addiu       $t7, $zero, 0x103 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9ff4) {
            ctx->pc = 0x1BA030u;
            goto label_1ba030;
        }
    }
    ctx->pc = 0x1B9FFCu;
    // 0x1b9ffc: 0x11c00006  beqz        $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9FFCu;
    {
        const bool branch_taken_0x1b9ffc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9FFCu;
        // 0x1ba000: 0x53202  srl         $a2, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9ffc) {
            ctx->pc = 0x1BA018u;
            goto label_1ba018;
        }
    }
    ctx->pc = 0x1BA004u;
label_1ba004:
    // 0x1ba004: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x1ba004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ba008: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1ba008u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1ba00c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x1ba00cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1ba010: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1BA010u;
    SET_GPR_U32(ctx, 31, 0x1BA018u);
    ctx->pc = 0x1BA014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA010u;
    // 0x1ba014: 0x2484df80  addiu       $a0, $a0, -0x2080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1BA010u, 0x1BA018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA018u;
label_1ba018:
    // 0x1ba018: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ba018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba01c:
    // 0x1ba01c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba01cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba020: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba020u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ba024: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba028: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA028u;
        // 0x1ba02c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA030u;
label_1ba030:
    // 0x1ba030: 0x55cffffa  bnel        $t6, $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1BA030u;
    {
        const bool branch_taken_0x1ba030 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ba030) {
            ctx->pc = 0x1BA034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA030u;
            // 0x1ba034: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba01c;
        }
    }
    ctx->pc = 0x1BA038u;
    // 0x1ba038: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ba038u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ba03c: 0x25ef55e8  addiu       $t7, $t7, 0x55E8
    ctx->pc = 0x1ba03cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21992));
label_1ba040:
    // 0x1ba040: 0xae2f000c  sw          $t7, 0xC($s1)
    ctx->pc = 0x1ba040u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 15));
    // 0x1ba044: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1BA044u;
    {
        const bool branch_taken_0x1ba044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA044u;
        // 0x1ba048: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba044) {
            ctx->pc = 0x1BA01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba01c;
        }
    }
    ctx->pc = 0x1BA04Cu;
label_1ba04c:
    // 0x1ba04c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1BA04Cu;
    {
        const bool branch_taken_0x1ba04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA04Cu;
        // 0x1ba050: 0x25ef55b0  addiu       $t7, $t7, 0x55B0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 21936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba04c) {
            ctx->pc = 0x1BA040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba040;
        }
    }
    ctx->pc = 0x1BA054u;
label_1ba054:
    // 0x1ba054: 0x240f0602  addiu       $t7, $zero, 0x602
    ctx->pc = 0x1ba054u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1538));
    // 0x1ba058: 0x11cf0013  beq         $t6, $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BA058u;
    {
        const bool branch_taken_0x1ba058 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA058u;
        // 0x1ba05c: 0x29cf0603  slti        $t7, $t6, 0x603 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)1539) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba058) {
            ctx->pc = 0x1BA0A8u;
            goto label_1ba0a8;
        }
    }
    ctx->pc = 0x1BA060u;
    // 0x1ba060: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BA060u;
    {
        const bool branch_taken_0x1ba060 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA060u;
        // 0x1ba064: 0x240f0503  addiu       $t7, $zero, 0x503 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba060) {
            ctx->pc = 0x1BA07Cu;
            goto label_1ba07c;
        }
    }
    ctx->pc = 0x1BA068u;
    // 0x1ba068: 0x55cfffec  bnel        $t6, $t7, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1BA068u;
    {
        const bool branch_taken_0x1ba068 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ba068) {
            ctx->pc = 0x1BA06Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA068u;
            // 0x1ba06c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba01c;
        }
    }
    ctx->pc = 0x1BA070u;
    // 0x1ba070: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ba070u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ba074: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1BA074u;
    {
        const bool branch_taken_0x1ba074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA074u;
        // 0x1ba078: 0x25ef5620  addiu       $t7, $t7, 0x5620 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba074) {
            ctx->pc = 0x1BA040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba040;
        }
    }
    ctx->pc = 0x1BA07Cu;
label_1ba07c:
    // 0x1ba07c: 0x240f5103  addiu       $t7, $zero, 0x5103
    ctx->pc = 0x1ba07cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20739));
    // 0x1ba080: 0x11cf0007  beq         $t6, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BA080u;
    {
        const bool branch_taken_0x1ba080 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1BA084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA080u;
        // 0x1ba084: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba080) {
            ctx->pc = 0x1BA0A0u;
            goto label_1ba0a0;
        }
    }
    ctx->pc = 0x1BA088u;
    // 0x1ba088: 0x240f5203  addiu       $t7, $zero, 0x5203
    ctx->pc = 0x1ba088u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 20995));
    // 0x1ba08c: 0x55cfffe3  bnel        $t6, $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1BA08Cu;
    {
        const bool branch_taken_0x1ba08c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ba08c) {
            ctx->pc = 0x1BA090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA08Cu;
            // 0x1ba090: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA01Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba01c;
        }
    }
    ctx->pc = 0x1BA094u;
    // 0x1ba094: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1ba094u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1ba098: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1BA098u;
    {
        const bool branch_taken_0x1ba098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA098u;
        // 0x1ba09c: 0x25ef5690  addiu       $t7, $t7, 0x5690 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba098) {
            ctx->pc = 0x1BA040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba040;
        }
    }
    ctx->pc = 0x1BA0A0u;
label_1ba0a0:
    // 0x1ba0a0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1BA0A0u;
    {
        const bool branch_taken_0x1ba0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0A0u;
        // 0x1ba0a4: 0x25ef5658  addiu       $t7, $t7, 0x5658 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 22104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba0a0) {
            ctx->pc = 0x1BA040u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba040;
        }
    }
    ctx->pc = 0x1BA0A8u;
label_1ba0a8:
    // 0x1ba0a8: 0x30a6ffff  andi        $a2, $a1, 0xFFFF
    ctx->pc = 0x1ba0a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1ba0ac: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1BA0ACu;
    {
        const bool branch_taken_0x1ba0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA0ACu;
        // 0x1ba0b0: 0x63202  srl         $a2, $a2, 8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba0ac) {
            ctx->pc = 0x1BA004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba004;
        }
    }
    ctx->pc = 0x1BA0B4u;
    // 0x1ba0b4: 0x0  nop
    ctx->pc = 0x1ba0b4u;
    // NOP
    ctx->pc = 0x1ba0b8u;
}
