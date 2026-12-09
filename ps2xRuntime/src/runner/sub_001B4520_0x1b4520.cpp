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

// Function: sub_001B4520
// Address: 0x1b4520 - 0x1b4770
void sub_001B4520_0x1b4520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4520_0x1b4520");
#endif

    switch (ctx->pc) {
        case 0x1b4520u: goto label_1b4520;
        case 0x1b4524u: goto label_1b4524;
        case 0x1b4528u: goto label_1b4528;
        case 0x1b452cu: goto label_1b452c;
        case 0x1b4530u: goto label_1b4530;
        case 0x1b4534u: goto label_1b4534;
        case 0x1b4538u: goto label_1b4538;
        case 0x1b453cu: goto label_1b453c;
        case 0x1b4540u: goto label_1b4540;
        case 0x1b4544u: goto label_1b4544;
        case 0x1b4548u: goto label_1b4548;
        case 0x1b454cu: goto label_1b454c;
        case 0x1b4550u: goto label_1b4550;
        case 0x1b4554u: goto label_1b4554;
        case 0x1b4558u: goto label_1b4558;
        case 0x1b455cu: goto label_1b455c;
        case 0x1b4560u: goto label_1b4560;
        case 0x1b4564u: goto label_1b4564;
        case 0x1b4568u: goto label_1b4568;
        case 0x1b456cu: goto label_1b456c;
        case 0x1b4570u: goto label_1b4570;
        case 0x1b4574u: goto label_1b4574;
        case 0x1b4578u: goto label_1b4578;
        case 0x1b457cu: goto label_1b457c;
        case 0x1b4580u: goto label_1b4580;
        case 0x1b4584u: goto label_1b4584;
        case 0x1b4588u: goto label_1b4588;
        case 0x1b458cu: goto label_1b458c;
        case 0x1b4590u: goto label_1b4590;
        case 0x1b4594u: goto label_1b4594;
        case 0x1b4598u: goto label_1b4598;
        case 0x1b459cu: goto label_1b459c;
        case 0x1b45a0u: goto label_1b45a0;
        case 0x1b45a4u: goto label_1b45a4;
        case 0x1b45a8u: goto label_1b45a8;
        case 0x1b45acu: goto label_1b45ac;
        case 0x1b45b0u: goto label_1b45b0;
        case 0x1b45b4u: goto label_1b45b4;
        case 0x1b45b8u: goto label_1b45b8;
        case 0x1b45bcu: goto label_1b45bc;
        case 0x1b45c0u: goto label_1b45c0;
        case 0x1b45c4u: goto label_1b45c4;
        case 0x1b45c8u: goto label_1b45c8;
        case 0x1b45ccu: goto label_1b45cc;
        case 0x1b45d0u: goto label_1b45d0;
        case 0x1b45d4u: goto label_1b45d4;
        case 0x1b45d8u: goto label_1b45d8;
        case 0x1b45dcu: goto label_1b45dc;
        case 0x1b45e0u: goto label_1b45e0;
        case 0x1b45e4u: goto label_1b45e4;
        case 0x1b45e8u: goto label_1b45e8;
        case 0x1b45ecu: goto label_1b45ec;
        case 0x1b45f0u: goto label_1b45f0;
        case 0x1b45f4u: goto label_1b45f4;
        case 0x1b45f8u: goto label_1b45f8;
        case 0x1b45fcu: goto label_1b45fc;
        case 0x1b4600u: goto label_1b4600;
        case 0x1b4604u: goto label_1b4604;
        case 0x1b4608u: goto label_1b4608;
        case 0x1b460cu: goto label_1b460c;
        case 0x1b4610u: goto label_1b4610;
        case 0x1b4614u: goto label_1b4614;
        case 0x1b4618u: goto label_1b4618;
        case 0x1b461cu: goto label_1b461c;
        case 0x1b4620u: goto label_1b4620;
        case 0x1b4624u: goto label_1b4624;
        case 0x1b4628u: goto label_1b4628;
        case 0x1b462cu: goto label_1b462c;
        case 0x1b4630u: goto label_1b4630;
        case 0x1b4634u: goto label_1b4634;
        case 0x1b4638u: goto label_1b4638;
        case 0x1b463cu: goto label_1b463c;
        case 0x1b4640u: goto label_1b4640;
        case 0x1b4644u: goto label_1b4644;
        case 0x1b4648u: goto label_1b4648;
        case 0x1b464cu: goto label_1b464c;
        case 0x1b4650u: goto label_1b4650;
        case 0x1b4654u: goto label_1b4654;
        case 0x1b4658u: goto label_1b4658;
        case 0x1b465cu: goto label_1b465c;
        case 0x1b4660u: goto label_1b4660;
        case 0x1b4664u: goto label_1b4664;
        case 0x1b4668u: goto label_1b4668;
        case 0x1b466cu: goto label_1b466c;
        case 0x1b4670u: goto label_1b4670;
        case 0x1b4674u: goto label_1b4674;
        case 0x1b4678u: goto label_1b4678;
        case 0x1b467cu: goto label_1b467c;
        case 0x1b4680u: goto label_1b4680;
        case 0x1b4684u: goto label_1b4684;
        case 0x1b4688u: goto label_1b4688;
        case 0x1b468cu: goto label_1b468c;
        case 0x1b4690u: goto label_1b4690;
        case 0x1b4694u: goto label_1b4694;
        case 0x1b4698u: goto label_1b4698;
        case 0x1b469cu: goto label_1b469c;
        case 0x1b46a0u: goto label_1b46a0;
        case 0x1b46a4u: goto label_1b46a4;
        case 0x1b46a8u: goto label_1b46a8;
        case 0x1b46acu: goto label_1b46ac;
        case 0x1b46b0u: goto label_1b46b0;
        case 0x1b46b4u: goto label_1b46b4;
        case 0x1b46b8u: goto label_1b46b8;
        case 0x1b46bcu: goto label_1b46bc;
        case 0x1b46c0u: goto label_1b46c0;
        case 0x1b46c4u: goto label_1b46c4;
        case 0x1b46c8u: goto label_1b46c8;
        case 0x1b46ccu: goto label_1b46cc;
        case 0x1b46d0u: goto label_1b46d0;
        case 0x1b46d4u: goto label_1b46d4;
        case 0x1b46d8u: goto label_1b46d8;
        case 0x1b46dcu: goto label_1b46dc;
        case 0x1b46e0u: goto label_1b46e0;
        case 0x1b46e4u: goto label_1b46e4;
        case 0x1b46e8u: goto label_1b46e8;
        case 0x1b46ecu: goto label_1b46ec;
        case 0x1b46f0u: goto label_1b46f0;
        case 0x1b46f4u: goto label_1b46f4;
        case 0x1b46f8u: goto label_1b46f8;
        case 0x1b46fcu: goto label_1b46fc;
        case 0x1b4700u: goto label_1b4700;
        case 0x1b4704u: goto label_1b4704;
        case 0x1b4708u: goto label_1b4708;
        case 0x1b470cu: goto label_1b470c;
        case 0x1b4710u: goto label_1b4710;
        case 0x1b4714u: goto label_1b4714;
        case 0x1b4718u: goto label_1b4718;
        case 0x1b471cu: goto label_1b471c;
        case 0x1b4720u: goto label_1b4720;
        case 0x1b4724u: goto label_1b4724;
        case 0x1b4728u: goto label_1b4728;
        case 0x1b472cu: goto label_1b472c;
        case 0x1b4730u: goto label_1b4730;
        case 0x1b4734u: goto label_1b4734;
        case 0x1b4738u: goto label_1b4738;
        case 0x1b473cu: goto label_1b473c;
        case 0x1b4740u: goto label_1b4740;
        case 0x1b4744u: goto label_1b4744;
        case 0x1b4748u: goto label_1b4748;
        case 0x1b474cu: goto label_1b474c;
        case 0x1b4750u: goto label_1b4750;
        case 0x1b4754u: goto label_1b4754;
        case 0x1b4758u: goto label_1b4758;
        case 0x1b475cu: goto label_1b475c;
        case 0x1b4760u: goto label_1b4760;
        case 0x1b4764u: goto label_1b4764;
        case 0x1b4768u: goto label_1b4768;
        case 0x1b476cu: goto label_1b476c;
        default: break;
    }

    ctx->pc = 0x1b4520u;

