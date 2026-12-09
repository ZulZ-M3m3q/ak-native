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

// Function: sub_001BC5C8
// Address: 0x1bc5c8 - 0x1bc738
void sub_001BC5C8_0x1bc5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC5C8_0x1bc5c8");
#endif

    switch (ctx->pc) {
        case 0x1bc5c8u: goto label_1bc5c8;
        case 0x1bc5ccu: goto label_1bc5cc;
        case 0x1bc5d0u: goto label_1bc5d0;
        case 0x1bc5d4u: goto label_1bc5d4;
        case 0x1bc5d8u: goto label_1bc5d8;
        case 0x1bc5dcu: goto label_1bc5dc;
        case 0x1bc5e0u: goto label_1bc5e0;
        case 0x1bc5e4u: goto label_1bc5e4;
        case 0x1bc5e8u: goto label_1bc5e8;
        case 0x1bc5ecu: goto label_1bc5ec;
        case 0x1bc5f0u: goto label_1bc5f0;
        case 0x1bc5f4u: goto label_1bc5f4;
        case 0x1bc5f8u: goto label_1bc5f8;
        case 0x1bc5fcu: goto label_1bc5fc;
        case 0x1bc600u: goto label_1bc600;
        case 0x1bc604u: goto label_1bc604;
        case 0x1bc608u: goto label_1bc608;
        case 0x1bc60cu: goto label_1bc60c;
        case 0x1bc610u: goto label_1bc610;
        case 0x1bc614u: goto label_1bc614;
        case 0x1bc618u: goto label_1bc618;
        case 0x1bc61cu: goto label_1bc61c;
        case 0x1bc620u: goto label_1bc620;
        case 0x1bc624u: goto label_1bc624;
        case 0x1bc628u: goto label_1bc628;
        case 0x1bc62cu: goto label_1bc62c;
        case 0x1bc630u: goto label_1bc630;
        case 0x1bc634u: goto label_1bc634;
        case 0x1bc638u: goto label_1bc638;
        case 0x1bc63cu: goto label_1bc63c;
        case 0x1bc640u: goto label_1bc640;
        case 0x1bc644u: goto label_1bc644;
        case 0x1bc648u: goto label_1bc648;
        case 0x1bc64cu: goto label_1bc64c;
        case 0x1bc650u: goto label_1bc650;
        case 0x1bc654u: goto label_1bc654;
        case 0x1bc658u: goto label_1bc658;
        case 0x1bc65cu: goto label_1bc65c;
        case 0x1bc660u: goto label_1bc660;
        case 0x1bc664u: goto label_1bc664;
        case 0x1bc668u: goto label_1bc668;
        case 0x1bc66cu: goto label_1bc66c;
        case 0x1bc670u: goto label_1bc670;
        case 0x1bc674u: goto label_1bc674;
        case 0x1bc678u: goto label_1bc678;
        case 0x1bc67cu: goto label_1bc67c;
        case 0x1bc680u: goto label_1bc680;
        case 0x1bc684u: goto label_1bc684;
        case 0x1bc688u: goto label_1bc688;
        case 0x1bc68cu: goto label_1bc68c;
        case 0x1bc690u: goto label_1bc690;
        case 0x1bc694u: goto label_1bc694;
        case 0x1bc698u: goto label_1bc698;
        case 0x1bc69cu: goto label_1bc69c;
        case 0x1bc6a0u: goto label_1bc6a0;
        case 0x1bc6a4u: goto label_1bc6a4;
        case 0x1bc6a8u: goto label_1bc6a8;
        case 0x1bc6acu: goto label_1bc6ac;
        case 0x1bc6b0u: goto label_1bc6b0;
        case 0x1bc6b4u: goto label_1bc6b4;
        case 0x1bc6b8u: goto label_1bc6b8;
        case 0x1bc6bcu: goto label_1bc6bc;
        case 0x1bc6c0u: goto label_1bc6c0;
        case 0x1bc6c4u: goto label_1bc6c4;
        case 0x1bc6c8u: goto label_1bc6c8;
        case 0x1bc6ccu: goto label_1bc6cc;
        case 0x1bc6d0u: goto label_1bc6d0;
        case 0x1bc6d4u: goto label_1bc6d4;
        case 0x1bc6d8u: goto label_1bc6d8;
        case 0x1bc6dcu: goto label_1bc6dc;
        case 0x1bc6e0u: goto label_1bc6e0;
        case 0x1bc6e4u: goto label_1bc6e4;
        case 0x1bc6e8u: goto label_1bc6e8;
        case 0x1bc6ecu: goto label_1bc6ec;
        case 0x1bc6f0u: goto label_1bc6f0;
        case 0x1bc6f4u: goto label_1bc6f4;
        case 0x1bc6f8u: goto label_1bc6f8;
        case 0x1bc6fcu: goto label_1bc6fc;
        case 0x1bc700u: goto label_1bc700;
        case 0x1bc704u: goto label_1bc704;
        case 0x1bc708u: goto label_1bc708;
        case 0x1bc70cu: goto label_1bc70c;
        case 0x1bc710u: goto label_1bc710;
        case 0x1bc714u: goto label_1bc714;
        case 0x1bc718u: goto label_1bc718;
        case 0x1bc71cu: goto label_1bc71c;
        case 0x1bc720u: goto label_1bc720;
        case 0x1bc724u: goto label_1bc724;
        case 0x1bc728u: goto label_1bc728;
        case 0x1bc72cu: goto label_1bc72c;
        case 0x1bc730u: goto label_1bc730;
        case 0x1bc734u: goto label_1bc734;
        default: break;
    }

    ctx->pc = 0x1bc5c8u;

