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

// Function: sub_00233540
// Address: 0x233540 - 0x2336f8
void sub_00233540_0x233540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233540_0x233540");
#endif

    switch (ctx->pc) {
        case 0x233540u: goto label_233540;
        case 0x233544u: goto label_233544;
        case 0x233548u: goto label_233548;
        case 0x23354cu: goto label_23354c;
        case 0x233550u: goto label_233550;
        case 0x233554u: goto label_233554;
        case 0x233558u: goto label_233558;
        case 0x23355cu: goto label_23355c;
        case 0x233560u: goto label_233560;
        case 0x233564u: goto label_233564;
        case 0x233568u: goto label_233568;
        case 0x23356cu: goto label_23356c;
        case 0x233570u: goto label_233570;
        case 0x233574u: goto label_233574;
        case 0x233578u: goto label_233578;
        case 0x23357cu: goto label_23357c;
        case 0x233580u: goto label_233580;
        case 0x233584u: goto label_233584;
        case 0x233588u: goto label_233588;
        case 0x23358cu: goto label_23358c;
        case 0x233590u: goto label_233590;
        case 0x233594u: goto label_233594;
        case 0x233598u: goto label_233598;
        case 0x23359cu: goto label_23359c;
        case 0x2335a0u: goto label_2335a0;
        case 0x2335a4u: goto label_2335a4;
        case 0x2335a8u: goto label_2335a8;
        case 0x2335acu: goto label_2335ac;
        case 0x2335b0u: goto label_2335b0;
        case 0x2335b4u: goto label_2335b4;
        case 0x2335b8u: goto label_2335b8;
        case 0x2335bcu: goto label_2335bc;
        case 0x2335c0u: goto label_2335c0;
        case 0x2335c4u: goto label_2335c4;
        case 0x2335c8u: goto label_2335c8;
        case 0x2335ccu: goto label_2335cc;
        case 0x2335d0u: goto label_2335d0;
        case 0x2335d4u: goto label_2335d4;
        case 0x2335d8u: goto label_2335d8;
        case 0x2335dcu: goto label_2335dc;
        case 0x2335e0u: goto label_2335e0;
        case 0x2335e4u: goto label_2335e4;
        case 0x2335e8u: goto label_2335e8;
        case 0x2335ecu: goto label_2335ec;
        case 0x2335f0u: goto label_2335f0;
        case 0x2335f4u: goto label_2335f4;
        case 0x2335f8u: goto label_2335f8;
        case 0x2335fcu: goto label_2335fc;
        case 0x233600u: goto label_233600;
        case 0x233604u: goto label_233604;
        case 0x233608u: goto label_233608;
        case 0x23360cu: goto label_23360c;
        case 0x233610u: goto label_233610;
        case 0x233614u: goto label_233614;
        case 0x233618u: goto label_233618;
        case 0x23361cu: goto label_23361c;
        case 0x233620u: goto label_233620;
        case 0x233624u: goto label_233624;
        case 0x233628u: goto label_233628;
        case 0x23362cu: goto label_23362c;
        case 0x233630u: goto label_233630;
        case 0x233634u: goto label_233634;
        case 0x233638u: goto label_233638;
        case 0x23363cu: goto label_23363c;
        case 0x233640u: goto label_233640;
        case 0x233644u: goto label_233644;
        case 0x233648u: goto label_233648;
        case 0x23364cu: goto label_23364c;
        case 0x233650u: goto label_233650;
        case 0x233654u: goto label_233654;
        case 0x233658u: goto label_233658;
        case 0x23365cu: goto label_23365c;
        case 0x233660u: goto label_233660;
        case 0x233664u: goto label_233664;
        case 0x233668u: goto label_233668;
        case 0x23366cu: goto label_23366c;
        case 0x233670u: goto label_233670;
        case 0x233674u: goto label_233674;
        case 0x233678u: goto label_233678;
        case 0x23367cu: goto label_23367c;
        case 0x233680u: goto label_233680;
        case 0x233684u: goto label_233684;
        case 0x233688u: goto label_233688;
        case 0x23368cu: goto label_23368c;
        case 0x233690u: goto label_233690;
        case 0x233694u: goto label_233694;
        case 0x233698u: goto label_233698;
        case 0x23369cu: goto label_23369c;
        case 0x2336a0u: goto label_2336a0;
        case 0x2336a4u: goto label_2336a4;
        case 0x2336a8u: goto label_2336a8;
        case 0x2336acu: goto label_2336ac;
        case 0x2336b0u: goto label_2336b0;
        case 0x2336b4u: goto label_2336b4;
        case 0x2336b8u: goto label_2336b8;
        case 0x2336bcu: goto label_2336bc;
        case 0x2336c0u: goto label_2336c0;
        case 0x2336c4u: goto label_2336c4;
        case 0x2336c8u: goto label_2336c8;
        case 0x2336ccu: goto label_2336cc;
        case 0x2336d0u: goto label_2336d0;
        case 0x2336d4u: goto label_2336d4;
        case 0x2336d8u: goto label_2336d8;
        case 0x2336dcu: goto label_2336dc;
        case 0x2336e0u: goto label_2336e0;
        case 0x2336e4u: goto label_2336e4;
        case 0x2336e8u: goto label_2336e8;
        case 0x2336ecu: goto label_2336ec;
        case 0x2336f0u: goto label_2336f0;
        case 0x2336f4u: goto label_2336f4;
        default: break;
    }

    ctx->pc = 0x233540u;

