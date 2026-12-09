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

// Function: sub_001245E0
// Address: 0x1245e0 - 0x124c58
void sub_001245E0_0x1245e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001245E0_0x1245e0");
#endif

    switch (ctx->pc) {
        case 0x124630u: goto label_124630;
        case 0x12463cu: goto label_12463c;
        case 0x124648u: goto label_124648;
        case 0x124658u: goto label_124658;
        case 0x124664u: goto label_124664;
        case 0x124670u: goto label_124670;
        case 0x124674u: goto label_124674;
        case 0x124680u: goto label_124680;
        case 0x124688u: goto label_124688;
        case 0x1246acu: goto label_1246ac;
        case 0x1246c8u: goto label_1246c8;
        case 0x12470cu: goto label_12470c;
        case 0x124734u: goto label_124734;
        case 0x12473cu: goto label_12473c;
        case 0x124750u: goto label_124750;
        case 0x124778u: goto label_124778;
        case 0x1247a0u: goto label_1247a0;
        case 0x1247acu: goto label_1247ac;
        case 0x1247b8u: goto label_1247b8;
        case 0x1247c0u: goto label_1247c0;
        case 0x1247ecu: goto label_1247ec;
        case 0x124800u: goto label_124800;
        case 0x12481cu: goto label_12481c;
        case 0x124830u: goto label_124830;
        case 0x12484cu: goto label_12484c;
        case 0x124860u: goto label_124860;
        case 0x12487cu: goto label_12487c;
        case 0x124890u: goto label_124890;
        case 0x1248acu: goto label_1248ac;
        case 0x1248c0u: goto label_1248c0;
        case 0x1248dcu: goto label_1248dc;
        case 0x1248f0u: goto label_1248f0;
        case 0x1248f8u: goto label_1248f8;
        case 0x124910u: goto label_124910;
        case 0x124934u: goto label_124934;
        case 0x124944u: goto label_124944;
        case 0x124968u: goto label_124968;
        case 0x12499cu: goto label_12499c;
        case 0x1249a4u: goto label_1249a4;
        case 0x1249b8u: goto label_1249b8;
        case 0x1249c4u: goto label_1249c4;
        case 0x1249e0u: goto label_1249e0;
        case 0x1249f8u: goto label_1249f8;
        case 0x124a10u: goto label_124a10;
        case 0x124a24u: goto label_124a24;
        case 0x124a38u: goto label_124a38;
        case 0x124a54u: goto label_124a54;
        case 0x124a70u: goto label_124a70;
        case 0x124a7cu: goto label_124a7c;
        case 0x124a98u: goto label_124a98;
        case 0x124ab4u: goto label_124ab4;
        case 0x124ad0u: goto label_124ad0;
        case 0x124aecu: goto label_124aec;
        case 0x124b08u: goto label_124b08;
        case 0x124b30u: goto label_124b30;
        case 0x124b78u: goto label_124b78;
        case 0x124b88u: goto label_124b88;
        case 0x124ba4u: goto label_124ba4;
        case 0x124bbcu: goto label_124bbc;
        case 0x124bd8u: goto label_124bd8;
        case 0x124becu: goto label_124bec;
        case 0x124c08u: goto label_124c08;
        case 0x124c1cu: goto label_124c1c;
        case 0x124c48u: goto label_124c48;
        case 0x124c50u: goto label_124c50;
        default: break;
    }

    ctx->pc = 0x1245e0u;

    // 0x1245e0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1245e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1245e4: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x1245e4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x1245e8: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x1245e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x1245ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1245ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1245f0: 0xffb20110  sd          $s2, 0x110($sp)
    ctx->pc = 0x1245f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 18));
    // 0x1245f4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1245f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1245f8: 0xffb30118  sd          $s3, 0x118($sp)
    ctx->pc = 0x1245f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 280), GPR_U64(ctx, 19));
    // 0x1245fc: 0xffb40120  sd          $s4, 0x120($sp)
    ctx->pc = 0x1245fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 20));
    // 0x124600: 0xffb50128  sd          $s5, 0x128($sp)
    ctx->pc = 0x124600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 296), GPR_U64(ctx, 21));
    // 0x124604: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x124604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124608: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x124608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x12460c: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x12460cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x124610: 0x24150020  addiu       $s5, $zero, 0x20
    ctx->pc = 0x124610u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x124614: 0x8deea080  lw          $t6, -0x5F80($t7)
    ctx->pc = 0x124614u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x37A080u));
    // 0x124618: 0x8dcf0040  lw          $t7, 0x40($t6)
    ctx->pc = 0x124618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 64)));
    // 0x12461c: 0x25f20020  addiu       $s2, $t7, 0x20
    ctx->pc = 0x12461cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 32));
    // 0x124620: 0x8e4e0064  lw          $t6, 0x64($s2)
    ctx->pc = 0x124620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x124624: 0x1c0202d  daddu       $a0, $t6, $zero
    ctx->pc = 0x124624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124628: 0xc048da0  jal         func_123680
    ctx->pc = 0x124628u;
    SET_GPR_U32(ctx, 31, 0x124630u);
    ctx->pc = 0x12462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124628u;
    // 0x12462c: 0xea80a  movz        $s5, $zero, $t6 (Delay Slot)
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123680u, 0x124628u, 0x124630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124630u;
label_124630:
    // 0x124630: 0x8e450064  lw          $a1, 0x64($s2)
    ctx->pc = 0x124630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x124634: 0xc049150  jal         func_124540
    ctx->pc = 0x124634u;
    SET_GPR_U32(ctx, 31, 0x12463Cu);
    ctx->pc = 0x124638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124634u;
    // 0x124638: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124540u, 0x124634u, 0x12463Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12463Cu;
