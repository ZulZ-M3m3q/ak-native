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

// Function: sub_0019F630
// Address: 0x19f630 - 0x19f7d0
void sub_0019F630_0x19f630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F630_0x19f630");
#endif

    switch (ctx->pc) {
        case 0x19f630u: goto label_19f630;
        case 0x19f634u: goto label_19f634;
        case 0x19f638u: goto label_19f638;
        case 0x19f63cu: goto label_19f63c;
        case 0x19f640u: goto label_19f640;
        case 0x19f644u: goto label_19f644;
        case 0x19f648u: goto label_19f648;
        case 0x19f64cu: goto label_19f64c;
        case 0x19f650u: goto label_19f650;
        case 0x19f654u: goto label_19f654;
        case 0x19f658u: goto label_19f658;
        case 0x19f65cu: goto label_19f65c;
        case 0x19f660u: goto label_19f660;
        case 0x19f664u: goto label_19f664;
        case 0x19f668u: goto label_19f668;
        case 0x19f66cu: goto label_19f66c;
        case 0x19f670u: goto label_19f670;
        case 0x19f674u: goto label_19f674;
        case 0x19f678u: goto label_19f678;
        case 0x19f67cu: goto label_19f67c;
        case 0x19f680u: goto label_19f680;
        case 0x19f684u: goto label_19f684;
        case 0x19f688u: goto label_19f688;
        case 0x19f68cu: goto label_19f68c;
        case 0x19f690u: goto label_19f690;
        case 0x19f694u: goto label_19f694;
        case 0x19f698u: goto label_19f698;
        case 0x19f69cu: goto label_19f69c;
        case 0x19f6a0u: goto label_19f6a0;
        case 0x19f6a4u: goto label_19f6a4;
        case 0x19f6a8u: goto label_19f6a8;
        case 0x19f6acu: goto label_19f6ac;
        case 0x19f6b0u: goto label_19f6b0;
        case 0x19f6b4u: goto label_19f6b4;
        case 0x19f6b8u: goto label_19f6b8;
        case 0x19f6bcu: goto label_19f6bc;
        case 0x19f6c0u: goto label_19f6c0;
        case 0x19f6c4u: goto label_19f6c4;
        case 0x19f6c8u: goto label_19f6c8;
        case 0x19f6ccu: goto label_19f6cc;
        case 0x19f6d0u: goto label_19f6d0;
        case 0x19f6d4u: goto label_19f6d4;
        case 0x19f6d8u: goto label_19f6d8;
        case 0x19f6dcu: goto label_19f6dc;
        case 0x19f6e0u: goto label_19f6e0;
        case 0x19f6e4u: goto label_19f6e4;
        case 0x19f6e8u: goto label_19f6e8;
        case 0x19f6ecu: goto label_19f6ec;
        case 0x19f6f0u: goto label_19f6f0;
        case 0x19f6f4u: goto label_19f6f4;
        case 0x19f6f8u: goto label_19f6f8;
        case 0x19f6fcu: goto label_19f6fc;
        case 0x19f700u: goto label_19f700;
        case 0x19f704u: goto label_19f704;
        case 0x19f708u: goto label_19f708;
        case 0x19f70cu: goto label_19f70c;
        case 0x19f710u: goto label_19f710;
        case 0x19f714u: goto label_19f714;
        case 0x19f718u: goto label_19f718;
        case 0x19f71cu: goto label_19f71c;
        case 0x19f720u: goto label_19f720;
        case 0x19f724u: goto label_19f724;
        case 0x19f728u: goto label_19f728;
        case 0x19f72cu: goto label_19f72c;
        case 0x19f730u: goto label_19f730;
        case 0x19f734u: goto label_19f734;
        case 0x19f738u: goto label_19f738;
        case 0x19f73cu: goto label_19f73c;
        case 0x19f740u: goto label_19f740;
        case 0x19f744u: goto label_19f744;
        case 0x19f748u: goto label_19f748;
        case 0x19f74cu: goto label_19f74c;
        case 0x19f750u: goto label_19f750;
        case 0x19f754u: goto label_19f754;
        case 0x19f758u: goto label_19f758;
        case 0x19f75cu: goto label_19f75c;
        case 0x19f760u: goto label_19f760;
        case 0x19f764u: goto label_19f764;
        case 0x19f768u: goto label_19f768;
        case 0x19f76cu: goto label_19f76c;
        case 0x19f770u: goto label_19f770;
        case 0x19f774u: goto label_19f774;
        case 0x19f778u: goto label_19f778;
        case 0x19f77cu: goto label_19f77c;
        case 0x19f780u: goto label_19f780;
        case 0x19f784u: goto label_19f784;
        case 0x19f788u: goto label_19f788;
        case 0x19f78cu: goto label_19f78c;
        case 0x19f790u: goto label_19f790;
        case 0x19f794u: goto label_19f794;
        case 0x19f798u: goto label_19f798;
        case 0x19f79cu: goto label_19f79c;
        case 0x19f7a0u: goto label_19f7a0;
        case 0x19f7a4u: goto label_19f7a4;
        case 0x19f7a8u: goto label_19f7a8;
        case 0x19f7acu: goto label_19f7ac;
        case 0x19f7b0u: goto label_19f7b0;
        case 0x19f7b4u: goto label_19f7b4;
        case 0x19f7b8u: goto label_19f7b8;
        case 0x19f7bcu: goto label_19f7bc;
        case 0x19f7c0u: goto label_19f7c0;
        case 0x19f7c4u: goto label_19f7c4;
        case 0x19f7c8u: goto label_19f7c8;
        case 0x19f7ccu: goto label_19f7cc;
        default: break;
    }

    ctx->pc = 0x19f630u;

