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

// Function: sub_002424C8
// Address: 0x2424c8 - 0x242678
void sub_002424C8_0x2424c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002424C8_0x2424c8");
#endif

    switch (ctx->pc) {
        case 0x2424c8u: goto label_2424c8;
        case 0x2424ccu: goto label_2424cc;
        case 0x2424d0u: goto label_2424d0;
        case 0x2424d4u: goto label_2424d4;
        case 0x2424d8u: goto label_2424d8;
        case 0x2424dcu: goto label_2424dc;
        case 0x2424e0u: goto label_2424e0;
        case 0x2424e4u: goto label_2424e4;
        case 0x2424e8u: goto label_2424e8;
        case 0x2424ecu: goto label_2424ec;
        case 0x2424f0u: goto label_2424f0;
        case 0x2424f4u: goto label_2424f4;
        case 0x2424f8u: goto label_2424f8;
        case 0x2424fcu: goto label_2424fc;
        case 0x242500u: goto label_242500;
        case 0x242504u: goto label_242504;
        case 0x242508u: goto label_242508;
        case 0x24250cu: goto label_24250c;
        case 0x242510u: goto label_242510;
        case 0x242514u: goto label_242514;
        case 0x242518u: goto label_242518;
        case 0x24251cu: goto label_24251c;
        case 0x242520u: goto label_242520;
        case 0x242524u: goto label_242524;
        case 0x242528u: goto label_242528;
        case 0x24252cu: goto label_24252c;
        case 0x242530u: goto label_242530;
        case 0x242534u: goto label_242534;
        case 0x242538u: goto label_242538;
        case 0x24253cu: goto label_24253c;
        case 0x242540u: goto label_242540;
        case 0x242544u: goto label_242544;
        case 0x242548u: goto label_242548;
        case 0x24254cu: goto label_24254c;
        case 0x242550u: goto label_242550;
        case 0x242554u: goto label_242554;
        case 0x242558u: goto label_242558;
        case 0x24255cu: goto label_24255c;
        case 0x242560u: goto label_242560;
        case 0x242564u: goto label_242564;
        case 0x242568u: goto label_242568;
        case 0x24256cu: goto label_24256c;
        case 0x242570u: goto label_242570;
        case 0x242574u: goto label_242574;
        case 0x242578u: goto label_242578;
        case 0x24257cu: goto label_24257c;
        case 0x242580u: goto label_242580;
        case 0x242584u: goto label_242584;
        case 0x242588u: goto label_242588;
        case 0x24258cu: goto label_24258c;
        case 0x242590u: goto label_242590;
        case 0x242594u: goto label_242594;
        case 0x242598u: goto label_242598;
        case 0x24259cu: goto label_24259c;
        case 0x2425a0u: goto label_2425a0;
        case 0x2425a4u: goto label_2425a4;
        case 0x2425a8u: goto label_2425a8;
        case 0x2425acu: goto label_2425ac;
        case 0x2425b0u: goto label_2425b0;
        case 0x2425b4u: goto label_2425b4;
        case 0x2425b8u: goto label_2425b8;
        case 0x2425bcu: goto label_2425bc;
        case 0x2425c0u: goto label_2425c0;
        case 0x2425c4u: goto label_2425c4;
        case 0x2425c8u: goto label_2425c8;
        case 0x2425ccu: goto label_2425cc;
        case 0x2425d0u: goto label_2425d0;
        case 0x2425d4u: goto label_2425d4;
        case 0x2425d8u: goto label_2425d8;
        case 0x2425dcu: goto label_2425dc;
        case 0x2425e0u: goto label_2425e0;
        case 0x2425e4u: goto label_2425e4;
        case 0x2425e8u: goto label_2425e8;
        case 0x2425ecu: goto label_2425ec;
        case 0x2425f0u: goto label_2425f0;
        case 0x2425f4u: goto label_2425f4;
        case 0x2425f8u: goto label_2425f8;
        case 0x2425fcu: goto label_2425fc;
        case 0x242600u: goto label_242600;
        case 0x242604u: goto label_242604;
        case 0x242608u: goto label_242608;
        case 0x24260cu: goto label_24260c;
        case 0x242610u: goto label_242610;
        case 0x242614u: goto label_242614;
        case 0x242618u: goto label_242618;
        case 0x24261cu: goto label_24261c;
        case 0x242620u: goto label_242620;
        case 0x242624u: goto label_242624;
        case 0x242628u: goto label_242628;
        case 0x24262cu: goto label_24262c;
        case 0x242630u: goto label_242630;
        case 0x242634u: goto label_242634;
        case 0x242638u: goto label_242638;
        case 0x24263cu: goto label_24263c;
        case 0x242640u: goto label_242640;
        case 0x242644u: goto label_242644;
        case 0x242648u: goto label_242648;
        case 0x24264cu: goto label_24264c;
        case 0x242650u: goto label_242650;
        case 0x242654u: goto label_242654;
        case 0x242658u: goto label_242658;
        case 0x24265cu: goto label_24265c;
        case 0x242660u: goto label_242660;
        case 0x242664u: goto label_242664;
        case 0x242668u: goto label_242668;
        case 0x24266cu: goto label_24266c;
        case 0x242670u: goto label_242670;
        case 0x242674u: goto label_242674;
        default: break;
    }

    ctx->pc = 0x2424c8u;