label_12463c:
    // 0x12463c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x12463cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124640: 0xc04954a  jal         func_125528
    ctx->pc = 0x124640u;
    SET_GPR_U32(ctx, 31, 0x124648u);
    ctx->pc = 0x124644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124640u;
    // 0x124644: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125528u, 0x124640u, 0x124648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124648u;
label_124648:
    // 0x124648: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x124648u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12464c: 0x144f0039  bne         $v0, $t7, . + 4 + (0x39 << 2)
    ctx->pc = 0x12464Cu;
    {
        const bool branch_taken_0x12464c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x124650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12464Cu;
        // 0x124650: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12464c) {
            ctx->pc = 0x124734u;
            goto label_124734;
        }
    }
    ctx->pc = 0x124654u;
    // 0x124654: 0x248484c8  addiu       $a0, $a0, -0x7B38
    ctx->pc = 0x124654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935752));
label_124658:
    // 0x124658: 0x278686d8  addiu       $a2, $gp, -0x7928
    ctx->pc = 0x124658u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936280));
    // 0x12465c: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x12465cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x124660: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x124660u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
label_124664:
    // 0x124664: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124668: 0xc050744  jal         func_141D10
    ctx->pc = 0x124668u;
    SET_GPR_U32(ctx, 31, 0x124670u);
    ctx->pc = 0x12466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124668u;
    // 0x12466c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x124668u, 0x124670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124670u;
label_124670:
    // 0x124670: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_124674:
    // 0x124674: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x124674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124678: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x124678u;
    SET_GPR_U32(ctx, 31, 0x124680u);
    ctx->pc = 0x12467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124678u;
    // 0x12467c: 0x248484f0  addiu       $a0, $a0, -0x7B10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x124678u, 0x124680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124680u;
label_124680:
    // 0x124680: 0xc04954a  jal         func_125528
    ctx->pc = 0x124680u;
    SET_GPR_U32(ctx, 31, 0x124688u);
    ctx->pc = 0x124684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124680u;
    // 0x124684: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125528u, 0x124680u, 0x124688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124688u;
label_124688:
    // 0x124688: 0x2c4f0010  sltiu       $t7, $v0, 0x10
    ctx->pc = 0x124688u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x12468c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x12468Cu;
    {
        const bool branch_taken_0x12468c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x124690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12468Cu;
        // 0x124690: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12468c) {
            ctx->pc = 0x1246D0u;
            goto label_1246d0;
        }
    }
    ctx->pc = 0x124694u;
    // 0x124694: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x124694u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x124698: 0x25ce88b8  addiu       $t6, $t6, -0x7748
    ctx->pc = 0x124698u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294936760));
    // 0x12469c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12469cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1246a0: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1246a0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1246a4: 0x1a00008  jr          $t5
    ctx->pc = 0x1246A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1246ACu: goto label_1246ac;
            case 0x1246D0u: goto label_1246d0;
            case 0x124710u: goto label_124710;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1246A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1246ACu;
label_1246ac:
    // 0x1246ac: 0x8e450064  lw          $a1, 0x64($s2)
    ctx->pc = 0x1246acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1246b0: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x1246b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1246b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1246b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1246b8: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x1246b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1246bc: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1246bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1246c0: 0xc045836  jal         func_1160D8
    ctx->pc = 0x1246C0u;
    SET_GPR_U32(ctx, 31, 0x1246C8u);
    ctx->pc = 0x1246C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1246C0u;
    // 0x1246c4: 0x8de6030c  lw          $a2, 0x30C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1160D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1160D8u, 0x1246C0u, 0x1246C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1246C8u;
label_1246c8:
    // 0x1246c8: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1246C8u;
    {
        const bool branch_taken_0x1246c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1246CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246C8u;
        // 0x1246cc: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246c8) {
            ctx->pc = 0x124714u;
            goto label_124714;
        }
    }
    ctx->pc = 0x1246D0u;
label_1246d0:
    // 0x1246d0: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x1246d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1246d4: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x1246d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x1246d8: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x1246d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1246dc: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x1246dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x1246e0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1246e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1246e4: 0x85ed03b0  lh          $t5, 0x3B0($t7)
    ctx->pc = 0x1246e4u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 944)));
    // 0x1246e8: 0x15ae000a  bne         $t5, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x1246E8u;
    {
        const bool branch_taken_0x1246e8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 14));
        ctx->pc = 0x1246ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1246E8u;
        // 0x1246ec: 0xdfb00100  ld          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1246e8) {
            ctx->pc = 0x124714u;
            goto label_124714;
        }
    }
    ctx->pc = 0x1246F0u;
    // 0x1246f0: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x1246f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x1246f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1246f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1246f8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1246f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1246fc: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x1246fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
    // 0x124700: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x124700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124704: 0xc050744  jal         func_141D10
    ctx->pc = 0x124704u;
    SET_GPR_U32(ctx, 31, 0x12470Cu);
    ctx->pc = 0x124708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124704u;
    // 0x124708: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x124704u, 0x12470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12470Cu;
label_12470c:
    // 0x12470c: 0xae6200ac  sw          $v0, 0xAC($s3)
    ctx->pc = 0x12470cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 172), GPR_U32(ctx, 2));
label_124710:
    // 0x124710: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x124710u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_124714:
    // 0x124714: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x124714u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x124718: 0xdfb20110  ld          $s2, 0x110($sp)
    ctx->pc = 0x124718u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x12471c: 0xdfb30118  ld          $s3, 0x118($sp)
    ctx->pc = 0x12471cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x124720: 0xdfb40120  ld          $s4, 0x120($sp)
    ctx->pc = 0x124720u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x124724: 0xdfb50128  ld          $s5, 0x128($sp)
    ctx->pc = 0x124724u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x124728: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x124728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x12472c: 0x3e00008  jr          $ra
    ctx->pc = 0x12472Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12472Cu;
        // 0x124730: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12472Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124734u;
