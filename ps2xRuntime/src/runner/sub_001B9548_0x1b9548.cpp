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

// Function: sub_001B9548
// Address: 0x1b9548 - 0x1b9728
void sub_001B9548_0x1b9548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9548_0x1b9548");
#endif

    switch (ctx->pc) {
        case 0x1b958cu: goto label_1b958c;
        case 0x1b95c8u: goto label_1b95c8;
        case 0x1b95d4u: goto label_1b95d4;
        case 0x1b95ecu: goto label_1b95ec;
        case 0x1b9618u: goto label_1b9618;
        case 0x1b967cu: goto label_1b967c;
        case 0x1b96a8u: goto label_1b96a8;
        case 0x1b9708u: goto label_1b9708;
        case 0x1b9714u: goto label_1b9714;
        case 0x1b9720u: goto label_1b9720;
        default: break;
    }

    ctx->pc = 0x1b9548u;

    // 0x1b9548: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b9548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b954c: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1b954cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
    // 0x1b9550: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1b9550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1b9554: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1b9554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1b9558: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b9558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b955c: 0x25f24580  addiu       $s2, $t7, 0x4580
    ctx->pc = 0x1b955cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
    // 0x1b9560: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1b9560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1b9564: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1b9564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9568: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b9568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b956c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1b956cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9570: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1b9570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1b9574: 0x26540040  addiu       $s4, $s2, 0x40
    ctx->pc = 0x1b9574u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1b9578: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b9578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b957c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1b957cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9580: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b9580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9584: 0xc0931aa  jal         func_24C6A8
    ctx->pc = 0x1B9584u;
    SET_GPR_U32(ctx, 31, 0x1B958Cu);
    ctx->pc = 0x1B9588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9584u;
    // 0x1b9588: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C6A8u, 0x1B9584u, 0x1B958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B958Cu;
label_1b958c:
    // 0x1b958c: 0x280a82d  daddu       $s5, $s4, $zero
    ctx->pc = 0x1b958cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9590: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1B9590u;
    {
        const bool branch_taken_0x1b9590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9590u;
        // 0x1b9594: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9590) {
            ctx->pc = 0x1B9720u;
            goto label_1b9720;
        }
    }
    ctx->pc = 0x1B9598u;
    // 0x1b9598: 0x26440068  addiu       $a0, $s2, 0x68
    ctx->pc = 0x1b9598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x1b959c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1b959cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b95a0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1b95a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1b95a4: 0x70621488  pextlw      $v0, $v1, $v0
    ctx->pc = 0x1b95a4u;
    SET_GPR_VEC(ctx, 2, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1b95a8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1b95a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b95ac: 0x70621389  pcpyld      $v0, $v1, $v0
    ctx->pc = 0x1b95acu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x1b95b0: 0x48a2a800  qmtc2.ni    $v0, $vf21
    ctx->pc = 0x1b95b0u;
    ctx->vu0_vf[21] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1b95b4: 0xac80005c  sw          $zero, 0x5C($a0)
    ctx->pc = 0x1b95b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 92), GPR_U32(ctx, 0));
    // 0x1b95b8: 0x264e00b0  addiu       $t6, $s2, 0xB0
    ctx->pc = 0x1b95b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
    // 0x1b95bc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1b95bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1b95c0: 0x35ef000c  ori         $t7, $t7, 0xC
    ctx->pc = 0x1b95c0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)12);
    // 0x1b95c4: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1b95c4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1b95c8:
    // 0x1b95c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b95c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b95cc: 0xc0661bc  jal         func_1986F0
    ctx->pc = 0x1B95CCu;
    SET_GPR_U32(ctx, 31, 0x1B95D4u);
    ctx->pc = 0x1B95D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95CCu;
    // 0x1b95d0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1986F0u, 0x1B95CCu, 0x1B95D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95D4u;
