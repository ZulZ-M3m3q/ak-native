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

// Function: sub_001024D0
// Address: 0x1024d0 - 0x102a68
void sub_001024D0_0x1024d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001024D0_0x1024d0");
#endif

    switch (ctx->pc) {
        case 0x1024dcu: goto label_1024dc;
        case 0x10250cu: goto label_10250c;
        case 0x102548u: goto label_102548;
        case 0x102580u: goto label_102580;
        case 0x102594u: goto label_102594;
        case 0x102598u: goto label_102598;
        case 0x1025b0u: goto label_1025b0;
        case 0x1025bcu: goto label_1025bc;
        case 0x1025c4u: goto label_1025c4;
        case 0x1025dcu: goto label_1025dc;
        case 0x1025ecu: goto label_1025ec;
        case 0x1025fcu: goto label_1025fc;
        case 0x10260cu: goto label_10260c;
        case 0x10261cu: goto label_10261c;
        case 0x102628u: goto label_102628;
        case 0x102630u: goto label_102630;
        case 0x102644u: goto label_102644;
        case 0x102668u: goto label_102668;
        case 0x102670u: goto label_102670;
        case 0x102684u: goto label_102684;
        case 0x10269cu: goto label_10269c;
        case 0x1026b0u: goto label_1026b0;
        case 0x1026c4u: goto label_1026c4;
        case 0x1026d8u: goto label_1026d8;
        case 0x1026ecu: goto label_1026ec;
        case 0x102700u: goto label_102700;
        case 0x102714u: goto label_102714;
        case 0x10272cu: goto label_10272c;
        case 0x102740u: goto label_102740;
        case 0x102760u: goto label_102760;
        case 0x10276cu: goto label_10276c;
        case 0x102774u: goto label_102774;
        case 0x102784u: goto label_102784;
        case 0x10278cu: goto label_10278c;
        case 0x10279cu: goto label_10279c;
        case 0x1027acu: goto label_1027ac;
        case 0x1027b4u: goto label_1027b4;
        case 0x1027d8u: goto label_1027d8;
        case 0x1027e8u: goto label_1027e8;
        case 0x1027f8u: goto label_1027f8;
        case 0x102808u: goto label_102808;
        case 0x102818u: goto label_102818;
        case 0x102828u: goto label_102828;
        case 0x102838u: goto label_102838;
        case 0x102848u: goto label_102848;
        case 0x102858u: goto label_102858;
        case 0x102868u: goto label_102868;
        case 0x102878u: goto label_102878;
        case 0x102888u: goto label_102888;
        case 0x1028a0u: goto label_1028a0;
        case 0x1028bcu: goto label_1028bc;
        case 0x1028f0u: goto label_1028f0;
        case 0x102908u: goto label_102908;
        case 0x102910u: goto label_102910;
        case 0x102920u: goto label_102920;
        case 0x102924u: goto label_102924;
        case 0x102950u: goto label_102950;
        case 0x102958u: goto label_102958;
        case 0x102964u: goto label_102964;
        case 0x102978u: goto label_102978;
        case 0x102980u: goto label_102980;
        case 0x10299cu: goto label_10299c;
        case 0x1029b0u: goto label_1029b0;
        case 0x1029b4u: goto label_1029b4;
        case 0x1029bcu: goto label_1029bc;
        case 0x1029c4u: goto label_1029c4;
        case 0x1029d0u: goto label_1029d0;
        case 0x1029f8u: goto label_1029f8;
        case 0x102a00u: goto label_102a00;
        case 0x102a2cu: goto label_102a2c;
        case 0x102a34u: goto label_102a34;
        case 0x102a3cu: goto label_102a3c;
        case 0x102a4cu: goto label_102a4c;
        default: break;
    }

    ctx->pc = 0x1024d0u;

label_1024d0:
    // 0x1024d0: 0x240a0008  addiu       $t2, $zero, 0x8
    ctx->pc = 0x1024d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1024d4: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1024d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1024d8: 0x248d0004  addiu       $t5, $a0, 0x4
    ctx->pc = 0x1024d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1024dc:
    // 0x1024dc: 0x8daf006c  lw          $t7, 0x6C($t5)
    ctx->pc = 0x1024dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 108)));
    // 0x1024e0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1024e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1024e4: 0x2d8e0008  sltiu       $t6, $t4, 0x8
    ctx->pc = 0x1024e4u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x1024e8: 0xadaf0070  sw          $t7, 0x70($t5)
    ctx->pc = 0x1024e8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 112), GPR_U32(ctx, 15));
    // 0x1024ec: 0x0  nop
    ctx->pc = 0x1024ecu;
    // NOP
    // 0x1024f0: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1024F0u;
    {
        const bool branch_taken_0x1024f0 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1024F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1024F0u;
        // 0x1024f4: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1024f0) {
            ctx->pc = 0x1024DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1024dc;
        }
    }
    ctx->pc = 0x1024F8u;
    // 0x1024f8: 0x4c30001  bgezl       $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1024F8u;
    {
        const bool branch_taken_0x1024f8 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x1024f8) {
            ctx->pc = 0x1024FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1024F8u;
            // 0x1024fc: 0xac860070  sw          $a2, 0x70($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 112), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x102500u;
            goto label_102500;
        }
    }
    ctx->pc = 0x102500u;
