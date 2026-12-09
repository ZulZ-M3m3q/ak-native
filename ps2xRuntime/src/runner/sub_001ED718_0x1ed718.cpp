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

// Function: sub_001ED718
// Address: 0x1ed718 - 0x1ed828
void sub_001ED718_0x1ed718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED718_0x1ed718");
#endif

    switch (ctx->pc) {
        case 0x1ed748u: goto label_1ed748;
        case 0x1ed750u: goto label_1ed750;
        case 0x1ed780u: goto label_1ed780;
        case 0x1ed7b0u: goto label_1ed7b0;
        case 0x1ed7b8u: goto label_1ed7b8;
        case 0x1ed7d0u: goto label_1ed7d0;
        case 0x1ed800u: goto label_1ed800;
        case 0x1ed814u: goto label_1ed814;
        default: break;
    }

    ctx->pc = 0x1ed718u;

    // 0x1ed718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed71c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ed720: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed724: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ed724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ed728: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ed728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed72c: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x1ed72cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ed730: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1ED730u;
    {
        const bool branch_taken_0x1ed730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed730) {
            ctx->pc = 0x1ED734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ED730u;
            // 0x1ed734: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ED76Cu;
            goto label_1ed76c;
        }
    }
    ctx->pc = 0x1ED738u;
    // 0x1ed738: 0x8c8e000c  lw          $t6, 0xC($a0)
    ctx->pc = 0x1ed738u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1ed73c: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x1ed73cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1ed740: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ED740u;
    {
        const bool branch_taken_0x1ed740 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED740u;
        // 0x1ed744: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed740) {
            ctx->pc = 0x1ED768u;
            goto label_1ed768;
        }
    }
    ctx->pc = 0x1ED748u;
label_1ed748:
    // 0x1ed748: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1ED748u;
    SET_GPR_U32(ctx, 31, 0x1ED750u);
    ctx->pc = 0x1ED74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED748u;
    // 0x1ed74c: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1ED748u, 0x1ED750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED750u;
label_1ed750:
    // 0x1ed750: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED750u;
    {
        const bool branch_taken_0x1ed750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED750u;
        // 0x1ed754: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed750) {
            ctx->pc = 0x1ED768u;
            goto label_1ed768;
        }
    }
    ctx->pc = 0x1ED758u;
    // 0x1ed758: 0x8e0e000c  lw          $t6, 0xC($s0)
    ctx->pc = 0x1ed758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1ed75c: 0x25cfffff  addiu       $t7, $t6, -0x1
    ctx->pc = 0x1ed75cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x1ed760: 0x11c0fff9  beqz        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1ED760u;
    {
        const bool branch_taken_0x1ed760 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED760u;
        // 0x1ed764: 0xae0f000c  sw          $t7, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed760) {
            ctx->pc = 0x1ED748u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ed748;
        }
    }
    ctx->pc = 0x1ED768u;
label_1ed768:
    // 0x1ed768: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1ed768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_1ed76c:
    // 0x1ed76c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed76cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed770: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ed774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed778: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED778u;
        // 0x1ed77c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED780u;
label_1ed780:
    // 0x1ed780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed784: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1ed784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1ed788: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed78c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ed790: 0x3c100034  lui         $s0, 0x34
    ctx->pc = 0x1ed790u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
    // 0x1ed794: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ed794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ed798: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED798u;
    {
        const bool branch_taken_0x1ed798 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ED79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED798u;
        // 0x1ed79c: 0x92111378  lbu         $s1, 0x1378($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed798) {
            ctx->pc = 0x1ED7B8u;
            goto label_1ed7b8;
        }
    }
    ctx->pc = 0x1ED7A0u;
    // 0x1ed7a0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ED7A0u;
    {
        const bool branch_taken_0x1ed7a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED7A0u;
        // 0x1ed7a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed7a0) {
            ctx->pc = 0x1ED7BCu;
            goto label_1ed7bc;
        }
    }
    ctx->pc = 0x1ED7A8u;
    // 0x1ed7a8: 0xc07b406  jal         func_1ED018
    ctx->pc = 0x1ED7A8u;
    SET_GPR_U32(ctx, 31, 0x1ED7B0u);
    ctx->pc = 0x1ED7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED7A8u;
    // 0x1ed7ac: 0xa2001378  sb          $zero, 0x1378($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4984), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED018u, 0x1ED7A8u, 0x1ED7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED7B0u;
label_1ed7b0:
    // 0x1ed7b0: 0xc07b36a  jal         func_1ECDA8
    ctx->pc = 0x1ED7B0u;
    SET_GPR_U32(ctx, 31, 0x1ED7B8u);
    ctx->pc = 0x1ED7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED7B0u;
    // 0x1ed7b4: 0x92041378  lbu         $a0, 0x1378($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECDA8u, 0x1ED7B0u, 0x1ED7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED7B8u;
label_1ed7b8:
    // 0x1ed7b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ed7b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ed7bc:
    // 0x1ed7bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed7bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed7c0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed7c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed7c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ed7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED7C8u;
        // 0x1ed7cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED7D0u;
label_1ed7d0:
    // 0x1ed7d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed7d4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1ed7d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ed7d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed7dc: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed7e0: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x1ed7e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ed7e4: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x1ed7e4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ed7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed7ec: 0x25afffff  addiu       $t7, $t5, -0x1
    ctx->pc = 0x1ed7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ed7f0: 0x15ae0008  bne         $t5, $t6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ED7F0u;
    {
        const bool branch_taken_0x1ed7f0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1ED7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED7F0u;
        // 0x1ed7f4: 0xae0f0000  sw          $t7, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed7f0) {
            ctx->pc = 0x1ED814u;
            goto label_1ed814;
        }
    }
    ctx->pc = 0x1ED7F8u;
    // 0x1ed7f8: 0xc07bc8e  jal         func_1EF238
    ctx->pc = 0x1ED7F8u;
    SET_GPR_U32(ctx, 31, 0x1ED800u);
    ctx->pc = 0x1EF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF238u, 0x1ED7F8u, 0x1ED800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED800u;
label_1ed800:
    // 0x1ed800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ed800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed804: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed808: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed808u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed80c: 0x807ab4c  j           func_1EAD30
    ctx->pc = 0x1ED80Cu;
    ctx->pc = 0x1ED810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED80Cu;
    // 0x1ed810: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    sub_001EAD30_0x1ead30(rdram, ctx, runtime); return;
    ctx->pc = 0x1ED814u;
label_1ed814:
    // 0x1ed814: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed814u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed818: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed81c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED81Cu;
        // 0x1ed820: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED824u;
    // 0x1ed824: 0x0  nop
    ctx->pc = 0x1ed824u;
    // NOP
    ctx->pc = 0x1ed828u;
}
