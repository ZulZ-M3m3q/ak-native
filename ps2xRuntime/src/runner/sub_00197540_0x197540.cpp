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

// Function: sub_00197540
// Address: 0x197540 - 0x197670
void sub_00197540_0x197540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197540_0x197540");
#endif

    switch (ctx->pc) {
        case 0x197540u: goto label_197540;
        case 0x197544u: goto label_197544;
        case 0x197548u: goto label_197548;
        case 0x19754cu: goto label_19754c;
        case 0x197550u: goto label_197550;
        case 0x197554u: goto label_197554;
        case 0x197558u: goto label_197558;
        case 0x19755cu: goto label_19755c;
        case 0x197560u: goto label_197560;
        case 0x197564u: goto label_197564;
        case 0x197568u: goto label_197568;
        case 0x19756cu: goto label_19756c;
        case 0x197570u: goto label_197570;
        case 0x197574u: goto label_197574;
        case 0x197578u: goto label_197578;
        case 0x19757cu: goto label_19757c;
        case 0x197580u: goto label_197580;
        case 0x197584u: goto label_197584;
        case 0x197588u: goto label_197588;
        case 0x19758cu: goto label_19758c;
        case 0x197590u: goto label_197590;
        case 0x197594u: goto label_197594;
        case 0x197598u: goto label_197598;
        case 0x19759cu: goto label_19759c;
        case 0x1975a0u: goto label_1975a0;
        case 0x1975a4u: goto label_1975a4;
        case 0x1975a8u: goto label_1975a8;
        case 0x1975acu: goto label_1975ac;
        case 0x1975b0u: goto label_1975b0;
        case 0x1975b4u: goto label_1975b4;
        case 0x1975b8u: goto label_1975b8;
        case 0x1975bcu: goto label_1975bc;
        case 0x1975c0u: goto label_1975c0;
        case 0x1975c4u: goto label_1975c4;
        case 0x1975c8u: goto label_1975c8;
        case 0x1975ccu: goto label_1975cc;
        case 0x1975d0u: goto label_1975d0;
        case 0x1975d4u: goto label_1975d4;
        case 0x1975d8u: goto label_1975d8;
        case 0x1975dcu: goto label_1975dc;
        case 0x1975e0u: goto label_1975e0;
        case 0x1975e4u: goto label_1975e4;
        case 0x1975e8u: goto label_1975e8;
        case 0x1975ecu: goto label_1975ec;
        case 0x1975f0u: goto label_1975f0;
        case 0x1975f4u: goto label_1975f4;
        case 0x1975f8u: goto label_1975f8;
        case 0x1975fcu: goto label_1975fc;
        case 0x197600u: goto label_197600;
        case 0x197604u: goto label_197604;
        case 0x197608u: goto label_197608;
        case 0x19760cu: goto label_19760c;
        case 0x197610u: goto label_197610;
        case 0x197614u: goto label_197614;
        case 0x197618u: goto label_197618;
        case 0x19761cu: goto label_19761c;
        case 0x197620u: goto label_197620;
        case 0x197624u: goto label_197624;
        case 0x197628u: goto label_197628;
        case 0x19762cu: goto label_19762c;
        case 0x197630u: goto label_197630;
        case 0x197634u: goto label_197634;
        case 0x197638u: goto label_197638;
        case 0x19763cu: goto label_19763c;
        case 0x197640u: goto label_197640;
        case 0x197644u: goto label_197644;
        case 0x197648u: goto label_197648;
        case 0x19764cu: goto label_19764c;
        case 0x197650u: goto label_197650;
        case 0x197654u: goto label_197654;
        case 0x197658u: goto label_197658;
        case 0x19765cu: goto label_19765c;
        case 0x197660u: goto label_197660;
        case 0x197664u: goto label_197664;
        case 0x197668u: goto label_197668;
        case 0x19766cu: goto label_19766c;
        default: break;
    }

    ctx->pc = 0x197540u;

label_197540:
    // 0x197540: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x197540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_197544:
    // 0x197544: 0x30ef0002  andi        $t7, $a3, 0x2
    ctx->pc = 0x197544u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
label_197548:
    // 0x197548: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x197548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19754c:
    // 0x19754c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19754cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_197550:
    // 0x197550: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x197550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_197554:
    // 0x197554: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x197554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_197558:
    // 0x197558: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x197558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_19755c:
    // 0x19755c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19755cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_197560:
    // 0x197560: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x197560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_197564:
    // 0x197564: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x197564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_197568:
    // 0x197568: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x197568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_19756c:
    // 0x19756c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x19756cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_197570:
    // 0x197570: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x197570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_197574:
    // 0x197574: 0xfb02b  sltu        $s6, $zero, $t7
    ctx->pc = 0x197574u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_197578:
    // 0x197578: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x197578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_19757c:
    // 0x19757c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x19757cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_197580:
    // 0x197580: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x197580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_197584:
    // 0x197584: 0xc06cffe  jal         func_1B3FF8
