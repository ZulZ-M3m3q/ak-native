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

// Function: sub_00187780
// Address: 0x187780 - 0x187860
void sub_00187780_0x187780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00187780_0x187780");
#endif

    switch (ctx->pc) {
        case 0x1877b0u: goto label_1877b0;
        case 0x1877c0u: goto label_1877c0;
        case 0x187804u: goto label_187804;
        case 0x18780cu: goto label_18780c;
        case 0x187828u: goto label_187828;
        case 0x18783cu: goto label_18783c;
        default: break;
    }

    ctx->pc = 0x187780u;

label_187780:
    // 0x187780: 0x3c0f00ff  lui         $t7, 0xFF
    ctx->pc = 0x187780u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
    // 0x187784: 0x42e3a  dsrl        $a1, $a0, 24
    ctx->pc = 0x187784u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) >> 24);
    // 0x187788: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x187788u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x18778c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18778cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x187790: 0x8f2024  and         $a0, $a0, $t7
    ctx->pc = 0x187790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
    // 0x187794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x187798: 0xaf2824  and         $a1, $a1, $t7
    ctx->pc = 0x187798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 15));
    // 0x18779c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x18779cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1877a0: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1877a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1877a4: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1877a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1877a8: 0xc060c84  jal         func_183210
    ctx->pc = 0x1877A8u;
    SET_GPR_U32(ctx, 31, 0x1877B0u);
    ctx->pc = 0x1877ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1877A8u;
    // 0x1877ac: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183210u, 0x1877A8u, 0x1877B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1877B0u;
label_1877b0:
    // 0x1877b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1877b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1877b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1877b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1877b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1877B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1877BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877B8u;
        // 0x1877bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1877B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1877C0u;
label_1877c0:
    // 0x1877c0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1877c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1877c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1877c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1877c8: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x1877c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x1877cc: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x1877ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x1877d0: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x1877d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x1877d4: 0x48e00  sll         $s1, $a0, 24
    ctx->pc = 0x1877d4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1877d8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x1877d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x1877dc: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x1877dcu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x1877e0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x1877e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x1877e4: 0x322f00ff  andi        $t7, $s1, 0xFF
    ctx->pc = 0x1877e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x1877e8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1877e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1877ec: 0x2def0020  sltiu       $t7, $t7, 0x20
    ctx->pc = 0x1877ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x1877f0: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x1877F0u;
    {
        const bool branch_taken_0x1877f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1877F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877F0u;
        // 0x1877f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1877f0) {
            ctx->pc = 0x187840u;
            goto label_187840;
        }
    }
    ctx->pc = 0x1877F8u;
    // 0x1877f8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1877f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1877fc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1877fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x187800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_187804:
    // 0x187804: 0xc060ed2  jal         func_183B48
    ctx->pc = 0x187804u;
    SET_GPR_U32(ctx, 31, 0x18780Cu);
    ctx->pc = 0x187808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187804u;
    // 0x187808: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183B48u, 0x187804u, 0x18780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18780Cu;
label_18780c:
    // 0x18780c: 0x2127004  sllv        $t6, $s2, $s0
    ctx->pc = 0x18780cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 16) & 0x1F));
    // 0x187810: 0x93af0003  lbu         $t7, 0x3($sp)
    ctx->pc = 0x187810u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x187814: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x187814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x187818: 0x162f0003  bne         $s1, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x187818u;
    {
        const bool branch_taken_0x187818 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 15));
        ctx->pc = 0x18781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187818u;
        // 0x18781c: 0x27a40048  addiu       $a0, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187818) {
            ctx->pc = 0x187828u;
            goto label_187828;
        }
    }
    ctx->pc = 0x187820u;
    // 0x187820: 0xc062a26  jal         func_18A898
    ctx->pc = 0x187820u;
    SET_GPR_U32(ctx, 31, 0x187828u);
    ctx->pc = 0x187824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187820u;
    // 0x187824: 0x1d39825  or          $s3, $t6, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 14) | GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A898u, 0x187820u, 0x187828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187828u;
label_187828:
    // 0x187828: 0x2a0f0030  slti        $t7, $s0, 0x30
    ctx->pc = 0x187828u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x18782c: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x18782Cu;
    {
        const bool branch_taken_0x18782c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x187830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18782Cu;
        // 0x187830: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18782c) {
            ctx->pc = 0x187804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_187804;
        }
    }
    ctx->pc = 0x187834u;
    // 0x187834: 0xc061de0  jal         func_187780
    ctx->pc = 0x187834u;
    SET_GPR_U32(ctx, 31, 0x18783Cu);
    ctx->pc = 0x187838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187834u;
    // 0x187838: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187780u;
    goto label_187780;
    ctx->pc = 0x18783Cu;
label_18783c:
    // 0x18783c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18783cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_187840:
    // 0x187840: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x187840u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x187844: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x187844u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x187848: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x187848u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18784c: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x18784cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x187850: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x187850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x187854: 0x3e00008  jr          $ra
    ctx->pc = 0x187854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187854u;
        // 0x187858: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18785Cu;
    // 0x18785c: 0x0  nop
    ctx->pc = 0x18785cu;
    // NOP
    ctx->pc = 0x187860u;
}
