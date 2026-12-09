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

// Function: sub_0023D510
// Address: 0x23d510 - 0x23d5e8
void sub_0023D510_0x23d510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D510_0x23d510");
#endif

    switch (ctx->pc) {
        case 0x23d510u: goto label_23d510;
        case 0x23d514u: goto label_23d514;
        case 0x23d518u: goto label_23d518;
        case 0x23d51cu: goto label_23d51c;
        case 0x23d520u: goto label_23d520;
        case 0x23d524u: goto label_23d524;
        case 0x23d528u: goto label_23d528;
        case 0x23d52cu: goto label_23d52c;
        case 0x23d530u: goto label_23d530;
        case 0x23d534u: goto label_23d534;
        case 0x23d538u: goto label_23d538;
        case 0x23d53cu: goto label_23d53c;
        case 0x23d540u: goto label_23d540;
        case 0x23d544u: goto label_23d544;
        case 0x23d548u: goto label_23d548;
        case 0x23d54cu: goto label_23d54c;
        case 0x23d550u: goto label_23d550;
        case 0x23d554u: goto label_23d554;
        case 0x23d558u: goto label_23d558;
        case 0x23d55cu: goto label_23d55c;
        case 0x23d560u: goto label_23d560;
        case 0x23d564u: goto label_23d564;
        case 0x23d568u: goto label_23d568;
        case 0x23d56cu: goto label_23d56c;
        case 0x23d570u: goto label_23d570;
        case 0x23d574u: goto label_23d574;
        case 0x23d578u: goto label_23d578;
        case 0x23d57cu: goto label_23d57c;
        case 0x23d580u: goto label_23d580;
        case 0x23d584u: goto label_23d584;
        case 0x23d588u: goto label_23d588;
        case 0x23d58cu: goto label_23d58c;
        case 0x23d590u: goto label_23d590;
        case 0x23d594u: goto label_23d594;
        case 0x23d598u: goto label_23d598;
        case 0x23d59cu: goto label_23d59c;
        case 0x23d5a0u: goto label_23d5a0;
        case 0x23d5a4u: goto label_23d5a4;
        case 0x23d5a8u: goto label_23d5a8;
        case 0x23d5acu: goto label_23d5ac;
        case 0x23d5b0u: goto label_23d5b0;
        case 0x23d5b4u: goto label_23d5b4;
        case 0x23d5b8u: goto label_23d5b8;
        case 0x23d5bcu: goto label_23d5bc;
        case 0x23d5c0u: goto label_23d5c0;
        case 0x23d5c4u: goto label_23d5c4;
        case 0x23d5c8u: goto label_23d5c8;
        case 0x23d5ccu: goto label_23d5cc;
        case 0x23d5d0u: goto label_23d5d0;
        case 0x23d5d4u: goto label_23d5d4;
        case 0x23d5d8u: goto label_23d5d8;
        case 0x23d5dcu: goto label_23d5dc;
        case 0x23d5e0u: goto label_23d5e0;
        case 0x23d5e4u: goto label_23d5e4;
        default: break;
    }

    ctx->pc = 0x23d510u;

label_23d510:
    // 0x23d510: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23d510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23d514:
    // 0x23d514: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x23d514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_23d518:
    // 0x23d518: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x23d518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_23d51c:
    // 0x23d51c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23d51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_23d520:
    // 0x23d520: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23d520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d524:
    // 0x23d524: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x23d524u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_23d528:
    // 0x23d528: 0x11a00028  beqz        $t5, . + 4 + (0x28 << 2)
label_23d52c:
    if (ctx->pc == 0x23D52Cu) {
        ctx->pc = 0x23D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D528u;
        // 0x23d52c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D530u;
        goto label_23d530;
    }
    ctx->pc = 0x23D528u;
    {
        const bool branch_taken_0x23d528 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D528u;
        // 0x23d52c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d528) {
            ctx->pc = 0x23D5CCu;
            goto label_23d5cc;
        }
    }
    ctx->pc = 0x23D530u;
label_23d530:
    // 0x23d530: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x23d530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_23d534:
    // 0x23d534: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_23d538:
    if (ctx->pc == 0x23D538u) {
        ctx->pc = 0x23D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D534u;
        // 0x23d538: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D53Cu;
        goto label_23d53c;
    }
    ctx->pc = 0x23D534u;
    {
        const bool branch_taken_0x23d534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D534u;
        // 0x23d538: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d534) {
            ctx->pc = 0x23D550u;
            goto label_23d550;
        }
    }
    ctx->pc = 0x23D53Cu;
label_23d53c:
    // 0x23d53c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d53cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d540:
    // 0x23d540: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23d540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23d544:
    // 0x23d544: 0x1e0f809  jalr        $t7
label_23d548:
    if (ctx->pc == 0x23D548u) {
        ctx->pc = 0x23D54Cu;
        goto label_23d54c;
    }
    ctx->pc = 0x23D544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D54Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D544u, 0x23D54Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D54Cu;
label_23d54c:
    // 0x23d54c: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x23d54cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23d550:
    // 0x23d550: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x23d550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
