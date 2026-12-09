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

// Function: sub_001335E8
// Address: 0x1335e8 - 0x1336b0
void sub_001335E8_0x1335e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001335E8_0x1335e8");
#endif

    switch (ctx->pc) {
        case 0x1335e8u: goto label_1335e8;
        case 0x1335ecu: goto label_1335ec;
        case 0x1335f0u: goto label_1335f0;
        case 0x1335f4u: goto label_1335f4;
        case 0x1335f8u: goto label_1335f8;
        case 0x1335fcu: goto label_1335fc;
        case 0x133600u: goto label_133600;
        case 0x133604u: goto label_133604;
        case 0x133608u: goto label_133608;
        case 0x13360cu: goto label_13360c;
        case 0x133610u: goto label_133610;
        case 0x133614u: goto label_133614;
        case 0x133618u: goto label_133618;
        case 0x13361cu: goto label_13361c;
        case 0x133620u: goto label_133620;
        case 0x133624u: goto label_133624;
        case 0x133628u: goto label_133628;
        case 0x13362cu: goto label_13362c;
        case 0x133630u: goto label_133630;
        case 0x133634u: goto label_133634;
        case 0x133638u: goto label_133638;
        case 0x13363cu: goto label_13363c;
        case 0x133640u: goto label_133640;
        case 0x133644u: goto label_133644;
        case 0x133648u: goto label_133648;
        case 0x13364cu: goto label_13364c;
        case 0x133650u: goto label_133650;
        case 0x133654u: goto label_133654;
        case 0x133658u: goto label_133658;
        case 0x13365cu: goto label_13365c;
        case 0x133660u: goto label_133660;
        case 0x133664u: goto label_133664;
        case 0x133668u: goto label_133668;
        case 0x13366cu: goto label_13366c;
        case 0x133670u: goto label_133670;
        case 0x133674u: goto label_133674;
        case 0x133678u: goto label_133678;
        case 0x13367cu: goto label_13367c;
        case 0x133680u: goto label_133680;
        case 0x133684u: goto label_133684;
        case 0x133688u: goto label_133688;
        case 0x13368cu: goto label_13368c;
        case 0x133690u: goto label_133690;
        case 0x133694u: goto label_133694;
        case 0x133698u: goto label_133698;
        case 0x13369cu: goto label_13369c;
        case 0x1336a0u: goto label_1336a0;
        case 0x1336a4u: goto label_1336a4;
        case 0x1336a8u: goto label_1336a8;
        case 0x1336acu: goto label_1336ac;
        default: break;
    }

    ctx->pc = 0x1335e8u;

label_1335e8:
    // 0x1335e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1335e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1335ec:
    // 0x1335ec: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1335ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1335f0:
    // 0x1335f0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1335f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1335f4:
    // 0x1335f4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1335f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1335f8:
    // 0x1335f8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1335f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1335fc:
    // 0x1335fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1335fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_133600:
    // 0x133600: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x133600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_133604:
    // 0x133604: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x133604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_133608:
    // 0x133608: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x133608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13360c:
    // 0x13360c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x13360cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_133610:
    // 0x133610: 0x14c00011  bnez        $a2, . + 4 + (0x11 << 2)
label_133614:
    if (ctx->pc == 0x133614u) {
        ctx->pc = 0x133614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133610u;
        // 0x133614: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133618u;
        goto label_133618;
    }
    ctx->pc = 0x133610u;
    {
        const bool branch_taken_0x133610 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x133614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133610u;
        // 0x133614: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133610) {
            ctx->pc = 0x133658u;
            goto label_133658;
        }
    }
    ctx->pc = 0x133618u;
label_133618:
    // 0x133618: 0xc04e2e0  jal         func_138B80
label_13361c:
    if (ctx->pc == 0x13361Cu) {
        ctx->pc = 0x13361Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133618u;
        // 0x13361c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133620u;
        goto label_133620;
    }
    ctx->pc = 0x133618u;
    SET_GPR_U32(ctx, 31, 0x133620u);
    ctx->pc = 0x13361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133618u;
    // 0x13361c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138B80u, 0x133618u, 0x133620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133620u;
label_133620:
    // 0x133620: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x133620u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_133624:
    // 0x133624: 0xc04e254  jal         func_138950