label_102500:
    // 0x102500: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x102500u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102504: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x102504u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102508: 0x248d0070  addiu       $t5, $a0, 0x70
    ctx->pc = 0x102508u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_10250c:
    // 0x10250c: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x10250cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x102510: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x102510u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x102514: 0x2d8e0008  sltiu       $t6, $t4, 0x8
    ctx->pc = 0x102514u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x102518: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x102518u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x10251c: 0x0  nop
    ctx->pc = 0x10251cu;
    // NOP
    // 0x102520: 0x15c0fffa  bnez        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x102520u;
    {
        const bool branch_taken_0x102520 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x102524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102520u;
        // 0x102524: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102520) {
            ctx->pc = 0x10250Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10250c;
        }
    }
    ctx->pc = 0x102528u;
    // 0x102528: 0x16a001b  divu        $zero, $t3, $t2
    ctx->pc = 0x102528u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x10252c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x10252cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102530: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x102530u;
    {
        const bool branch_taken_0x102530 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x102530) {
            ctx->pc = 0x102534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x102530u;
            // 0x102534: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x102538u;
            goto label_102538;
        }
    }
    ctx->pc = 0x102538u;
label_102538:
    // 0x102538: 0x7812  mflo        $t7
    ctx->pc = 0x102538u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x10253c: 0x3e00008  jr          $ra
    ctx->pc = 0x10253Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10253Cu;
        // 0x102540: 0xac8f006c  sw          $t7, 0x6C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 108), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10253Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102544u;
    // 0x102544: 0x0  nop
    ctx->pc = 0x102544u;
    // NOP
label_102548:
    // 0x102548: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x102548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x10254c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x10254cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x102550: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x102550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x102554: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x102554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x102558: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x102558u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10255c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10255cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x102560: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x102560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x102564: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x102564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x102568: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x102568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x10256c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x10256cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x102570: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x102570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x102574: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x102574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x102578: 0xc04044e  jal         func_101138
    ctx->pc = 0x102578u;
    SET_GPR_U32(ctx, 31, 0x102580u);
    ctx->pc = 0x10257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102578u;
    // 0x10257c: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101138u, 0x102578u, 0x102580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102580u;
label_102580:
    // 0x102580: 0x441012c  bgez        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x102580u;
    {
        const bool branch_taken_0x102580 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x102584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102580u;
        // 0x102584: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102580) {
            ctx->pc = 0x102A34u;
            goto label_102a34;
        }
    }
    ctx->pc = 0x102588u;
    // 0x102588: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x102588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x10258c: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x10258Cu;
    SET_GPR_U32(ctx, 31, 0x102594u);
    ctx->pc = 0x102590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10258Cu;
    // 0x102590: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x10258Cu, 0x102594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102594u;
label_102594:
    // 0x102594: 0xae200034  sw          $zero, 0x34($s1)
    ctx->pc = 0x102594u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
label_102598:
    // 0x102598: 0x8e2f0034  lw          $t7, 0x34($s1)
    ctx->pc = 0x102598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x10259c: 0x11e00118  beqz        $t7, . + 4 + (0x118 << 2)
    ctx->pc = 0x10259Cu;
    {
        const bool branch_taken_0x10259c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1025A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10259Cu;
        // 0x1025a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10259c) {
            ctx->pc = 0x102A00u;
            goto label_102a00;
        }
    }
    ctx->pc = 0x1025A4u;
    // 0x1025a4: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x1025a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x1025a8: 0xc040af6  jal         func_102BD8
    ctx->pc = 0x1025A8u;
    SET_GPR_U32(ctx, 31, 0x1025B0u);
    ctx->pc = 0x1025ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025A8u;
    // 0x1025ac: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102BD8u, 0x1025A8u, 0x1025B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025B0u;
label_1025b0:
    // 0x1025b0: 0x50400107  beql        $v0, $zero, . + 4 + (0x107 << 2)
    ctx->pc = 0x1025B0u;
    {
        const bool branch_taken_0x1025b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1025b0) {
            ctx->pc = 0x1025B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1025B0u;
            // 0x1025b4: 0x8e2e003c  lw          $t6, 0x3C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1029D0u;
            goto label_1029d0;
        }
    }
    ctx->pc = 0x1025B8u;
    // 0x1025b8: 0xae20003c  sw          $zero, 0x3C($s1)
    ctx->pc = 0x1025b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
label_1025bc:
    // 0x1025bc: 0xc040484  jal         func_101210
    ctx->pc = 0x1025BCu;
    SET_GPR_U32(ctx, 31, 0x1025C4u);
    ctx->pc = 0x1025C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025BCu;
    // 0x1025c0: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101210u, 0x1025BCu, 0x1025C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025C4u;
label_1025c4:
    // 0x1025c4: 0x23ac3  sra         $a3, $v0, 11
    ctx->pc = 0x1025c4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 2), 11));
    // 0x1025c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1025c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1025cc: 0x30e70007  andi        $a3, $a3, 0x7
    ctx->pc = 0x1025ccu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)7);
    // 0x1025d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1025d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1025d4: 0xc040842  jal         func_102108
    ctx->pc = 0x1025D4u;
    SET_GPR_U32(ctx, 31, 0x1025DCu);
    ctx->pc = 0x1025D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025D4u;
    // 0x1025d8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102108u, 0x1025D4u, 0x1025DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025DCu;
