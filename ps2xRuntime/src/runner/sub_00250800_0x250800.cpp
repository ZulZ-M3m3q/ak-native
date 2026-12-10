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

// Function: sub_00250800
// Address: 0x250800 - 0x250968
void sub_00250800_0x250800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250800_0x250800");
#endif

    switch (ctx->pc) {
        case 0x250850u: goto label_250850;
        case 0x250858u: goto label_250858;
        case 0x250878u: goto label_250878;
        case 0x25087cu: goto label_25087c;
        case 0x25089cu: goto label_25089c;
        case 0x2508a4u: goto label_2508a4;
        case 0x2508b0u: goto label_2508b0;
        case 0x2508e0u: goto label_2508e0;
        case 0x2508ecu: goto label_2508ec;
        case 0x250908u: goto label_250908;
        case 0x250910u: goto label_250910;
        case 0x25091cu: goto label_25091c;
        case 0x250938u: goto label_250938;
        case 0x250944u: goto label_250944;
        default: break;
    }

    ctx->pc = 0x250800u;

    // 0x250800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x250804: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x250804u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250808: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x250808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x25080c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25080cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x250810: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x250810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x250814: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x250814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250818: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x250818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x25081c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25081cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x250820: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x250820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x250824: 0x1e66821  addu        $t5, $t7, $a2
    ctx->pc = 0x250824u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 6)));
    // 0x250828: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x250828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25082c: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x25082cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x250830: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
    ctx->pc = 0x250830u;
    {
        const bool branch_taken_0x250830 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x250834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250830u;
        // 0x250834: 0x2dac0fe4  sltiu       $t4, $t5, 0xFE4 (Delay Slot)
        SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)4068) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x250830) {
            ctx->pc = 0x2508A4u;
            goto label_2508a4;
        }
    }
    ctx->pc = 0x250838u;
    // 0x250838: 0x55800005  bnel        $t4, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x250838u;
    {
        const bool branch_taken_0x250838 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x250838) {
            ctx->pc = 0x25083Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250838u;
            // 0x25083c: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250850u;
            goto label_250850;
        }
    }
    ctx->pc = 0x250840u;
    // 0x250840: 0xe7040  sll         $t6, $t6, 1
    ctx->pc = 0x250840u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 1));
    // 0x250844: 0x1cd782b  sltu        $t7, $t6, $t5
    ctx->pc = 0x250844u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x250848: 0x1cf680a  movz        $t5, $t6, $t7
    ctx->pc = 0x250848u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
    // 0x25084c: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x25084cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_250850:
    // 0x250850: 0xc094180  jal         func_250600
    ctx->pc = 0x250850u;
    SET_GPR_U32(ctx, 31, 0x250858u);
    ctx->pc = 0x250600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250600u, 0x250850u, 0x250858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250858u;
label_250858:
    // 0x250858: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x250858u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25085c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25085cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250860: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x250860u;
    {
        const bool branch_taken_0x250860 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x250864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250860u;
        // 0x250864: 0x1e0302d  daddu       $a2, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250860) {
            ctx->pc = 0x25089Cu;
            goto label_25089c;
        }
    }
    ctx->pc = 0x250868u;
    // 0x250868: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x250868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x25086c: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x25086cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x250870: 0xc07ff43  jal         func_1FFD0C
    ctx->pc = 0x250870u;
    SET_GPR_U32(ctx, 31, 0x250878u);
    ctx->pc = 0x250874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250870u;
    // 0x250874: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x250870u, 0x250878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250878u;
label_250878:
    // 0x250878: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x250878u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25087c:
    // 0x25087c: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x25087cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x250880: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x250880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250884: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250884u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250888: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x250888u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25088c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x25088cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250890: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x250890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x250894: 0x3e00008  jr          $ra
    ctx->pc = 0x250894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250894u;
        // 0x250898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25089Cu;
