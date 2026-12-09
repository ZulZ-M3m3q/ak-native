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

// Function: sub_001BA548
// Address: 0x1ba548 - 0x1ba600
void sub_001BA548_0x1ba548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA548_0x1ba548");
#endif

    switch (ctx->pc) {
        case 0x1ba548u: goto label_1ba548;
        case 0x1ba54cu: goto label_1ba54c;
        case 0x1ba550u: goto label_1ba550;
        case 0x1ba554u: goto label_1ba554;
        case 0x1ba558u: goto label_1ba558;
        case 0x1ba55cu: goto label_1ba55c;
        case 0x1ba560u: goto label_1ba560;
        case 0x1ba564u: goto label_1ba564;
        case 0x1ba568u: goto label_1ba568;
        case 0x1ba56cu: goto label_1ba56c;
        case 0x1ba570u: goto label_1ba570;
        case 0x1ba574u: goto label_1ba574;
        case 0x1ba578u: goto label_1ba578;
        case 0x1ba57cu: goto label_1ba57c;
        case 0x1ba580u: goto label_1ba580;
        case 0x1ba584u: goto label_1ba584;
        case 0x1ba588u: goto label_1ba588;
        case 0x1ba58cu: goto label_1ba58c;
        case 0x1ba590u: goto label_1ba590;
        case 0x1ba594u: goto label_1ba594;
        case 0x1ba598u: goto label_1ba598;
        case 0x1ba59cu: goto label_1ba59c;
        case 0x1ba5a0u: goto label_1ba5a0;
        case 0x1ba5a4u: goto label_1ba5a4;
        case 0x1ba5a8u: goto label_1ba5a8;
        case 0x1ba5acu: goto label_1ba5ac;
        case 0x1ba5b0u: goto label_1ba5b0;
        case 0x1ba5b4u: goto label_1ba5b4;
        case 0x1ba5b8u: goto label_1ba5b8;
        case 0x1ba5bcu: goto label_1ba5bc;
        case 0x1ba5c0u: goto label_1ba5c0;
        case 0x1ba5c4u: goto label_1ba5c4;
        case 0x1ba5c8u: goto label_1ba5c8;
        case 0x1ba5ccu: goto label_1ba5cc;
        case 0x1ba5d0u: goto label_1ba5d0;
        case 0x1ba5d4u: goto label_1ba5d4;
        case 0x1ba5d8u: goto label_1ba5d8;
        case 0x1ba5dcu: goto label_1ba5dc;
        case 0x1ba5e0u: goto label_1ba5e0;
        case 0x1ba5e4u: goto label_1ba5e4;
        case 0x1ba5e8u: goto label_1ba5e8;
        case 0x1ba5ecu: goto label_1ba5ec;
        case 0x1ba5f0u: goto label_1ba5f0;
        case 0x1ba5f4u: goto label_1ba5f4;
        case 0x1ba5f8u: goto label_1ba5f8;
        case 0x1ba5fcu: goto label_1ba5fc;
        default: break;
    }

    ctx->pc = 0x1ba548u;

label_1ba548:
    // 0x1ba548: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ba548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1ba54c:
    // 0x1ba54c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ba54cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1ba550:
    // 0x1ba550: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1ba550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1ba554:
    // 0x1ba554: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1ba554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1ba558:
    // 0x1ba558: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ba558u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ba55c:
    // 0x1ba55c: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1ba55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1ba560:
    // 0x1ba560: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ba560u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ba564:
    // 0x1ba564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ba564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1ba568:
    // 0x1ba568: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ba568u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ba56c:
    // 0x1ba56c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ba56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1ba570:
    // 0x1ba570: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x1ba570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_1ba574:
    // 0x1ba574: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ba574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1ba578:
    // 0x1ba578: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1ba578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1ba57c:
    // 0x1ba57c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ba57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1ba580:
    // 0x1ba580: 0x9497000a  lhu         $s7, 0xA($a0)
    ctx->pc = 0x1ba580u;
    SET_GPR_ZE32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
label_1ba584:
    // 0x1ba584: 0x12e00011  beqz        $s7, . + 4 + (0x11 << 2)
label_1ba588:
    if (ctx->pc == 0x1BA588u) {
        ctx->pc = 0x1BA588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA584u;
        // 0x1ba588: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA58Cu;
        goto label_1ba58c;
    }
    ctx->pc = 0x1BA584u;
    {
        const bool branch_taken_0x1ba584 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA584u;
        // 0x1ba588: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba584) {
            ctx->pc = 0x1BA5CCu;
            goto label_1ba5cc;
        }
    }
    ctx->pc = 0x1BA58Cu;