label_233540:
    // 0x233540: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x233540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_233544:
    // 0x233544: 0x312900ff  andi        $t1, $t1, 0xFF
    ctx->pc = 0x233544u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
label_233548:
    // 0x233548: 0xffb20050  sd          $s2, 0x50($sp)
    ctx->pc = 0x233548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 18));
label_23354c:
    // 0x23354c: 0xffb50068  sd          $s5, 0x68($sp)
    ctx->pc = 0x23354cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 21));
label_233550:
    // 0x233550: 0xffb60070  sd          $s6, 0x70($sp)
    ctx->pc = 0x233550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 22));
label_233554:
    // 0x233554: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x233554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_233558:
    // 0x233558: 0xffb70078  sd          $s7, 0x78($sp)
    ctx->pc = 0x233558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 23));
label_23355c:
    // 0x23355c: 0x240401c0  addiu       $a0, $zero, 0x1C0
    ctx->pc = 0x23355cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
label_233560:
    // 0x233560: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x233560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
label_233564:
    // 0x233564: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x233564u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_233568:
    // 0x233568: 0xffb30058  sd          $s3, 0x58($sp)
    ctx->pc = 0x233568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 19));
label_23356c:
    // 0x23356c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x23356cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_233570:
    // 0x233570: 0xffb40060  sd          $s4, 0x60($sp)
    ctx->pc = 0x233570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 20));
label_233574:
    // 0x233574: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x233574u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_233578:
    // 0x233578: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x233578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
label_23357c:
    // 0x23357c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x23357cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_233580:
    // 0x233580: 0xffb10048  sd          $s1, 0x48($sp)
    ctx->pc = 0x233580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 17));
label_233584:
    // 0x233584: 0xffbf0088  sd          $ra, 0x88($sp)
    ctx->pc = 0x233584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 31));
label_233588:
    // 0x233588: 0xc089a4c  jal         func_226930
label_23358c:
    if (ctx->pc == 0x23358Cu) {
        ctx->pc = 0x23358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233588u;
        // 0x23358c: 0xafa90030  sw          $t1, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233590u;
        goto label_233590;
    }
    ctx->pc = 0x233588u;
    SET_GPR_U32(ctx, 31, 0x233590u);
    ctx->pc = 0x23358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233588u;
    // 0x23358c: 0xafa90030  sw          $t1, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x233588u, 0x233590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233590u;
