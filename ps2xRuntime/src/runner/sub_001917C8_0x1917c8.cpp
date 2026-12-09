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

// Function: sub_001917C8
// Address: 0x1917c8 - 0x191898
void sub_001917C8_0x1917c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001917C8_0x1917c8");
#endif

    switch (ctx->pc) {
        case 0x1917c8u: goto label_1917c8;
        case 0x1917ccu: goto label_1917cc;
        case 0x1917d0u: goto label_1917d0;
        case 0x1917d4u: goto label_1917d4;
        case 0x1917d8u: goto label_1917d8;
        case 0x1917dcu: goto label_1917dc;
        case 0x1917e0u: goto label_1917e0;
        case 0x1917e4u: goto label_1917e4;
        case 0x1917e8u: goto label_1917e8;
        case 0x1917ecu: goto label_1917ec;
        case 0x1917f0u: goto label_1917f0;
        case 0x1917f4u: goto label_1917f4;
        case 0x1917f8u: goto label_1917f8;
        case 0x1917fcu: goto label_1917fc;
        case 0x191800u: goto label_191800;
        case 0x191804u: goto label_191804;
        case 0x191808u: goto label_191808;
        case 0x19180cu: goto label_19180c;
        case 0x191810u: goto label_191810;
        case 0x191814u: goto label_191814;
        case 0x191818u: goto label_191818;
        case 0x19181cu: goto label_19181c;
        case 0x191820u: goto label_191820;
        case 0x191824u: goto label_191824;
        case 0x191828u: goto label_191828;
        case 0x19182cu: goto label_19182c;
        case 0x191830u: goto label_191830;
        case 0x191834u: goto label_191834;
        case 0x191838u: goto label_191838;
        case 0x19183cu: goto label_19183c;
        case 0x191840u: goto label_191840;
        case 0x191844u: goto label_191844;
        case 0x191848u: goto label_191848;
        case 0x19184cu: goto label_19184c;
        case 0x191850u: goto label_191850;
        case 0x191854u: goto label_191854;
        case 0x191858u: goto label_191858;
        case 0x19185cu: goto label_19185c;
        case 0x191860u: goto label_191860;
        case 0x191864u: goto label_191864;
        case 0x191868u: goto label_191868;
        case 0x19186cu: goto label_19186c;
        case 0x191870u: goto label_191870;
        case 0x191874u: goto label_191874;
        case 0x191878u: goto label_191878;
        case 0x19187cu: goto label_19187c;
        case 0x191880u: goto label_191880;
        case 0x191884u: goto label_191884;
        case 0x191888u: goto label_191888;
        case 0x19188cu: goto label_19188c;
        case 0x191890u: goto label_191890;
        case 0x191894u: goto label_191894;
        default: break;
    }

    ctx->pc = 0x1917c8u;

label_1917c8:
    // 0x1917c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1917c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1917cc:
    // 0x1917cc: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1917ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_1917d0:
    // 0x1917d0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1917d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1917d4:
    // 0x1917d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1917d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1917d8:
    // 0x1917d8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1917d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_1917dc:
    // 0x1917dc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1917dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_1917e0:
    // 0x1917e0: 0xc0798b2  jal         func_1E62C8
label_1917e4:
    if (ctx->pc == 0x1917E4u) {
        ctx->pc = 0x1917E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917E0u;
        // 0x1917e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1917E8u;
        goto label_1917e8;
    }
    ctx->pc = 0x1917E0u;
    SET_GPR_U32(ctx, 31, 0x1917E8u);
    ctx->pc = 0x1917E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1917E0u;
    // 0x1917e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E62C8u, 0x1917E0u, 0x1917E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917E8u;
label_1917e8:
    // 0x1917e8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1917e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1917ec:
    // 0x1917ec: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x1917ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1917f0:
    // 0x1917f0: 0x40f809  jalr        $v0
label_1917f4:
    if (ctx->pc == 0x1917F4u) {
        ctx->pc = 0x1917F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917F0u;
        // 0x1917f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1917F8u;
        goto label_1917f8;
    }
    ctx->pc = 0x1917F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1917F8u);
        ctx->pc = 0x1917F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917F0u;
        // 0x1917f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1917F0u, 0x1917F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1917F8u;
label_1917f8:
    // 0x1917f8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1917f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1917fc:
    // 0x1917fc: 0x29400  sll         $s2, $v0, 16
    ctx->pc = 0x1917fcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_191800:
    // 0x191800: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x191800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_191804:
    // 0x191804: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x191804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_191808:
    // 0x191808: 0x40f809  jalr        $v0
label_19180c:
    if (ctx->pc == 0x19180Cu) {
        ctx->pc = 0x19180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191808u;
        // 0x19180c: 0x129403  sra         $s2, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191810u;
        goto label_191810;
    }
    ctx->pc = 0x191808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191810u);
        ctx->pc = 0x19180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191808u;
        // 0x19180c: 0x129403  sra         $s2, $s2, 16 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191808u, 0x191810u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191810u;