label_1b4520:
    // 0x1b4520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b4520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1b4524:
    // 0x1b4524: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b4524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1b4528:
    // 0x1b4528: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b4528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
label_1b452c:
    // 0x1b452c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1b452cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b4530:
    // 0x1b4530: 0xc06d36a  jal         func_1B4DA8
label_1b4534:
    if (ctx->pc == 0x1B4534u) {
        ctx->pc = 0x1B4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4530u;
        // 0x1b4534: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4538u;
        goto label_1b4538;
    }
    ctx->pc = 0x1B4530u;
    SET_GPR_U32(ctx, 31, 0x1B4538u);
    ctx->pc = 0x1B4534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4530u;
    // 0x1b4534: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4DA8u, 0x1B4530u, 0x1B4538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4538u;
label_1b4538:
    // 0x1b4538: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b4538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b453c:
    // 0x1b453c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1b4540:
    if (ctx->pc == 0x1B4540u) {
        ctx->pc = 0x1B4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B453Cu;
        // 0x1b4540: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4544u;
        goto label_1b4544;
    }
    ctx->pc = 0x1B453Cu;
    {
        const bool branch_taken_0x1b453c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B453Cu;
        // 0x1b4540: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b453c) {
            ctx->pc = 0x1B4554u;
            goto label_1b4554;
        }
    }
    ctx->pc = 0x1B4544u;