label_19f630:
    // 0x19f630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19f630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19f634:
    // 0x19f634: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19f634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19f638:
    // 0x19f638: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19f63c:
    // 0x19f63c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19f63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19f640:
    // 0x19f640: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x19f640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_19f644:
    // 0x19f644: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19f648:
    // 0x19f648: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19f648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19f64c:
    // 0x19f64c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19f64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_19f650:
    // 0x19f650: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x19f650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_19f654:
    // 0x19f654: 0xc067cdc  jal         func_19F370
label_19f658:
    if (ctx->pc == 0x19F658u) {
        ctx->pc = 0x19F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F654u;
        // 0x19f658: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F65Cu;
        goto label_19f65c;
    }
    ctx->pc = 0x19F654u;
    SET_GPR_U32(ctx, 31, 0x19F65Cu);
    ctx->pc = 0x19F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F654u;
    // 0x19f658: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F370u, 0x19F654u, 0x19F65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F65Cu;
label_19f65c:
    // 0x19f65c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x19f65cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19f660:
    // 0x19f660: 0xc067cde  jal         func_19F378
label_19f664:
    if (ctx->pc == 0x19F664u) {
        ctx->pc = 0x19F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F660u;
        // 0x19f664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F668u;
        goto label_19f668;
    }
    ctx->pc = 0x19F660u;
    SET_GPR_U32(ctx, 31, 0x19F668u);
    ctx->pc = 0x19F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F660u;
    // 0x19f664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F378u, 0x19F660u, 0x19F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F668u;
label_19f668:
    // 0x19f668: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x19f668u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19f66c:
    // 0x19f66c: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
label_19f670:
    if (ctx->pc == 0x19F670u) {
        ctx->pc = 0x19F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F66Cu;
        // 0x19f670: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F674u;
        goto label_19f674;
    }
    ctx->pc = 0x19F66Cu;
    {
        const bool branch_taken_0x19f66c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F66Cu;
        // 0x19f670: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f66c) {
            ctx->pc = 0x19F690u;
            goto label_19f690;
        }
    }
    ctx->pc = 0x19F674u;
label_19f674:
    // 0x19f674: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x19f674u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_19f678:
    // 0x19f678: 0x8e310000  lw          $s1, 0x0($s1)
    ctx->pc = 0x19f678u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_19f67c:
    // 0x19f67c: 0x1af702b  sltu        $t6, $t5, $t7
    ctx->pc = 0x19f67cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_19f680:
    // 0x19f680: 0x1ee680b  movn        $t5, $t7, $t6
    ctx->pc = 0x19f680u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 15));
label_19f684:
    // 0x19f684: 0x0  nop
    ctx->pc = 0x19f684u;
    // NOP
label_19f688:
    // 0x19f688: 0x1622fffa  bne         $s1, $v0, . + 4 + (-0x6 << 2)
