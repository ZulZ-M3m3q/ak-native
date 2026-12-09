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

// Function: sub_00242678
// Address: 0x242678 - 0x242768
void sub_00242678_0x242678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00242678_0x242678");
#endif

    switch (ctx->pc) {
        case 0x242678u: goto label_242678;
        case 0x24267cu: goto label_24267c;
        case 0x242680u: goto label_242680;
        case 0x242684u: goto label_242684;
        case 0x242688u: goto label_242688;
        case 0x24268cu: goto label_24268c;
        case 0x242690u: goto label_242690;
        case 0x242694u: goto label_242694;
        case 0x242698u: goto label_242698;
        case 0x24269cu: goto label_24269c;
        case 0x2426a0u: goto label_2426a0;
        case 0x2426a4u: goto label_2426a4;
        case 0x2426a8u: goto label_2426a8;
        case 0x2426acu: goto label_2426ac;
        case 0x2426b0u: goto label_2426b0;
        case 0x2426b4u: goto label_2426b4;
        case 0x2426b8u: goto label_2426b8;
        case 0x2426bcu: goto label_2426bc;
        case 0x2426c0u: goto label_2426c0;
        case 0x2426c4u: goto label_2426c4;
        case 0x2426c8u: goto label_2426c8;
        case 0x2426ccu: goto label_2426cc;
        case 0x2426d0u: goto label_2426d0;
        case 0x2426d4u: goto label_2426d4;
        case 0x2426d8u: goto label_2426d8;
        case 0x2426dcu: goto label_2426dc;
        case 0x2426e0u: goto label_2426e0;
        case 0x2426e4u: goto label_2426e4;
        case 0x2426e8u: goto label_2426e8;
        case 0x2426ecu: goto label_2426ec;
        case 0x2426f0u: goto label_2426f0;
        case 0x2426f4u: goto label_2426f4;
        case 0x2426f8u: goto label_2426f8;
        case 0x2426fcu: goto label_2426fc;
        case 0x242700u: goto label_242700;
        case 0x242704u: goto label_242704;
        case 0x242708u: goto label_242708;
        case 0x24270cu: goto label_24270c;
        case 0x242710u: goto label_242710;
        case 0x242714u: goto label_242714;
        case 0x242718u: goto label_242718;
        case 0x24271cu: goto label_24271c;
        case 0x242720u: goto label_242720;
        case 0x242724u: goto label_242724;
        case 0x242728u: goto label_242728;
        case 0x24272cu: goto label_24272c;
        case 0x242730u: goto label_242730;
        case 0x242734u: goto label_242734;
        case 0x242738u: goto label_242738;
        case 0x24273cu: goto label_24273c;
        case 0x242740u: goto label_242740;
        case 0x242744u: goto label_242744;
        case 0x242748u: goto label_242748;
        case 0x24274cu: goto label_24274c;
        case 0x242750u: goto label_242750;
        case 0x242754u: goto label_242754;
        case 0x242758u: goto label_242758;
        case 0x24275cu: goto label_24275c;
        case 0x242760u: goto label_242760;
        case 0x242764u: goto label_242764;
        default: break;
    }

    ctx->pc = 0x242678u;

label_242678:
    // 0x242678: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x242678u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_24267c:
    // 0x24267c: 0x3c0e0046  lui         $t6, 0x46
    ctx->pc = 0x24267cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)70 << 16));
label_242680:
    // 0x242680: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x242680u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
label_242684:
    // 0x242684: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x242684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_242688:
    // 0x242688: 0xadcf3750  sw          $t7, 0x3750($t6)
    ctx->pc = 0x242688u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 14160), GPR_U32(ctx, 15));
label_24268c:
    // 0x24268c: 0x25cd3750  addiu       $t5, $t6, 0x3750
    ctx->pc = 0x24268cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 14160));
label_242690:
    // 0x242690: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x242690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_242694:
    // 0x242694: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x242694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_242698:
    // 0x242698: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x242698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_24269c:
    // 0x24269c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24269cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2426a0:
    // 0x2426a0: 0xada00004  sw          $zero, 0x4($t5)
    ctx->pc = 0x2426a0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 0));
