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

// Function: sub_00101FB0
// Address: 0x101fb0 - 0x102108
void sub_00101FB0_0x101fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101FB0_0x101fb0");
#endif

    switch (ctx->pc) {
        case 0x101fd0u: goto label_101fd0;
        case 0x102008u: goto label_102008;
        case 0x102010u: goto label_102010;
        case 0x102038u: goto label_102038;
        case 0x102044u: goto label_102044;
        case 0x10204cu: goto label_10204c;
        case 0x102054u: goto label_102054;
        case 0x102064u: goto label_102064;
        case 0x1020b8u: goto label_1020b8;
        case 0x1020c0u: goto label_1020c0;
        case 0x1020ccu: goto label_1020cc;
        case 0x1020e4u: goto label_1020e4;
        case 0x1020f4u: goto label_1020f4;
        default: break;
    }

    ctx->pc = 0x101fb0u;

    // 0x101fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x101fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x101fb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x101fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x101fb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x101fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x101fbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x101fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101fc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x101fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x101fc4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x101fc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x101fc8: 0xc040454  jal         func_101150
    ctx->pc = 0x101FC8u;
    SET_GPR_U32(ctx, 31, 0x101FD0u);
    ctx->pc = 0x101FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x101FC8u;
    // 0x101fcc: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x101FC8u, 0x101FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x101FD0u;
label_101fd0:
    // 0x101fd0: 0x5840000d  blezl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x101FD0u;
    {
        const bool branch_taken_0x101fd0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x101fd0) {
            ctx->pc = 0x101FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x101FD0u;
            // 0x101fd4: 0xae000050  sw          $zero, 0x50($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x102008u;
            goto label_102008;
        }
    }
    ctx->pc = 0x101FD8u;
    // 0x101fd8: 0x8e0d004c  lw          $t5, 0x4C($s0)
    ctx->pc = 0x101fd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x101fdc: 0x8e0f0054  lw          $t7, 0x54($s0)
    ctx->pc = 0x101fdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x101fe0: 0x8e0e0058  lw          $t6, 0x58($s0)
    ctx->pc = 0x101fe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x101fe4: 0x1af7821  addu        $t7, $t5, $t7
    ctx->pc = 0x101fe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
    // 0x101fe8: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x101fe8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x101fec: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x101FECu;
    {
        const bool branch_taken_0x101fec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x101FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x101FECu;
        // 0x101ff0: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x101fec) {
            ctx->pc = 0x101FFCu;
            goto label_101ffc;
        }
    }
    ctx->pc = 0x101FF4u;
    // 0x101ff4: 0x1a27821  addu        $t7, $t5, $v0
    ctx->pc = 0x101ff4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x101ff8: 0xae0f004c  sw          $t7, 0x4C($s0)
    ctx->pc = 0x101ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 15));
label_101ffc:
    // 0x101ffc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x101ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102000: 0xc04045a  jal         func_101168
    ctx->pc = 0x102000u;
    SET_GPR_U32(ctx, 31, 0x102008u);
    ctx->pc = 0x102004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102000u;
    // 0x102004: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101168u, 0x102000u, 0x102008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102008u;
label_102008:
    // 0x102008: 0xc040460  jal         func_101180
    ctx->pc = 0x102008u;
    SET_GPR_U32(ctx, 31, 0x102010u);
    ctx->pc = 0x10200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102008u;
    // 0x10200c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101180u, 0x102008u, 0x102010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102010u;
label_102010:
    // 0x102010: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x102010u;
    {
        const bool branch_taken_0x102010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102010u;
        // 0x102014: 0x2c4f0021  sltiu       $t7, $v0, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x102010) {
            ctx->pc = 0x1020F4u;
            goto label_1020f4;
        }
    }
    ctx->pc = 0x102018u;
    // 0x102018: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x102018u;
    {
        const bool branch_taken_0x102018 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102018u;
        // 0x10201c: 0x3c0e0035  lui         $t6, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102018) {
            ctx->pc = 0x10204Cu;
            goto label_10204c;
        }
    }
    ctx->pc = 0x102020u;
    // 0x102020: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x102020u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x102024: 0x25ce34f4  addiu       $t6, $t6, 0x34F4
    ctx->pc = 0x102024u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13556));
    // 0x102028: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x102028u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x10202c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x10202cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x102030: 0x1a00008  jr          $t5
    ctx->pc = 0x102030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x102038u: goto label_102038;
            case 0x10204Cu: goto label_10204c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102030u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x102038u;