label_1b4544:
    // 0x1b4544: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b4544u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b4548:
    // 0x1b4548: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b4548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b454c:
    // 0x1b454c: 0x806d15a  j           func_1B4568
label_1b4550:
    if (ctx->pc == 0x1B4550u) {
        ctx->pc = 0x1B4550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B454Cu;
        // 0x1b4550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4554u;
        goto label_1b4554;
    }
    ctx->pc = 0x1B454Cu;
    ctx->pc = 0x1B4550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B454Cu;
    // 0x1b4550: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4568u;
    goto label_1b4568;
    ctx->pc = 0x1B4554u;
label_1b4554:
    // 0x1b4554: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b4554u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b4558:
    // 0x1b4558: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b4558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1b455c:
    // 0x1b455c: 0x3e00008  jr          $ra
label_1b4560:
    if (ctx->pc == 0x1B4560u) {
        ctx->pc = 0x1B4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B455Cu;
        // 0x1b4560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4564u;
        goto label_1b4564;
    }
    ctx->pc = 0x1B455Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B455Cu;
        // 0x1b4560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B455Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4564u;
label_1b4564:
    // 0x1b4564: 0x0  nop
    ctx->pc = 0x1b4564u;
    // NOP
label_1b4568:
    // 0x1b4568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b4568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1b456c:
    // 0x1b456c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1b456cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1b4570:
    // 0x1b4570: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1b4570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1b4574:
    // 0x1b4574: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1b4574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_1b4578:
    // 0x1b4578: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b4578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1b457c:
    // 0x1b457c: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1b457cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1b4580:
    // 0x1b4580: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b4580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b4584:
    // 0x1b4584: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1b4584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_1b4588:
    // 0x1b4588: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x1b4588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_1b458c:
    // 0x1b458c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b458cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1b4590:
    // 0x1b4590: 0x8cac0008  lw          $t4, 0x8($a1)
    ctx->pc = 0x1b4590u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1b4594:
    // 0x1b4594: 0xc7a02  srl         $t7, $t4, 8
    ctx->pc = 0x1b4594u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 8));
label_1b4598:
    // 0x1b4598: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b4598u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b459c:
    // 0x1b459c: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_1b45a0:
    if (ctx->pc == 0x1B45A0u) {
        ctx->pc = 0x1B45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B459Cu;
        // 0x1b45a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B45A4u;
        goto label_1b45a4;
    }
    ctx->pc = 0x1B459Cu;
    {
        const bool branch_taken_0x1b459c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B459Cu;
        // 0x1b45a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b459c) {
            ctx->pc = 0x1B45E4u;
            goto label_1b45e4;
        }
    }
    ctx->pc = 0x1B45A4u;
label_1b45a4:
    // 0x1b45a4: 0xc0660b2  jal         func_1982C8
label_1b45a8:
    if (ctx->pc == 0x1B45A8u) {
        ctx->pc = 0x1B45ACu;
        goto label_1b45ac;
    }
    ctx->pc = 0x1B45A4u;
    SET_GPR_U32(ctx, 31, 0x1B45ACu);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1B45A4u, 0x1B45ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45ACu;