label_124734:
    // 0x124734: 0xc04954a  jal         func_125528
    ctx->pc = 0x124734u;
    SET_GPR_U32(ctx, 31, 0x12473Cu);
    ctx->pc = 0x124738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124734u;
    // 0x124738: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125528u, 0x124734u, 0x12473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12473Cu;
label_12473c:
    // 0x12473c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x12473cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x124740: 0x504f0007  beql        $v0, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x124740u;
    {
        const bool branch_taken_0x124740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        if (branch_taken_0x124740) {
            ctx->pc = 0x124744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124740u;
            // 0x124744: 0x8e450064  lw          $a1, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124760u;
            goto label_124760;
        }
    }
    ctx->pc = 0x124748u;
    // 0x124748: 0xc04954a  jal         func_125528
    ctx->pc = 0x124748u;
    SET_GPR_U32(ctx, 31, 0x124750u);
    ctx->pc = 0x12474Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124748u;
    // 0x12474c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125528u, 0x124748u, 0x124750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124750u;
label_124750:
    // 0x124750: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x124750u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x124754: 0x144f0018  bne         $v0, $t7, . + 4 + (0x18 << 2)
    ctx->pc = 0x124754u;
    {
        const bool branch_taken_0x124754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x124754) {
            ctx->pc = 0x1247B8u;
            goto label_1247b8;
        }
    }
    ctx->pc = 0x12475Cu;
    // 0x12475c: 0x8e450064  lw          $a1, 0x64($s2)
    ctx->pc = 0x12475cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
label_124760:
    // 0x124760: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x124760u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124764: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x124764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124768: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x124768u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x12476c: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x12476cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x124770: 0xc045836  jal         func_1160D8
    ctx->pc = 0x124770u;
    SET_GPR_U32(ctx, 31, 0x124778u);
    ctx->pc = 0x124774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124770u;
    // 0x124774: 0x8de6030c  lw          $a2, 0x30C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1160D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1160D8u, 0x124770u, 0x124778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124778u;
label_124778:
    // 0x124778: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x124778u;
    {
        const bool branch_taken_0x124778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124778u;
        // 0x12477c: 0x3c060038  lui         $a2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124778) {
            ctx->pc = 0x1247ACu;
            goto label_1247ac;
        }
    }
    ctx->pc = 0x124780u;
    // 0x124780: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124784: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x124784u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x124788: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x124788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12478c: 0x24848508  addiu       $a0, $a0, -0x7AF8
    ctx->pc = 0x12478cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935816));
    // 0x124790: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x124790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x124794: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x124794u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
    // 0x124798: 0xc050744  jal         func_141D10
    ctx->pc = 0x124798u;
    SET_GPR_U32(ctx, 31, 0x1247A0u);
    ctx->pc = 0x12479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124798u;
    // 0x12479c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x124798u, 0x1247A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1247A0u;
label_1247a0:
    // 0x1247a0: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1247a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1247a4: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1247A4u;
    {
        const bool branch_taken_0x1247a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1247A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247A4u;
        // 0x1247a8: 0x28fa025  or          $s4, $s4, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1247a4) {
            ctx->pc = 0x124670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124670;
        }
    }
    ctx->pc = 0x1247ACu;
label_1247ac:
    // 0x1247ac: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1247acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1247b0: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1247B0u;
    {
        const bool branch_taken_0x1247b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1247B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247B0u;
        // 0x1247b4: 0x24848530  addiu       $a0, $a0, -0x7AD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1247b0) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x1247B8u;
label_1247b8:
    // 0x1247b8: 0xc04954a  jal         func_125528
    ctx->pc = 0x1247B8u;
    SET_GPR_U32(ctx, 31, 0x1247C0u);
    ctx->pc = 0x1247BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1247B8u;
    // 0x1247bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125528u, 0x1247B8u, 0x1247C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1247C0u;
label_1247c0:
    // 0x1247c0: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x1247c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1247c4: 0x144f004a  bne         $v0, $t7, . + 4 + (0x4A << 2)
    ctx->pc = 0x1247C4u;
    {
        const bool branch_taken_0x1247c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1247C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247C4u;
        // 0x1247c8: 0x2410053c  addiu       $s0, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1247c4) {
            ctx->pc = 0x1248F0u;
            goto label_1248f0;
        }
    }
    ctx->pc = 0x1247CCu;
    // 0x1247cc: 0x8e440064  lw          $a0, 0x64($s2)
    ctx->pc = 0x1247ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1247d0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1247d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1247d4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1247d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1247d8: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x1247d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1247dc: 0x24a5a250  addiu       $a1, $a1, -0x5DB0
    ctx->pc = 0x1247dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943312));
    // 0x1247e0: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1247e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1247e4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1247E4u;
    SET_GPR_U32(ctx, 31, 0x1247ECu);
    ctx->pc = 0x1247E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1247E4u;
    // 0x1247e8: 0x2484018c  addiu       $a0, $a0, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1247E4u, 0x1247ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1247ECu;
label_1247ec:
    // 0x1247ec: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1247ECu;
    {
        const bool branch_taken_0x1247ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1247ec) {
            ctx->pc = 0x1247F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1247ECu;
            // 0x1247f0: 0x8e440064  lw          $a0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124800u;
            goto label_124800;
        }
    }
    ctx->pc = 0x1247F4u;
    // 0x1247f4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1247f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1247f8: 0x1000ff97  b           . + 4 + (-0x69 << 2)
    ctx->pc = 0x1247F8u;
    {
        const bool branch_taken_0x1247f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1247FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1247F8u;
        // 0x1247fc: 0x24848558  addiu       $a0, $a0, -0x7AA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1247f8) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x124800u;
label_124800:
    // 0x124800: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x124800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x124804: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x124804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x124808: 0x24a5a258  addiu       $a1, $a1, -0x5DA8
    ctx->pc = 0x124808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943320));
    // 0x12480c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x12480cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x124810: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x124810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x124814: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x124814u;
    SET_GPR_U32(ctx, 31, 0x12481Cu);
    ctx->pc = 0x124818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124814u;
    // 0x124818: 0x2484017c  addiu       $a0, $a0, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x124814u, 0x12481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12481Cu;