label_1025dc:
    // 0x1025dc: 0x29980  sll         $s3, $v0, 6
    ctx->pc = 0x1025dcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1025e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1025e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1025e4: 0xc0408e4  jal         func_102390
    ctx->pc = 0x1025E4u;
    SET_GPR_U32(ctx, 31, 0x1025ECu);
    ctx->pc = 0x1025E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025E4u;
    // 0x1025e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102390u, 0x1025E4u, 0x1025ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025ECu;
label_1025ec:
    // 0x1025ec: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1025ecu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x1025f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1025f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1025f4: 0xc0407ec  jal         func_101FB0
    ctx->pc = 0x1025F4u;
    SET_GPR_U32(ctx, 31, 0x1025FCu);
    ctx->pc = 0x1025F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1025F4u;
    // 0x1025f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101FB0u, 0x1025F4u, 0x1025FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1025FCu;
label_1025fc:
    // 0x1025fc: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x1025fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x102600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102604: 0xc040af6  jal         func_102BD8
    ctx->pc = 0x102604u;
    SET_GPR_U32(ctx, 31, 0x10260Cu);
    ctx->pc = 0x102608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102604u;
    // 0x102608: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102BD8u, 0x102604u, 0x10260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10260Cu;
label_10260c:
    // 0x10260c: 0x504000ed  beql        $v0, $zero, . + 4 + (0xED << 2)
    ctx->pc = 0x10260Cu;
    {
        const bool branch_taken_0x10260c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10260c) {
            ctx->pc = 0x102610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10260Cu;
            // 0x102610: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1029C4u;
            goto label_1029c4;
        }
    }
    ctx->pc = 0x102614u;
    // 0x102614: 0xc04049c  jal         func_101270
    ctx->pc = 0x102614u;
    SET_GPR_U32(ctx, 31, 0x10261Cu);
    ctx->pc = 0x102618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102614u;
    // 0x102618: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101270u, 0x102614u, 0x10261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10261Cu;
label_10261c:
    // 0x10261c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x10261cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102620: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102624: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x102624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_102628:
    // 0x102628: 0xc040934  jal         func_1024D0
    ctx->pc = 0x102628u;
    SET_GPR_U32(ctx, 31, 0x102630u);
    ctx->pc = 0x10262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102628u;
    // 0x10262c: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1024D0u;
    goto label_1024d0;
    ctx->pc = 0x102630u;
label_102630:
    // 0x102630: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x102630u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x102634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102638: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x102638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10263c: 0xc040cce  jal         func_103338
    ctx->pc = 0x10263Cu;
    SET_GPR_U32(ctx, 31, 0x102644u);
    ctx->pc = 0x102640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10263Cu;
    // 0x102640: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103338u, 0x10263Cu, 0x102644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102644u;
label_102644:
    // 0x102644: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x102644u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102648: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x102648u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x10264c: 0x2629825  or          $s3, $s3, $v0
    ctx->pc = 0x10264cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x102650: 0x25ef9c04  addiu       $t7, $t7, -0x63FC
    ctx->pc = 0x102650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941700));
    // 0x102654: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x102654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102658: 0xc5ec0000  lwc1        $f12, 0x0($t7)
    ctx->pc = 0x102658u;
    { uint32_t bits = FAST_READ32(0x379C04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x10265c: 0x24170258  addiu       $s7, $zero, 0x258
    ctx->pc = 0x10265cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x102660: 0xc05815d  jal         func_160574
    ctx->pc = 0x102660u;
    SET_GPR_U32(ctx, 31, 0x102668u);
    ctx->pc = 0x102664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102660u;
    // 0x102664: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160574u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160574u, 0x102660u, 0x102668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102668u;
label_102668:
    // 0x102668: 0xc058231  jal         func_1608C4
    ctx->pc = 0x102668u;
    SET_GPR_U32(ctx, 31, 0x102670u);
    ctx->pc = 0x1608C4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608C4u, 0x102668u, 0x102670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102670u;
label_102670:
    // 0x102670: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x102670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x102674: 0x144000c0  bnez        $v0, . + 4 + (0xC0 << 2)
    ctx->pc = 0x102674u;
    {
        const bool branch_taken_0x102674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x102678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102674u;
        // 0x102678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102674) {
            ctx->pc = 0x102978u;
            goto label_102978;
        }
    }
    ctx->pc = 0x10267Cu;
    // 0x10267c: 0xc05838b  jal         func_160E2C
    ctx->pc = 0x10267Cu;
    SET_GPR_U32(ctx, 31, 0x102684u);
    ctx->pc = 0x160E2Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160E2Cu, 0x10267Cu, 0x102684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102684u;
label_102684:
    // 0x102684: 0x30460001  andi        $a2, $v0, 0x1
    ctx->pc = 0x102684u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x102688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x102688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10268c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10268cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102690: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x102690u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x102694: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102694u;
    SET_GPR_U32(ctx, 31, 0x10269Cu);
    ctx->pc = 0x102698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102694u;
    // 0x102698: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102694u, 0x10269Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10269Cu;
label_10269c:
    // 0x10269c: 0x103043  sra         $a2, $s0, 1
    ctx->pc = 0x10269cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 1));
    // 0x1026a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1026a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1026a4: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1026a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1026a8: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1026A8u;
    SET_GPR_U32(ctx, 31, 0x1026B0u);
    ctx->pc = 0x1026ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1026A8u;
    // 0x1026ac: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1026A8u, 0x1026B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1026B0u;