label_1b45ac:
    // 0x1b45ac: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1b45acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b45b0:
    // 0x1b45b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b45b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b45b4:
    // 0x1b45b4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1b45b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b45b8:
    // 0x1b45b8: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x1b45b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_1b45bc:
    // 0x1b45bc: 0x40f809  jalr        $v0
label_1b45c0:
    if (ctx->pc == 0x1B45C0u) {
        ctx->pc = 0x1B45C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45BCu;
        // 0x1b45c0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B45C4u;
        goto label_1b45c4;
    }
    ctx->pc = 0x1B45BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B45C4u);
        ctx->pc = 0x1B45C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45BCu;
        // 0x1b45c0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B45BCu, 0x1B45C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B45C4u;
label_1b45c4:
    // 0x1b45c4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1b45c8:
    if (ctx->pc == 0x1B45C8u) {
        ctx->pc = 0x1B45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45C4u;
        // 0x1b45c8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B45CCu;
        goto label_1b45cc;
    }
    ctx->pc = 0x1B45C4u;
    {
        const bool branch_taken_0x1b45c4 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1B45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45C4u;
        // 0x1b45c8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b45c4) {
            ctx->pc = 0x1B45E0u;
            goto label_1b45e0;
        }
    }
    ctx->pc = 0x1B45CCu;
label_1b45cc:
    // 0x1b45cc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b45ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b45d0:
    // 0x1b45d0: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1b45d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1b45d4:
    // 0x1b45d4: 0x40f809  jalr        $v0
label_1b45d8:
    if (ctx->pc == 0x1B45D8u) {
        ctx->pc = 0x1B45DCu;
        goto label_1b45dc;
    }
    ctx->pc = 0x1B45D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B45DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B45D4u, 0x1B45DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B45DCu;
label_1b45dc:
    // 0x1b45dc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b45dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b45e0:
    // 0x1b45e0: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x1b45e0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b45e4:
    // 0x1b45e4: 0xc7a42  srl         $t7, $t4, 9
    ctx->pc = 0x1b45e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 9));
label_1b45e8:
    // 0x1b45e8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1b45e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1b45ec:
    // 0x1b45ec: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b45ecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b45f0:
    // 0x1b45f0: 0x11e00011  beqz        $t7, . + 4 + (0x11 << 2)
label_1b45f4:
    if (ctx->pc == 0x1B45F4u) {
        ctx->pc = 0x1B45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45F0u;
        // 0x1b45f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B45F8u;
        goto label_1b45f8;
    }
    ctx->pc = 0x1B45F0u;
    {
        const bool branch_taken_0x1b45f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45F0u;
        // 0x1b45f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b45f0) {
            ctx->pc = 0x1B4638u;
            goto label_1b4638;
        }
    }
    ctx->pc = 0x1B45F8u;
label_1b45f8:
    // 0x1b45f8: 0xc0660b2  jal         func_1982C8
label_1b45fc:
    if (ctx->pc == 0x1B45FCu) {
        ctx->pc = 0x1B4600u;
        goto label_1b4600;
    }
    ctx->pc = 0x1B45F8u;
    SET_GPR_U32(ctx, 31, 0x1B4600u);
    ctx->pc = 0x1982C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1982C8u, 0x1B45F8u, 0x1B4600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4600u;
label_1b4600:
    // 0x1b4600: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1b4600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b4604:
    // 0x1b4604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4608:
    // 0x1b4608: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x1b4608u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b460c:
    // 0x1b460c: 0x8de20040  lw          $v0, 0x40($t7)
    ctx->pc = 0x1b460cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
label_1b4610:
    // 0x1b4610: 0x40f809  jalr        $v0
label_1b4614:
    if (ctx->pc == 0x1B4614u) {
        ctx->pc = 0x1B4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4610u;
        // 0x1b4614: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4618u;
        goto label_1b4618;
    }
    ctx->pc = 0x1B4610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B4618u);
        ctx->pc = 0x1B4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4610u;
        // 0x1b4614: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4610u, 0x1B4618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4618u;