label_1b95d4:
    // 0x1b95d4: 0x8eaf0010  lw          $t7, 0x10($s5)
    ctx->pc = 0x1b95d4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1b95d8: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1b95d8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x1b95dc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B95DCu;
    {
        const bool branch_taken_0x1b95dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B95E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B95DCu;
        // 0x1b95e0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b95dc) {
            ctx->pc = 0x1B95FCu;
            goto label_1b95fc;
        }
    }
    ctx->pc = 0x1B95E4u;
    // 0x1b95e4: 0xc06646a  jal         func_1991A8
    ctx->pc = 0x1B95E4u;
    SET_GPR_U32(ctx, 31, 0x1B95ECu);
    ctx->pc = 0x1B95E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B95E4u;
    // 0x1b95e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1991A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1991A8u, 0x1B95E4u, 0x1B95ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B95ECu;
label_1b95ec:
    // 0x1b95ec: 0x8eaf0010  lw          $t7, 0x10($s5)
    ctx->pc = 0x1b95ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x1b95f0: 0x240effdf  addiu       $t6, $zero, -0x21
    ctx->pc = 0x1b95f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967263));
    // 0x1b95f4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b95f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b95f8: 0xaeaf0010  sw          $t7, 0x10($s5)
    ctx->pc = 0x1b95f8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 15));
label_1b95fc:
    // 0x1b95fc: 0x8ead0020  lw          $t5, 0x20($s5)
    ctx->pc = 0x1b95fcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x1b9600: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b9600u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b9604: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1b9604u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
    // 0x1b9608: 0x15ee0042  bne         $t7, $t6, . + 4 + (0x42 << 2)
    ctx->pc = 0x1B9608u;
    {
        const bool branch_taken_0x1b9608 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9608u;
        // 0x1b960c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9608) {
            ctx->pc = 0x1B9714u;
            goto label_1b9714;
        }
    }
    ctx->pc = 0x1B9610u;
    // 0x1b9610: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b9610u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b9614: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1b9614u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1b9618:
    // 0x1b9618: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1b9618u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1b961c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b961cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b9620: 0x35ce0006  ori         $t6, $t6, 0x6
    ctx->pc = 0x1b9620u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)6);
    // 0x1b9624: 0x1ee6825  or          $t5, $t7, $t6
    ctx->pc = 0x1b9624u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b9628: 0x9e6e0000  lwu         $t6, 0x0($s3)
    ctx->pc = 0x1b9628u;
    SET_GPR_ZE32(ctx, 14, READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b962c: 0x3c0f6808  lui         $t7, 0x6808
    ctx->pc = 0x1b962cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)26632 << 16));
    // 0x1b9630: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x1b9630u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x1b9634: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1b9634u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1b9638: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1b9638u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1b963c: 0x71cd6b89  pcpyld      $t5, $t6, $t5
    ctx->pc = 0x1b963cu;
    SET_GPR_VEC(ctx, 13, PS2_PCPYLD(GPR_VEC(ctx, 14), GPR_VEC(ctx, 13)));
    // 0x1b9640: 0x7e2d0000  sq          $t5, 0x0($s1)
    ctx->pc = 0x1b9640u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 13));
    // 0x1b9644: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1b9644u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9648: 0x26320010  addiu       $s2, $s1, 0x10
    ctx->pc = 0x1b9648u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1b964c: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x1b964cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1b9650: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x1b9650u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x1b9654: 0x8e8e000c  lw          $t6, 0xC($s4)
    ctx->pc = 0x1b9654u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1b9658: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1b9658u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b965c: 0x15cf0021  bne         $t6, $t7, . + 4 + (0x21 << 2)
    ctx->pc = 0x1B965Cu;
    {
        const bool branch_taken_0x1b965c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1B9660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B965Cu;
        // 0x1b9660: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b965c) {
            ctx->pc = 0x1B96E4u;
            goto label_1b96e4;
        }
    }
    ctx->pc = 0x1B9664u;
    // 0x1b9664: 0x8e8f0010  lw          $t7, 0x10($s4)
    ctx->pc = 0x1b9664u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1b9668: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1b9668u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1b966c: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B966Cu;
    {
        const bool branch_taken_0x1b966c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b966c) {
            ctx->pc = 0x1B9670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B966Cu;
            // 0x1b9670: 0x8e840024  lw          $a0, 0x24($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B9690u;
            goto label_1b9690;
        }
    }
    ctx->pc = 0x1B9674u;
    // 0x1b9674: 0xc0664b2  jal         func_1992C8
    ctx->pc = 0x1B9674u;
    SET_GPR_U32(ctx, 31, 0x1B967Cu);
    ctx->pc = 0x1B9678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9674u;
    // 0x1b9678: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1992C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1992C8u, 0x1B9674u, 0x1B967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B967Cu;