label_23d554:
    // 0x23d554: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x23d554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_23d558:
    // 0x23d558: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23d558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23d55c:
    // 0x23d55c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23d55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d560:
    // 0x23d560: 0x8de200c8  lw          $v0, 0xC8($t7)
    ctx->pc = 0x23d560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 200)));
label_23d564:
    // 0x23d564: 0x40f809  jalr        $v0
label_23d568:
    if (ctx->pc == 0x23D568u) {
        ctx->pc = 0x23D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D564u;
        // 0x23d568: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D56Cu;
        goto label_23d56c;
    }
    ctx->pc = 0x23D564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D56Cu);
        ctx->pc = 0x23D568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D564u;
        // 0x23d568: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D564u, 0x23D56Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D56Cu;
label_23d56c:
    // 0x23d56c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d56cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d570:
    // 0x23d570: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_23d574:
    if (ctx->pc == 0x23D574u) {
        ctx->pc = 0x23D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D570u;
        // 0x23d574: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D578u;
        goto label_23d578;
    }
    ctx->pc = 0x23D570u;
    {
        const bool branch_taken_0x23d570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D570u;
        // 0x23d574: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d570) {
            ctx->pc = 0x23D5C4u;
            goto label_23d5c4;
        }
    }
    ctx->pc = 0x23D578u;
label_23d578:
    // 0x23d578: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d578u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d57c:
    // 0x23d57c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23d57cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23d580:
    // 0x23d580: 0x1e0f809  jalr        $t7
label_23d584:
    if (ctx->pc == 0x23D584u) {
        ctx->pc = 0x23D588u;
        goto label_23d588;
    }
    ctx->pc = 0x23D580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D588u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D580u, 0x23D588u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D588u;
label_23d588:
    // 0x23d588: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d58c:
    // 0x23d58c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23d58cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d590:
    // 0x23d590: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23d590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23d594:
    // 0x23d594: 0x40f809  jalr        $v0
label_23d598:
    if (ctx->pc == 0x23D598u) {
        ctx->pc = 0x23D59Cu;
        goto label_23d59c;
    }
    ctx->pc = 0x23D594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D59Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D594u, 0x23D59Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D59Cu;
label_23d59c:
    // 0x23d59c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23d5a0:
    if (ctx->pc == 0x23D5A0u) {
        ctx->pc = 0x23D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D59Cu;
        // 0x23d5a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D5A4u;
        goto label_23d5a4;
    }
    ctx->pc = 0x23D59Cu;
    {
        const bool branch_taken_0x23d59c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d59c) {
            ctx->pc = 0x23D5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D59Cu;
            // 0x23d5a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D5C4u;
            goto label_23d5c4;
        }
    }
    ctx->pc = 0x23D5A4u;
label_23d5a4:
    // 0x23d5a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d5a8:
    // 0x23d5a8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23d5ac:
    if (ctx->pc == 0x23D5ACu) {
        ctx->pc = 0x23D5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D5A8u;
        // 0x23d5ac: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D5B0u;
        goto label_23d5b0;
    }
    ctx->pc = 0x23D5A8u;
    {
        const bool branch_taken_0x23d5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d5a8) {
            ctx->pc = 0x23D5ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D5A8u;
            // 0x23d5ac: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D5C4u;
            goto label_23d5c4;
        }
    }
    ctx->pc = 0x23D5B0u;
label_23d5b0:
    // 0x23d5b0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d5b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d5b4:
    // 0x23d5b4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23d5b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23d5b8:
    // 0x23d5b8: 0x1e0f809  jalr        $t7
label_23d5bc:
    if (ctx->pc == 0x23D5BCu) {
        ctx->pc = 0x23D5C0u;
        goto label_23d5c0;
    }
    ctx->pc = 0x23D5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D5C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D5B8u, 0x23D5C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D5C0u;
label_23d5c0:
    // 0x23d5c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23d5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23d5c4:
    // 0x23d5c4: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
label_23d5c8:
    if (ctx->pc == 0x23D5C8u) {
        ctx->pc = 0x23D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D5C4u;
        // 0x23d5c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D5CCu;
        goto label_23d5cc;
    }
    ctx->pc = 0x23D5C4u;
    {
        const bool branch_taken_0x23d5c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x23D5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D5C4u;
        // 0x23d5c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d5c4) {
            ctx->pc = 0x23D5D0u;
            goto label_23d5d0;
        }
    }
    ctx->pc = 0x23D5CCu;
label_23d5cc:
    // 0x23d5cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23d5ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23d5d0:
    // 0x23d5d0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x23d5d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23d5d4:
    // 0x23d5d4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x23d5d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_23d5d8:
    // 0x23d5d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23d5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23d5dc:
    // 0x23d5dc: 0x3e00008  jr          $ra
label_23d5e0:
    if (ctx->pc == 0x23D5E0u) {
        ctx->pc = 0x23D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D5DCu;
        // 0x23d5e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D5E4u;
        goto label_23d5e4;
    }
    ctx->pc = 0x23D5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D5DCu;
        // 0x23d5e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D5E4u;
label_23d5e4:
    // 0x23d5e4: 0x0  nop
    ctx->pc = 0x23d5e4u;
    // NOP
    ctx->pc = 0x23d5e8u;
}
