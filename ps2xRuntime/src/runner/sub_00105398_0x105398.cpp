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

// Function: sub_00105398
// Address: 0x105398 - 0x105510
void sub_00105398_0x105398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105398_0x105398");
#endif

    switch (ctx->pc) {
        case 0x1053b4u: goto label_1053b4;
        case 0x1053c0u: goto label_1053c0;
        case 0x1053d4u: goto label_1053d4;
        case 0x1053f4u: goto label_1053f4;
        case 0x105408u: goto label_105408;
        case 0x105430u: goto label_105430;
        case 0x105440u: goto label_105440;
        case 0x10544cu: goto label_10544c;
        case 0x105454u: goto label_105454;
        case 0x10545cu: goto label_10545c;
        case 0x105464u: goto label_105464;
        case 0x10546cu: goto label_10546c;
        case 0x105474u: goto label_105474;
        case 0x105494u: goto label_105494;
        case 0x105498u: goto label_105498;
        case 0x10549cu: goto label_10549c;
        case 0x1054a0u: goto label_1054a0;
        case 0x1054e0u: goto label_1054e0;
        case 0x1054e8u: goto label_1054e8;
        case 0x1054f0u: goto label_1054f0;
        case 0x1054fcu: goto label_1054fc;
        default: break;
    }

    ctx->pc = 0x105398u;

    // 0x105398: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x105398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10539c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x10539cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1053a0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1053a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1053a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1053a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1053a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1053a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1053ac: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1053ACu;
    SET_GPR_U32(ctx, 31, 0x1053B4u);
    ctx->pc = 0x1053B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1053ACu;
    // 0x1053b0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1053ACu, 0x1053B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1053B4u;
label_1053b4:
    // 0x1053b4: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1053b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1053b8: 0xc040b4e  jal         func_102D38
    ctx->pc = 0x1053B8u;
    SET_GPR_U32(ctx, 31, 0x1053C0u);
    ctx->pc = 0x1053BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1053B8u;
    // 0x1053bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102D38u, 0x1053B8u, 0x1053C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1053C0u;
label_1053c0:
    // 0x1053c0: 0x8e300054  lw          $s0, 0x54($s1)
    ctx->pc = 0x1053c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1053c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1053c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1053c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1053c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1053cc: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x1053CCu;
    SET_GPR_U32(ctx, 31, 0x1053D4u);
    ctx->pc = 0x1053D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1053CCu;
    // 0x1053d0: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x1053CCu, 0x1053D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1053D4u;
label_1053d4:
    // 0x1053d4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1053d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1053d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1053d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1053dc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1053dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1053e0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1053E0u;
    {
        const bool branch_taken_0x1053e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1053E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1053E0u;
        // 0x1053e4: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1053e0) {
            ctx->pc = 0x105400u;
            goto label_105400;
        }
    }
    ctx->pc = 0x1053E8u;
    // 0x1053e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1053e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1053ec: 0xc04fc26  jal         func_13F098
    ctx->pc = 0x1053ECu;
    SET_GPR_U32(ctx, 31, 0x1053F4u);
    ctx->pc = 0x1053F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1053ECu;
    // 0x1053f0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F098u, 0x1053ECu, 0x1053F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1053F4u;
label_1053f4:
    // 0x1053f4: 0x8e2f0054  lw          $t7, 0x54($s1)
    ctx->pc = 0x1053f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1053f8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1053f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1053fc: 0xae2f0054  sw          $t7, 0x54($s1)
    ctx->pc = 0x1053fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 15));
label_105400:
    // 0x105400: 0xc040cca  jal         func_103328
    ctx->pc = 0x105400u;
    SET_GPR_U32(ctx, 31, 0x105408u);
    ctx->pc = 0x105404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105400u;
    // 0x105404: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103328u, 0x105400u, 0x105408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105408u;
label_105408:
    // 0x105408: 0x8e2e0030  lw          $t6, 0x30($s1)
    ctx->pc = 0x105408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x10540c: 0x2dcf0008  sltiu       $t7, $t6, 0x8
    ctx->pc = 0x10540cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x105410: 0x11e00022  beqz        $t7, . + 4 + (0x22 << 2)
    ctx->pc = 0x105410u;
    {
        const bool branch_taken_0x105410 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x105414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105410u;
        // 0x105414: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105410) {
            ctx->pc = 0x10549Cu;
            goto label_10549c;
        }
    }
    ctx->pc = 0x105418u;
    // 0x105418: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x105418u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x10541c: 0x25ce369c  addiu       $t6, $t6, 0x369C
    ctx->pc = 0x10541cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13980));
    // 0x105420: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x105420u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x105424: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x105424u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x105428: 0x1a00008  jr          $t5
    ctx->pc = 0x105428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x105430u: goto label_105430;
            case 0x1054E8u: goto label_1054e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x105428u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x105430u;
label_105430:
    // 0x105430: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x105430u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x105434: 0x26103680  addiu       $s0, $s0, 0x3680
    ctx->pc = 0x105434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 13952));
    // 0x105438: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x105438u;
    SET_GPR_U32(ctx, 31, 0x105440u);
    ctx->pc = 0x10543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105438u;
    // 0x10543c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x105438u, 0x105440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105440u;
label_105440:
    // 0x105440: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x105440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105444: 0xc04fdf8  jal         func_13F7E0
    ctx->pc = 0x105444u;
    SET_GPR_U32(ctx, 31, 0x10544Cu);
    ctx->pc = 0x105448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105444u;
    // 0x105448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x105444u, 0x10544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10544Cu;