label_1026b0:
    // 0x1026b0: 0x103403  sra         $a2, $s0, 16
    ctx->pc = 0x1026b0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 16));
    // 0x1026b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1026b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1026b8: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1026b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1026bc: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1026BCu;
    SET_GPR_U32(ctx, 31, 0x1026C4u);
    ctx->pc = 0x1026C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1026BCu;
    // 0x1026c0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1026BCu, 0x1026C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1026C4u;
label_1026c4:
    // 0x1026c4: 0x103083  sra         $a2, $s0, 2
    ctx->pc = 0x1026c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 2));
    // 0x1026c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1026c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1026cc: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1026ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1026d0: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1026D0u;
    SET_GPR_U32(ctx, 31, 0x1026D8u);
    ctx->pc = 0x1026D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1026D0u;
    // 0x1026d4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1026D0u, 0x1026D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1026D8u;
label_1026d8:
    // 0x1026d8: 0x103443  sra         $a2, $s0, 17
    ctx->pc = 0x1026d8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 17));
    // 0x1026dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1026dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1026e0: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1026e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1026e4: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1026E4u;
    SET_GPR_U32(ctx, 31, 0x1026ECu);
    ctx->pc = 0x1026E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1026E4u;
    // 0x1026e8: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1026E4u, 0x1026ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1026ECu;
label_1026ec:
    // 0x1026ec: 0x103483  sra         $a2, $s0, 18
    ctx->pc = 0x1026ecu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 18));
    // 0x1026f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1026f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1026f4: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x1026f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x1026f8: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1026F8u;
    SET_GPR_U32(ctx, 31, 0x102700u);
    ctx->pc = 0x1026FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1026F8u;
    // 0x1026fc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1026F8u, 0x102700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102700u;
label_102700:
    // 0x102700: 0x1034c3  sra         $a2, $s0, 19
    ctx->pc = 0x102700u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 19));
    // 0x102704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102708: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x102708u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x10270c: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x10270Cu;
    SET_GPR_U32(ctx, 31, 0x102714u);
    ctx->pc = 0x102710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10270Cu;
    // 0x102710: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x10270Cu, 0x102714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102714u;
label_102714:
    // 0x102714: 0x103503  sra         $a2, $s0, 20
    ctx->pc = 0x102714u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 16), 20));
    // 0x102718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10271c: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x10271cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x102720: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x102720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x102724: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102724u;
    SET_GPR_U32(ctx, 31, 0x10272Cu);
    ctx->pc = 0x102728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102724u;
    // 0x102728: 0x108543  sra         $s0, $s0, 21 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102724u, 0x10272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10272Cu;
label_10272c:
    // 0x10272c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x10272cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x102730: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102734: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x102734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x102738: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102738u;
    SET_GPR_U32(ctx, 31, 0x102740u);
    ctx->pc = 0x10273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102738u;
    // 0x10273c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102738u, 0x102740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102740u;
label_102740:
    // 0x102740: 0x12400085  beqz        $s2, . + 4 + (0x85 << 2)
    ctx->pc = 0x102740u;
    {
        const bool branch_taken_0x102740 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x102744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102740u;
        // 0x102744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102740) {
            ctx->pc = 0x102958u;
            goto label_102958;
        }
    }
    ctx->pc = 0x102748u;
    // 0x102748: 0x17c00084  bnez        $fp, . + 4 + (0x84 << 2)
    ctx->pc = 0x102748u;
    {
        const bool branch_taken_0x102748 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x10274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102748u;
        // 0x10274c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102748) {
            ctx->pc = 0x10295Cu;
            goto label_10295c;
        }
    }
    ctx->pc = 0x102750u;
    // 0x102750: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102754: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x102754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102758: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102758u;
    SET_GPR_U32(ctx, 31, 0x102760u);
    ctx->pc = 0x10275Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102758u;
    // 0x10275c: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102758u, 0x102760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102760u;
label_102760:
    // 0x102760: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102764: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x102764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x102768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x102768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10276c:
    // 0x10276c: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x10276Cu;
    SET_GPR_U32(ctx, 31, 0x102774u);
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x10276Cu, 0x102774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102774u;
label_102774:
    // 0x102774: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102778: 0x3bc60001  xori        $a2, $fp, 0x1
    ctx->pc = 0x102778u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x10277c: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x10277Cu;
    SET_GPR_U32(ctx, 31, 0x102784u);
    ctx->pc = 0x102780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10277Cu;
    // 0x102780: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x10277Cu, 0x102784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102784u;