label_25089c:
    // 0x25089c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x25089Cu;
    {
        const bool branch_taken_0x25089c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2508A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25089Cu;
        // 0x2508a0: 0x2450000c  addiu       $s0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25089c) {
            ctx->pc = 0x25087Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25087c;
        }
    }
    ctx->pc = 0x2508A4u;
label_2508a4:
    // 0x2508a4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x2508A4u;
    {
        const bool branch_taken_0x2508a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2508A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508A4u;
        // 0x2508a8: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2508a4) {
            ctx->pc = 0x250850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_250850;
        }
    }
    ctx->pc = 0x2508ACu;
    // 0x2508ac: 0x0  nop
    ctx->pc = 0x2508acu;
    // NOP
label_2508b0:
    // 0x2508b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2508b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2508b4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x2508b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x2508b8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x2508b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x2508bc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x2508bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x2508c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2508c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508c4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2508c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x2508c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2508c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508cc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2508ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2508d0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2508d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508d4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x2508d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x2508d8: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x2508D8u;
    SET_GPR_U32(ctx, 31, 0x2508E0u);
    ctx->pc = 0x2508DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2508D8u;
    // 0x2508dc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x2508D8u, 0x2508E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2508E0u;
label_2508e0:
    // 0x2508e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2508e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508e4: 0xc0935a2  jal         func_24D688
    ctx->pc = 0x2508E4u;
    SET_GPR_U32(ctx, 31, 0x2508ECu);
    ctx->pc = 0x2508E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2508E4u;
    // 0x2508e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D688u, 0x2508E4u, 0x2508ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2508ECu;
label_2508ec:
    // 0x2508ec: 0x2509821  addu        $s3, $s2, $s0
    ctx->pc = 0x2508ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2508f0: 0x8e8e0000  lw          $t6, 0x0($s4)
    ctx->pc = 0x2508f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2508f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2508f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2508f8: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x2508f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x2508fc: 0x20f8021  addu        $s0, $s0, $t7
    ctx->pc = 0x2508fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x250900: 0xc093938  jal         func_24E4E0
    ctx->pc = 0x250900u;
    SET_GPR_U32(ctx, 31, 0x250908u);
    ctx->pc = 0x250904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250900u;
    // 0x250904: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E4E0u, 0x250900u, 0x250908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250908u;
label_250908:
    // 0x250908: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x250908u;
    SET_GPR_U32(ctx, 31, 0x250910u);
    ctx->pc = 0x25090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250908u;
    // 0x25090c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x250908u, 0x250910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250910u;
label_250910:
    // 0x250910: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x250910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250914: 0xc0934b0  jal         func_24D2C0
    ctx->pc = 0x250914u;
    SET_GPR_U32(ctx, 31, 0x25091Cu);
    ctx->pc = 0x250918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250914u;
    // 0x250918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2C0u, 0x250914u, 0x25091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25091Cu;
label_25091c:
    // 0x25091c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x25091cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250920: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x250920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250924: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x250924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250928: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25092c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25092cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250930: 0xc0943a2  jal         func_250E88
    ctx->pc = 0x250930u;
    SET_GPR_U32(ctx, 31, 0x250938u);
    ctx->pc = 0x250934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250930u;
    // 0x250934: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250E88u, 0x250930u, 0x250938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250938u;
label_250938:
    // 0x250938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x250938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25093c: 0xc0939e4  jal         func_24E790
    ctx->pc = 0x25093Cu;
    SET_GPR_U32(ctx, 31, 0x250944u);
    ctx->pc = 0x250940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25093Cu;
    // 0x250940: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24E790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E790u, 0x25093Cu, 0x250944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250944u;
label_250944:
    // 0x250944: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x250944u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250948: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x250948u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25094c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x25094cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x250950: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x250950u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250954: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x250954u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x250958: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x250958u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25095c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x25095cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x250960: 0x3e00008  jr          $ra
    ctx->pc = 0x250960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250960u;
        // 0x250964: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250968u;
}
