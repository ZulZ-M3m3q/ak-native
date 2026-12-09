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

// Function: sub_0014D7E0
// Address: 0x14d7e0 - 0x14d908
void sub_0014D7E0_0x14d7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014D7E0_0x14d7e0");
#endif

    switch (ctx->pc) {
        case 0x14d840u: goto label_14d840;
        case 0x14d85cu: goto label_14d85c;
        case 0x14d8a0u: goto label_14d8a0;
        case 0x14d8acu: goto label_14d8ac;
        case 0x14d8b0u: goto label_14d8b0;
        case 0x14d8d0u: goto label_14d8d0;
        case 0x14d8e0u: goto label_14d8e0;
        case 0x14d8e8u: goto label_14d8e8;
        case 0x14d8fcu: goto label_14d8fc;
        default: break;
    }

    ctx->pc = 0x14d7e0u;

    // 0x14d7e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14d7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14d7e4: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14d7e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14d7e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14d7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x14d7ec: 0x25ef30a0  addiu       $t7, $t7, 0x30A0
    ctx->pc = 0x14d7ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14d7f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14d7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x14d7f4: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x14d7f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x14d7f8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14d7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x14d7fc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x14d7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x14d800: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14d800u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d804: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14d804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x14d808: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x14d808u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d80c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x14d80cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x14d810: 0x5a100  sll         $s4, $a1, 4
    ctx->pc = 0x14d810u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x14d814: 0x8c930028  lw          $s3, 0x28($a0)
    ctx->pc = 0x14d814u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x14d818: 0x8e6d0058  lw          $t5, 0x58($s3)
    ctx->pc = 0x14d818u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x14d81c: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x14d81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d820: 0x8dae0000  lw          $t6, 0x0($t5)
    ctx->pc = 0x14d820u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x14d824: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14d824u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
    // 0x14d828: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x14d828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d82c: 0x8dc50008  lw          $a1, 0x8($t6)
    ctx->pc = 0x14d82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x14d830: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x14d830u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x14d834: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x14d834u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14d838: 0xc08090e  jal         func_202438
    ctx->pc = 0x14D838u;
    SET_GPR_U32(ctx, 31, 0x14D840u);
    ctx->pc = 0x14D83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D838u;
    // 0x14d83c: 0xae2821  addu        $a1, $a1, $t6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x14D838u, 0x14D840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D840u;
label_14d840:
    // 0x14d840: 0x820f003c  lb          $t7, 0x3C($s0)
    ctx->pc = 0x14d840u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x14d844: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D844u;
    {
        const bool branch_taken_0x14d844 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D844u;
        // 0x14d848: 0x2606003c  addiu       $a2, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d844) {
            ctx->pc = 0x14D85Cu;
            goto label_14d85c;
        }
    }
    ctx->pc = 0x14D84Cu;
    // 0x14d84c: 0x2607004c  addiu       $a3, $s0, 0x4C
    ctx->pc = 0x14d84cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x14d850: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x14d850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d854: 0xc052f88  jal         func_14BE20
    ctx->pc = 0x14D854u;
    SET_GPR_U32(ctx, 31, 0x14D85Cu);
    ctx->pc = 0x14D858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D854u;
    // 0x14d858: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14BE20u, 0x14D854u, 0x14D85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D85Cu;
