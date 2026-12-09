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

// Function: sub_002685C8
// Address: 0x2685c8 - 0x268698
void sub_002685C8_0x2685c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002685C8_0x2685c8");
#endif

    switch (ctx->pc) {
        case 0x2685c8u: goto label_2685c8;
        case 0x2685ccu: goto label_2685cc;
        case 0x2685d0u: goto label_2685d0;
        case 0x2685d4u: goto label_2685d4;
        case 0x2685d8u: goto label_2685d8;
        case 0x2685dcu: goto label_2685dc;
        case 0x2685e0u: goto label_2685e0;
        case 0x2685e4u: goto label_2685e4;
        case 0x2685e8u: goto label_2685e8;
        case 0x2685ecu: goto label_2685ec;
        case 0x2685f0u: goto label_2685f0;
        case 0x2685f4u: goto label_2685f4;
        case 0x2685f8u: goto label_2685f8;
        case 0x2685fcu: goto label_2685fc;
        case 0x268600u: goto label_268600;
        case 0x268604u: goto label_268604;
        case 0x268608u: goto label_268608;
        case 0x26860cu: goto label_26860c;
        case 0x268610u: goto label_268610;
        case 0x268614u: goto label_268614;
        case 0x268618u: goto label_268618;
        case 0x26861cu: goto label_26861c;
        case 0x268620u: goto label_268620;
        case 0x268624u: goto label_268624;
        case 0x268628u: goto label_268628;
        case 0x26862cu: goto label_26862c;
        case 0x268630u: goto label_268630;
        case 0x268634u: goto label_268634;
        case 0x268638u: goto label_268638;
        case 0x26863cu: goto label_26863c;
        case 0x268640u: goto label_268640;
        case 0x268644u: goto label_268644;
        case 0x268648u: goto label_268648;
        case 0x26864cu: goto label_26864c;
        case 0x268650u: goto label_268650;
        case 0x268654u: goto label_268654;
        case 0x268658u: goto label_268658;
        case 0x26865cu: goto label_26865c;
        case 0x268660u: goto label_268660;
        case 0x268664u: goto label_268664;
        case 0x268668u: goto label_268668;
        case 0x26866cu: goto label_26866c;
        case 0x268670u: goto label_268670;
        case 0x268674u: goto label_268674;
        case 0x268678u: goto label_268678;
        case 0x26867cu: goto label_26867c;
        case 0x268680u: goto label_268680;
        case 0x268684u: goto label_268684;
        case 0x268688u: goto label_268688;
        case 0x26868cu: goto label_26868c;
        case 0x268690u: goto label_268690;
        case 0x268694u: goto label_268694;
        default: break;
    }

    ctx->pc = 0x2685c8u;

label_2685c8:
    // 0x2685c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2685c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2685cc:
    // 0x2685cc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2685ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2685d0:
    // 0x2685d0: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2685d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2685d4:
    // 0x2685d4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2685d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2685d8:
    // 0x2685d8: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x2685d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_2685dc:
    // 0x2685dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2685dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2685e0:
    // 0x2685e0: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x2685e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2685e4:
    // 0x2685e4: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x2685e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_2685e8:
    // 0x2685e8: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x2685e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
label_2685ec:
    // 0x2685ec: 0x8dcf00c4  lw          $t7, 0xC4($t6)
    ctx->pc = 0x2685ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 196)));
label_2685f0:
    // 0x2685f0: 0x31ef0005  andi        $t7, $t7, 0x5
    ctx->pc = 0x2685f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)5);
label_2685f4:
    // 0x2685f4: 0x15e00023  bnez        $t7, . + 4 + (0x23 << 2)
label_2685f8:
    if (ctx->pc == 0x2685F8u) {
        ctx->pc = 0x2685F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685F4u;
        // 0x2685f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2685FCu;
        goto label_2685fc;
    }
    ctx->pc = 0x2685F4u;
    {
        const bool branch_taken_0x2685f4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2685F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2685F4u;
        // 0x2685f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2685f4) {
            ctx->pc = 0x268684u;
            goto label_268684;
        }
    }
    ctx->pc = 0x2685FCu;
label_2685fc:
    // 0x2685fc: 0x8dcd00c0  lw          $t5, 0xC0($t6)
    ctx->pc = 0x2685fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 192)));
label_268600:
    // 0x268600: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x268600u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_268604:
    // 0x268604: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x268604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_268608:
    // 0x268608: 0x8dee0010  lw          $t6, 0x10($t7)
    ctx->pc = 0x268608u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_26860c:
    // 0x26860c: 0x1c0f809  jalr        $t6