label_191810:
    // 0x191810: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x191810u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_191814:
    // 0x191814: 0x28400  sll         $s0, $v0, 16
    ctx->pc = 0x191814u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_191818:
    // 0x191818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x191818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19181c:
    // 0x19181c: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x19181cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_191820:
    // 0x191820: 0x40f809  jalr        $v0
label_191824:
    if (ctx->pc == 0x191824u) {
        ctx->pc = 0x191824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191820u;
        // 0x191824: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191828u;
        goto label_191828;
    }
    ctx->pc = 0x191820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x191828u);
        ctx->pc = 0x191824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191820u;
        // 0x191824: 0x108403  sra         $s0, $s0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191820u, 0x191828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191828u;
label_191828:
    // 0x191828: 0x23c00  sll         $a3, $v0, 16
    ctx->pc = 0x191828u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_19182c:
    // 0x19182c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x19182cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_191830:
    // 0x191830: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x191830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_191834:
    // 0x191834: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x191834u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
label_191838:
    // 0x191838: 0xc079800  jal         func_1E6000
label_19183c:
    if (ctx->pc == 0x19183Cu) {
        ctx->pc = 0x19183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191838u;
        // 0x19183c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191840u;
        goto label_191840;
    }
    ctx->pc = 0x191838u;
    SET_GPR_U32(ctx, 31, 0x191840u);
    ctx->pc = 0x19183Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191838u;
    // 0x19183c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6000u, 0x191838u, 0x191840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191840u;
label_191840:
    // 0x191840: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x191840u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
label_191844:
    // 0x191844: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x191844u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_191848:
    // 0x191848: 0x35ef3010  ori         $t7, $t7, 0x3010
    ctx->pc = 0x191848u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12304);
label_19184c:
    // 0x19184c: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x19184cu;
    runtime->Store32(rdram, ctx, ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14)); // MMIO: 0x10003010
label_191850:
    // 0x191850: 0xc06c10c  jal         func_1B0430
label_191854:
    if (ctx->pc == 0x191854u) {
        ctx->pc = 0x191858u;
        goto label_191858;
    }
    ctx->pc = 0x191850u;
    SET_GPR_U32(ctx, 31, 0x191858u);
    ctx->pc = 0x1B0430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0430u, 0x191850u, 0x191858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191858u;
label_191858:
    // 0x191858: 0xc06c3c6  jal         func_1B0F18
label_19185c:
    if (ctx->pc == 0x19185Cu) {
        ctx->pc = 0x19185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191858u;
        // 0x19185c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191860u;
        goto label_191860;
    }
    ctx->pc = 0x191858u;
    SET_GPR_U32(ctx, 31, 0x191860u);
    ctx->pc = 0x19185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191858u;
    // 0x19185c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0F18u, 0x191858u, 0x191860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191860u;
label_191860:
    // 0x191860: 0xc064708  jal         func_191C20
label_191864:
    if (ctx->pc == 0x191864u) {
        ctx->pc = 0x191864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191860u;
        // 0x191864: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191868u;
        goto label_191868;
    }
    ctx->pc = 0x191860u;
    SET_GPR_U32(ctx, 31, 0x191868u);
    ctx->pc = 0x191864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191860u;
    // 0x191864: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191C20u, 0x191860u, 0x191868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191868u;
label_191868:
    // 0x191868: 0xc06466a  jal         func_1919A8
label_19186c:
    if (ctx->pc == 0x19186Cu) {
        ctx->pc = 0x19186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191868u;
        // 0x19186c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191870u;
        goto label_191870;
    }
    ctx->pc = 0x191868u;
    SET_GPR_U32(ctx, 31, 0x191870u);
    ctx->pc = 0x19186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191868u;
    // 0x19186c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1919A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1919A8u, 0x191868u, 0x191870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191870u;
label_191870:
    // 0x191870: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x191870u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_191874:
    // 0x191874: 0x8dcf0018  lw          $t7, 0x18($t6)
    ctx->pc = 0x191874u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 24)));
label_191878:
    // 0x191878: 0x1e0f809  jalr        $t7
label_19187c:
    if (ctx->pc == 0x19187Cu) {
        ctx->pc = 0x19187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191878u;
        // 0x19187c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191880u;
        goto label_191880;
    }
    ctx->pc = 0x191878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x191880u);
        ctx->pc = 0x19187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191878u;
        // 0x19187c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191878u, 0x191880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x191880u;
label_191880:
    // 0x191880: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x191880u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_191884:
    // 0x191884: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x191884u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_191888:
    // 0x191888: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x191888u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19188c:
    // 0x19188c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x19188cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_191890:
    // 0x191890: 0x3e00008  jr          $ra
label_191894:
    if (ctx->pc == 0x191894u) {
        ctx->pc = 0x191894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191890u;
        // 0x191894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x191898u;
        goto label_fallthrough_0x191890;
    }
    ctx->pc = 0x191890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191890u;
        // 0x191894: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x191890:
    ctx->pc = 0x191898u;
}