label_102784:
    // 0x102784: 0xc0582f9  jal         func_160BE4
    ctx->pc = 0x102784u;
    SET_GPR_U32(ctx, 31, 0x10278Cu);
    ctx->pc = 0x102788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102784u;
    // 0x102788: 0x8e240330  lw          $a0, 0x330($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160BE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160BE4u, 0x102784u, 0x10278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10278Cu;
label_10278c:
    // 0x10278c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x10278Cu;
    {
        const bool branch_taken_0x10278c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x102790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10278Cu;
        // 0x102790: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10278c) {
            ctx->pc = 0x1027CCu;
            goto label_1027cc;
        }
    }
    ctx->pc = 0x102794u;
    // 0x102794: 0xc041444  jal         func_105110
    ctx->pc = 0x102794u;
    SET_GPR_U32(ctx, 31, 0x10279Cu);
    ctx->pc = 0x105110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105110u, 0x102794u, 0x10279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10279Cu;
label_10279c:
    // 0x10279c: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x10279Cu;
    {
        const bool branch_taken_0x10279c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10279c) {
            ctx->pc = 0x1027A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10279Cu;
            // 0x1027a0: 0xa3808050  sb          $zero, -0x7FB0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294934608), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10288Cu;
            goto label_10288c;
        }
    }
    ctx->pc = 0x1027A4u;
    // 0x1027a4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1027A4u;
    SET_GPR_U32(ctx, 31, 0x1027ACu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1027A4u, 0x1027ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027ACu;
label_1027ac:
    // 0x1027ac: 0xc041254  jal         func_104950
    ctx->pc = 0x1027ACu;
    SET_GPR_U32(ctx, 31, 0x1027B4u);
    ctx->pc = 0x1027B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1027ACu;
    // 0x1027b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x1027ACu, 0x1027B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027B4u;
label_1027b4:
    // 0x1027b4: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x1027B4u;
    {
        const bool branch_taken_0x1027b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1027b4) {
            ctx->pc = 0x1027B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1027B4u;
            // 0x1027b8: 0xa3808050  sb          $zero, -0x7FB0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294934608), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10288Cu;
            goto label_10288c;
        }
    }
    ctx->pc = 0x1027BCu;
    // 0x1027bc: 0x938f8050  lbu         $t7, -0x7FB0($gp)
    ctx->pc = 0x1027bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934608)));
    // 0x1027c0: 0x55e00032  bnel        $t7, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x1027C0u;
    {
        const bool branch_taken_0x1027c0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1027c0) {
            ctx->pc = 0x1027C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1027C0u;
            // 0x1027c4: 0xa3808050  sb          $zero, -0x7FB0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294934608), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10288Cu;
            goto label_10288c;
        }
    }
    ctx->pc = 0x1027C8u;
    // 0x1027c8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x1027c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_1027cc:
    // 0x1027cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1027ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1027d0: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1027D0u;
    SET_GPR_U32(ctx, 31, 0x1027D8u);
    ctx->pc = 0x1027D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1027D0u;
    // 0x1027d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1027D0u, 0x1027D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027D8u;
label_1027d8:
    // 0x1027d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1027d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1027dc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x1027dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1027e0: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1027E0u;
    SET_GPR_U32(ctx, 31, 0x1027E8u);
    ctx->pc = 0x1027E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1027E0u;
    // 0x1027e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1027E0u, 0x1027E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027E8u;
label_1027e8:
    // 0x1027e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1027e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1027ec: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1027ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1027f0: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1027F0u;
    SET_GPR_U32(ctx, 31, 0x1027F8u);
    ctx->pc = 0x1027F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1027F0u;
    // 0x1027f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1027F0u, 0x1027F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1027F8u;
label_1027f8:
    // 0x1027f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1027f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1027fc: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1027fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x102800: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102800u;
    SET_GPR_U32(ctx, 31, 0x102808u);
    ctx->pc = 0x102804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102800u;
    // 0x102804: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102800u, 0x102808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102808u;
label_102808:
    // 0x102808: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10280c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x10280cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x102810: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102810u;
    SET_GPR_U32(ctx, 31, 0x102818u);
    ctx->pc = 0x102814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102810u;
    // 0x102814: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102810u, 0x102818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102818u;
label_102818:
    // 0x102818: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10281c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x10281cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x102820: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102820u;
    SET_GPR_U32(ctx, 31, 0x102828u);
    ctx->pc = 0x102824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102820u;
    // 0x102824: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102820u, 0x102828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102828u;
label_102828:
    // 0x102828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10282c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x10282cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x102830: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102830u;
    SET_GPR_U32(ctx, 31, 0x102838u);
    ctx->pc = 0x102834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102830u;
    // 0x102834: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102830u, 0x102838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102838u;
label_102838:
    // 0x102838: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10283c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x10283cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x102840: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102840u;
    SET_GPR_U32(ctx, 31, 0x102848u);
    ctx->pc = 0x102844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102840u;
    // 0x102844: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102840u, 0x102848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102848u;
label_102848:
    // 0x102848: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10284c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x10284cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x102850: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102850u;
    SET_GPR_U32(ctx, 31, 0x102858u);
    ctx->pc = 0x102854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102850u;
    // 0x102854: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102850u, 0x102858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102858u;