label_2426a4:
    // 0x2426a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2426a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2426a8:
    // 0x2426a8: 0xada00008  sw          $zero, 0x8($t5)
    ctx->pc = 0x2426a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 8), GPR_U32(ctx, 0));
label_2426ac:
    // 0x2426ac: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_2426b0:
    if (ctx->pc == 0x2426B0u) {
        ctx->pc = 0x2426B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426ACu;
        // 0x2426b0: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2426B4u;
        goto label_2426b4;
    }
    ctx->pc = 0x2426ACu;
    {
        const bool branch_taken_0x2426ac = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x2426B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426ACu;
        // 0x2426b0: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2426ac) {
            ctx->pc = 0x2426C0u;
            goto label_2426c0;
        }
    }
    ctx->pc = 0x2426B4u;
label_2426b4:
    // 0x2426b4: 0x8def0028  lw          $t7, 0x28($t7)
    ctx->pc = 0x2426b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2426b8:
    // 0x2426b8: 0x1e0f809  jalr        $t7
label_2426bc:
    if (ctx->pc == 0x2426BCu) {
        ctx->pc = 0x2426BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426B8u;
        // 0x2426bc: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2426C0u;
        goto label_2426c0;
    }
    ctx->pc = 0x2426B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2426C0u);
        ctx->pc = 0x2426BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426B8u;
        // 0x2426bc: 0x1a0202d  daddu       $a0, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2426B8u, 0x2426C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2426C0u;
label_2426c0:
    // 0x2426c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2426c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2426c4:
    // 0x2426c4: 0xc08f2b2  jal         func_23CAC8
label_2426c8:
    if (ctx->pc == 0x2426C8u) {
        ctx->pc = 0x2426C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426C4u;
        // 0x2426c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2426CCu;
        goto label_2426cc;
    }
    ctx->pc = 0x2426C4u;
    SET_GPR_U32(ctx, 31, 0x2426CCu);
    ctx->pc = 0x2426C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2426C4u;
    // 0x2426c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x2426C4u, 0x2426CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2426CCu;
label_2426cc:
    // 0x2426cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2426ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2426d0:
    // 0x2426d0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2426d4:
    if (ctx->pc == 0x2426D4u) {
        ctx->pc = 0x2426D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426D0u;
        // 0x2426d4: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2426D8u;
        goto label_2426d8;
    }
    ctx->pc = 0x2426D0u;
    {
        const bool branch_taken_0x2426d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2426d0) {
            ctx->pc = 0x2426D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2426D0u;
            // 0x2426d4: 0x8e0f0028  lw          $t7, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242728u;
            goto label_242728;
        }
    }
    ctx->pc = 0x2426D8u;
label_2426d8:
    // 0x2426d8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2426d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2426dc:
    // 0x2426dc: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2426dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2426e0:
    // 0x2426e0: 0x1e0f809  jalr        $t7
label_2426e4:
    if (ctx->pc == 0x2426E4u) {
        ctx->pc = 0x2426E8u;
        goto label_2426e8;
    }
    ctx->pc = 0x2426E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2426E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2426E0u, 0x2426E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2426E8u;
label_2426e8:
    // 0x2426e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2426e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2426ec:
    // 0x2426ec: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2426ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2426f0:
    // 0x2426f0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2426f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2426f4:
    // 0x2426f4: 0x40f809  jalr        $v0
label_2426f8:
    if (ctx->pc == 0x2426F8u) {
        ctx->pc = 0x2426FCu;
        goto label_2426fc;
    }
    ctx->pc = 0x2426F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2426FCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2426F4u, 0x2426FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2426FCu;