label_197588:
    if (ctx->pc == 0x197588u) {
        ctx->pc = 0x197588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197584u;
        // 0x197588: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19758Cu;
        goto label_19758c;
    }
    ctx->pc = 0x197584u;
    SET_GPR_U32(ctx, 31, 0x19758Cu);
    ctx->pc = 0x197588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197584u;
    // 0x197588: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FF8u, 0x197584u, 0x19758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19758Cu;
label_19758c:
    // 0x19758c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_197590:
    if (ctx->pc == 0x197590u) {
        ctx->pc = 0x197590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19758Cu;
        // 0x197590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197594u;
        goto label_197594;
    }
    ctx->pc = 0x19758Cu;
    {
        const bool branch_taken_0x19758c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19758c) {
            ctx->pc = 0x197590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19758Cu;
            // 0x197590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1975D4u;
            goto label_1975d4;
        }
    }
    ctx->pc = 0x197594u;
label_197594:
    // 0x197594: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x197594u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_197598:
    // 0x197598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x197598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19759c:
    // 0x19759c: 0xc0833b4  jal         func_20CED0
label_1975a0:
    if (ctx->pc == 0x1975A0u) {
        ctx->pc = 0x1975A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19759Cu;
        // 0x1975a0: 0x2484be68  addiu       $a0, $a0, -0x4198 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975A4u;
        goto label_1975a4;
    }
    ctx->pc = 0x19759Cu;
    SET_GPR_U32(ctx, 31, 0x1975A4u);
    ctx->pc = 0x1975A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19759Cu;
    // 0x1975a0: 0x2484be68  addiu       $a0, $a0, -0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x19759Cu, 0x1975A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975A4u;
label_1975a4:
    // 0x1975a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1975a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1975a8:
    // 0x1975a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1975a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1975ac:
    // 0x1975ac: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1975acu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1975b0:
    // 0x1975b0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1975b0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1975b4:
    // 0x1975b4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1975b4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1975b8:
    // 0x1975b8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1975b8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1975bc:
    // 0x1975bc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1975bcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1975c0:
    // 0x1975c0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1975c0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1975c4:
    // 0x1975c4: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1975c4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1975c8:
    // 0x1975c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1975c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1975cc:
    // 0x1975cc: 0x3e00008  jr          $ra
label_1975d0:
    if (ctx->pc == 0x1975D0u) {
        ctx->pc = 0x1975D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975CCu;
        // 0x1975d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975D4u;
        goto label_1975d4;
    }
    ctx->pc = 0x1975CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1975D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975CCu;
        // 0x1975d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1975CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1975D4u;
label_1975d4:
    // 0x1975d4: 0xc06cf96  jal         func_1B3E58
label_1975d8:
    if (ctx->pc == 0x1975D8u) {
        ctx->pc = 0x1975D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975D4u;
        // 0x1975d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975DCu;
        goto label_1975dc;
    }
    ctx->pc = 0x1975D4u;
    SET_GPR_U32(ctx, 31, 0x1975DCu);
    ctx->pc = 0x1975D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975D4u;
    // 0x1975d8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3E58u, 0x1975D4u, 0x1975DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975DCu;
label_1975dc:
    // 0x1975dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1975dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1975e0:
    // 0x1975e0: 0xc06cf98  jal         func_1B3E60
label_1975e4:
    if (ctx->pc == 0x1975E4u) {
        ctx->pc = 0x1975E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975E0u;
        // 0x1975e4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975E8u;
        goto label_1975e8;
    }
    ctx->pc = 0x1975E0u;
    SET_GPR_U32(ctx, 31, 0x1975E8u);
    ctx->pc = 0x1975E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975E0u;
    // 0x1975e4: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3E60u, 0x1975E0u, 0x1975E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1975E8u;
label_1975e8:
    // 0x1975e8: 0x1aa00017  blez        $s5, . + 4 + (0x17 << 2)
label_1975ec:
    if (ctx->pc == 0x1975ECu) {
        ctx->pc = 0x1975ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975E8u;
        // 0x1975ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1975F0u;
        goto label_1975f0;
    }
    ctx->pc = 0x1975E8u;
    {
        const bool branch_taken_0x1975e8 = (GPR_S64(ctx, 21) <= 0);
        ctx->pc = 0x1975ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975E8u;
        // 0x1975ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1975e8) {
            ctx->pc = 0x197648u;
            goto label_197648;
        }
    }
    ctx->pc = 0x1975F0u;
label_1975f0:
    // 0x1975f0: 0x328f0001  andi        $t7, $s4, 0x1
    ctx->pc = 0x1975f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
label_1975f4:
    // 0x1975f4: 0x31f400ff  andi        $s4, $t7, 0xFF
    ctx->pc = 0x1975f4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_1975f8:
    // 0x1975f8: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
label_1975fc:
    if (ctx->pc == 0x1975FCu) {
        ctx->pc = 0x1975FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975F8u;
        // 0x1975fc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197600u;
        goto label_197600;
    }
    ctx->pc = 0x1975F8u;
    {
        const bool branch_taken_0x1975f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1975FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1975F8u;
        // 0x1975fc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1975f8) {
            ctx->pc = 0x197658u;
            goto label_197658;
        }
    }
    ctx->pc = 0x197600u;