label_19f68c:
    if (ctx->pc == 0x19F68Cu) {
        ctx->pc = 0x19F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F688u;
        // 0x19f68c: 0x18f6021  addu        $t4, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F690u;
        goto label_19f690;
    }
    ctx->pc = 0x19F688u;
    {
        const bool branch_taken_0x19f688 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F688u;
        // 0x19f68c: 0x18f6021  addu        $t4, $t4, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f688) {
            ctx->pc = 0x19F674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f674;
        }
    }
    ctx->pc = 0x19F690u;
label_19f690:
    // 0x19f690: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
label_19f694:
    if (ctx->pc == 0x19F694u) {
        ctx->pc = 0x19F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F690u;
        // 0x19f694: 0xae4c0000  sw          $t4, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F698u;
        goto label_19f698;
    }
    ctx->pc = 0x19F690u;
    {
        const bool branch_taken_0x19f690 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f690) {
            ctx->pc = 0x19F694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F690u;
            // 0x19f694: 0xae4c0000  sw          $t4, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F698u;
            goto label_19f698;
        }
    }
    ctx->pc = 0x19F698u;
label_19f698:
    // 0x19f698: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
label_19f69c:
    if (ctx->pc == 0x19F69Cu) {
        ctx->pc = 0x19F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F698u;
        // 0x19f69c: 0xae6d0000  sw          $t5, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F6A0u;
        goto label_19f6a0;
    }
    ctx->pc = 0x19F698u;
    {
        const bool branch_taken_0x19f698 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f698) {
            ctx->pc = 0x19F69Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F698u;
            // 0x19f69c: 0xae6d0000  sw          $t5, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F6A0u;
            goto label_19f6a0;
        }
    }
    ctx->pc = 0x19F6A0u;
label_19f6a0:
    // 0x19f6a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f6a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19f6a4:
    // 0x19f6a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f6a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19f6a8:
    // 0x19f6a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19f6a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19f6ac:
    // 0x19f6ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19f6acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19f6b0:
    // 0x19f6b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19f6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19f6b4:
    // 0x19f6b4: 0x3e00008  jr          $ra
label_19f6b8:
    if (ctx->pc == 0x19F6B8u) {
        ctx->pc = 0x19F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6B4u;
        // 0x19f6b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F6BCu;
        goto label_19f6bc;
    }
    ctx->pc = 0x19F6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6B4u;
        // 0x19f6b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F6BCu;
label_19f6bc:
    // 0x19f6bc: 0x0  nop
    ctx->pc = 0x19f6bcu;
    // NOP
label_19f6c0:
    // 0x19f6c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19f6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19f6c4:
    // 0x19f6c4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x19f6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_19f6c8:
    // 0x19f6c8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x19f6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_19f6cc:
    // 0x19f6cc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x19f6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_19f6d0:
    // 0x19f6d0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x19f6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_19f6d4:
    // 0x19f6d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x19f6d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19f6d8:
    // 0x19f6d8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x19f6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_19f6dc:
    // 0x19f6dc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x19f6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_19f6e0:
    // 0x19f6e0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x19f6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_19f6e4:
    // 0x19f6e4: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x19f6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_19f6e8:
    // 0x19f6e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x19f6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_19f6ec:
    // 0x19f6ec: 0x8c8e0034  lw          $t6, 0x34($a0)
    ctx->pc = 0x19f6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_19f6f0:
    // 0x19f6f0: 0x8c8d0030  lw          $t5, 0x30($a0)
    ctx->pc = 0x19f6f0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_19f6f4:
    // 0x19f6f4: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x19f6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_19f6f8:
    // 0x19f6f8: 0x1cfa021  addu        $s4, $t6, $t7
    ctx->pc = 0x19f6f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_19f6fc:
    // 0x19f6fc: 0x128d0028  beq         $s4, $t5, . + 4 + (0x28 << 2)
label_19f700:
    if (ctx->pc == 0x19F700u) {
        ctx->pc = 0x19F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6FCu;
        // 0x19f700: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F704u;
        goto label_19f704;
    }
    ctx->pc = 0x19F6FCu;
    {
        const bool branch_taken_0x19f6fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 13));
        ctx->pc = 0x19F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F6FCu;
        // 0x19f700: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f6fc) {
            ctx->pc = 0x19F7A0u;
            goto label_19f7a0;
        }
    }
    ctx->pc = 0x19F704u;