label_268610:
    if (ctx->pc == 0x268610u) {
        ctx->pc = 0x268610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26860Cu;
        // 0x268610: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268614u;
        goto label_268614;
    }
    ctx->pc = 0x26860Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x268614u);
        ctx->pc = 0x268610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26860Cu;
        // 0x268610: 0x1a0282d  daddu       $a1, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26860Cu, 0x268614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x268614u;
label_268614:
    // 0x268614: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x268614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_268618:
    // 0x268618: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x268618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_26861c:
    // 0x26861c: 0xc07ffb0  jal         func_1FFEC0
label_268620:
    if (ctx->pc == 0x268620u) {
        ctx->pc = 0x268620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26861Cu;
        // 0x268620: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268624u;
        goto label_268624;
    }
    ctx->pc = 0x26861Cu;
    SET_GPR_U32(ctx, 31, 0x268624u);
    ctx->pc = 0x268620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26861Cu;
    // 0x268620: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x26861Cu, 0x268624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268624u;
label_268624:
    // 0x268624: 0x8faf0040  lw          $t7, 0x40($sp)
    ctx->pc = 0x268624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_268628:
    // 0x268628: 0x8fae0044  lw          $t6, 0x44($sp)
    ctx->pc = 0x268628u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_26862c:
    // 0x26862c: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x26862cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
label_268630:
    // 0x268630: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x268630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
label_268634:
    // 0x268634: 0x8faf0048  lw          $t7, 0x48($sp)
    ctx->pc = 0x268634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_268638:
    // 0x268638: 0x8fae004c  lw          $t6, 0x4C($sp)
    ctx->pc = 0x268638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_26863c:
    // 0x26863c: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x26863cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_268640:
    // 0x268640: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x268640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_268644:
    // 0x268644: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x268644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_268648:
    // 0x268648: 0xdfad0000  ld          $t5, 0x0($sp)
    ctx->pc = 0x268648u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26864c:
    // 0x26864c: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x26864cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_268650:
    // 0x268650: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x268650u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_268654:
    // 0x268654: 0xd6827  nor         $t5, $zero, $t5
    ctx->pc = 0x268654u;
    SET_GPR_U64(ctx, 13, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 13)));
label_268658:
    // 0x268658: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x268658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26865c:
    // 0x26865c: 0x2dad0001  sltiu       $t5, $t5, 0x1
    ctx->pc = 0x26865cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_268660:
    // 0x268660: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x268660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_268664:
    // 0x268664: 0x11a00007  beqz        $t5, . + 4 + (0x7 << 2)
label_268668:
    if (ctx->pc == 0x268668u) {
        ctx->pc = 0x268668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268664u;
        // 0x268668: 0xffaf0020  sd          $t7, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26866Cu;
        goto label_26866c;
    }
    ctx->pc = 0x268664u;
    {
        const bool branch_taken_0x268664 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x268668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268664u;
        // 0x268668: 0xffaf0020  sd          $t7, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268664) {
            ctx->pc = 0x268684u;
            goto label_268684;
        }
    }
    ctx->pc = 0x26866Cu;
label_26866c:
    // 0x26866c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x26866cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_268670:
    // 0x268670: 0x8de4fff4  lw          $a0, -0xC($t7)
    ctx->pc = 0x268670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
label_268674:
    // 0x268674: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x268674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_268678:
    // 0x268678: 0x8c8500c4  lw          $a1, 0xC4($a0)
    ctx->pc = 0x268678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_26867c:
    // 0x26867c: 0xc098b96  jal         func_262E58
label_268680:
    if (ctx->pc == 0x268680u) {
        ctx->pc = 0x268680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26867Cu;
        // 0x268680: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x268684u;
        goto label_268684;
    }
    ctx->pc = 0x26867Cu;
    SET_GPR_U32(ctx, 31, 0x268684u);
    ctx->pc = 0x268680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26867Cu;
    // 0x268680: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x262E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262E58u, 0x26867Cu, 0x268684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268684u;
label_268684:
    // 0x268684: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x268684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_268688:
    // 0x268688: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x268688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_26868c:
    // 0x26868c: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x26868cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_268690:
    // 0x268690: 0x3e00008  jr          $ra
label_268694:
    if (ctx->pc == 0x268694u) {
        ctx->pc = 0x268694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268690u;
        // 0x268694: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x268698u;
        goto label_fallthrough_0x268690;
    }
    ctx->pc = 0x268690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x268694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268690u;
        // 0x268694: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x268690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x268690:
    ctx->pc = 0x268698u;
}