label_133628:
    if (ctx->pc == 0x133628u) {
        ctx->pc = 0x133628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133624u;
        // 0x133628: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13362Cu;
        goto label_13362c;
    }
    ctx->pc = 0x133624u;
    SET_GPR_U32(ctx, 31, 0x13362Cu);
    ctx->pc = 0x133628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133624u;
    // 0x133628: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x133624u, 0x13362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13362Cu;
label_13362c:
    // 0x13362c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13362cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133630:
    // 0x133630: 0xc04e37c  jal         func_138DF0
label_133634:
    if (ctx->pc == 0x133634u) {
        ctx->pc = 0x133634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133630u;
        // 0x133634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133638u;
        goto label_133638;
    }
    ctx->pc = 0x133630u;
    SET_GPR_U32(ctx, 31, 0x133638u);
    ctx->pc = 0x133634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133630u;
    // 0x133634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x133630u, 0x133638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133638u;
label_133638:
    // 0x133638: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x133638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13363c:
    // 0x13363c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x13363cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133640:
    // 0x133640: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x133640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_133644:
    // 0x133644: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x133644u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_133648:
    // 0x133648: 0x8dcf0014  lw          $t7, 0x14($t6)
    ctx->pc = 0x133648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_13364c:
    // 0x13364c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13364cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_133650:
    // 0x133650: 0x1e0f809  jalr        $t7
label_133654:
    if (ctx->pc == 0x133654u) {
        ctx->pc = 0x133654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133650u;
        // 0x133654: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133658u;
        goto label_133658;
    }
    ctx->pc = 0x133650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x133658u);
        ctx->pc = 0x133654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133650u;
        // 0x133654: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133650u, 0x133658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133658u;
label_133658:
    // 0x133658: 0xc04e254  jal         func_138950
label_13365c:
    if (ctx->pc == 0x13365Cu) {
        ctx->pc = 0x13365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133658u;
        // 0x13365c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133660u;
        goto label_133660;
    }
    ctx->pc = 0x133658u;
    SET_GPR_U32(ctx, 31, 0x133660u);
    ctx->pc = 0x13365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133658u;
    // 0x13365c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x133658u, 0x133660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133660u;
label_133660:
    // 0x133660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133664:
    // 0x133664: 0xc04e37c  jal         func_138DF0
label_133668:
    if (ctx->pc == 0x133668u) {
        ctx->pc = 0x133668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133664u;
        // 0x133668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13366Cu;
        goto label_13366c;
    }
    ctx->pc = 0x133664u;
    SET_GPR_U32(ctx, 31, 0x13366Cu);
    ctx->pc = 0x133668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133664u;
    // 0x133668: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x133664u, 0x13366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13366Cu;
label_13366c:
    // 0x13366c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13366cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_133670:
    // 0x133670: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_133674:
    // 0x133674: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x133674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_133678:
    // 0x133678: 0x40f809  jalr        $v0
label_13367c:
    if (ctx->pc == 0x13367Cu) {
        ctx->pc = 0x13367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133678u;
        // 0x13367c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133680u;
        goto label_133680;
    }
    ctx->pc = 0x133678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133680u);
        ctx->pc = 0x13367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133678u;
        // 0x13367c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133678u, 0x133680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133680u;
label_133680:
    // 0x133680: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x133680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_133684:
    // 0x133684: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x133684u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_133688:
    // 0x133688: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x133688u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_13368c:
    // 0x13368c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13368cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_133690:
    // 0x133690: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x133690u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
label_133694:
    // 0x133694: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x133694u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_133698:
    // 0x133698: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x133698u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13369c:
    // 0x13369c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13369cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1336a0:
    // 0x1336a0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1336a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1336a4:
    // 0x1336a4: 0x3e00008  jr          $ra
label_1336a8:
    if (ctx->pc == 0x1336A8u) {
        ctx->pc = 0x1336A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336A4u;
        // 0x1336a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1336ACu;
        goto label_1336ac;
    }
    ctx->pc = 0x1336A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1336A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1336A4u;
        // 0x1336a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1336A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1336ACu;
label_1336ac:
    // 0x1336ac: 0x0  nop
    ctx->pc = 0x1336acu;
    // NOP
    ctx->pc = 0x1336b0u;
}