label_102858:
    // 0x102858: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10285c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x10285cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x102860: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102860u;
    SET_GPR_U32(ctx, 31, 0x102868u);
    ctx->pc = 0x102864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102860u;
    // 0x102864: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102860u, 0x102868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102868u;
label_102868:
    // 0x102868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10286c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x10286cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x102870: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102870u;
    SET_GPR_U32(ctx, 31, 0x102878u);
    ctx->pc = 0x102874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102870u;
    // 0x102874: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102870u, 0x102878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102878u;
label_102878:
    // 0x102878: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10287c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x10287cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x102880: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102880u;
    SET_GPR_U32(ctx, 31, 0x102888u);
    ctx->pc = 0x102884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102880u;
    // 0x102884: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102880u, 0x102888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102888u;
label_102888:
    // 0x102888: 0xa3808050  sb          $zero, -0x7FB0($gp)
    ctx->pc = 0x102888u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294934608), (uint8_t)GPR_U32(ctx, 0));
label_10288c:
    // 0x10288c: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x10288cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x102890: 0x8e2f0060  lw          $t7, 0x60($s1)
    ctx->pc = 0x102890u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x102894: 0x26f9825  or          $s3, $s3, $t7
    ctx->pc = 0x102894u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 15));
    // 0x102898: 0xc04048a  jal         func_101228
    ctx->pc = 0x102898u;
    SET_GPR_U32(ctx, 31, 0x1028A0u);
    ctx->pc = 0x10289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102898u;
    // 0x10289c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101228u, 0x102898u, 0x1028A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1028A0u;
label_1028a0:
    // 0x1028a0: 0x8e2e0324  lw          $t6, 0x324($s1)
    ctx->pc = 0x1028a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x1028a4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1028A4u;
    {
        const bool branch_taken_0x1028a4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1028A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1028A4u;
        // 0x1028a8: 0x1d5782b  sltu        $t7, $t6, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1028a4) {
            ctx->pc = 0x1028B4u;
            goto label_1028b4;
        }
    }
    ctx->pc = 0x1028ACu;
    // 0x1028ac: 0x11e00028  beqz        $t7, . + 4 + (0x28 << 2)
    ctx->pc = 0x1028ACu;
    {
        const bool branch_taken_0x1028ac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1028B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1028ACu;
        // 0x1028b0: 0x1d57823  subu        $t7, $t6, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1028ac) {
            ctx->pc = 0x102950u;
            goto label_102950;
        }
    }
    ctx->pc = 0x1028B4u;
label_1028b4:
    // 0x1028b4: 0xae200324  sw          $zero, 0x324($s1)
    ctx->pc = 0x1028b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 804), GPR_U32(ctx, 0));
    // 0x1028b8: 0xa2200068  sb          $zero, 0x68($s1)
    ctx->pc = 0x1028b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 104), (uint8_t)GPR_U32(ctx, 0));
label_1028bc:
    // 0x1028bc: 0x922f0329  lbu         $t7, 0x329($s1)
    ctx->pc = 0x1028bcu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 809)));
    // 0x1028c0: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x1028C0u;
    {
        const bool branch_taken_0x1028c0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1028C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1028C0u;
        // 0x1028c4: 0x3c0f002d  lui         $t7, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1028c0) {
            ctx->pc = 0x10291Cu;
            goto label_10291c;
        }
    }
    ctx->pc = 0x1028C8u;
    // 0x1028c8: 0x8e2e032c  lw          $t6, 0x32C($s1)
    ctx->pc = 0x1028c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x1028cc: 0x35efc6c0  ori         $t7, $t7, 0xC6C0
    ctx->pc = 0x1028ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)50880);
    // 0x1028d0: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x1028d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x1028d4: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1028d4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1028d8: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
    ctx->pc = 0x1028D8u;
    {
        const bool branch_taken_0x1028d8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1028DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1028D8u;
        // 0x1028dc: 0xae2e032c  sw          $t6, 0x32C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 812), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1028d8) {
            ctx->pc = 0x102920u;
            goto label_102920;
        }
    }
    ctx->pc = 0x1028E0u;
    // 0x1028e0: 0x3c040035  lui         $a0, 0x35
    ctx->pc = 0x1028e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)53 << 16));
    // 0x1028e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1028e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1028e8: 0xc083d5c  jal         func_20F570
    ctx->pc = 0x1028E8u;
    SET_GPR_U32(ctx, 31, 0x1028F0u);
    ctx->pc = 0x1028ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1028E8u;
    // 0x1028ec: 0x24843578  addiu       $a0, $a0, 0x3578 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F570u, 0x1028E8u, 0x1028F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1028F0u;
label_1028f0:
    // 0x1028f0: 0x440000a  bltz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1028F0u;
    {
        const bool branch_taken_0x1028f0 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1028F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1028F0u;
        // 0x1028f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1028f0) {
            ctx->pc = 0x10291Cu;
            goto label_10291c;
        }
    }
    ctx->pc = 0x1028F8u;
    // 0x1028f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1028f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1028fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1028fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x102900: 0xc083eee  jal         func_20FBB8
    ctx->pc = 0x102900u;
    SET_GPR_U32(ctx, 31, 0x102908u);
    ctx->pc = 0x102904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102900u;
    // 0x102904: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FBB8u, 0x102900u, 0x102908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102908u;