label_233590:
    // 0x233590: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x233590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_233594:
    // 0x233594: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x233594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_233598:
    // 0x233598: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_23359c:
    if (ctx->pc == 0x23359Cu) {
        ctx->pc = 0x23359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233598u;
        // 0x23359c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2335A0u;
        goto label_2335a0;
    }
    ctx->pc = 0x233598u;
    {
        const bool branch_taken_0x233598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233598u;
        // 0x23359c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233598) {
            ctx->pc = 0x2336ECu;
            goto label_2336ec;
        }
    }
    ctx->pc = 0x2335A0u;
label_2335a0:
    // 0x2335a0: 0xc089a4c  jal         func_226930
label_2335a4:
    if (ctx->pc == 0x2335A4u) {
        ctx->pc = 0x2335A8u;
        goto label_2335a8;
    }
    ctx->pc = 0x2335A0u;
    SET_GPR_U32(ctx, 31, 0x2335A8u);
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x2335A0u, 0x2335A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2335A8u;
label_2335a8:
    // 0x2335a8: 0x8eae0000  lw          $t6, 0x0($s5)
    ctx->pc = 0x2335a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2335ac:
    // 0x2335ac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2335acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2335b0:
    // 0x2335b0: 0x25ef7420  addiu       $t7, $t7, 0x7420
    ctx->pc = 0x2335b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29728));
label_2335b4:
    // 0x2335b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2335b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2335b8:
    // 0x2335b8: 0xac4e0008  sw          $t6, 0x8($v0)
    ctx->pc = 0x2335b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 14));
label_2335bc:
    // 0x2335bc: 0xe8880  sll         $s1, $t6, 2
    ctx->pc = 0x2335bcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_2335c0:
    // 0x2335c0: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x2335c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
label_2335c4:
    // 0x2335c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2335c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2335c8:
    // 0x2335c8: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x2335c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_2335cc:
    // 0x2335cc: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x2335ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2335d0:
    // 0x2335d0: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x2335d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_2335d4:
    // 0x2335d4: 0x40f809  jalr        $v0
label_2335d8:
    if (ctx->pc == 0x2335D8u) {
        ctx->pc = 0x2335D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335D4u;
        // 0x2335d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2335DCu;
        goto label_2335dc;
    }
    ctx->pc = 0x2335D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2335DCu);
        ctx->pc = 0x2335D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335D4u;
        // 0x2335d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2335D4u, 0x2335DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2335DCu;
label_2335dc:
    // 0x2335dc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2335dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_2335e0:
    // 0x2335e0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2335e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2335e4:
    // 0x2335e4: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2335e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2335e8:
    // 0x2335e8: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x2335e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_2335ec:
    // 0x2335ec: 0x40f809  jalr        $v0
label_2335f0:
    if (ctx->pc == 0x2335F0u) {
        ctx->pc = 0x2335F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335ECu;
        // 0x2335f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2335F4u;
        goto label_2335f4;
    }
    ctx->pc = 0x2335ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2335F4u);
        ctx->pc = 0x2335F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2335ECu;
        // 0x2335f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2335ECu, 0x2335F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2335F4u;
label_2335f4:
    // 0x2335f4: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x2335f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2335f8:
    // 0x2335f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2335f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2335fc:
    // 0x2335fc: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x2335fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_233600:
    // 0x233600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x233600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_233604:
    // 0x233604: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x233604u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
label_233608:
    // 0x233608: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x233608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_23360c:
    // 0x23360c: 0xc07ffb0  jal         func_1FFEC0
label_233610:
    if (ctx->pc == 0x233610u) {
        ctx->pc = 0x233610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23360Cu;
        // 0x233610: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233614u;
        goto label_233614;
    }
    ctx->pc = 0x23360Cu;
    SET_GPR_U32(ctx, 31, 0x233614u);
    ctx->pc = 0x233610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23360Cu;
    // 0x233610: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x23360Cu, 0x233614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233614u;
label_233614:
    // 0x233614: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x233614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_233618:
    // 0x233618: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x233618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23361c:
    // 0x23361c: 0xc07ffb0  jal         func_1FFEC0
