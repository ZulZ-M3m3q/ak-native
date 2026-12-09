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

// Function: sub_0019A848
// Address: 0x19a848 - 0x19a928
void sub_0019A848_0x19a848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A848_0x19a848");
#endif

    switch (ctx->pc) {
        case 0x19a878u: goto label_19a878;
        case 0x19a8acu: goto label_19a8ac;
        case 0x19a8b0u: goto label_19a8b0;
        case 0x19a8b8u: goto label_19a8b8;
        case 0x19a8c4u: goto label_19a8c4;
        case 0x19a8d4u: goto label_19a8d4;
        case 0x19a8e8u: goto label_19a8e8;
        case 0x19a8f0u: goto label_19a8f0;
        case 0x19a910u: goto label_19a910;
        default: break;
    }

    ctx->pc = 0x19a848u;

    // 0x19a848: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x19a848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19a84c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x19a84cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a850: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x19a850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
    // 0x19a854: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x19a854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x19a858: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x19a858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x19a85c: 0x24910400  addiu       $s1, $a0, 0x400
    ctx->pc = 0x19a85cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 1024));
    // 0x19a860: 0x24840410  addiu       $a0, $a0, 0x410
    ctx->pc = 0x19a860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1040));
    // 0x19a864: 0x8e2f0014  lw          $t7, 0x14($s1)
    ctx->pc = 0x19a864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x19a868: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x19a868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x19a86c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x19a870: 0x11e40013  beq         $t7, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19A870u;
    {
        const bool branch_taken_0x19a870 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x19A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A870u;
        // 0x19a874: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a870) {
            ctx->pc = 0x19A8C0u;
            goto label_19a8c0;
        }
    }
    ctx->pc = 0x19A878u;
label_19a878:
    // 0x19a878: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x19a878u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a87c: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x19a87cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x19a880: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x19a880u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x19a884: 0x55c50022  bnel        $t6, $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x19A884u;
    {
        const bool branch_taken_0x19a884 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        if (branch_taken_0x19a884) {
            ctx->pc = 0x19A888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A884u;
            // 0x19a888: 0x8e0e0004  lw          $t6, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A910u;
            goto label_19a910;
        }
    }
    ctx->pc = 0x19A88Cu;
    // 0x19a88c: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x19a88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x19a890: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x19a890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x19a894: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x19a894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x19a898: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x19a898u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19a89c: 0x160e000d  bne         $s0, $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x19A89Cu;
    {
        const bool branch_taken_0x19a89c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 14));
        ctx->pc = 0x19A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A89Cu;
        // 0x19a8a0: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a89c) {
            ctx->pc = 0x19A8D4u;
            goto label_19a8d4;
        }
    }
    ctx->pc = 0x19A8A4u;
    // 0x19a8a4: 0xc092d14  jal         func_24B450
    ctx->pc = 0x19A8A4u;
    SET_GPR_U32(ctx, 31, 0x19A8ACu);
    ctx->pc = 0x24B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B450u, 0x19A8A4u, 0x19A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8ACu;
label_19a8ac:
    // 0x19a8ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19a8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19a8b0:
    // 0x19a8b0: 0xc092d06  jal         func_24B418
    ctx->pc = 0x19A8B0u;
    SET_GPR_U32(ctx, 31, 0x19A8B8u);
    ctx->pc = 0x19A8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A8B0u;
    // 0x19a8b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B418u, 0x19A8B0u, 0x19A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8B8u;
label_19a8b8:
    // 0x19a8b8: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x19a8b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a8bc: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x19a8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_19a8c0:
    // 0x19a8c0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x19a8c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19a8c4:
    // 0x19a8c4: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x19a8c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x19a8c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x19a8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19a8cc: 0x3e00008  jr          $ra
    ctx->pc = 0x19A8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8CCu;
        // 0x19a8d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A8D4u;
label_19a8d4:
    // 0x19a8d4: 0x8daf0410  lw          $t7, 0x410($t5)
    ctx->pc = 0x19a8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 1040)));
    // 0x19a8d8: 0x560f0005  bnel        $s0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x19A8D8u;
    {
        const bool branch_taken_0x19a8d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x19a8d8) {
            ctx->pc = 0x19A8DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19A8D8u;
            // 0x19a8dc: 0x8e0d0000  lw          $t5, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19A8F0u;
            goto label_19a8f0;
        }
    }
    ctx->pc = 0x19A8E0u;
    // 0x19a8e0: 0xc092cf0  jal         func_24B3C0
    ctx->pc = 0x19A8E0u;
    SET_GPR_U32(ctx, 31, 0x19A8E8u);
    ctx->pc = 0x24B3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B3C0u, 0x19A8E0u, 0x19A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A8E8u;
label_19a8e8:
    // 0x19a8e8: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x19A8E8u;
    {
        const bool branch_taken_0x19a8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A8E8u;
        // 0x19a8ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a8e8) {
            ctx->pc = 0x19A8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a8b0;
        }
    }
    ctx->pc = 0x19A8F0u;
label_19a8f0:
    // 0x19a8f0: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x19a8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19a8f4: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x19a8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x19a8f8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x19a8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19a8fc: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x19a8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x19a900: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x19a900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x19a904: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x19a904u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x19a908: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x19A908u;
    {
        const bool branch_taken_0x19a908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A908u;
        // 0x19a90c: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a908) {
            ctx->pc = 0x19A8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a8ac;
        }
    }
    ctx->pc = 0x19A910u;
label_19a910:
    // 0x19a910: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x19a910u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a914: 0x15cfffd8  bne         $t6, $t7, . + 4 + (-0x28 << 2)
    ctx->pc = 0x19A914u;
    {
        const bool branch_taken_0x19a914 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x19A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A914u;
        // 0x19a918: 0xafae0000  sw          $t6, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a914) {
            ctx->pc = 0x19A878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a878;
        }
    }
    ctx->pc = 0x19A91Cu;
    // 0x19a91c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x19A91Cu;
    {
        const bool branch_taken_0x19a91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A91Cu;
        // 0x19a920: 0xdfb00040  ld          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a91c) {
            ctx->pc = 0x19A8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a8c4;
        }
    }
    ctx->pc = 0x19A924u;
    // 0x19a924: 0x0  nop
    ctx->pc = 0x19a924u;
    // NOP
    ctx->pc = 0x19a928u;
}