label_19f704:
    // 0x19f704: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x19f704u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19f708:
    // 0x19f708: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x19f708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_19f70c:
    // 0x19f70c: 0x55e00020  bnel        $t7, $zero, . + 4 + (0x20 << 2)
label_19f710:
    if (ctx->pc == 0x19F710u) {
        ctx->pc = 0x19F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F70Cu;
        // 0x19f710: 0x8e8f000c  lw          $t7, 0xC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F714u;
        goto label_19f714;
    }
    ctx->pc = 0x19F70Cu;
    {
        const bool branch_taken_0x19f70c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x19f70c) {
            ctx->pc = 0x19F710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F70Cu;
            // 0x19f710: 0x8e8f000c  lw          $t7, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F790u;
            goto label_19f790;
        }
    }
    ctx->pc = 0x19F714u;
label_19f714:
    // 0x19f714: 0x8e8f0008  lw          $t7, 0x8($s4)
    ctx->pc = 0x19f714u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_19f718:
    // 0x19f718: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
label_19f71c:
    if (ctx->pc == 0x19F71Cu) {
        ctx->pc = 0x19F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F718u;
        // 0x19f71c: 0x26900020  addiu       $s0, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F720u;
        goto label_19f720;
    }
    ctx->pc = 0x19F718u;
    {
        const bool branch_taken_0x19f718 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F718u;
        // 0x19f71c: 0x26900020  addiu       $s0, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f718) {
            ctx->pc = 0x19F78Cu;
            goto label_19f78c;
        }
    }
    ctx->pc = 0x19F720u;
label_19f720:
    // 0x19f720: 0x8e91000c  lw          $s1, 0xC($s4)
    ctx->pc = 0x19f720u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_19f724:
    // 0x19f724: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x19f724u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_19f728:
    // 0x19f728: 0x25d20020  addiu       $s2, $t6, 0x20
    ctx->pc = 0x19f728u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 32));
label_19f72c:
    // 0x19f72c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19f72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19f730:
    // 0x19f730: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19f734:
    // 0x19f734: 0xc067d66  jal         func_19F598
label_19f738:
    if (ctx->pc == 0x19F738u) {
        ctx->pc = 0x19F738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F734u;
        // 0x19f738: 0x1c0a02d  daddu       $s4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F73Cu;
        goto label_19f73c;
    }
    ctx->pc = 0x19F734u;
    SET_GPR_U32(ctx, 31, 0x19F73Cu);
    ctx->pc = 0x19F738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F734u;
    // 0x19f738: 0x1c0a02d  daddu       $s4, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F598u, 0x19F734u, 0x19F73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F73Cu;
label_19f73c:
    // 0x19f73c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19f73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19f740:
    // 0x19f740: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19f744:
    // 0x19f744: 0xc067eb2  jal         func_19FAC8
label_19f748:
    if (ctx->pc == 0x19F748u) {
        ctx->pc = 0x19F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F744u;
        // 0x19f748: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F74Cu;
        goto label_19f74c;
    }
    ctx->pc = 0x19F744u;
    SET_GPR_U32(ctx, 31, 0x19F74Cu);
    ctx->pc = 0x19F748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F744u;
    // 0x19f748: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAC8u, 0x19F744u, 0x19F74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F74Cu;
label_19f74c:
    // 0x19f74c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19f74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19f750:
    // 0x19f750: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x19f750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19f754:
    // 0x19f754: 0xc067ce0  jal         func_19F380
label_19f758:
    if (ctx->pc == 0x19F758u) {
        ctx->pc = 0x19F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F754u;
        // 0x19f758: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F75Cu;
        goto label_19f75c;
    }
    ctx->pc = 0x19F754u;
    SET_GPR_U32(ctx, 31, 0x19F75Cu);
    ctx->pc = 0x19F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F754u;
    // 0x19f758: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F380u, 0x19F754u, 0x19F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F75Cu;
label_19f75c:
    // 0x19f75c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19f760:
    // 0x19f760: 0xc067cd4  jal         func_19F350