label_12481c:
    // 0x12481c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12481Cu;
    {
        const bool branch_taken_0x12481c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12481c) {
            ctx->pc = 0x124820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12481Cu;
            // 0x124820: 0x8e440064  lw          $a0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124830u;
            goto label_124830;
        }
    }
    ctx->pc = 0x124824u;
    // 0x124824: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124828: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
    ctx->pc = 0x124828u;
    {
        const bool branch_taken_0x124828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124828u;
        // 0x12482c: 0x24848580  addiu       $a0, $a0, -0x7A80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124828) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x124830u;
label_124830:
    // 0x124830: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x124830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x124834: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x124834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x124838: 0x24a5a260  addiu       $a1, $a1, -0x5DA0
    ctx->pc = 0x124838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943328));
    // 0x12483c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x12483cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x124840: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x124840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x124844: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x124844u;
    SET_GPR_U32(ctx, 31, 0x12484Cu);
    ctx->pc = 0x124848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124844u;
    // 0x124848: 0x2484017c  addiu       $a0, $a0, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x124844u, 0x12484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12484Cu;
label_12484c:
    // 0x12484c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12484Cu;
    {
        const bool branch_taken_0x12484c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12484c) {
            ctx->pc = 0x124850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12484Cu;
            // 0x124850: 0x8e440064  lw          $a0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124860u;
            goto label_124860;
        }
    }
    ctx->pc = 0x124854u;
    // 0x124854: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124858: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x124858u;
    {
        const bool branch_taken_0x124858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124858u;
        // 0x12485c: 0x248485a8  addiu       $a0, $a0, -0x7A58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935976));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124858) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x124860u;
label_124860:
    // 0x124860: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x124860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x124864: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x124864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x124868: 0x24a5a268  addiu       $a1, $a1, -0x5D98
    ctx->pc = 0x124868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943336));
    // 0x12486c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x12486cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x124870: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x124870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x124874: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x124874u;
    SET_GPR_U32(ctx, 31, 0x12487Cu);
    ctx->pc = 0x124878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124874u;
    // 0x124878: 0x2484017c  addiu       $a0, $a0, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x124874u, 0x12487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12487Cu;
label_12487c:
    // 0x12487c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x12487Cu;
    {
        const bool branch_taken_0x12487c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12487c) {
            ctx->pc = 0x124880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12487Cu;
            // 0x124880: 0x8e440064  lw          $a0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124890u;
            goto label_124890;
        }
    }
    ctx->pc = 0x124884u;
    // 0x124884: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124884u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124888: 0x1000ff73  b           . + 4 + (-0x8D << 2)
    ctx->pc = 0x124888u;
    {
        const bool branch_taken_0x124888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12488Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124888u;
        // 0x12488c: 0x248485d0  addiu       $a0, $a0, -0x7A30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124888) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x124890u;
label_124890:
    // 0x124890: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x124890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x124894: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x124894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x124898: 0x24a5a270  addiu       $a1, $a1, -0x5D90
    ctx->pc = 0x124898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943344));
    // 0x12489c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x12489cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1248a0: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1248a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1248a4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1248A4u;
    SET_GPR_U32(ctx, 31, 0x1248ACu);
    ctx->pc = 0x1248A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248A4u;
    // 0x1248a8: 0x2484017c  addiu       $a0, $a0, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1248A4u, 0x1248ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1248ACu;
label_1248ac:
    // 0x1248ac: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1248ACu;
    {
        const bool branch_taken_0x1248ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1248ac) {
            ctx->pc = 0x1248B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1248ACu;
            // 0x1248b0: 0x8e440064  lw          $a0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1248C0u;
            goto label_1248c0;
        }
    }
    ctx->pc = 0x1248B4u;
    // 0x1248b4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1248b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1248b8: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x1248B8u;
    {
        const bool branch_taken_0x1248b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1248BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1248B8u;
        // 0x1248bc: 0x248485f8  addiu       $a0, $a0, -0x7A08 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1248b8) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x1248C0u;
label_1248c0:
    // 0x1248c0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x1248c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x1248c4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1248c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1248c8: 0x24a5a278  addiu       $a1, $a1, -0x5D88
    ctx->pc = 0x1248c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943352));
    // 0x1248cc: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x1248ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1248d0: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1248d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1248d4: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1248D4u;
    SET_GPR_U32(ctx, 31, 0x1248DCu);
    ctx->pc = 0x1248D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248D4u;
    // 0x1248d8: 0x2484017c  addiu       $a0, $a0, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1248D4u, 0x1248DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1248DCu;
