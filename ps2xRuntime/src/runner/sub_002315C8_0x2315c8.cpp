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

// Function: sub_002315C8
// Address: 0x2315c8 - 0x231740
void sub_002315C8_0x2315c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002315C8_0x2315c8");
#endif

    switch (ctx->pc) {
        case 0x2315c8u: goto label_2315c8;
        case 0x2315ccu: goto label_2315cc;
        case 0x2315d0u: goto label_2315d0;
        case 0x2315d4u: goto label_2315d4;
        case 0x2315d8u: goto label_2315d8;
        case 0x2315dcu: goto label_2315dc;
        case 0x2315e0u: goto label_2315e0;
        case 0x2315e4u: goto label_2315e4;
        case 0x2315e8u: goto label_2315e8;
        case 0x2315ecu: goto label_2315ec;
        case 0x2315f0u: goto label_2315f0;
        case 0x2315f4u: goto label_2315f4;
        case 0x2315f8u: goto label_2315f8;
        case 0x2315fcu: goto label_2315fc;
        case 0x231600u: goto label_231600;
        case 0x231604u: goto label_231604;
        case 0x231608u: goto label_231608;
        case 0x23160cu: goto label_23160c;
        case 0x231610u: goto label_231610;
        case 0x231614u: goto label_231614;
        case 0x231618u: goto label_231618;
        case 0x23161cu: goto label_23161c;
        case 0x231620u: goto label_231620;
        case 0x231624u: goto label_231624;
        case 0x231628u: goto label_231628;
        case 0x23162cu: goto label_23162c;
        case 0x231630u: goto label_231630;
        case 0x231634u: goto label_231634;
        case 0x231638u: goto label_231638;
        case 0x23163cu: goto label_23163c;
        case 0x231640u: goto label_231640;
        case 0x231644u: goto label_231644;
        case 0x231648u: goto label_231648;
        case 0x23164cu: goto label_23164c;
        case 0x231650u: goto label_231650;
        case 0x231654u: goto label_231654;
        case 0x231658u: goto label_231658;
        case 0x23165cu: goto label_23165c;
        case 0x231660u: goto label_231660;
        case 0x231664u: goto label_231664;
        case 0x231668u: goto label_231668;
        case 0x23166cu: goto label_23166c;
        case 0x231670u: goto label_231670;
        case 0x231674u: goto label_231674;
        case 0x231678u: goto label_231678;
        case 0x23167cu: goto label_23167c;
        case 0x231680u: goto label_231680;
        case 0x231684u: goto label_231684;
        case 0x231688u: goto label_231688;
        case 0x23168cu: goto label_23168c;
        case 0x231690u: goto label_231690;
        case 0x231694u: goto label_231694;
        case 0x231698u: goto label_231698;
        case 0x23169cu: goto label_23169c;
        case 0x2316a0u: goto label_2316a0;
        case 0x2316a4u: goto label_2316a4;
        case 0x2316a8u: goto label_2316a8;
        case 0x2316acu: goto label_2316ac;
        case 0x2316b0u: goto label_2316b0;
        case 0x2316b4u: goto label_2316b4;
        case 0x2316b8u: goto label_2316b8;
        case 0x2316bcu: goto label_2316bc;
        case 0x2316c0u: goto label_2316c0;
        case 0x2316c4u: goto label_2316c4;
        case 0x2316c8u: goto label_2316c8;
        case 0x2316ccu: goto label_2316cc;
        case 0x2316d0u: goto label_2316d0;
        case 0x2316d4u: goto label_2316d4;
        case 0x2316d8u: goto label_2316d8;
        case 0x2316dcu: goto label_2316dc;
        case 0x2316e0u: goto label_2316e0;
        case 0x2316e4u: goto label_2316e4;
        case 0x2316e8u: goto label_2316e8;
        case 0x2316ecu: goto label_2316ec;
        case 0x2316f0u: goto label_2316f0;
        case 0x2316f4u: goto label_2316f4;
        case 0x2316f8u: goto label_2316f8;
        case 0x2316fcu: goto label_2316fc;
        case 0x231700u: goto label_231700;
        case 0x231704u: goto label_231704;
        case 0x231708u: goto label_231708;
        case 0x23170cu: goto label_23170c;
        case 0x231710u: goto label_231710;
        case 0x231714u: goto label_231714;
        case 0x231718u: goto label_231718;
        case 0x23171cu: goto label_23171c;
        case 0x231720u: goto label_231720;
        case 0x231724u: goto label_231724;
        case 0x231728u: goto label_231728;
        case 0x23172cu: goto label_23172c;
        case 0x231730u: goto label_231730;
        case 0x231734u: goto label_231734;
        case 0x231738u: goto label_231738;
        case 0x23173cu: goto label_23173c;
        default: break;
    }

    ctx->pc = 0x2315c8u;