label_19f764:
    if (ctx->pc == 0x19F764u) {
        ctx->pc = 0x19F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F760u;
        // 0x19f764: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F768u;
        goto label_19f768;
    }
    ctx->pc = 0x19F760u;
    SET_GPR_U32(ctx, 31, 0x19F768u);
    ctx->pc = 0x19F764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F760u;
    // 0x19f764: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F350u, 0x19F760u, 0x19F768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F768u;
label_19f768:
    // 0x19f768: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19f768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_19f76c:
    // 0x19f76c: 0xc067d1e  jal         func_19F478
label_19f770:
    if (ctx->pc == 0x19F770u) {
        ctx->pc = 0x19F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F76Cu;
        // 0x19f770: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F774u;
        goto label_19f774;
    }
    ctx->pc = 0x19F76Cu;
    SET_GPR_U32(ctx, 31, 0x19F774u);
    ctx->pc = 0x19F770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F76Cu;
    // 0x19f770: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F478u, 0x19F76Cu, 0x19F774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F774u;
label_19f774:
    // 0x19f774: 0xae970008  sw          $s7, 0x8($s4)
    ctx->pc = 0x19f774u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 23));
label_19f778:
    // 0x19f778: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19f778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_19f77c:
    // 0x19f77c: 0xae930014  sw          $s3, 0x14($s4)
    ctx->pc = 0x19f77cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 19));
label_19f780:
    // 0x19f780: 0x2c0f809  jalr        $s6
label_19f784:
    if (ctx->pc == 0x19F784u) {
        ctx->pc = 0x19F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F780u;
        // 0x19f784: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F788u;
        goto label_19f788;
    }
    ctx->pc = 0x19F780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x19F788u);
        ctx->pc = 0x19F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F780u;
        // 0x19f784: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F780u, 0x19F788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19F788u;
label_19f788:
    // 0x19f788: 0x8ead0030  lw          $t5, 0x30($s5)
    ctx->pc = 0x19f788u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_19f78c:
    // 0x19f78c: 0x8e8f000c  lw          $t7, 0xC($s4)
    ctx->pc = 0x19f78cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_19f790:
    // 0x19f790: 0x280702d  daddu       $t6, $s4, $zero
    ctx->pc = 0x19f790u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_19f794:
    // 0x19f794: 0x28fa021  addu        $s4, $s4, $t7
    ctx->pc = 0x19f794u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
label_19f798:
    // 0x19f798: 0x568dffdc  bnel        $s4, $t5, . + 4 + (-0x24 << 2)
label_19f79c:
    if (ctx->pc == 0x19F79Cu) {
        ctx->pc = 0x19F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F798u;
        // 0x19f79c: 0x8dcf0008  lw          $t7, 0x8($t6) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F7A0u;
        goto label_19f7a0;
    }
    ctx->pc = 0x19F798u;
    {
        const bool branch_taken_0x19f798 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 13));
        if (branch_taken_0x19f798) {
            ctx->pc = 0x19F79Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F798u;
            // 0x19f79c: 0x8dcf0008  lw          $t7, 0x8($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19f70c;
        }
    }
    ctx->pc = 0x19F7A0u;
label_19f7a0:
    // 0x19f7a0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x19f7a0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19f7a4:
    // 0x19f7a4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x19f7a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_19f7a8:
    // 0x19f7a8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x19f7a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19f7ac:
    // 0x19f7ac: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x19f7acu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_19f7b0:
    // 0x19f7b0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x19f7b0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19f7b4:
    // 0x19f7b4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x19f7b4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_19f7b8:
    // 0x19f7b8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x19f7b8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_19f7bc:
    // 0x19f7bc: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x19f7bcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_19f7c0:
    // 0x19f7c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x19f7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_19f7c4:
    // 0x19f7c4: 0x3e00008  jr          $ra
label_19f7c8:
    if (ctx->pc == 0x19F7C8u) {
        ctx->pc = 0x19F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7C4u;
        // 0x19f7c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19F7CCu;
        goto label_19f7cc;
    }
    ctx->pc = 0x19F7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7C4u;
        // 0x19f7c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F7CCu;
label_19f7cc:
    // 0x19f7cc: 0x0  nop
    ctx->pc = 0x19f7ccu;
    // NOP
    ctx->pc = 0x19f7d0u;
}