label_1248dc:
    // 0x1248dc: 0x5440ff65  bnel        $v0, $zero, . + 4 + (-0x9B << 2)
    ctx->pc = 0x1248DCu;
    {
        const bool branch_taken_0x1248dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1248dc) {
            ctx->pc = 0x1248E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1248DCu;
            // 0x1248e0: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124674;
        }
    }
    ctx->pc = 0x1248E4u;
    // 0x1248e4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1248e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1248e8: 0x1000ff5b  b           . + 4 + (-0xA5 << 2)
    ctx->pc = 0x1248E8u;
    {
        const bool branch_taken_0x1248e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1248ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1248E8u;
        // 0x1248ec: 0x24848620  addiu       $a0, $a0, -0x79E0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1248e8) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x1248F0u;
label_1248f0:
    // 0x1248f0: 0xc04954a  jal         func_125528
    ctx->pc = 0x1248F0u;
    SET_GPR_U32(ctx, 31, 0x1248F8u);
    ctx->pc = 0x1248F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1248F0u;
    // 0x1248f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125528u, 0x1248F0u, 0x1248F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1248F8u;
label_1248f8:
    // 0x1248f8: 0x240f000b  addiu       $t7, $zero, 0xB
    ctx->pc = 0x1248f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1248fc: 0x544f0004  bnel        $v0, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1248FCu;
    {
        const bool branch_taken_0x1248fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x1248fc) {
            ctx->pc = 0x124900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1248FCu;
            // 0x124900: 0x8e450064  lw          $a1, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124910u;
            goto label_124910;
        }
    }
    ctx->pc = 0x124904u;
    // 0x124904: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124908: 0x1000ff53  b           . + 4 + (-0xAD << 2)
    ctx->pc = 0x124908u;
    {
        const bool branch_taken_0x124908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124908u;
        // 0x12490c: 0x24848648  addiu       $a0, $a0, -0x79B8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124908) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x124910u;
label_124910:
    // 0x124910: 0x2410053c  addiu       $s0, $zero, 0x53C
    ctx->pc = 0x124910u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124914: 0xb07818  mult        $t7, $a1, $s0
    ctx->pc = 0x124914u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124918: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x124918u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x12491c: 0x8de6030c  lw          $a2, 0x30C($t7)
    ctx->pc = 0x12491cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 780)));
    // 0x124920: 0x28ce0003  slti        $t6, $a2, 0x3
    ctx->pc = 0x124920u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x124924: 0x11c000c0  beqz        $t6, . + 4 + (0xC0 << 2)
    ctx->pc = 0x124924u;
    {
        const bool branch_taken_0x124924 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x124928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124924u;
        // 0x124928: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124924) {
            ctx->pc = 0x124C28u;
            goto label_124c28;
        }
    }
    ctx->pc = 0x12492Cu;
    // 0x12492c: 0xc045836  jal         func_1160D8
    ctx->pc = 0x12492Cu;
    SET_GPR_U32(ctx, 31, 0x124934u);
    ctx->pc = 0x124930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12492Cu;
    // 0x124930: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1160D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1160D8u, 0x12492Cu, 0x124934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124934u;
label_124934:
    // 0x124934: 0x50400086  beql        $v0, $zero, . + 4 + (0x86 << 2)
    ctx->pc = 0x124934u;
    {
        const bool branch_taken_0x124934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x124934) {
            ctx->pc = 0x124938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124934u;
            // 0x124938: 0x8e4f0064  lw          $t7, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124B50u;
            goto label_124b50;
        }
    }
    ctx->pc = 0x12493Cu;
    // 0x12493c: 0xc04954a  jal         func_125528
    ctx->pc = 0x12493Cu;
    SET_GPR_U32(ctx, 31, 0x124944u);
    ctx->pc = 0x124940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12493Cu;
    // 0x124940: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125528u, 0x12493Cu, 0x124944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124944u;
label_124944:
    // 0x124944: 0x2c4f0018  sltiu       $t7, $v0, 0x18
    ctx->pc = 0x124944u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x124948: 0x11e00049  beqz        $t7, . + 4 + (0x49 << 2)
    ctx->pc = 0x124948u;
    {
        const bool branch_taken_0x124948 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124948u;
        // 0x12494c: 0x3c0e0036  lui         $t6, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124948) {
            ctx->pc = 0x124A70u;
            goto label_124a70;
        }
    }
    ctx->pc = 0x124950u;
    // 0x124950: 0x27880  sll         $t7, $v0, 2
    ctx->pc = 0x124950u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x124954: 0x25ce88f8  addiu       $t6, $t6, -0x7708
    ctx->pc = 0x124954u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294936824));
    // 0x124958: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x124958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12495c: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12495cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x124960: 0x1a00008  jr          $t5
    ctx->pc = 0x124960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x124968u: goto label_124968;
            case 0x1249F8u: goto label_1249f8;
            case 0x124A38u: goto label_124a38;
            case 0x124A54u: goto label_124a54;
            case 0x124A70u: goto label_124a70;
            case 0x124A7Cu: goto label_124a7c;
            case 0x124A98u: goto label_124a98;
            case 0x124AB4u: goto label_124ab4;
            case 0x124AD0u: goto label_124ad0;
            case 0x124AECu: goto label_124aec;
            case 0x124B08u: goto label_124b08;
            case 0x124B30u: goto label_124b30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124960u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x124968u;
label_124968:
    // 0x124968: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x124968u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x12496c: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x12496cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124970: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x124970u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124974: 0x1f26821  addu        $t5, $t7, $s2
    ctx->pc = 0x124974u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x124978: 0x8dae01fc  lw          $t6, 0x1FC($t5)
    ctx->pc = 0x124978u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 508)));
    // 0x12497c: 0x240f0009  addiu       $t7, $zero, 0x9
    ctx->pc = 0x12497cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x124980: 0x15cf0017  bne         $t6, $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x124980u;
    {
        const bool branch_taken_0x124980 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x124984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124980u;
        // 0x124984: 0x3c110038  lui         $s1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124980) {
            ctx->pc = 0x1249E0u;
            goto label_1249e0;
        }
    }
    ctx->pc = 0x124988u;
    // 0x124988: 0x8dae0338  lw          $t6, 0x338($t5)
    ctx->pc = 0x124988u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 824)));
    // 0x12498c: 0x31cf0010  andi        $t7, $t6, 0x10
    ctx->pc = 0x12498cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)16);
    // 0x124990: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x124990u;
    {
        const bool branch_taken_0x124990 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x124994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124990u;
        // 0x124994: 0x3c100012  lui         $s0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124990) {
            ctx->pc = 0x1249A8u;
            goto label_1249a8;
        }
    }
    ctx->pc = 0x124998u;
    // 0x124998: 0x31cf2000  andi        $t7, $t6, 0x2000
    ctx->pc = 0x124998u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8192);