label_2315c8:
    // 0x2315c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2315c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2315cc:
    // 0x2315cc: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2315ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_2315d0:
    // 0x2315d0: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x2315d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_2315d4:
    // 0x2315d4: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x2315d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_2315d8:
    // 0x2315d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2315d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2315dc:
    // 0x2315dc: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x2315dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_2315e0:
    // 0x2315e0: 0x24910138  addiu       $s1, $a0, 0x138
    ctx->pc = 0x2315e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_2315e4:
    // 0x2315e4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2315e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_2315e8:
    // 0x2315e8: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x2315e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_2315ec:
    // 0x2315ec: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x2315ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_2315f0:
    // 0x2315f0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2315f4:
    if (ctx->pc == 0x2315F4u) {
        ctx->pc = 0x2315F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315F0u;
        // 0x2315f4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2315F8u;
        goto label_2315f8;
    }
    ctx->pc = 0x2315F0u;
    {
        const bool branch_taken_0x2315f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2315F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2315F0u;
        // 0x2315f4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2315f0) {
            ctx->pc = 0x231608u;
            goto label_231608;
        }
    }
    ctx->pc = 0x2315F8u;
label_2315f8:
    // 0x2315f8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2315f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2315fc:
    // 0x2315fc: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2315fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_231600:
    // 0x231600: 0x1e0f809  jalr        $t7
label_231604:
    if (ctx->pc == 0x231604u) {
        ctx->pc = 0x231608u;
        goto label_231608;
    }
    ctx->pc = 0x231600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231608u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231600u, 0x231608u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231608u;
label_231608:
    // 0x231608: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x231608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_23160c:
    // 0x23160c: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x23160cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_231610:
    // 0x231610: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x231610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_231614:
    // 0x231614: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x231614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_231618:
    // 0x231618: 0xc08eed0  jal         func_23BB40
label_23161c:
    if (ctx->pc == 0x23161Cu) {
        ctx->pc = 0x23161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231618u;
        // 0x23161c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231620u;
        goto label_231620;
    }
    ctx->pc = 0x231618u;
    SET_GPR_U32(ctx, 31, 0x231620u);
    ctx->pc = 0x23161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231618u;
    // 0x23161c: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x231618u, 0x231620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231620u;
label_231620:
    // 0x231620: 0x8e0f0150  lw          $t7, 0x150($s0)
    ctx->pc = 0x231620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_231624:
    // 0x231624: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x231624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_231628:
    // 0x231628: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x231628u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_23162c:
    // 0x23162c: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x23162cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
label_231630:
    // 0x231630: 0x8dc40008  lw          $a0, 0x8($t6)
    ctx->pc = 0x231630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_231634:
    // 0x231634: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231638:
    // 0x231638: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x231638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_23163c:
    // 0x23163c: 0x40f809  jalr        $v0
label_231640:
    if (ctx->pc == 0x231640u) {
        ctx->pc = 0x231644u;
        goto label_231644;
    }
    ctx->pc = 0x23163Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231644u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23163Cu, 0x231644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231644u;
label_231644:
    // 0x231644: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x231644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_231648:
    // 0x231648: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x231648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23164c:
    // 0x23164c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23164cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_231650:
    // 0x231650: 0x8de2001c  lw          $v0, 0x1C($t7)
    ctx->pc = 0x231650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_231654:
    // 0x231654: 0x40f809  jalr        $v0
label_231658:
    if (ctx->pc == 0x231658u) {
        ctx->pc = 0x23165Cu;
        goto label_23165c;
    }
    ctx->pc = 0x231654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23165Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231654u, 0x23165Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23165Cu;