label_2426fc:
    // 0x2426fc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_242700:
    if (ctx->pc == 0x242700u) {
        ctx->pc = 0x242700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2426FCu;
        // 0x242700: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242704u;
        goto label_242704;
    }
    ctx->pc = 0x2426FCu;
    {
        const bool branch_taken_0x2426fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2426fc) {
            ctx->pc = 0x242700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2426FCu;
            // 0x242700: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242724u;
            goto label_242724;
        }
    }
    ctx->pc = 0x242704u;
label_242704:
    // 0x242704: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x242704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_242708:
    // 0x242708: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_24270c:
    if (ctx->pc == 0x24270Cu) {
        ctx->pc = 0x24270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242708u;
        // 0x24270c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242710u;
        goto label_242710;
    }
    ctx->pc = 0x242708u;
    {
        const bool branch_taken_0x242708 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x242708) {
            ctx->pc = 0x24270Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x242708u;
            // 0x24270c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x242724u;
            goto label_242724;
        }
    }
    ctx->pc = 0x242710u;
label_242710:
    // 0x242710: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x242710u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_242714:
    // 0x242714: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x242714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_242718:
    // 0x242718: 0x1e0f809  jalr        $t7
label_24271c:
    if (ctx->pc == 0x24271Cu) {
        ctx->pc = 0x242720u;
        goto label_242720;
    }
    ctx->pc = 0x242718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x242720u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242718u, 0x242720u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242720u;
label_242720:
    // 0x242720: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x242720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_242724:
    // 0x242724: 0x8e0f0028  lw          $t7, 0x28($s0)
    ctx->pc = 0x242724u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_242728:
    // 0x242728: 0x8e10002c  lw          $s0, 0x2C($s0)
    ctx->pc = 0x242728u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_24272c:
    // 0x24272c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x24272cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_242730:
    // 0x242730: 0x11f00008  beq         $t7, $s0, . + 4 + (0x8 << 2)
label_242734:
    if (ctx->pc == 0x242734u) {
        ctx->pc = 0x242734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242730u;
        // 0x242734: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242738u;
        goto label_242738;
    }
    ctx->pc = 0x242730u;
    {
        const bool branch_taken_0x242730 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 16));
        ctx->pc = 0x242734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242730u;
        // 0x242734: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242730) {
            ctx->pc = 0x242754u;
            goto label_242754;
        }
    }
    ctx->pc = 0x242738u;
label_242738:
    // 0x242738: 0xc08f2b2  jal         func_23CAC8
label_24273c:
    if (ctx->pc == 0x24273Cu) {
        ctx->pc = 0x24273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242738u;
        // 0x24273c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242740u;
        goto label_242740;
    }
    ctx->pc = 0x242738u;
    SET_GPR_U32(ctx, 31, 0x242740u);
    ctx->pc = 0x24273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x242738u;
    // 0x24273c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CAC8u, 0x242738u, 0x242740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242740u;
label_242740:
    // 0x242740: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x242740u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_242744:
    // 0x242744: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x242744u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
label_242748:
    // 0x242748: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x242748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_24274c:
    // 0x24274c: 0x15f0fffa  bne         $t7, $s0, . + 4 + (-0x6 << 2)
label_242750:
    if (ctx->pc == 0x242750u) {
        ctx->pc = 0x242750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24274Cu;
        // 0x242750: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242754u;
        goto label_242754;
    }
    ctx->pc = 0x24274Cu;
    {
        const bool branch_taken_0x24274c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 16));
        ctx->pc = 0x242750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24274Cu;
        // 0x242750: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24274c) {
            ctx->pc = 0x242738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_242738;
        }
    }
    ctx->pc = 0x242754u;
label_242754:
    // 0x242754: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x242754u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_242758:
    // 0x242758: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x242758u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_24275c:
    // 0x24275c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x24275cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_242760:
    // 0x242760: 0x3e00008  jr          $ra
label_242764:
    if (ctx->pc == 0x242764u) {
        ctx->pc = 0x242764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242760u;
        // 0x242764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242768u;
        goto label_fallthrough_0x242760;
    }
    ctx->pc = 0x242760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242760u;
        // 0x242764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x242760:
    ctx->pc = 0x242768u;
}