label_1b4618:
    // 0x1b4618: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_1b461c:
    if (ctx->pc == 0x1B461Cu) {
        ctx->pc = 0x1B461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4618u;
        // 0x1b461c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4620u;
        goto label_1b4620;
    }
    ctx->pc = 0x1B4618u;
    {
        const bool branch_taken_0x1b4618 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1B461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4618u;
        // 0x1b461c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4618) {
            ctx->pc = 0x1B4634u;
            goto label_1b4634;
        }
    }
    ctx->pc = 0x1B4620u;
label_1b4620:
    // 0x1b4620: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b4620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b4624:
    // 0x1b4624: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1b4624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1b4628:
    // 0x1b4628: 0x40f809  jalr        $v0
label_1b462c:
    if (ctx->pc == 0x1B462Cu) {
        ctx->pc = 0x1B4630u;
        goto label_1b4630;
    }
    ctx->pc = 0x1B4628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B4630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4628u, 0x1B4630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4630u;
label_1b4630:
    // 0x1b4630: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b4630u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4634:
    // 0x1b4634: 0x8e0c0008  lw          $t4, 0x8($s0)
    ctx->pc = 0x1b4634u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b4638:
    // 0x1b4638: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1b4638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1b463c:
    // 0x1b463c: 0x2632000c  addiu       $s2, $s1, 0xC
    ctx->pc = 0x1b463cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_1b4640:
    // 0x1b4640: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1b4640u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1b4644:
    // 0x1b4644: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b4644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b4648:
    // 0x1b4648: 0x8e0d0004  lw          $t5, 0x4($s0)
    ctx->pc = 0x1b4648u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b464c:
    // 0x1b464c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b464cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1b4650:
    // 0x1b4650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b4650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b4654:
    // 0x1b4654: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x1b4654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_1b4658:
    // 0x1b4658: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x1b4658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
label_1b465c:
    // 0x1b465c: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x1b465cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
label_1b4660:
    // 0x1b4660: 0xc06d280  jal         func_1B4A00
label_1b4664:
    if (ctx->pc == 0x1B4664u) {
        ctx->pc = 0x1B4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4660u;
        // 0x1b4664: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4668u;
        goto label_1b4668;
    }
    ctx->pc = 0x1B4660u;
    SET_GPR_U32(ctx, 31, 0x1B4668u);
    ctx->pc = 0x1B4664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4660u;
    // 0x1b4664: 0xae2f0004  sw          $t7, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4A00u, 0x1B4660u, 0x1B4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4668u;
label_1b4668:
    // 0x1b4668: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x1b4668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1b466c:
    // 0x1b466c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1b466cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4670:
    // 0x1b4670: 0x55cf0033  bnel        $t6, $t7, . + 4 + (0x33 << 2)
label_1b4674:
    if (ctx->pc == 0x1B4674u) {
        ctx->pc = 0x1B4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4670u;
        // 0x1b4674: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4678u;
        goto label_1b4678;
    }
    ctx->pc = 0x1B4670u;
    {
        const bool branch_taken_0x1b4670 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1b4670) {
            ctx->pc = 0x1B4674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4670u;
            // 0x1b4674: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4740u;
            goto label_1b4740;
        }
    }
    ctx->pc = 0x1B4678u;
label_1b4678:
    // 0x1b4678: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
label_1b467c:
    if (ctx->pc == 0x1B467Cu) {
        ctx->pc = 0x1B467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4678u;
        // 0x1b467c: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4680u;
        goto label_1b4680;
    }
    ctx->pc = 0x1B4678u;
    {
        const bool branch_taken_0x1b4678 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4678u;
        // 0x1b467c: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4678) {
            ctx->pc = 0x1B46DCu;
            goto label_1b46dc;
        }
    }
    ctx->pc = 0x1B4680u;
label_1b4680:
    // 0x1b4680: 0xf7a82  srl         $t7, $t7, 10
    ctx->pc = 0x1b4680u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 10));
label_1b4684:
    // 0x1b4684: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b4684u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b4688:
    // 0x1b4688: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_1b468c:
    if (ctx->pc == 0x1B468Cu) {
        ctx->pc = 0x1B468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4688u;
        // 0x1b468c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4690u;
        goto label_1b4690;
    }
    ctx->pc = 0x1B4688u;
    {
        const bool branch_taken_0x1b4688 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4688u;
        // 0x1b468c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4688) {
            ctx->pc = 0x1B46DCu;
            goto label_1b46dc;
        }
    }
    ctx->pc = 0x1B4690u;