label_23165c:
    // 0x23165c: 0x240f0007  addiu       $t7, $zero, 0x7
    ctx->pc = 0x23165cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_231660:
    // 0x231660: 0x144f0031  bne         $v0, $t7, . + 4 + (0x31 << 2)
label_231664:
    if (ctx->pc == 0x231664u) {
        ctx->pc = 0x231664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231660u;
        // 0x231664: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231668u;
        goto label_231668;
    }
    ctx->pc = 0x231660u;
    {
        const bool branch_taken_0x231660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x231664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231660u;
        // 0x231664: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231660) {
            ctx->pc = 0x231728u;
            goto label_231728;
        }
    }
    ctx->pc = 0x231668u;
label_231668:
    // 0x231668: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
label_23166c:
    if (ctx->pc == 0x23166Cu) {
        ctx->pc = 0x23166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231668u;
        // 0x23166c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231670u;
        goto label_231670;
    }
    ctx->pc = 0x231668u;
    {
        const bool branch_taken_0x231668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231668u;
        // 0x23166c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231668) {
            ctx->pc = 0x2316B4u;
            goto label_2316b4;
        }
    }
    ctx->pc = 0x231670u;
label_231670:
    // 0x231670: 0x8cae0000  lw          $t6, 0x0($a1)
    ctx->pc = 0x231670u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_231674:
    // 0x231674: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x231674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_231678:
    // 0x231678: 0x1e0f809  jalr        $t7
label_23167c:
    if (ctx->pc == 0x23167Cu) {
        ctx->pc = 0x23167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231678u;
        // 0x23167c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231680u;
        goto label_231680;
    }
    ctx->pc = 0x231678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231680u);
        ctx->pc = 0x23167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231678u;
        // 0x23167c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231678u, 0x231680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231680u;
label_231680:
    // 0x231680: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x231680u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_231684:
    // 0x231684: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x231684u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_231688:
    // 0x231688: 0x91edbdb4  lbu         $t5, -0x424C($t7)
    ctx->pc = 0x231688u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_23168c:
    // 0x23168c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23168cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231690:
    // 0x231690: 0x8dcffff4  lw          $t7, -0xC($t6)
    ctx->pc = 0x231690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_231694:
    // 0x231694: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x231694u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_231698:
    // 0x231698: 0xa1cd0000  sb          $t5, 0x0($t6)
    ctx->pc = 0x231698u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 13));
label_23169c:
    // 0x23169c: 0xc05b4ce  jal         func_16D338
label_2316a0:
    if (ctx->pc == 0x2316A0u) {
        ctx->pc = 0x2316A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23169Cu;
        // 0x2316a0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2316A4u;
        goto label_2316a4;
    }
    ctx->pc = 0x23169Cu;
    SET_GPR_U32(ctx, 31, 0x2316A4u);
    ctx->pc = 0x2316A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23169Cu;
    // 0x2316a0: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D338u, 0x23169Cu, 0x2316A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2316A4u;
label_2316a4:
    // 0x2316a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2316a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2316a8:
    // 0x2316a8: 0xc08f056  jal         func_23C158
label_2316ac:
    if (ctx->pc == 0x2316ACu) {
        ctx->pc = 0x2316ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316A8u;
        // 0x2316ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2316B0u;
        goto label_2316b0;
    }
    ctx->pc = 0x2316A8u;
    SET_GPR_U32(ctx, 31, 0x2316B0u);
    ctx->pc = 0x2316ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2316A8u;
    // 0x2316ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x2316A8u, 0x2316B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2316B0u;
label_2316b0:
    // 0x2316b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2316b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2316b4:
    // 0x2316b4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_2316b8:
    if (ctx->pc == 0x2316B8u) {
        ctx->pc = 0x2316B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316B4u;
        // 0x2316b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2316BCu;
        goto label_2316bc;
    }
    ctx->pc = 0x2316B4u;
    {
        const bool branch_taken_0x2316b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2316B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316B4u;
        // 0x2316b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2316b4) {
            ctx->pc = 0x23170Cu;
            goto label_23170c;
        }
    }
    ctx->pc = 0x2316BCu;