label_1bc5c8:
    // 0x1bc5c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bc5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1bc5cc:
    // 0x1bc5cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1bc5ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1bc5d0:
    // 0x1bc5d0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1bc5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1bc5d4:
    // 0x1bc5d4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1bc5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1bc5d8:
    // 0x1bc5d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bc5d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bc5dc:
    // 0x1bc5dc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1bc5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1bc5e0:
    // 0x1bc5e0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1bc5e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1bc5e4:
    // 0x1bc5e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1bc5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1bc5e8:
    // 0x1bc5e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bc5e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bc5ec:
    // 0x1bc5ec: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1bc5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1bc5f0:
    // 0x1bc5f0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1bc5f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1bc5f4:
    // 0x1bc5f4: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1bc5f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1bc5f8:
    // 0x1bc5f8: 0xc06f26a  jal         func_1BC9A8
label_1bc5fc:
    if (ctx->pc == 0x1BC5FCu) {
        ctx->pc = 0x1BC5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC5F8u;
        // 0x1bc5fc: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC600u;
        goto label_1bc600;
    }
    ctx->pc = 0x1BC5F8u;
    SET_GPR_U32(ctx, 31, 0x1BC600u);
    ctx->pc = 0x1BC5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC5F8u;
    // 0x1bc5fc: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC9A8u, 0x1BC5F8u, 0x1BC600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC600u;
label_1bc600:
    // 0x1bc600: 0x8e4f0020  lw          $t7, 0x20($s2)
    ctx->pc = 0x1bc600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1bc604:
    // 0x1bc604: 0x166f0007  bne         $s3, $t7, . + 4 + (0x7 << 2)
label_1bc608:
    if (ctx->pc == 0x1BC608u) {
        ctx->pc = 0x1BC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC604u;
        // 0x1bc608: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC60Cu;
        goto label_1bc60c;
    }
    ctx->pc = 0x1BC604u;
    {
        const bool branch_taken_0x1bc604 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC604u;
        // 0x1bc608: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc604) {
            ctx->pc = 0x1BC624u;
            goto label_1bc624;
        }
    }
    ctx->pc = 0x1BC60Cu;
label_1bc60c:
    // 0x1bc60c: 0xde4f0018  ld          $t7, 0x18($s2)
    ctx->pc = 0x1bc60cu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 18), 24)));
label_1bc610:
    // 0x1bc610: 0x144f0005  bne         $v0, $t7, . + 4 + (0x5 << 2)
label_1bc614:
    if (ctx->pc == 0x1BC614u) {
        ctx->pc = 0x1BC614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC610u;
        // 0x1bc614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC618u;
        goto label_1bc618;
    }
    ctx->pc = 0x1BC610u;
    {
        const bool branch_taken_0x1bc610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BC614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC610u;
        // 0x1bc614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc610) {
            ctx->pc = 0x1BC628u;
            goto label_1bc628;
        }
    }
    ctx->pc = 0x1BC618u;