label_10544c:
    // 0x10544c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10544Cu;
    SET_GPR_U32(ctx, 31, 0x105454u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10544Cu, 0x105454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105454u;
label_105454:
    // 0x105454: 0xc040ea2  jal         func_103A88
    ctx->pc = 0x105454u;
    SET_GPR_U32(ctx, 31, 0x10545Cu);
    ctx->pc = 0x105458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105454u;
    // 0x105458: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103A88u, 0x105454u, 0x10545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10545Cu;
label_10545c:
    // 0x10545c: 0xc041b78  jal         func_106DE0
    ctx->pc = 0x10545Cu;
    SET_GPR_U32(ctx, 31, 0x105464u);
    ctx->pc = 0x105460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10545Cu;
    // 0x105460: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106DE0u, 0x10545Cu, 0x105464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105464u;
label_105464:
    // 0x105464: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105464u;
    SET_GPR_U32(ctx, 31, 0x10546Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105464u, 0x10546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10546Cu;
label_10546c:
    // 0x10546c: 0xc04133a  jal         func_104CE8
    ctx->pc = 0x10546Cu;
    SET_GPR_U32(ctx, 31, 0x105474u);
    ctx->pc = 0x105470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10546Cu;
    // 0x105470: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CE8u, 0x10546Cu, 0x105474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105474u;
label_105474:
    // 0x105474: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x105474u;
    {
        const bool branch_taken_0x105474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105474u;
        // 0x105478: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105474) {
            ctx->pc = 0x1054E0u;
            goto label_1054e0;
        }
    }
    ctx->pc = 0x10547Cu;
    // 0x10547c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x10547cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x105480: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105484: 0xae2f003c  sw          $t7, 0x3C($s1)
    ctx->pc = 0x105484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 15));
    // 0x105488: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x105488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x10548c: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x10548Cu;
    SET_GPR_U32(ctx, 31, 0x105494u);
    ctx->pc = 0x105490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10548Cu;
    // 0x105490: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x10548Cu, 0x105494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105494u;
label_105494:
    // 0x105494: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x105494u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_105498:
    // 0x105498: 0xae2f0030  sw          $t7, 0x30($s1)
    ctx->pc = 0x105498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
label_10549c:
    // 0x10549c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x10549cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_1054a0:
    // 0x1054a0: 0x3c0d000f  lui         $t5, 0xF
    ctx->pc = 0x1054a0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)15 << 16));
    // 0x1054a4: 0x8dee9b84  lw          $t6, -0x647C($t7)
    ctx->pc = 0x1054a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294941572)));
    // 0x1054a8: 0x35ad4240  ori         $t5, $t5, 0x4240
    ctx->pc = 0x1054a8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16960);
    // 0x1054ac: 0x1ae001b  divu        $zero, $t5, $t6
    ctx->pc = 0x1054acu;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 13) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,13); } }
    // 0x1054b0: 0x51c00001  beql        $t6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1054B0u;
    {
        const bool branch_taken_0x1054b0 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x1054b0) {
            ctx->pc = 0x1054B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1054B0u;
            // 0x1054b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1054B8u;
            goto label_1054b8;
        }
    }
    ctx->pc = 0x1054B8u;
label_1054b8:
    // 0x1054b8: 0x8e2f0050  lw          $t7, 0x50($s1)
    ctx->pc = 0x1054b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1054bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1054bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1054c0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1054c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1054c4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1054c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1054c8: 0x6812  mflo        $t5
    ctx->pc = 0x1054c8u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1054cc: 0x1ed7821  addu        $t7, $t7, $t5
    ctx->pc = 0x1054ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
    // 0x1054d0: 0xae2f0050  sw          $t7, 0x50($s1)
    ctx->pc = 0x1054d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 15));
    // 0x1054d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1054d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1054d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1054D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1054DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1054D8u;
        // 0x1054dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1054D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1054E0u;
label_1054e0:
    // 0x1054e0: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1054E0u;
    {
        const bool branch_taken_0x1054e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1054E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1054E0u;
        // 0x1054e4: 0xae2f003c  sw          $t7, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1054e0) {
            ctx->pc = 0x105494u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105494;
        }
    }
    ctx->pc = 0x1054E8u;
label_1054e8:
    // 0x1054e8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1054E8u;
    SET_GPR_U32(ctx, 31, 0x1054F0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1054E8u, 0x1054F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1054F0u;
label_1054f0:
    // 0x1054f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1054f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1054f4: 0xc040af6  jal         func_102BD8
    ctx->pc = 0x1054F4u;
    SET_GPR_U32(ctx, 31, 0x1054FCu);
    ctx->pc = 0x1054F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1054F4u;
    // 0x1054f8: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102BD8u, 0x1054F4u, 0x1054FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1054FCu;
label_1054fc:
    // 0x1054fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1054fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x105500: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x105500u;
    {
        const bool branch_taken_0x105500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105500u;
        // 0x105504: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105500) {
            ctx->pc = 0x10551Cu;
            return;
        }
    }
    ctx->pc = 0x105508u;
    // 0x105508: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10550c: 0xc040d74  jal         func_1035D0
    ctx->pc = 0x10550Cu;
    SET_GPR_U32(ctx, 31, 0x105514u);
    ctx->pc = 0x105510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10550Cu;
    // 0x105510: 0xae2f0040  sw          $t7, 0x40($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035D0u, 0x10550Cu, 0x105514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105514u;
}