label_1b4690:
    // 0x1b4690: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1b4690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1b4694:
    // 0x1b4694: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1b4694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4698:
    // 0x1b4698: 0xc06d348  jal         func_1B4D20
label_1b469c:
    if (ctx->pc == 0x1B469Cu) {
        ctx->pc = 0x1B469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4698u;
        // 0x1b469c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B46A0u;
        goto label_1b46a0;
    }
    ctx->pc = 0x1B4698u;
    SET_GPR_U32(ctx, 31, 0x1B46A0u);
    ctx->pc = 0x1B469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4698u;
    // 0x1b469c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4D20u, 0x1B4698u, 0x1B46A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46A0u;
label_1b46a0:
    // 0x1b46a0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1b46a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1b46a4:
    // 0x1b46a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b46a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b46a8:
    // 0x1b46a8: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1b46a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_1b46ac:
    // 0x1b46ac: 0x1e0f809  jalr        $t7
label_1b46b0:
    if (ctx->pc == 0x1B46B0u) {
        ctx->pc = 0x1B46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46ACu;
        // 0x1b46b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B46B4u;
        goto label_1b46b4;
    }
    ctx->pc = 0x1B46ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B46B4u);
        ctx->pc = 0x1B46B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46ACu;
        // 0x1b46b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B46ACu, 0x1B46B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B46B4u;
label_1b46b4:
    // 0x1b46b4: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
label_1b46b8:
    if (ctx->pc == 0x1B46B8u) {
        ctx->pc = 0x1B46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46B4u;
        // 0x1b46b8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B46BCu;
        goto label_1b46bc;
    }
    ctx->pc = 0x1B46B4u;
    {
        const bool branch_taken_0x1b46b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46B4u;
        // 0x1b46b8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b46b4) {
            ctx->pc = 0x1B46DCu;
            goto label_1b46dc;
        }
    }
    ctx->pc = 0x1B46BCu;
label_1b46bc:
    // 0x1b46bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b46bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b46c0:
    // 0x1b46c0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b46c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b46c4:
    // 0x1b46c4: 0x8de2002c  lw          $v0, 0x2C($t7)
    ctx->pc = 0x1b46c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_1b46c8:
    // 0x1b46c8: 0x40f809  jalr        $v0
label_1b46cc:
    if (ctx->pc == 0x1B46CCu) {
        ctx->pc = 0x1B46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46C8u;
        // 0x1b46cc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B46D0u;
        goto label_1b46d0;
    }
    ctx->pc = 0x1B46C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B46D0u);
        ctx->pc = 0x1B46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46C8u;
        // 0x1b46cc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B46C8u, 0x1B46D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B46D0u;
label_1b46d0:
    // 0x1b46d0: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b46d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b46d4:
    // 0x1b46d4: 0x35ef0400  ori         $t7, $t7, 0x400
    ctx->pc = 0x1b46d4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1024);
label_1b46d8:
    // 0x1b46d8: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1b46d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_1b46dc:
    // 0x1b46dc: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
label_1b46e0:
    if (ctx->pc == 0x1B46E0u) {
        ctx->pc = 0x1B46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46DCu;
        // 0x1b46e0: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B46E4u;
        goto label_1b46e4;
    }
    ctx->pc = 0x1B46DCu;
    {
        const bool branch_taken_0x1b46dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46DCu;
        // 0x1b46e0: 0x8faf0008  lw          $t7, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b46dc) {
            ctx->pc = 0x1B473Cu;
            goto label_1b473c;
        }
    }
    ctx->pc = 0x1B46E4u;
label_1b46e4:
    // 0x1b46e4: 0xf7ac2  srl         $t7, $t7, 11
    ctx->pc = 0x1b46e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 11));
label_1b46e8:
    // 0x1b46e8: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b46e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
label_1b46ec:
    // 0x1b46ec: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
label_1b46f0:
    if (ctx->pc == 0x1B46F0u) {
        ctx->pc = 0x1B46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46ECu;
        // 0x1b46f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B46F4u;
        goto label_1b46f4;
    }
    ctx->pc = 0x1B46ECu;
    {
        const bool branch_taken_0x1b46ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46ECu;
        // 0x1b46f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b46ec) {
            ctx->pc = 0x1B473Cu;
            goto label_1b473c;
        }
    }
    ctx->pc = 0x1B46F4u;