label_102038:
    // 0x102038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x102038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10203c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x10203cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x102040: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x102040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_102044:
    // 0x102044: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102044u;
    SET_GPR_U32(ctx, 31, 0x10204Cu);
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102044u, 0x10204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10204Cu;
label_10204c:
    // 0x10204c: 0xc040466  jal         func_101198
    ctx->pc = 0x10204Cu;
    SET_GPR_U32(ctx, 31, 0x102054u);
    ctx->pc = 0x102050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10204Cu;
    // 0x102050: 0x24040206  addiu       $a0, $zero, 0x206 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 518));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101198u, 0x10204Cu, 0x102054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102054u;
label_102054:
    // 0x102054: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x102054u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x102058: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x102058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x10205c: 0xc085a24  jal         func_216890
    ctx->pc = 0x10205Cu;
    SET_GPR_U32(ctx, 31, 0x102064u);
    ctx->pc = 0x102060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10205Cu;
    // 0x102060: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216890u, 0x10205Cu, 0x102064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102064u;
label_102064:
    // 0x102064: 0x920f0029  lbu         $t7, 0x29($s0)
    ctx->pc = 0x102064u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x102068: 0x51e0000a  beql        $t7, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x102068u;
    {
        const bool branch_taken_0x102068 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x102068) {
            ctx->pc = 0x10206Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x102068u;
            // 0x10206c: 0x920f0028  lbu         $t7, 0x28($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x102094u;
            goto label_102094;
        }
    }
    ctx->pc = 0x102070u;
    // 0x102070: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x102070u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x102074: 0x8e0d0054  lw          $t5, 0x54($s0)
    ctx->pc = 0x102074u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x102078: 0x8e0e0058  lw          $t6, 0x58($s0)
    ctx->pc = 0x102078u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x10207c: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x10207cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x102080: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x102080u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x102084: 0x11e00002  beqz        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x102084u;
    {
        const bool branch_taken_0x102084 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102084u;
        // 0x102088: 0x25af0001  addiu       $t7, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102084) {
            ctx->pc = 0x102090u;
            goto label_102090;
        }
    }
    ctx->pc = 0x10208Cu;
    // 0x10208c: 0xae0f0054  sw          $t7, 0x54($s0)
    ctx->pc = 0x10208cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 15));
label_102090:
    // 0x102090: 0x920f0028  lbu         $t7, 0x28($s0)
    ctx->pc = 0x102090u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
label_102094:
    // 0x102094: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x102094u;
    {
        const bool branch_taken_0x102094 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102094u;
        // 0x102098: 0x3c0f0098  lui         $t7, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102094) {
            ctx->pc = 0x1020E4u;
            goto label_1020e4;
        }
    }
    ctx->pc = 0x10209Cu;
    // 0x10209c: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x10209cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1020a0: 0x35ef967f  ori         $t7, $t7, 0x967F
    ctx->pc = 0x1020a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)38527);
    // 0x1020a4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1020a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1020a8: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x1020A8u;
    {
        const bool branch_taken_0x1020a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1020ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1020A8u;
        // 0x1020ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1020a8) {
            ctx->pc = 0x1020E8u;
            goto label_1020e8;
        }
    }
    ctx->pc = 0x1020B0u;
    // 0x1020b0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1020b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1020b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1020b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1020b8:
    // 0x1020b8: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1020B8u;
    SET_GPR_U32(ctx, 31, 0x1020C0u);
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1020B8u, 0x1020C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1020C0u;
label_1020c0:
    // 0x1020c0: 0x9204005c  lbu         $a0, 0x5C($s0)
    ctx->pc = 0x1020c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1020c4: 0xc04046c  jal         func_1011B0
    ctx->pc = 0x1020C4u;
    SET_GPR_U32(ctx, 31, 0x1020CCu);
    ctx->pc = 0x1020C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1020C4u;
    // 0x1020c8: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1011B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011B0u, 0x1020C4u, 0x1020CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1020CCu;
label_1020cc:
    // 0x1020cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1020ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1020d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1020d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1020d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1020d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1020d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1020d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1020dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1020DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1020E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1020DCu;
        // 0x1020e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1020DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1020E4u;
label_1020e4:
    // 0x1020e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1020e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1020e8:
    // 0x1020e8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1020e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1020ec: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1020ECu;
    {
        const bool branch_taken_0x1020ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1020F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1020ECu;
        // 0x1020f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1020ec) {
            ctx->pc = 0x1020B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1020b8;
        }
    }
    ctx->pc = 0x1020F4u;
label_1020f4:
    // 0x1020f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1020f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1020f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1020f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1020fc: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1020FCu;
    {
        const bool branch_taken_0x1020fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1020FCu;
        // 0x102100: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1020fc) {
            ctx->pc = 0x102044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102044;
        }
    }
    ctx->pc = 0x102104u;
    // 0x102104: 0x0  nop
    ctx->pc = 0x102104u;
    // NOP
    ctx->pc = 0x102108u;
}