label_233620:
    if (ctx->pc == 0x233620u) {
        ctx->pc = 0x233620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23361Cu;
        // 0x233620: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233624u;
        goto label_233624;
    }
    ctx->pc = 0x23361Cu;
    SET_GPR_U32(ctx, 31, 0x233624u);
    ctx->pc = 0x233620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23361Cu;
    // 0x233620: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x23361Cu, 0x233624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233624u;
label_233624:
    // 0x233624: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x233624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_233628:
    // 0x233628: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x233628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23362c:
    // 0x23362c: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x23362cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_233630:
    // 0x233630: 0x40f809  jalr        $v0
label_233634:
    if (ctx->pc == 0x233634u) {
        ctx->pc = 0x233634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233630u;
        // 0x233634: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233638u;
        goto label_233638;
    }
    ctx->pc = 0x233630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233638u);
        ctx->pc = 0x233634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233630u;
        // 0x233634: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233630u, 0x233638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233638u;
label_233638:
    // 0x233638: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x233638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_23363c:
    // 0x23363c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x23363cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_233640:
    // 0x233640: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x233640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_233644:
    // 0x233644: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x233644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_233648:
    // 0x233648: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x233648u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_23364c:
    // 0x23364c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x23364cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_233650:
    // 0x233650: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x233650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_233654:
    // 0x233654: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x233654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_233658:
    // 0x233658: 0xc05b3ae  jal         func_16CEB8
label_23365c:
    if (ctx->pc == 0x23365Cu) {
        ctx->pc = 0x23365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233658u;
        // 0x23365c: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233660u;
        goto label_233660;
    }
    ctx->pc = 0x233658u;
    SET_GPR_U32(ctx, 31, 0x233660u);
    ctx->pc = 0x23365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233658u;
    // 0x23365c: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16CEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16CEB8u, 0x233658u, 0x233660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233660u;
label_233660:
    // 0x233660: 0x8e4d0004  lw          $t5, 0x4($s2)
    ctx->pc = 0x233660u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_233664:
    // 0x233664: 0x8dae000c  lw          $t6, 0xC($t5)
    ctx->pc = 0x233664u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_233668:
    // 0x233668: 0x8dcf0048  lw          $t7, 0x48($t6)
    ctx->pc = 0x233668u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
label_23366c:
    // 0x23366c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x23366cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_233670:
    // 0x233670: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x233670u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_233674:
    // 0x233674: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_233678:
    if (ctx->pc == 0x233678u) {
        ctx->pc = 0x233678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233674u;
        // 0x233678: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23367Cu;
        goto label_23367c;
    }
    ctx->pc = 0x233674u;
    {
        const bool branch_taken_0x233674 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x233678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233674u;
        // 0x233678: 0x8faf0030  lw          $t7, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233674) {
            ctx->pc = 0x23369Cu;
            goto label_23369c;
        }
    }
    ctx->pc = 0x23367Cu;
label_23367c:
    // 0x23367c: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_233680:
    if (ctx->pc == 0x233680u) {
        ctx->pc = 0x233680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23367Cu;
        // 0x233680: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233684u;
        goto label_233684;
    }
    ctx->pc = 0x23367Cu;
    {
        const bool branch_taken_0x23367c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x233680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23367Cu;
        // 0x233680: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23367c) {
            ctx->pc = 0x2336A0u;
            goto label_2336a0;
        }
    }
    ctx->pc = 0x233684u;
label_233684:
    // 0x233684: 0x8daf00e8  lw          $t7, 0xE8($t5)
    ctx->pc = 0x233684u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 232)));
label_233688:
    // 0x233688: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x233688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_23368c:
    // 0x23368c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x23368cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_233690:
    // 0x233690: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x233690u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_233694:
    // 0x233694: 0x1a0f809  jalr        $t5
label_233698:
    if (ctx->pc == 0x233698u) {
        ctx->pc = 0x233698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233694u;
        // 0x233698: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23369Cu;
        goto label_23369c;
    }
    ctx->pc = 0x233694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x23369Cu);
        ctx->pc = 0x233698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233694u;
        // 0x233698: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233694u, 0x23369Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23369Cu;