label_2424c8:
    // 0x2424c8: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2424c8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2424cc:
    // 0x2424cc: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x2424ccu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_2424d0:
    // 0x2424d0: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x2424d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
label_2424d4:
    // 0x2424d4: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2424d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2424d8:
    // 0x2424d8: 0xadcf3750  sw          $t7, 0x3750($t6)
    ctx->pc = 0x2424d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 14160), GPR_U32(ctx, 15));
label_2424dc:
    // 0x2424dc: 0x25cd3750  addiu       $t5, $t6, 0x3750
    ctx->pc = 0x2424dcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 14160));
label_2424e0:
    // 0x2424e0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2424e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_2424e4:
    // 0x2424e4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2424e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_2424e8:
    // 0x2424e8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2424e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_2424ec:
    // 0x2424ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2424ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2424f0:
    // 0x2424f0: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2424f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_2424f4:
    // 0x2424f4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2424f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2424f8:
    // 0x2424f8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2424f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_2424fc:
    // 0x2424fc: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x2424fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_242500:
    // 0x242500: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x242500u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_242504:
    // 0x242504: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x242504u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_242508:
    // 0x242508: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_24250c:
    if (ctx->pc == 0x24250Cu) {
        ctx->pc = 0x24250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242508u;
        // 0x24250c: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242510u;
        goto label_242510;
    }
    ctx->pc = 0x242508u;
    {
        const bool branch_taken_0x242508 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x24250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242508u;
        // 0x24250c: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242508) {
            ctx->pc = 0x24251Cu;
            goto label_24251c;
        }
    }
    ctx->pc = 0x242510u;
label_242510:
    // 0x242510: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x242510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_242514:
    // 0x242514: 0x1e0f809  jalr        $t7
label_242518:
    if (ctx->pc == 0x242518u) {
        ctx->pc = 0x242518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242514u;
        // 0x242518: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24251Cu;
        goto label_24251c;
    }
    ctx->pc = 0x242514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24251Cu);
        ctx->pc = 0x242518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242514u;
        // 0x242518: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242514u, 0x24251Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24251Cu;
label_24251c:
    // 0x24251c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x24251cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_242520:
    // 0x242520: 0xc08f2b2  jal         func_23CAC8
label_242524:
    if (ctx->pc == 0x242524u) {
        ctx->pc = 0x242524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242520u;
        // 0x242524: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242528u;
        goto label_242528;
    }
    ctx->pc = 0x242520u;
    SET_GPR_U32(ctx, 31, 0x242528u);
    ctx->pc = 0x242524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242520u;
    // 0x242524: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x242520u, 0x242528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242528u;
label_242528:
    // 0x242528: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24252c:
    // 0x24252c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_242530:
    if (ctx->pc == 0x242530u) {
        ctx->pc = 0x242530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24252Cu;
        // 0x242530: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242534u;
        goto label_242534;
    }
    ctx->pc = 0x24252Cu;
    {
        const bool branch_taken_0x24252c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24252c) {
            ctx->pc = 0x242530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24252Cu;
            // 0x242530: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242584u;
            goto label_242584;
        }
    }
    ctx->pc = 0x242534u;
label_242534:
    // 0x242534: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x242534u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_242538:
    // 0x242538: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x242538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_24253c:
    // 0x24253c: 0x1e0f809  jalr        $t7
label_242540:
    if (ctx->pc == 0x242540u) {
        ctx->pc = 0x242544u;
        goto label_242544;
    }
    ctx->pc = 0x24253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242544u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24253Cu, 0x242544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242544u;
label_242544:
    // 0x242544: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242548:
    // 0x242548: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x242548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24254c:
    // 0x24254c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x24254cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_242550:
    // 0x242550: 0x40f809  jalr        $v0