label_1bc618:
    // 0x1bc618: 0x8e4d0014  lw          $t5, 0x14($s2)
    ctx->pc = 0x1bc618u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1bc61c:
    // 0x1bc61c: 0x15a00009  bnez        $t5, . + 4 + (0x9 << 2)
label_1bc620:
    if (ctx->pc == 0x1BC620u) {
        ctx->pc = 0x1BC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC61Cu;
        // 0x1bc620: 0x3c0e7000  lui         $t6, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC624u;
        goto label_1bc624;
    }
    ctx->pc = 0x1BC61Cu;
    {
        const bool branch_taken_0x1bc61c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC61Cu;
        // 0x1bc620: 0x3c0e7000  lui         $t6, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc61c) {
            ctx->pc = 0x1BC644u;
            goto label_1bc644;
        }
    }
    ctx->pc = 0x1BC624u;
label_1bc624:
    // 0x1bc624: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bc624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1bc628:
    // 0x1bc628: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1bc628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1bc62c:
    // 0x1bc62c: 0xc06f1ce  jal         func_1BC738
label_1bc630:
    if (ctx->pc == 0x1BC630u) {
        ctx->pc = 0x1BC630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC62Cu;
        // 0x1bc630: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC634u;
        goto label_1bc634;
    }
    ctx->pc = 0x1BC62Cu;
    SET_GPR_U32(ctx, 31, 0x1BC634u);
    ctx->pc = 0x1BC630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC62Cu;
    // 0x1bc630: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC738u, 0x1BC62Cu, 0x1BC634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC634u;
label_1bc634:
    // 0x1bc634: 0xfe500018  sd          $s0, 0x18($s2)
    ctx->pc = 0x1bc634u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 24), GPR_U64(ctx, 16));
label_1bc638:
    // 0x1bc638: 0xae530020  sw          $s3, 0x20($s2)
    ctx->pc = 0x1bc638u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 19));
label_1bc63c:
    // 0x1bc63c: 0x8e4d0014  lw          $t5, 0x14($s2)
    ctx->pc = 0x1bc63cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_1bc640:
    // 0x1bc640: 0x3c0e7000  lui         $t6, 0x7000
    ctx->pc = 0x1bc640u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28672 << 16));
label_1bc644:
    // 0x1bc644: 0x1ae7824  and         $t7, $t5, $t6
    ctx->pc = 0x1bc644u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 14));
label_1bc648:
    // 0x1bc648: 0x15ee0038  bne         $t7, $t6, . + 4 + (0x38 << 2)
label_1bc64c:
    if (ctx->pc == 0x1BC64Cu) {
        ctx->pc = 0x1BC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC648u;
        // 0x1bc64c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC650u;
        goto label_1bc650;
    }
    ctx->pc = 0x1BC648u;
    {
        const bool branch_taken_0x1bc648 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        ctx->pc = 0x1BC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC648u;
        // 0x1bc64c: 0x3c0f0fff  lui         $t7, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc648) {
            ctx->pc = 0x1BC72Cu;
            goto label_1bc72c;
        }
    }
    ctx->pc = 0x1BC650u;
label_1bc650:
    // 0x1bc650: 0x3c0ff000  lui         $t7, 0xF000
    ctx->pc = 0x1bc650u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)61440 << 16));
label_1bc654:
    // 0x1bc654: 0x1af7825  or          $t7, $t5, $t7
    ctx->pc = 0x1bc654u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
label_1bc658:
    // 0x1bc658: 0x3c0e3000  lui         $t6, 0x3000
    ctx->pc = 0x1bc658u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)12288 << 16));
label_1bc65c:
    // 0x1bc65c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bc65cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bc660:
    // 0x1bc660: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1bc660u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
label_1bc664:
    // 0x1bc664: 0x3c0d6400  lui         $t5, 0x6400
    ctx->pc = 0x1bc664u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)25600 << 16));
label_1bc668:
    // 0x1bc668: 0x1ee6025  or          $t4, $t7, $t6
    ctx->pc = 0x1bc668u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1bc66c:
    // 0x1bc66c: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x1bc66cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
