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

// Function: sub_001167A8
// Address: 0x1167a8 - 0x116858
void sub_001167A8_0x1167a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001167A8_0x1167a8");
#endif

    switch (ctx->pc) {
        case 0x1167d8u: goto label_1167d8;
        case 0x1167f0u: goto label_1167f0;
        case 0x1167f4u: goto label_1167f4;
        case 0x116820u: goto label_116820;
        case 0x116828u: goto label_116828;
        case 0x116834u: goto label_116834;
        case 0x116840u: goto label_116840;
        default: break;
    }

    ctx->pc = 0x1167a8u;

    // 0x1167a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1167a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1167ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1167acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1167b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1167b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1167b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1167b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1167b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1167b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1167bc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1167bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1167c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1167c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1167c4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1167c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1167c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1167c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1167cc: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1167ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1167d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1167d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1167d4: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x1167d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1167d8:
    // 0x1167d8: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1167D8u;
    {
        const bool branch_taken_0x1167d8 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x1167DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1167D8u;
        // 0x1167dc: 0x2a0f0003  slti        $t7, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1167d8) {
            ctx->pc = 0x1167F0u;
            goto label_1167f0;
        }
    }
    ctx->pc = 0x1167E0u;
    // 0x1167e0: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
    ctx->pc = 0x1167E0u;
    {
        const bool branch_taken_0x1167e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1167E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1167E0u;
        // 0x1167e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1167e0) {
            ctx->pc = 0x116834u;
            goto label_116834;
        }
    }
    ctx->pc = 0x1167E8u;
    // 0x1167e8: 0x1214000d  beq         $s0, $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x1167E8u;
    {
        const bool branch_taken_0x1167e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x1167ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1167E8u;
        // 0x1167ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1167e8) {
            ctx->pc = 0x116820u;
            goto label_116820;
        }
    }
    ctx->pc = 0x1167F0u;
label_1167f0:
    // 0x1167f0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1167f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1167f4:
    // 0x1167f4: 0x2a0f0004  slti        $t7, $s0, 0x4
    ctx->pc = 0x1167f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1167f8: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1167F8u;
    {
        const bool branch_taken_0x1167f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1167FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1167F8u;
        // 0x1167fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1167f8) {
            ctx->pc = 0x1167D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1167d8;
        }
    }
    ctx->pc = 0x116800u;
    // 0x116800: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x116800u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x116804: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x116804u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x116808: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x116808u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11680c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x11680cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x116810: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x116810u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x116814: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x116814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x116818: 0x3e00008  jr          $ra
    ctx->pc = 0x116818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x116818u;
        // 0x11681c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x116818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x116820u;
label_116820:
    // 0x116820: 0xc04542e  jal         func_1150B8
    ctx->pc = 0x116820u;
    SET_GPR_U32(ctx, 31, 0x116828u);
    ctx->pc = 0x116824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116820u;
    // 0x116824: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1150B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1150B8u, 0x116820u, 0x116828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116828u;
label_116828:
    // 0x116828: 0x222782a  slt         $t7, $s1, $v0
    ctx->pc = 0x116828u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x11682c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x11682Cu;
    {
        const bool branch_taken_0x11682c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11682Cu;
        // 0x116830: 0x4f880b  movn        $s1, $v0, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11682c) {
            ctx->pc = 0x1167F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1167f0;
        }
    }
    ctx->pc = 0x116834u;
label_116834:
    // 0x116834: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x116834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x116838: 0xc04585c  jal         func_116170
    ctx->pc = 0x116838u;
    SET_GPR_U32(ctx, 31, 0x116840u);
    ctx->pc = 0x11683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x116838u;
    // 0x11683c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116170u, 0x116838u, 0x116840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x116840u;
label_116840:
    // 0x116840: 0x222782a  slt         $t7, $s1, $v0
    ctx->pc = 0x116840u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x116844: 0x55e0ffea  bnel        $t7, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x116844u;
    {
        const bool branch_taken_0x116844 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x116844) {
            ctx->pc = 0x116848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x116844u;
            // 0x116848: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1167F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1167f0;
        }
    }
    ctx->pc = 0x11684Cu;
    // 0x11684c: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x11684Cu;
    {
        const bool branch_taken_0x11684c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x116850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11684Cu;
        // 0x116850: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11684c) {
            ctx->pc = 0x1167F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1167f4;
        }
    }
    ctx->pc = 0x116854u;
    // 0x116854: 0x0  nop
    ctx->pc = 0x116854u;
    // NOP
    ctx->pc = 0x116858u;
}