label_242554:
    if (ctx->pc == 0x242554u) {
        ctx->pc = 0x242558u;
        goto label_242558;
    }
    ctx->pc = 0x242550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242558u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242550u, 0x242558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242558u;
label_242558:
    // 0x242558: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_24255c:
    if (ctx->pc == 0x24255Cu) {
        ctx->pc = 0x24255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242558u;
        // 0x24255c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242560u;
        goto label_242560;
    }
    ctx->pc = 0x242558u;
    {
        const bool branch_taken_0x242558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242558) {
            ctx->pc = 0x24255Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242558u;
            // 0x24255c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242580u;
            goto label_242580;
        }
    }
    ctx->pc = 0x242560u;
label_242560:
    // 0x242560: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242564:
    // 0x242564: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_242568:
    if (ctx->pc == 0x242568u) {
        ctx->pc = 0x242568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242564u;
        // 0x242568: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24256Cu;
        goto label_24256c;
    }
    ctx->pc = 0x242564u;
    {
        const bool branch_taken_0x242564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x242564) {
            ctx->pc = 0x242568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242564u;
            // 0x242568: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242580u;
            goto label_242580;
        }
    }
    ctx->pc = 0x24256Cu;
label_24256c:
    // 0x24256c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24256cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_242570:
    // 0x242570: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x242570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_242574:
    // 0x242574: 0x1e0f809  jalr        $t7
label_242578:
    if (ctx->pc == 0x242578u) {
        ctx->pc = 0x24257Cu;
        goto label_24257c;
    }
    ctx->pc = 0x242574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x24257Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242574u, 0x24257Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24257Cu;
label_24257c:
    // 0x24257c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24257cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_242580:
    // 0x242580: 0x26100024  addiu       $s0, $s0, 0x24
    ctx->pc = 0x242580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_242584:
    // 0x242584: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x242584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_242588:
    // 0x242588: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x242588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_24258c:
    // 0x24258c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x24258cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242590:
    // 0x242590: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x242590u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_242594:
    // 0x242594: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
label_242598:
    if (ctx->pc == 0x242598u) {
        ctx->pc = 0x242598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242594u;
        // 0x242598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24259Cu;
        goto label_24259c;
    }
    ctx->pc = 0x242594u;
    {
        const bool branch_taken_0x242594 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242594u;
        // 0x242598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242594) {
            ctx->pc = 0x242658u;
            goto label_242658;
        }
    }
    ctx->pc = 0x24259Cu;
label_24259c:
    // 0x24259c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x24259cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2425a0:
    // 0x2425a0: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x2425a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2425a4:
    // 0x2425a4: 0x25f375e0  addiu       $s3, $t7, 0x75E0
    ctx->pc = 0x2425a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 15), 30176));
label_2425a8:
    // 0x2425a8: 0xc08f07c  jal         func_23C1F0
label_2425ac:
    if (ctx->pc == 0x2425ACu) {
        ctx->pc = 0x2425ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425A8u;
        // 0x2425ac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2425B0u;
        goto label_2425b0;
    }
    ctx->pc = 0x2425A8u;
    SET_GPR_U32(ctx, 31, 0x2425B0u);
    ctx->pc = 0x2425ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2425A8u;
    // 0x2425ac: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C1F0u, 0x2425A8u, 0x2425B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2425B0u;
label_2425b0:
    // 0x2425b0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2425b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2425b4:
    // 0x2425b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2425b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2425b8:
    // 0x2425b8: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x2425b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_2425bc:
    // 0x2425bc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2425bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2425c0:
    // 0x2425c0: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2425c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_2425c4:
    // 0x2425c4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2425c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2425c8:
    // 0x2425c8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2425c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2425cc:
    // 0x2425cc: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2425ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2425d0:
    // 0x2425d0: 0x1c0f809  jalr        $t6
label_2425d4:
    if (ctx->pc == 0x2425D4u) {
        ctx->pc = 0x2425D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425D0u;
        // 0x2425d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2425D8u;
        goto label_2425d8;
    }
    ctx->pc = 0x2425D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2425D8u);
        ctx->pc = 0x2425D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425D0u;
        // 0x2425d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2425D0u, 0x2425D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2425D8u;
label_2425d8:
    // 0x2425d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2425d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2425dc:
    // 0x2425dc: 0xc08f2b2  jal         func_23CAC8