label_1bc670:
    // 0x1bc670: 0x8e8f0000  lw          $t7, 0x0($s4)
    ctx->pc = 0x1bc670u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1bc674:
    // 0x1bc674: 0x3c0e0009  lui         $t6, 0x9
    ctx->pc = 0x1bc674u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)9 << 16));
label_1bc678:
    // 0x1bc678: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x1bc678u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
label_1bc67c:
    // 0x1bc67c: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1bc67cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
label_1bc680:
    // 0x1bc680: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1bc680u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
label_1bc684:
    // 0x1bc684: 0x71ec6389  pcpyld      $t4, $t7, $t4
    ctx->pc = 0x1bc684u;
    SET_GPR_VEC(ctx, 12, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 12)));
label_1bc688:
    // 0x1bc688: 0x7e2c0000  sq          $t4, 0x0($s1)
    ctx->pc = 0x1bc688u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 12));
label_1bc68c:
    // 0x1bc68c: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x1bc68cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
label_1bc690:
    // 0x1bc690: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1bc690u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bc694:
    // 0x1bc694: 0x35ce0001  ori         $t6, $t6, 0x1
    ctx->pc = 0x1bc694u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)1);
label_1bc698:
    // 0x1bc698: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1bc698u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_1bc69c:
    // 0x1bc69c: 0x71ee7389  pcpyld      $t6, $t7, $t6
    ctx->pc = 0x1bc69cu;
    SET_GPR_VEC(ctx, 14, PS2_PCPYLD(GPR_VEC(ctx, 15), GPR_VEC(ctx, 14)));
label_1bc6a0:
    // 0x1bc6a0: 0x7e2e0000  sq          $t6, 0x0($s1)
    ctx->pc = 0x1bc6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 14));
label_1bc6a4:
    // 0x1bc6a4: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x1bc6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_1bc6a8:
    // 0x1bc6a8: 0x3270000f  andi        $s0, $s3, 0xF
    ctx->pc = 0x1bc6a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)15);
label_1bc6ac:
    // 0x1bc6ac: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1bc6acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1bc6b0:
    // 0x1bc6b0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1bc6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1bc6b4:
    // 0x1bc6b4: 0x40f809  jalr        $v0
label_1bc6b8:
    if (ctx->pc == 0x1BC6B8u) {
        ctx->pc = 0x1BC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6B4u;
        // 0x1bc6b8: 0x32738000  andi        $s3, $s3, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC6BCu;
        goto label_1bc6bc;
    }
    ctx->pc = 0x1BC6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BC6BCu);
        ctx->pc = 0x1BC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6B4u;
        // 0x1bc6b8: 0x32738000  andi        $s3, $s3, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC6B4u, 0x1BC6BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BC6BCu;
label_1bc6bc:
    // 0x1bc6bc: 0x240e001c  addiu       $t6, $zero, 0x1C
    ctx->pc = 0x1bc6bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_1bc6c0:
    // 0x1bc6c0: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1bc6c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1bc6c4:
    // 0x1bc6c4: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
label_1bc6c8:
    if (ctx->pc == 0x1BC6C8u) {
        ctx->pc = 0x1BC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6C4u;
        // 0x1bc6c8: 0x1e2700b  movn        $t6, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC6CCu;
        goto label_1bc6cc;
    }
    ctx->pc = 0x1BC6C4u;
    {
        const bool branch_taken_0x1bc6c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6C4u;
        // 0x1bc6c8: 0x1e2700b  movn        $t6, $t7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc6c4) {
            ctx->pc = 0x1BC724u;
            goto label_1bc724;
        }
    }
    ctx->pc = 0x1BC6CCu;
label_1bc6cc:
    // 0x1bc6cc: 0x35cf0040  ori         $t7, $t6, 0x40
    ctx->pc = 0x1bc6ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)64);
label_1bc6d0:
    // 0x1bc6d0: 0xf683c  dsll32      $t5, $t7, 0
    ctx->pc = 0x1bc6d0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) << (32 + 0));