label_102908:
    // 0x102908: 0xc083e00  jal         func_20F800
    ctx->pc = 0x102908u;
    SET_GPR_U32(ctx, 31, 0x102910u);
    ctx->pc = 0x10290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102908u;
    // 0x10290c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F800u, 0x102908u, 0x102910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102910u;
label_102910:
    // 0x102910: 0x93af0000  lbu         $t7, 0x0($sp)
    ctx->pc = 0x102910u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x102914: 0xf782b  sltu        $t7, $zero, $t7
    ctx->pc = 0x102914u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x102918: 0xa22f032a  sb          $t7, 0x32A($s1)
    ctx->pc = 0x102918u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 810), (uint8_t)GPR_U32(ctx, 15));
label_10291c:
    // 0x10291c: 0xae20032c  sw          $zero, 0x32C($s1)
    ctx->pc = 0x10291cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 812), GPR_U32(ctx, 0));
label_102920:
    // 0x102920: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x102920u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_102924:
    // 0x102924: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x102924u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x102928: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x102928u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10292c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x10292cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x102930: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x102930u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x102934: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x102934u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x102938: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x102938u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10293c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x10293cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x102940: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x102940u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x102944: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x102944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x102948: 0x3e00008  jr          $ra
    ctx->pc = 0x102948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102948u;
        // 0x10294c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102950u;
label_102950:
    // 0x102950: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x102950u;
    {
        const bool branch_taken_0x102950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102950u;
        // 0x102954: 0xae2f0324  sw          $t7, 0x324($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 804), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102950) {
            ctx->pc = 0x1028BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1028bc;
        }
    }
    ctx->pc = 0x102958u;
label_102958:
    // 0x102958: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x102958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_10295c:
    // 0x10295c: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x10295Cu;
    SET_GPR_U32(ctx, 31, 0x102964u);
    ctx->pc = 0x102960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10295Cu;
    // 0x102960: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x10295Cu, 0x102964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102964u;
label_102964:
    // 0x102964: 0x2ec60001  sltiu       $a2, $s6, 0x1
    ctx->pc = 0x102964u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x102968: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10296c: 0x1e300a  movz        $a2, $zero, $fp
    ctx->pc = 0x10296cu;
    if (GPR_U64(ctx, 30) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    // 0x102970: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x102970u;
    {
        const bool branch_taken_0x102970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102970u;
        // 0x102974: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102970) {
            ctx->pc = 0x10276Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10276c;
        }
    }
    ctx->pc = 0x102978u;
label_102978:
    // 0x102978: 0xc05823a  jal         func_1608E8
    ctx->pc = 0x102978u;
    SET_GPR_U32(ctx, 31, 0x102980u);
    ctx->pc = 0x1608E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1608E8u, 0x102978u, 0x102980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102980u;
label_102980:
    // 0x102980: 0x284e0002  slti        $t6, $v0, 0x2
    ctx->pc = 0x102980u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x102984: 0x2c4f0002  sltiu       $t7, $v0, 0x2
    ctx->pc = 0x102984u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x102988: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x102988u;
    {
        const bool branch_taken_0x102988 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10298Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102988u;
        // 0x10298c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102988) {
            ctx->pc = 0x1029BCu;
            goto label_1029bc;
        }
    }
    ctx->pc = 0x102990u;
    // 0x102990: 0x2e2b00a  movz        $s6, $s7, $v0
    ctx->pc = 0x102990u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 23));
    // 0x102994: 0xc058278  jal         func_1609E0
    ctx->pc = 0x102994u;
    SET_GPR_U32(ctx, 31, 0x10299Cu);
    ctx->pc = 0x102998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102994u;
    // 0x102998: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1609E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E0u, 0x102994u, 0x10299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10299Cu;
label_10299c:
    // 0x10299c: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x10299cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1029a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1029A0u;
    {
        const bool branch_taken_0x1029a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1029A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1029A0u;
        // 0x1029a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1029a0) {
            ctx->pc = 0x1029B4u;
            goto label_1029b4;
        }
    }
    ctx->pc = 0x1029A8u;
    // 0x1029a8: 0xc058278  jal         func_1609E0
    ctx->pc = 0x1029A8u;
    SET_GPR_U32(ctx, 31, 0x1029B0u);
    ctx->pc = 0x1609E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1609E0u, 0x1029A8u, 0x1029B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1029B0u;
label_1029b0:
    // 0x1029b0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1029b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1029b4:
    // 0x1029b4: 0x1000ff2c  b           . + 4 + (-0xD4 << 2)
    ctx->pc = 0x1029B4u;
    {
        const bool branch_taken_0x1029b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1029B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1029B4u;
        // 0x1029b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1029b4) {
            ctx->pc = 0x102668u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102668;
        }
    }
    ctx->pc = 0x1029BCu;
label_1029bc:
    // 0x1029bc: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1029BCu;
    {
        const bool branch_taken_0x1029bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1029C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1029BCu;
        // 0x1029c0: 0x28e900a  movz        $s2, $s4, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1029bc) {
            ctx->pc = 0x1029B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1029b4;
        }
    }
    ctx->pc = 0x1029C4u;