label_12499c:
    // 0x12499c: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x12499Cu;
    {
        const bool branch_taken_0x12499c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1249A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12499Cu;
        // 0x1249a0: 0x3c110038  lui         $s1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12499c) {
            ctx->pc = 0x1249E0u;
            goto label_1249e0;
        }
    }
    ctx->pc = 0x1249A4u;
label_1249a4:
    // 0x1249a4: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1249a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1249a8:
    // 0x1249a8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1249a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1249ac: 0x2626a248  addiu       $a2, $s1, -0x5DB8
    ctx->pc = 0x1249acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x1249b0: 0x26084438  addiu       $t0, $s0, 0x4438
    ctx->pc = 0x1249b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x1249b4: 0x24848698  addiu       $a0, $a0, -0x7968
    ctx->pc = 0x1249b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936216));
label_1249b8:
    // 0x1249b8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1249b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1249bc: 0xc050744  jal         func_141D10
    ctx->pc = 0x1249BCu;
    SET_GPR_U32(ctx, 31, 0x1249C4u);
    ctx->pc = 0x1249C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1249BCu;
    // 0x1249c0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x1249BCu, 0x1249C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1249C4u;
label_1249c4:
    // 0x1249c4: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1249c4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1249c8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1249c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1249cc: 0x28fa025  or          $s4, $s4, $t7
    ctx->pc = 0x1249ccu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x1249d0: 0x2626a248  addiu       $a2, $s1, -0x5DB8
    ctx->pc = 0x1249d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x1249d4: 0x26084438  addiu       $t0, $s0, 0x4438
    ctx->pc = 0x1249d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x1249d8: 0x1000ff22  b           . + 4 + (-0xDE << 2)
    ctx->pc = 0x1249D8u;
    {
        const bool branch_taken_0x1249d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1249DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249D8u;
        // 0x1249dc: 0x248486b8  addiu       $a0, $a0, -0x7948 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1249d8) {
            ctx->pc = 0x124664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124664;
        }
    }
    ctx->pc = 0x1249E0u;
label_1249e0:
    // 0x1249e0: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1249e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1249e4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1249e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1249e8: 0x2626a248  addiu       $a2, $s1, -0x5DB8
    ctx->pc = 0x1249e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x1249ec: 0x26084438  addiu       $t0, $s0, 0x4438
    ctx->pc = 0x1249ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x1249f0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1249F0u;
    {
        const bool branch_taken_0x1249f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1249F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1249F0u;
        // 0x1249f4: 0x248486d8  addiu       $a0, $a0, -0x7928 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1249f0) {
            ctx->pc = 0x1249B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1249b8;
        }
    }
    ctx->pc = 0x1249F8u;
label_1249f8:
    // 0x1249f8: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1249f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1249fc: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1249fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124a00: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124a00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124a04: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124a04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124a08: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124a0c: 0x248486f8  addiu       $a0, $a0, -0x7908
    ctx->pc = 0x124a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936312));
label_124a10:
    // 0x124a10: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x124a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124a14: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124a14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124a18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x124a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124a1c: 0xc050744  jal         func_141D10
    ctx->pc = 0x124A1Cu;
    SET_GPR_U32(ctx, 31, 0x124A24u);
    ctx->pc = 0x124A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124A1Cu;
    // 0x124a20: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x124A1Cu, 0x124A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124A24u;
label_124a24:
    // 0x124a24: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x124a24u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x124a28: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124a28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124a2c: 0x28fa025  or          $s4, $s4, $t7
    ctx->pc = 0x124a2cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | GPR_U64(ctx, 15));
    // 0x124a30: 0x1000ff09  b           . + 4 + (-0xF7 << 2)
    ctx->pc = 0x124A30u;
    {
        const bool branch_taken_0x124a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A30u;
        // 0x124a34: 0x248486b8  addiu       $a0, $a0, -0x7948 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a30) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x124A38u;
label_124a38:
    // 0x124a38: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x124a38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x124a3c: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x124a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124a40: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124a40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124a44: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124a44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124a48: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124a48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124a4c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x124A4Cu;
    {
        const bool branch_taken_0x124a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A4Cu;
        // 0x124a50: 0x24848718  addiu       $a0, $a0, -0x78E8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a4c) {
            ctx->pc = 0x124A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a10;
        }
    }
    ctx->pc = 0x124A54u;
label_124a54:
    // 0x124a54: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x124a54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x124a58: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x124a58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124a5c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124a60: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124a60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124a64: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124a68: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x124A68u;
    {
        const bool branch_taken_0x124a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A68u;
        // 0x124a6c: 0x24848738  addiu       $a0, $a0, -0x78C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936376));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a68) {
            ctx->pc = 0x124A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a10;
        }
    }
    ctx->pc = 0x124A70u;
label_124a70:
    // 0x124a70: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124a74: 0x1000fef8  b           . + 4 + (-0x108 << 2)
    ctx->pc = 0x124A74u;
    {
        const bool branch_taken_0x124a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A74u;
        // 0x124a78: 0x24848758  addiu       $a0, $a0, -0x78A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a74) {
            ctx->pc = 0x124658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124658;
        }
    }
    ctx->pc = 0x124A7Cu;