label_1bc6d4:
    // 0x1bc6d4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_1bc6d8:
    if (ctx->pc == 0x1BC6D8u) {
        ctx->pc = 0x1BC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6D4u;
        // 0x1bc6d8: 0xd683f  dsra32      $t5, $t5, 0 (Delay Slot)
        SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC6DCu;
        goto label_1bc6dc;
    }
    ctx->pc = 0x1BC6D4u;
    {
        const bool branch_taken_0x1bc6d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6D4u;
        // 0x1bc6d8: 0xd683f  dsra32      $t5, $t5, 0 (Delay Slot)
        SET_GPR_S64(ctx, 13, GPR_S64(ctx, 13) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc6d4) {
            ctx->pc = 0x1BC6F0u;
            goto label_1bc6f0;
        }
    }
    ctx->pc = 0x1BC6DCu;
label_1bc6dc:
    // 0x1bc6dc: 0x3c0f002e  lui         $t7, 0x2E
    ctx->pc = 0x1bc6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)46 << 16));
label_1bc6e0:
    // 0x1bc6e0: 0x25ef4580  addiu       $t7, $t7, 0x4580
    ctx->pc = 0x1bc6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 17792));
label_1bc6e4:
    // 0x1bc6e4: 0x8dee00d4  lw          $t6, 0xD4($t7)
    ctx->pc = 0x1bc6e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 212)));
label_1bc6e8:
    // 0x1bc6e8: 0x31ce0020  andi        $t6, $t6, 0x20
    ctx->pc = 0x1bc6e8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)32);
label_1bc6ec:
    // 0x1bc6ec: 0x1ae6825  or          $t5, $t5, $t6
    ctx->pc = 0x1bc6ecu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
label_1bc6f0:
    // 0x1bc6f0: 0xae2d0008  sw          $t5, 0x8($s1)
    ctx->pc = 0x1bc6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 13));
label_1bc6f4:
    // 0x1bc6f4: 0x262f0018  addiu       $t7, $s1, 0x18
    ctx->pc = 0x1bc6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_1bc6f8:
    // 0x1bc6f8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x1bc6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_1bc6fc:
    // 0x1bc6fc: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x1bc6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_1bc700:
    // 0x1bc700: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1bc700u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bc704:
    // 0x1bc704: 0xae4f000c  sw          $t7, 0xC($s2)
    ctx->pc = 0x1bc704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 15));
label_1bc708:
    // 0x1bc708: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1bc708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1bc70c:
    // 0x1bc70c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1bc70cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1bc710:
    // 0x1bc710: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1bc710u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1bc714:
    // 0x1bc714: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1bc714u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bc718:
    // 0x1bc718: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1bc718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1bc71c:
    // 0x1bc71c: 0x3e00008  jr          $ra
label_1bc720:
    if (ctx->pc == 0x1BC720u) {
        ctx->pc = 0x1BC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC71Cu;
        // 0x1bc720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC724u;
        goto label_1bc724;
    }
    ctx->pc = 0x1BC71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC71Cu;
        // 0x1bc720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC724u;
label_1bc724:
    // 0x1bc724: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
label_1bc728:
    if (ctx->pc == 0x1BC728u) {
        ctx->pc = 0x1BC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC724u;
        // 0x1bc728: 0xe683c  dsll32      $t5, $t6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC72Cu;
        goto label_1bc72c;
    }
    ctx->pc = 0x1BC724u;
    {
        const bool branch_taken_0x1bc724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC724u;
        // 0x1bc728: 0xe683c  dsll32      $t5, $t6, 0 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc724) {
            ctx->pc = 0x1BC6D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc6d4;
        }
    }
    ctx->pc = 0x1BC72Cu;
label_1bc72c:
    // 0x1bc72c: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1bc72cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
label_1bc730:
    // 0x1bc730: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
label_1bc734:
    if (ctx->pc == 0x1BC734u) {
        ctx->pc = 0x1BC734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC730u;
        // 0x1bc734: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BC738u;
        goto label_fallthrough_0x1bc730;
    }
    ctx->pc = 0x1BC730u;
    {
        const bool branch_taken_0x1bc730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC730u;
        // 0x1bc734: 0x1af7824  and         $t7, $t5, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc730) {
            ctx->pc = 0x1BC658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc658;
        }
    }
label_fallthrough_0x1bc730:
    ctx->pc = 0x1BC738u;
}