label_1029c4:
    // 0x1029c4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1029c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1029c8: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
    ctx->pc = 0x1029C8u;
    {
        const bool branch_taken_0x1029c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1029CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1029C8u;
        // 0x1029cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1029c8) {
            ctx->pc = 0x102628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102628;
        }
    }
    ctx->pc = 0x1029D0u;
label_1029d0:
    // 0x1029d0: 0x3c0f00e4  lui         $t7, 0xE4
    ctx->pc = 0x1029d0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)228 << 16));
    // 0x1029d4: 0x35efe1c0  ori         $t7, $t7, 0xE1C0
    ctx->pc = 0x1029d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)57792);
    // 0x1029d8: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x1029d8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x1029dc: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1029dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1029e0: 0x11e0fef6  beqz        $t7, . + 4 + (-0x10A << 2)
    ctx->pc = 0x1029E0u;
    {
        const bool branch_taken_0x1029e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1029E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1029E0u;
        // 0x1029e4: 0xae2e003c  sw          $t6, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1029e0) {
            ctx->pc = 0x1025BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1025bc;
        }
    }
    ctx->pc = 0x1029E8u;
    // 0x1029e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1029e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1029ec: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1029ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1029f0: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1029F0u;
    SET_GPR_U32(ctx, 31, 0x1029F8u);
    ctx->pc = 0x1029F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1029F0u;
    // 0x1029f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1029F0u, 0x1029F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1029F8u;
label_1029f8:
    // 0x1029f8: 0x1000fef0  b           . + 4 + (-0x110 << 2)
    ctx->pc = 0x1029F8u;
    {
        const bool branch_taken_0x1029f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1029f8) {
            ctx->pc = 0x1025BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1025bc;
        }
    }
    ctx->pc = 0x102A00u;
label_102a00:
    // 0x102a00: 0x8e2e0038  lw          $t6, 0x38($s1)
    ctx->pc = 0x102a00u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x102a04: 0x3c0f00e4  lui         $t7, 0xE4
    ctx->pc = 0x102a04u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)228 << 16));
    // 0x102a08: 0x35efe1c0  ori         $t7, $t7, 0xE1C0
    ctx->pc = 0x102a08u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)57792);
    // 0x102a0c: 0x1d57021  addu        $t6, $t6, $s5
    ctx->pc = 0x102a0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 21)));
    // 0x102a10: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x102a10u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x102a14: 0x11e0ffc2  beqz        $t7, . + 4 + (-0x3E << 2)
    ctx->pc = 0x102A14u;
    {
        const bool branch_taken_0x102a14 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x102A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A14u;
        // 0x102a18: 0xae2e0038  sw          $t6, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a14) {
            ctx->pc = 0x102920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102920;
        }
    }
    ctx->pc = 0x102A1Cu;
    // 0x102a1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x102a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x102a20: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x102a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x102a24: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x102A24u;
    SET_GPR_U32(ctx, 31, 0x102A2Cu);
    ctx->pc = 0x102A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x102A24u;
    // 0x102a28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x102A24u, 0x102A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102A2Cu;
label_102a2c:
    // 0x102a2c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x102A2Cu;
    {
        const bool branch_taken_0x102a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A2Cu;
        // 0x102a30: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a2c) {
            ctx->pc = 0x102924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102924;
        }
    }
    ctx->pc = 0x102A34u;
label_102a34:
    // 0x102a34: 0xc04044e  jal         func_101138
    ctx->pc = 0x102A34u;
    SET_GPR_U32(ctx, 31, 0x102A3Cu);
    ctx->pc = 0x101138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101138u, 0x102A34u, 0x102A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102A3Cu;
label_102a3c:
    // 0x102a3c: 0x5040fed6  beql        $v0, $zero, . + 4 + (-0x12A << 2)
    ctx->pc = 0x102A3Cu;
    {
        const bool branch_taken_0x102a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x102a3c) {
            ctx->pc = 0x102A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x102A3Cu;
            // 0x102a40: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x102598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102598;
        }
    }
    ctx->pc = 0x102A44u;
    // 0x102a44: 0xc04047e  jal         func_1011F8
    ctx->pc = 0x102A44u;
    SET_GPR_U32(ctx, 31, 0x102A4Cu);
    ctx->pc = 0x1011F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1011F8u, 0x102A44u, 0x102A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x102A4Cu;
label_102a4c:
    // 0x102a4c: 0x1000fed2  b           . + 4 + (-0x12E << 2)
    ctx->pc = 0x102A4Cu;
    {
        const bool branch_taken_0x102a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x102A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A4Cu;
        // 0x102a50: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x102a4c) {
            ctx->pc = 0x102598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_102598;
        }
    }
    ctx->pc = 0x102A54u;
    // 0x102a54: 0x0  nop
    ctx->pc = 0x102a54u;
    // NOP
    // 0x102a58: 0xac8500b0  sw          $a1, 0xB0($a0)
    ctx->pc = 0x102a58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 5));
    // 0x102a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x102A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102A5Cu;
        // 0x102a60: 0xac8000ac  sw          $zero, 0xAC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 172), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102A64u;
    // 0x102a64: 0x0  nop
    ctx->pc = 0x102a64u;
    // NOP
    ctx->pc = 0x102a68u;
}