label_2425e0:
    if (ctx->pc == 0x2425E0u) {
        ctx->pc = 0x2425E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425DCu;
        // 0x2425e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2425E4u;
        goto label_2425e4;
    }
    ctx->pc = 0x2425DCu;
    SET_GPR_U32(ctx, 31, 0x2425E4u);
    ctx->pc = 0x2425E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2425DCu;
    // 0x2425e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x2425DCu, 0x2425E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2425E4u;
label_2425e4:
    // 0x2425e4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x2425e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2425e8:
    // 0x2425e8: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_2425ec:
    if (ctx->pc == 0x2425ECu) {
        ctx->pc = 0x2425ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425E8u;
        // 0x2425ec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2425F0u;
        goto label_2425f0;
    }
    ctx->pc = 0x2425E8u;
    {
        const bool branch_taken_0x2425e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2425ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2425E8u;
        // 0x2425ec: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2425e8) {
            ctx->pc = 0x24263Cu;
            goto label_24263c;
        }
    }
    ctx->pc = 0x2425F0u;
label_2425f0:
    // 0x2425f0: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2425f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_2425f4:
    // 0x2425f4: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x2425f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_2425f8:
    // 0x2425f8: 0x1c0f809  jalr        $t6
label_2425fc:
    if (ctx->pc == 0x2425FCu) {
        ctx->pc = 0x242600u;
        goto label_242600;
    }
    ctx->pc = 0x2425F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x242600u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2425F8u, 0x242600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242600u;
label_242600:
    // 0x242600: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242604:
    // 0x242604: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x242604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_242608:
    // 0x242608: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x242608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_24260c:
    // 0x24260c: 0x40f809  jalr        $v0
label_242610:
    if (ctx->pc == 0x242610u) {
        ctx->pc = 0x242614u;
        goto label_242614;
    }
    ctx->pc = 0x24260Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24260Cu, 0x242614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242614u;
label_242614:
    // 0x242614: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_242618:
    if (ctx->pc == 0x242618u) {
        ctx->pc = 0x242618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242614u;
        // 0x242618: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24261Cu;
        goto label_24261c;
    }
    ctx->pc = 0x242614u;
    {
        const bool branch_taken_0x242614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x242614) {
            ctx->pc = 0x242618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242614u;
            // 0x242618: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24263Cu;
            goto label_24263c;
        }
    }
    ctx->pc = 0x24261Cu;
label_24261c:
    // 0x24261c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x24261cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242620:
    // 0x242620: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_242624:
    if (ctx->pc == 0x242624u) {
        ctx->pc = 0x242624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242620u;
        // 0x242624: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242628u;
        goto label_242628;
    }
    ctx->pc = 0x242620u;
    {
        const bool branch_taken_0x242620 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x242624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242620u;
        // 0x242624: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242620) {
            ctx->pc = 0x242638u;
            goto label_242638;
        }
    }
    ctx->pc = 0x242628u;
label_242628:
    // 0x242628: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x242628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_24262c:
    // 0x24262c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x24262cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_242630:
    // 0x242630: 0x1c0f809  jalr        $t6
label_242634:
    if (ctx->pc == 0x242634u) {
        ctx->pc = 0x242638u;
        goto label_242638;
    }
    ctx->pc = 0x242630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x242638u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242630u, 0x242638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242638u;
label_242638:
    // 0x242638: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x242638u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
label_24263c:
    // 0x24263c: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x24263cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_242640:
    // 0x242640: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x242640u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_242644:
    // 0x242644: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x242644u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_242648:
    // 0x242648: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x242648u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_24264c:
    // 0x24264c: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x24264cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_242650:
    // 0x242650: 0x15e0ffd5  bnez        $t7, . + 4 + (-0x2B << 2)
label_242654:
    if (ctx->pc == 0x242654u) {
        ctx->pc = 0x242658u;
        goto label_242658;
    }
    ctx->pc = 0x242650u;
    {
        const bool branch_taken_0x242650 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x242650) {
            ctx->pc = 0x2425A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2425a8;
        }
    }
    ctx->pc = 0x242658u;
label_242658:
    // 0x242658: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x242658u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24265c:
    // 0x24265c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x24265cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_242660:
    // 0x242660: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x242660u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_242664:
    // 0x242664: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x242664u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_242668:
    // 0x242668: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x242668u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_24266c:
    // 0x24266c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x24266cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_242670:
    // 0x242670: 0x3e00008  jr          $ra
label_242674:
    if (ctx->pc == 0x242674u) {
        ctx->pc = 0x242674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242670u;
        // 0x242674: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242678u;
        goto label_fallthrough_0x242670;
    }
    ctx->pc = 0x242670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242670u;
        // 0x242674: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x242670:
    ctx->pc = 0x242678u;
}