label_1b967c:
    // 0x1b967c: 0x8e8f0010  lw          $t7, 0x10($s4)
    ctx->pc = 0x1b967cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1b9680: 0x240efffb  addiu       $t6, $zero, -0x5
    ctx->pc = 0x1b9680u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b9684: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1b9684u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1b9688: 0xae8f0010  sw          $t7, 0x10($s4)
    ctx->pc = 0x1b9688u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 15));
    // 0x1b968c: 0x8e840024  lw          $a0, 0x24($s4)
    ctx->pc = 0x1b968cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_1b9690:
    // 0x1b9690: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1b9690u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
    // 0x1b9694: 0x8e7824  and         $t7, $a0, $t6
    ctx->pc = 0x1b9694u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 14));
    // 0x1b9698: 0x15ee001b  bne         $t7, $t6, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B9698u;
    {
        const bool branch_taken_0x1b9698 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9698u;
        // 0x1b969c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9698) {
            ctx->pc = 0x1B9708u;
            goto label_1b9708;
        }
    }
    ctx->pc = 0x1B96A0u;
    // 0x1b96a0: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1b96a0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
    // 0x1b96a4: 0x8f7825  or          $t7, $a0, $t7
    ctx->pc = 0x1b96a4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | GPR_U64(ctx, 15));
label_1b96a8:
    // 0x1b96a8: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1b96a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
    // 0x1b96ac: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b96acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b96b0: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1b96b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1b96b4: 0x1ee2025  or          $a0, $t7, $t6
    ctx->pc = 0x1b96b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b96b8: 0x9e6f0000  lwu         $t7, 0x0($s3)
    ctx->pc = 0x1b96b8u;
    SET_GPR_ZE32(ctx, 15, READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b96bc: 0x3c0e600a  lui         $t6, 0x600A
    ctx->pc = 0x1b96bcu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)24586 << 16));
    // 0x1b96c0: 0x35ce8000  ori         $t6, $t6, 0x8000
    ctx->pc = 0x1b96c0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)32768);
    // 0x1b96c4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1b96c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1b96c8: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1b96c8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1b96cc: 0x71e42389  pcpyld      $a0, $t7, $a0
    ctx->pc = 0x1b96ccu;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 4)));
    // 0x1b96d0: 0x7e440000  sq          $a0, 0x0($s2)
    ctx->pc = 0x1b96d0u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 4));
    // 0x1b96d4: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1b96d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b96d8: 0x26420010  addiu       $v0, $s2, 0x10
    ctx->pc = 0x1b96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1b96dc: 0x25ce000a  addiu       $t6, $t6, 0xA
    ctx->pc = 0x1b96dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 10));
    // 0x1b96e0: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x1b96e0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
label_1b96e4:
    // 0x1b96e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b96e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b96e8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b96e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b96ec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1b96ecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b96f0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1b96f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b96f4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1b96f4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b96f8: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1b96f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1b96fc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b96fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9700: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9700u;
        // 0x1b9704: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9708u;
label_1b9708:
    // 0x1b9708: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b9708u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b970c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1B970Cu;
    {
        const bool branch_taken_0x1b970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B970Cu;
        // 0x1b9710: 0x8f7824  and         $t7, $a0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b970c) {
            ctx->pc = 0x1B96A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b96a8;
        }
    }
    ctx->pc = 0x1B9714u;
label_1b9714:
    // 0x1b9714: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1b9714u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1b9718: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
    ctx->pc = 0x1B9718u;
    {
        const bool branch_taken_0x1b9718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9718u;
        // 0x1b971c: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9718) {
            ctx->pc = 0x1B9618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b9618;
        }
    }
    ctx->pc = 0x1B9720u;
label_1b9720:
    // 0x1b9720: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1B9720u;
    {
        const bool branch_taken_0x1b9720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9720u;
        // 0x1b9724: 0x26440068  addiu       $a0, $s2, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9720) {
            ctx->pc = 0x1B95C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b95c8;
        }
    }
    ctx->pc = 0x1B9728u;
}