label_2316bc:
    // 0x2316bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2316bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2316c0:
    // 0x2316c0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2316c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2316c4:
    // 0x2316c4: 0x1e0f809  jalr        $t7
label_2316c8:
    if (ctx->pc == 0x2316C8u) {
        ctx->pc = 0x2316CCu;
        goto label_2316cc;
    }
    ctx->pc = 0x2316C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2316CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2316C4u, 0x2316CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2316CCu;
label_2316cc:
    // 0x2316cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2316ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2316d0:
    // 0x2316d0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2316d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2316d4:
    // 0x2316d4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2316d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2316d8:
    // 0x2316d8: 0x40f809  jalr        $v0
label_2316dc:
    if (ctx->pc == 0x2316DCu) {
        ctx->pc = 0x2316E0u;
        goto label_2316e0;
    }
    ctx->pc = 0x2316D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2316E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2316D8u, 0x2316E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2316E0u;
label_2316e0:
    // 0x2316e0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2316e4:
    if (ctx->pc == 0x2316E4u) {
        ctx->pc = 0x2316E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316E0u;
        // 0x2316e4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2316E8u;
        goto label_2316e8;
    }
    ctx->pc = 0x2316E0u;
    {
        const bool branch_taken_0x2316e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2316e0) {
            ctx->pc = 0x2316E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2316E0u;
            // 0x2316e4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231708u;
            goto label_231708;
        }
    }
    ctx->pc = 0x2316E8u;
label_2316e8:
    // 0x2316e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2316e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2316ec:
    // 0x2316ec: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2316f0:
    if (ctx->pc == 0x2316F0u) {
        ctx->pc = 0x2316F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2316ECu;
        // 0x2316f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2316F4u;
        goto label_2316f4;
    }
    ctx->pc = 0x2316ECu;
    {
        const bool branch_taken_0x2316ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2316ec) {
            ctx->pc = 0x2316F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2316ECu;
            // 0x2316f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x231708u;
            goto label_231708;
        }
    }
    ctx->pc = 0x2316F4u;
label_2316f4:
    // 0x2316f4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2316f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2316f8:
    // 0x2316f8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2316f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2316fc:
    // 0x2316fc: 0x1e0f809  jalr        $t7
label_231700:
    if (ctx->pc == 0x231700u) {
        ctx->pc = 0x231704u;
        goto label_231704;
    }
    ctx->pc = 0x2316FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x231704u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2316FCu, 0x231704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231704u;
label_231704:
    // 0x231704: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x231704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_231708:
    // 0x231708: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x231708u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23170c:
    // 0x23170c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23170cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_231710:
    // 0x231710: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x231710u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_231714:
    // 0x231714: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x231714u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_231718:
    // 0x231718: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x231718u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23171c:
    // 0x23171c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23171cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_231720:
    // 0x231720: 0x3e00008  jr          $ra
label_231724:
    if (ctx->pc == 0x231724u) {
        ctx->pc = 0x231724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231720u;
        // 0x231724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231728u;
        goto label_231728;
    }
    ctx->pc = 0x231720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231720u;
        // 0x231724: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231728u;
label_231728:
    // 0x231728: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x231728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23172c:
    // 0x23172c: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x23172cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_231730:
    // 0x231730: 0x40f809  jalr        $v0
label_231734:
    if (ctx->pc == 0x231734u) {
        ctx->pc = 0x231738u;
        goto label_231738;
    }
    ctx->pc = 0x231730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231738u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231730u, 0x231738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231738u;
label_231738:
    // 0x231738: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
label_23173c:
    if (ctx->pc == 0x23173Cu) {
        ctx->pc = 0x23173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231738u;
        // 0x23173c: 0x2452ffff  addiu       $s2, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231740u;
        goto label_fallthrough_0x231738;
    }
    ctx->pc = 0x231738u;
    {
        const bool branch_taken_0x231738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231738u;
        // 0x23173c: 0x2452ffff  addiu       $s2, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231738) {
            ctx->pc = 0x2316B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2316b0;
        }
    }
label_fallthrough_0x231738:
    ctx->pc = 0x231740u;
}