label_1b46f4:
    // 0x1b46f4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1b46f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1b46f8:
    // 0x1b46f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b46f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b46fc:
    // 0x1b46fc: 0xc06d348  jal         func_1B4D20
label_1b4700:
    if (ctx->pc == 0x1B4700u) {
        ctx->pc = 0x1B4700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46FCu;
        // 0x1b4700: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4704u;
        goto label_1b4704;
    }
    ctx->pc = 0x1B46FCu;
    SET_GPR_U32(ctx, 31, 0x1B4704u);
    ctx->pc = 0x1B4700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B46FCu;
    // 0x1b4700: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4D20u, 0x1B46FCu, 0x1B4704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4704u;
label_1b4704:
    // 0x1b4704: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1b4704u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1b4708:
    // 0x1b4708: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x1b4708u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b470c:
    // 0x1b470c: 0x8dcf0020  lw          $t7, 0x20($t6)
    ctx->pc = 0x1b470cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 32)));
label_1b4710:
    // 0x1b4710: 0x1e0f809  jalr        $t7
label_1b4714:
    if (ctx->pc == 0x1B4714u) {
        ctx->pc = 0x1B4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4710u;
        // 0x1b4714: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4718u;
        goto label_1b4718;
    }
    ctx->pc = 0x1B4710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1B4718u);
        ctx->pc = 0x1B4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4710u;
        // 0x1b4714: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4710u, 0x1B4718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4718u;
label_1b4718:
    // 0x1b4718: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1b471c:
    if (ctx->pc == 0x1B471Cu) {
        ctx->pc = 0x1B471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4718u;
        // 0x1b471c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4720u;
        goto label_1b4720;
    }
    ctx->pc = 0x1B4718u;
    {
        const bool branch_taken_0x1b4718 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B471Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4718u;
        // 0x1b471c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4718) {
            ctx->pc = 0x1B473Cu;
            goto label_1b473c;
        }
    }
    ctx->pc = 0x1B4720u;
label_1b4720:
    // 0x1b4720: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b4720u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1b4724:
    // 0x1b4724: 0x8de20028  lw          $v0, 0x28($t7)
    ctx->pc = 0x1b4724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_1b4728:
    // 0x1b4728: 0x40f809  jalr        $v0
label_1b472c:
    if (ctx->pc == 0x1B472Cu) {
        ctx->pc = 0x1B472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4728u;
        // 0x1b472c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4730u;
        goto label_1b4730;
    }
    ctx->pc = 0x1B4728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B4730u);
        ctx->pc = 0x1B472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4728u;
        // 0x1b472c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4728u, 0x1B4730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B4730u;
label_1b4730:
    // 0x1b4730: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b4730u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1b4734:
    // 0x1b4734: 0x35ef0800  ori         $t7, $t7, 0x800
    ctx->pc = 0x1b4734u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2048);
label_1b4738:
    // 0x1b4738: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1b4738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_1b473c:
    // 0x1b473c: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1b473cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4740:
    // 0x1b4740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4744:
    // 0x1b4744: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x1b4744u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1b4748:
    // 0x1b4748: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x1b4748u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1b474c:
    // 0x1b474c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x1b474cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1b4750:
    // 0x1b4750: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x1b4750u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1b4754:
    // 0x1b4754: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1b4754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_1b4758:
    // 0x1b4758: 0x3e00008  jr          $ra
label_1b475c:
    if (ctx->pc == 0x1B475Cu) {
        ctx->pc = 0x1B475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4758u;
        // 0x1b475c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4760u;
        goto label_1b4760;
    }
    ctx->pc = 0x1B4758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B475Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4758u;
        // 0x1b475c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4760u;
label_1b4760:
    // 0x1b4760: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1b4760u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
label_1b4764:
    // 0x1b4764: 0x3e00008  jr          $ra
label_1b4768:
    if (ctx->pc == 0x1B4768u) {
        ctx->pc = 0x1B4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4764u;
        // 0x1b4768: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B476Cu;
        goto label_1b476c;
    }
    ctx->pc = 0x1B4764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4764u;
        // 0x1b4768: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B476Cu;
label_1b476c:
    // 0x1b476c: 0x0  nop
    ctx->pc = 0x1b476cu;
    // NOP
    ctx->pc = 0x1b4770u;
}