label_23369c:
    // 0x23369c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x23369cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2336a0:
    // 0x2336a0: 0x12cf0005  beq         $s6, $t7, . + 4 + (0x5 << 2)
label_2336a4:
    if (ctx->pc == 0x2336A4u) {
        ctx->pc = 0x2336A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336A0u;
        // 0x2336a4: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2336A8u;
        goto label_2336a8;
    }
    ctx->pc = 0x2336A0u;
    {
        const bool branch_taken_0x2336a0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 15));
        ctx->pc = 0x2336A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336A0u;
        // 0x2336a4: 0x2644002c  addiu       $a0, $s2, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2336a0) {
            ctx->pc = 0x2336B8u;
            goto label_2336b8;
        }
    }
    ctx->pc = 0x2336A8u;
label_2336a8:
    // 0x2336a8: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x2336a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
label_2336ac:
    // 0x2336ac: 0xafb20024  sw          $s2, 0x24($sp)
    ctx->pc = 0x2336acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 18));
label_2336b0:
    // 0x2336b0: 0xc08e33c  jal         func_238CF0
label_2336b4:
    if (ctx->pc == 0x2336B4u) {
        ctx->pc = 0x2336B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336B0u;
        // 0x2336b4: 0xdfa50020  ld          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2336B8u;
        goto label_2336b8;
    }
    ctx->pc = 0x2336B0u;
    SET_GPR_U32(ctx, 31, 0x2336B8u);
    ctx->pc = 0x2336B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2336B0u;
    // 0x2336b4: 0xdfa50020  ld          $a1, 0x20($sp) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238CF0u, 0x2336B0u, 0x2336B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2336B8u;
label_2336b8:
    // 0x2336b8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2336b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2336bc:
    // 0x2336bc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2336bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2336c0:
    // 0x2336c0: 0xdfb10048  ld          $s1, 0x48($sp)
    ctx->pc = 0x2336c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_2336c4:
    // 0x2336c4: 0xdfb20050  ld          $s2, 0x50($sp)
    ctx->pc = 0x2336c4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2336c8:
    // 0x2336c8: 0xdfb30058  ld          $s3, 0x58($sp)
    ctx->pc = 0x2336c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_2336cc:
    // 0x2336cc: 0xdfb40060  ld          $s4, 0x60($sp)
    ctx->pc = 0x2336ccu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2336d0:
    // 0x2336d0: 0xdfb50068  ld          $s5, 0x68($sp)
    ctx->pc = 0x2336d0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2336d4:
    // 0x2336d4: 0xdfb60070  ld          $s6, 0x70($sp)
    ctx->pc = 0x2336d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2336d8:
    // 0x2336d8: 0xdfb70078  ld          $s7, 0x78($sp)
    ctx->pc = 0x2336d8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2336dc:
    // 0x2336dc: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x2336dcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2336e0:
    // 0x2336e0: 0xdfbf0088  ld          $ra, 0x88($sp)
    ctx->pc = 0x2336e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2336e4:
    // 0x2336e4: 0x3e00008  jr          $ra
label_2336e8:
    if (ctx->pc == 0x2336E8u) {
        ctx->pc = 0x2336E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336E4u;
        // 0x2336e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2336ECu;
        goto label_2336ec;
    }
    ctx->pc = 0x2336E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2336E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336E4u;
        // 0x2336e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2336E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2336ECu;
label_2336ec:
    // 0x2336ec: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_2336f0:
    if (ctx->pc == 0x2336F0u) {
        ctx->pc = 0x2336F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336ECu;
        // 0x2336f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2336F4u;
        goto label_2336f4;
    }
    ctx->pc = 0x2336ECu;
    {
        const bool branch_taken_0x2336ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2336F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336ECu;
        // 0x2336f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2336ec) {
            ctx->pc = 0x233660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_233660;
        }
    }
    ctx->pc = 0x2336F4u;
label_2336f4:
    // 0x2336f4: 0x0  nop
    ctx->pc = 0x2336f4u;
    // NOP
    ctx->pc = 0x2336f8u;
}