label_124a7c:
    // 0x124a7c: 0x8e4e0064  lw          $t6, 0x64($s2)
    ctx->pc = 0x124a7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x124a80: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x124a80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124a84: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x124a84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x124a88: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x124a88u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x124a8c: 0x8dcf0338  lw          $t7, 0x338($t6)
    ctx->pc = 0x124a8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 824)));
    // 0x124a90: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x124A90u;
    {
        const bool branch_taken_0x124a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124A90u;
        // 0x124a94: 0x31ef0020  andi        $t7, $t7, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124a90) {
            ctx->pc = 0x12499Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12499c;
        }
    }
    ctx->pc = 0x124A98u;
label_124a98:
    // 0x124a98: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x124a98u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x124a9c: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x124a9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124aa0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124aa4: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124aa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124aa8: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124aac: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x124AACu;
    {
        const bool branch_taken_0x124aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124AACu;
        // 0x124ab0: 0x24848778  addiu       $a0, $a0, -0x7888 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124aac) {
            ctx->pc = 0x124A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a10;
        }
    }
    ctx->pc = 0x124AB4u;
label_124ab4:
    // 0x124ab4: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x124ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x124ab8: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x124ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124abc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124abcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124ac0: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124ac4: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124ac4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124ac8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x124AC8u;
    {
        const bool branch_taken_0x124ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124AC8u;
        // 0x124acc: 0x24848798  addiu       $a0, $a0, -0x7868 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124ac8) {
            ctx->pc = 0x124A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a10;
        }
    }
    ctx->pc = 0x124AD0u;
label_124ad0:
    // 0x124ad0: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x124ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x124ad4: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x124ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124ad8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124adc: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124adcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124ae0: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124ae4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x124AE4u;
    {
        const bool branch_taken_0x124ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124AE4u;
        // 0x124ae8: 0x248487c0  addiu       $a0, $a0, -0x7840 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124ae4) {
            ctx->pc = 0x124A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a10;
        }
    }
    ctx->pc = 0x124AECu;
label_124aec:
    // 0x124aec: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x124aecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x124af0: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x124af0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124af4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124af8: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124af8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124afc: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124b00: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x124B00u;
    {
        const bool branch_taken_0x124b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B00u;
        // 0x124b04: 0x248487e8  addiu       $a0, $a0, -0x7818 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b00) {
            ctx->pc = 0x124A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a10;
        }
    }
    ctx->pc = 0x124B08u;
label_124b08:
    // 0x124b08: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x124b08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x124b0c: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x124b0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x124b10: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x124b10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124b14: 0x1f27821  addu        $t7, $t7, $s2
    ctx->pc = 0x124b14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x124b18: 0x8def0338  lw          $t7, 0x338($t7)
    ctx->pc = 0x124b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 824)));
    // 0x124b1c: 0x31ee0010  andi        $t6, $t7, 0x10
    ctx->pc = 0x124b1cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
    // 0x124b20: 0x11c0ff9e  beqz        $t6, . + 4 + (-0x62 << 2)
    ctx->pc = 0x124B20u;
    {
        const bool branch_taken_0x124b20 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x124B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B20u;
        // 0x124b24: 0x31ef2000  andi        $t7, $t7, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b20) {
            ctx->pc = 0x12499Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12499c;
        }
    }
    ctx->pc = 0x124B28u;
    // 0x124b28: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x124B28u;
    {
        const bool branch_taken_0x124b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B28u;
        // 0x124b2c: 0x3c110038  lui         $s1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b28) {
            ctx->pc = 0x1249A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1249a4;
        }
    }
    ctx->pc = 0x124B30u;
label_124b30:
    // 0x124b30: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x124b30u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x124b34: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x124b34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x124b38: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124b3c: 0x2631a248  addiu       $s1, $s1, -0x5DB8
    ctx->pc = 0x124b3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943304));
    // 0x124b40: 0x26104438  addiu       $s0, $s0, 0x4438
    ctx->pc = 0x124b40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17464));
    // 0x124b44: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x124B44u;
    {
        const bool branch_taken_0x124b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B44u;
        // 0x124b48: 0x24848810  addiu       $a0, $a0, -0x77F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936592));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b44) {
            ctx->pc = 0x124A10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a10;
        }
    }
    ctx->pc = 0x124B4Cu;
    // 0x124b4c: 0x0  nop
    ctx->pc = 0x124b4cu;
    // NOP
label_124b50:
    // 0x124b50: 0x1f07818  mult        $t7, $t7, $s0
    ctx->pc = 0x124b50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x124b54: 0x1f22021  addu        $a0, $t7, $s2
    ctx->pc = 0x124b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x124b58: 0x848e03b0  lh          $t6, 0x3B0($a0)
    ctx->pc = 0x124b58u;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 944)));
    // 0x124b5c: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x124b5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x124b60: 0x11cfffc3  beq         $t6, $t7, . + 4 + (-0x3D << 2)
    ctx->pc = 0x124B60u;
    {
        const bool branch_taken_0x124b60 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x124B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124B60u;
        // 0x124b64: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124b60) {
            ctx->pc = 0x124A70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124a70;
        }
    }
    ctx->pc = 0x124B68u;
    // 0x124b68: 0x2484018c  addiu       $a0, $a0, 0x18C
    ctx->pc = 0x124b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    // 0x124b6c: 0x24a5a280  addiu       $a1, $a1, -0x5D80
    ctx->pc = 0x124b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943360));
    // 0x124b70: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x124B70u;
    SET_GPR_U32(ctx, 31, 0x124B78u);
    ctx->pc = 0x124B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B70u;
    // 0x124b74: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x124B70u, 0x124B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124B78u;
label_124b78:
    // 0x124b78: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x124B78u;
    {
        const bool branch_taken_0x124b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124b78) {
            ctx->pc = 0x124B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124B78u;
            // 0x124b7c: 0x8e440064  lw          $a0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124BBCu;
            goto label_124bbc;
        }
    }
    ctx->pc = 0x124B80u;
    // 0x124b80: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124b84: 0x24848838  addiu       $a0, $a0, -0x77C8
    ctx->pc = 0x124b84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936632));