label_14d85c:
    // 0x14d85c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14d85cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14d860: 0x2e2f0010  sltiu       $t7, $s1, 0x10
    ctx->pc = 0x14d860u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x14d864: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x14D864u;
    {
        const bool branch_taken_0x14d864 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D864u;
        // 0x14d868: 0x26100030  addiu       $s0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d864) {
            ctx->pc = 0x14D840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d840;
        }
    }
    ctx->pc = 0x14D86Cu;
    // 0x14d86c: 0x8e6e0058  lw          $t6, 0x58($s3)
    ctx->pc = 0x14d86cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x14d870: 0x3c0f0046  lui         $t7, 0x46
    ctx->pc = 0x14d870u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)70 << 16));
    // 0x14d874: 0x25e530a0  addiu       $a1, $t7, 0x30A0
    ctx->pc = 0x14d874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 12448));
    // 0x14d878: 0x8dd00000  lw          $s0, 0x0($t6)
    ctx->pc = 0x14d878u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x14d87c: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x14d87cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x14d880: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x14d880u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x14d884: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x14d884u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x14d888: 0x15c00011  bnez        $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x14D888u;
    {
        const bool branch_taken_0x14d888 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x14D88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D888u;
        // 0x14d88c: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d888) {
            ctx->pc = 0x14D8D0u;
            goto label_14d8d0;
        }
    }
    ctx->pc = 0x14D890u;
    // 0x14d890: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x14D890u;
    {
        const bool branch_taken_0x14d890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D890u;
        // 0x14d894: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d890) {
            ctx->pc = 0x14D8B0u;
            goto label_14d8b0;
        }
    }
    ctx->pc = 0x14D898u;
    // 0x14d898: 0xc054044  jal         func_150110
    ctx->pc = 0x14D898u;
    SET_GPR_U32(ctx, 31, 0x14D8A0u);
    ctx->pc = 0x150110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150110u, 0x14D898u, 0x14D8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D8A0u;
label_14d8a0:
    // 0x14d8a0: 0x8e6f0058  lw          $t7, 0x58($s3)
    ctx->pc = 0x14d8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x14d8a4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14d8a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x14d8a8: 0xadc00034  sw          $zero, 0x34($t6)
    ctx->pc = 0x14d8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 0));
label_14d8ac:
    // 0x14d8ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14d8acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14d8b0:
    // 0x14d8b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14d8b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d8b4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14d8b4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x14d8b8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14d8b8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14d8bc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14d8bcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x14d8c0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x14d8c0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14d8c4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x14d8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x14d8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x14D8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14D8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D8C8u;
        // 0x14d8cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14D8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14D8D0u;
label_14d8d0:
    // 0x14d8d0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x14D8D0u;
    {
        const bool branch_taken_0x14d8d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14d8d0) {
            ctx->pc = 0x14D8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14D8D0u;
            // 0x14d8d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14D8E8u;
            goto label_14d8e8;
        }
    }
    ctx->pc = 0x14D8D8u;
    // 0x14d8d8: 0xc05405c  jal         func_150170
    ctx->pc = 0x14D8D8u;
    SET_GPR_U32(ctx, 31, 0x14D8E0u);
    ctx->pc = 0x14D8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D8D8u;
    // 0x14d8dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150170u, 0x14D8D8u, 0x14D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D8E0u;
label_14d8e0:
    // 0x14d8e0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x14D8E0u;
    {
        const bool branch_taken_0x14d8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D8E0u;
        // 0x14d8e4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d8e0) {
            ctx->pc = 0x14D8B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d8b0;
        }
    }
    ctx->pc = 0x14D8E8u;
label_14d8e8:
    // 0x14d8e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14d8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d8ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14d8ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14d8f0: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x14d8f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14d8f4: 0xc053fee  jal         func_14FFB8
    ctx->pc = 0x14D8F4u;
    SET_GPR_U32(ctx, 31, 0x14D8FCu);
    ctx->pc = 0x14D8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14D8F4u;
    // 0x14d8f8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FFB8u, 0x14D8F4u, 0x14D8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14D8FCu;
label_14d8fc:
    // 0x14d8fc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x14D8FCu;
    {
        const bool branch_taken_0x14d8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14D900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14D8FCu;
        // 0x14d900: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14d8fc) {
            ctx->pc = 0x14D8ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14d8ac;
        }
    }
    ctx->pc = 0x14D904u;
    // 0x14d904: 0x0  nop
    ctx->pc = 0x14d904u;
    // NOP
    ctx->pc = 0x14d908u;
}