label_197600:
    // 0x197600: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x197600u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_197604:
    // 0x197604: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x197604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_197608:
    // 0x197608: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x197608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19760c:
    // 0x19760c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x19760cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_197610:
    // 0x197610: 0x8de20050  lw          $v0, 0x50($t7)
    ctx->pc = 0x197610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 80)));
label_197614:
    // 0x197614: 0x40f809  jalr        $v0
label_197618:
    if (ctx->pc == 0x197618u) {
        ctx->pc = 0x197618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197614u;
        // 0x197618: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19761Cu;
        goto label_19761c;
    }
    ctx->pc = 0x197614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19761Cu);
        ctx->pc = 0x197618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197614u;
        // 0x197618: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197614u, 0x19761Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19761Cu;
label_19761c:
    // 0x19761c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19761cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_197620:
    // 0x197620: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x197620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197624:
    // 0x197624: 0x262401c0  addiu       $a0, $s1, 0x1C0
    ctx->pc = 0x197624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 448));
label_197628:
    // 0x197628: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x197628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_19762c:
    // 0x19762c: 0xc06d086  jal         func_1B4218
label_197630:
    if (ctx->pc == 0x197630u) {
        ctx->pc = 0x197630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19762Cu;
        // 0x197630: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197634u;
        goto label_197634;
    }
    ctx->pc = 0x19762Cu;
    SET_GPR_U32(ctx, 31, 0x197634u);
    ctx->pc = 0x197630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19762Cu;
    // 0x197630: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4218u, 0x19762Cu, 0x197634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197634u;
label_197634:
    // 0x197634: 0xc06cfde  jal         func_1B3F78
label_197638:
    if (ctx->pc == 0x197638u) {
        ctx->pc = 0x197638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197634u;
        // 0x197638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19763Cu;
        goto label_19763c;
    }
    ctx->pc = 0x197634u;
    SET_GPR_U32(ctx, 31, 0x19763Cu);
    ctx->pc = 0x197638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197634u;
    // 0x197638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F78u, 0x197634u, 0x19763Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19763Cu;
label_19763c:
    // 0x19763c: 0x255782a  slt         $t7, $s2, $s5
    ctx->pc = 0x19763cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_197640:
    // 0x197640: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
label_197644:
    if (ctx->pc == 0x197644u) {
        ctx->pc = 0x197644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197640u;
        // 0x197644: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197648u;
        goto label_197648;
    }
    ctx->pc = 0x197640u;
    {
        const bool branch_taken_0x197640 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x197644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197640u;
        // 0x197644: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197640) {
            ctx->pc = 0x1975F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1975f8;
        }
    }
    ctx->pc = 0x197648u;
label_197648:
    // 0x197648: 0xc0665a6  jal         func_199698
label_19764c:
    if (ctx->pc == 0x19764Cu) {
        ctx->pc = 0x197650u;
        goto label_197650;
    }
    ctx->pc = 0x197648u;
    SET_GPR_U32(ctx, 31, 0x197650u);
    ctx->pc = 0x199698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199698u, 0x197648u, 0x197650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197650u;
label_197650:
    // 0x197650: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_197654:
    if (ctx->pc == 0x197654u) {
        ctx->pc = 0x197654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197650u;
        // 0x197654: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197658u;
        goto label_197658;
    }
    ctx->pc = 0x197650u;
    {
        const bool branch_taken_0x197650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197650u;
        // 0x197654: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197650) {
            ctx->pc = 0x1975A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1975a8;
        }
    }
    ctx->pc = 0x197658u;
label_197658:
    // 0x197658: 0xc06cf9c  jal         func_1B3E70
label_19765c:
    if (ctx->pc == 0x19765Cu) {
        ctx->pc = 0x19765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197658u;
        // 0x19765c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197660u;
        goto label_197660;
    }
    ctx->pc = 0x197658u;
    SET_GPR_U32(ctx, 31, 0x197660u);
    ctx->pc = 0x19765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197658u;
    // 0x19765c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3E70u, 0x197658u, 0x197660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197660u;
label_197660:
    // 0x197660: 0x443ffe9  bgezl       $v0, . + 4 + (-0x17 << 2)
label_197664:
    if (ctx->pc == 0x197664u) {
        ctx->pc = 0x197664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197660u;
        // 0x197664: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197668u;
        goto label_197668;
    }
    ctx->pc = 0x197660u;
    {
        const bool branch_taken_0x197660 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x197660) {
            ctx->pc = 0x197664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197660u;
            // 0x197664: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197608;
        }
    }
    ctx->pc = 0x197668u;
label_197668:
    // 0x197668: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_19766c:
    if (ctx->pc == 0x19766Cu) {
        ctx->pc = 0x19766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197668u;
        // 0x19766c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x197670u;
        goto label_fallthrough_0x197668;
    }
    ctx->pc = 0x197668u;
    {
        const bool branch_taken_0x197668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197668u;
        // 0x19766c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197668) {
            ctx->pc = 0x1975A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1975a8;
        }
    }
label_fallthrough_0x197668:
    ctx->pc = 0x197670u;
}