label_124b88:
    // 0x124b88: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x124b88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x124b8c: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x124b8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x124b90: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x124b90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x124b94: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x124b94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
    // 0x124b98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124b9c: 0xc050744  jal         func_141D10
    ctx->pc = 0x124B9Cu;
    SET_GPR_U32(ctx, 31, 0x124BA4u);
    ctx->pc = 0x124BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124B9Cu;
    // 0x124ba0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x124B9Cu, 0x124BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124BA4u;
label_124ba4:
    // 0x124ba4: 0x8e4f0064  lw          $t7, 0x64($s2)
    ctx->pc = 0x124ba4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x124ba8: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x124ba8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x124bac: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x124bacu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x124bb0: 0x1f37821  addu        $t7, $t7, $s3
    ctx->pc = 0x124bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 19)));
    // 0x124bb4: 0x1000feae  b           . + 4 + (-0x152 << 2)
    ctx->pc = 0x124BB4u;
    {
        const bool branch_taken_0x124bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BB4u;
        // 0x124bb8: 0xadee0140  sw          $t6, 0x140($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 320), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124bb4) {
            ctx->pc = 0x124670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124670;
        }
    }
    ctx->pc = 0x124BBCu;
label_124bbc:
    // 0x124bbc: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x124bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x124bc0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x124bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x124bc4: 0x24a5a288  addiu       $a1, $a1, -0x5D78
    ctx->pc = 0x124bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943368));
    // 0x124bc8: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x124bc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x124bcc: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x124bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x124bd0: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x124BD0u;
    SET_GPR_U32(ctx, 31, 0x124BD8u);
    ctx->pc = 0x124BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124BD0u;
    // 0x124bd4: 0x2484018c  addiu       $a0, $a0, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x124BD0u, 0x124BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124BD8u;
label_124bd8:
    // 0x124bd8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x124BD8u;
    {
        const bool branch_taken_0x124bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124bd8) {
            ctx->pc = 0x124BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124BD8u;
            // 0x124bdc: 0x8e440064  lw          $a0, 0x64($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124BECu;
            goto label_124bec;
        }
    }
    ctx->pc = 0x124BE0u;
    // 0x124be0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124be0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124be4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x124BE4u;
    {
        const bool branch_taken_0x124be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124BE4u;
        // 0x124be8: 0x24848858  addiu       $a0, $a0, -0x77A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124be4) {
            ctx->pc = 0x124B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124b88;
        }
    }
    ctx->pc = 0x124BECu;
label_124bec:
    // 0x124bec: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x124becu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x124bf0: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x124bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x124bf4: 0x24a5a290  addiu       $a1, $a1, -0x5D70
    ctx->pc = 0x124bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943376));
    // 0x124bf8: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x124bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x124bfc: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x124bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x124c00: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x124C00u;
    SET_GPR_U32(ctx, 31, 0x124C08u);
    ctx->pc = 0x124C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124C00u;
    // 0x124c04: 0x2484018c  addiu       $a0, $a0, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x124C00u, 0x124C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124C08u;
label_124c08:
    // 0x124c08: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x124C08u;
    {
        const bool branch_taken_0x124c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x124c08) {
            ctx->pc = 0x124C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x124C08u;
            // 0x124c0c: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124C1Cu;
            goto label_124c1c;
        }
    }
    ctx->pc = 0x124C10u;
    // 0x124c10: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x124c10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x124c14: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x124C14u;
    {
        const bool branch_taken_0x124c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C14u;
        // 0x124c18: 0x24848898  addiu       $a0, $a0, -0x7768 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c14) {
            ctx->pc = 0x124B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124b88;
        }
    }
    ctx->pc = 0x124C1Cu;
label_124c1c:
    // 0x124c1c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x124C1Cu;
    {
        const bool branch_taken_0x124c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C1Cu;
        // 0x124c20: 0x24848878  addiu       $a0, $a0, -0x7788 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c1c) {
            ctx->pc = 0x124B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124b88;
        }
    }
    ctx->pc = 0x124C24u;
    // 0x124c24: 0x0  nop
    ctx->pc = 0x124c24u;
    // NOP
label_124c28:
    // 0x124c28: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x124c28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x124c2c: 0x3c080012  lui         $t0, 0x12
    ctx->pc = 0x124c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18 << 16));
    // 0x124c30: 0x24848670  addiu       $a0, $a0, -0x7990
    ctx->pc = 0x124c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936176));
    // 0x124c34: 0x24c6a248  addiu       $a2, $a2, -0x5DB8
    ctx->pc = 0x124c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943304));
    // 0x124c38: 0x25084438  addiu       $t0, $t0, 0x4438
    ctx->pc = 0x124c38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17464));
    // 0x124c3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x124c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x124c40: 0xc050744  jal         func_141D10
    ctx->pc = 0x124C40u;
    SET_GPR_U32(ctx, 31, 0x124C48u);
    ctx->pc = 0x124C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124C40u;
    // 0x124c44: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141D10u, 0x124C40u, 0x124C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124C48u;
label_124c48:
    // 0x124c48: 0xc050678  jal         func_1419E0
    ctx->pc = 0x124C48u;
    SET_GPR_U32(ctx, 31, 0x124C50u);
    ctx->pc = 0x124C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124C48u;
    // 0x124c4c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1419E0u, 0x124C48u, 0x124C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124C50u;
label_124c50:
    // 0x124c50: 0x1000fe88  b           . + 4 + (-0x178 << 2)
    ctx->pc = 0x124C50u;
    {
        const bool branch_taken_0x124c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124C50u;
        // 0x124c54: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124c50) {
            ctx->pc = 0x124674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_124674;
        }
    }
    ctx->pc = 0x124C58u;
}