label_1ba58c:
    // 0x1ba58c: 0x8cb20004  lw          $s2, 0x4($a1)
    ctx->pc = 0x1ba58cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1ba590:
    // 0x1ba590: 0x24b00018  addiu       $s0, $a1, 0x18
    ctx->pc = 0x1ba590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_1ba594:
    // 0x1ba594: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_1ba598:
    if (ctx->pc == 0x1BA598u) {
        ctx->pc = 0x1BA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA594u;
        // 0x1ba598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA59Cu;
        goto label_1ba59c;
    }
    ctx->pc = 0x1BA594u;
    {
        const bool branch_taken_0x1ba594 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA594u;
        // 0x1ba598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba594) {
            ctx->pc = 0x1BA5BCu;
            goto label_1ba5bc;
        }
    }
    ctx->pc = 0x1BA59Cu;
label_1ba59c:
    // 0x1ba59c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba59cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba5a0:
    // 0x1ba5a0: 0x2a0f809  jalr        $s5
label_1ba5a4:
    if (ctx->pc == 0x1BA5A4u) {
        ctx->pc = 0x1BA5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5A0u;
        // 0x1ba5a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA5A8u;
        goto label_1ba5a8;
    }
    ctx->pc = 0x1BA5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x1BA5A8u);
        ctx->pc = 0x1BA5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5A0u;
        // 0x1ba5a4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA5A0u, 0x1BA5A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BA5A8u;
label_1ba5a8:
    // 0x1ba5a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ba5a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ba5ac:
    // 0x1ba5ac: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x1ba5acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_1ba5b0:
    // 0x1ba5b0: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x1ba5b0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1ba5b4:
    // 0x1ba5b4: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_1ba5b8:
    if (ctx->pc == 0x1BA5B8u) {
        ctx->pc = 0x1BA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5B4u;
        // 0x1ba5b8: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA5BCu;
        goto label_1ba5bc;
    }
    ctx->pc = 0x1BA5B4u;
    {
        const bool branch_taken_0x1ba5b4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5B4u;
        // 0x1ba5b8: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba5b4) {
            ctx->pc = 0x1BA59Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba59c;
        }
    }
    ctx->pc = 0x1BA5BCu;
label_1ba5bc:
    // 0x1ba5bc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1ba5bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_1ba5c0:
    // 0x1ba5c0: 0x2d7782b  sltu        $t7, $s6, $s7
    ctx->pc = 0x1ba5c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_1ba5c4:
    // 0x1ba5c4: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
label_1ba5c8:
    if (ctx->pc == 0x1BA5C8u) {
        ctx->pc = 0x1BA5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5C4u;
        // 0x1ba5c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA5CCu;
        goto label_1ba5cc;
    }
    ctx->pc = 0x1BA5C4u;
    {
        const bool branch_taken_0x1ba5c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5C4u;
        // 0x1ba5c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba5c4) {
            ctx->pc = 0x1BA58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ba58c;
        }
    }
    ctx->pc = 0x1BA5CCu;
label_1ba5cc:
    // 0x1ba5cc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1ba5ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1ba5d0:
    // 0x1ba5d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ba5d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ba5d4:
    // 0x1ba5d4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ba5d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1ba5d8:
    // 0x1ba5d8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ba5d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1ba5dc:
    // 0x1ba5dc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ba5dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1ba5e0:
    // 0x1ba5e0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ba5e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ba5e4:
    // 0x1ba5e4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1ba5e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1ba5e8:
    // 0x1ba5e8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1ba5e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1ba5ec:
    // 0x1ba5ec: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1ba5ecu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1ba5f0:
    // 0x1ba5f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ba5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1ba5f4:
    // 0x1ba5f4: 0x3e00008  jr          $ra
label_1ba5f8:
    if (ctx->pc == 0x1BA5F8u) {
        ctx->pc = 0x1BA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5F4u;
        // 0x1ba5f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BA5FCu;
        goto label_1ba5fc;
    }
    ctx->pc = 0x1BA5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA5F4u;
        // 0x1ba5f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA5FCu;
label_1ba5fc:
    // 0x1ba5fc: 0x0  nop
    ctx->pc = 0x1ba5fcu;
    // NOP
    ctx->pc = 0x1ba600u;
}
