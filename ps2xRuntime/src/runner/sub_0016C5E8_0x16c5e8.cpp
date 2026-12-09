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

// Function: sub_0016C5E8
// Address: 0x16c5e8 - 0x16c740
void sub_0016C5E8_0x16c5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C5E8_0x16c5e8");
#endif

    switch (ctx->pc) {
        case 0x16c5e8u: goto label_16c5e8;
        case 0x16c5ecu: goto label_16c5ec;
        case 0x16c5f0u: goto label_16c5f0;
        case 0x16c5f4u: goto label_16c5f4;
        case 0x16c5f8u: goto label_16c5f8;
        case 0x16c5fcu: goto label_16c5fc;
        case 0x16c600u: goto label_16c600;
        case 0x16c604u: goto label_16c604;
        case 0x16c608u: goto label_16c608;
        case 0x16c60cu: goto label_16c60c;
        case 0x16c610u: goto label_16c610;
        case 0x16c614u: goto label_16c614;
        case 0x16c618u: goto label_16c618;
        case 0x16c61cu: goto label_16c61c;
        case 0x16c620u: goto label_16c620;
        case 0x16c624u: goto label_16c624;
        case 0x16c628u: goto label_16c628;
        case 0x16c62cu: goto label_16c62c;
        case 0x16c630u: goto label_16c630;
        case 0x16c634u: goto label_16c634;
        case 0x16c638u: goto label_16c638;
        case 0x16c63cu: goto label_16c63c;
        case 0x16c640u: goto label_16c640;
        case 0x16c644u: goto label_16c644;
        case 0x16c648u: goto label_16c648;
        case 0x16c64cu: goto label_16c64c;
        case 0x16c650u: goto label_16c650;
        case 0x16c654u: goto label_16c654;
        case 0x16c658u: goto label_16c658;
        case 0x16c65cu: goto label_16c65c;
        case 0x16c660u: goto label_16c660;
        case 0x16c664u: goto label_16c664;
        case 0x16c668u: goto label_16c668;
        case 0x16c66cu: goto label_16c66c;
        case 0x16c670u: goto label_16c670;
        case 0x16c674u: goto label_16c674;
        case 0x16c678u: goto label_16c678;
        case 0x16c67cu: goto label_16c67c;
        case 0x16c680u: goto label_16c680;
        case 0x16c684u: goto label_16c684;
        case 0x16c688u: goto label_16c688;
        case 0x16c68cu: goto label_16c68c;
        case 0x16c690u: goto label_16c690;
        case 0x16c694u: goto label_16c694;
        case 0x16c698u: goto label_16c698;
        case 0x16c69cu: goto label_16c69c;
        case 0x16c6a0u: goto label_16c6a0;
        case 0x16c6a4u: goto label_16c6a4;
        case 0x16c6a8u: goto label_16c6a8;
        case 0x16c6acu: goto label_16c6ac;
        case 0x16c6b0u: goto label_16c6b0;
        case 0x16c6b4u: goto label_16c6b4;
        case 0x16c6b8u: goto label_16c6b8;
        case 0x16c6bcu: goto label_16c6bc;
        case 0x16c6c0u: goto label_16c6c0;
        case 0x16c6c4u: goto label_16c6c4;
        case 0x16c6c8u: goto label_16c6c8;
        case 0x16c6ccu: goto label_16c6cc;
        case 0x16c6d0u: goto label_16c6d0;
        case 0x16c6d4u: goto label_16c6d4;
        case 0x16c6d8u: goto label_16c6d8;
        case 0x16c6dcu: goto label_16c6dc;
        case 0x16c6e0u: goto label_16c6e0;
        case 0x16c6e4u: goto label_16c6e4;
        case 0x16c6e8u: goto label_16c6e8;
        case 0x16c6ecu: goto label_16c6ec;
        case 0x16c6f0u: goto label_16c6f0;
        case 0x16c6f4u: goto label_16c6f4;
        case 0x16c6f8u: goto label_16c6f8;
        case 0x16c6fcu: goto label_16c6fc;
        case 0x16c700u: goto label_16c700;
        case 0x16c704u: goto label_16c704;
        case 0x16c708u: goto label_16c708;
        case 0x16c70cu: goto label_16c70c;
        case 0x16c710u: goto label_16c710;
        case 0x16c714u: goto label_16c714;
        case 0x16c718u: goto label_16c718;
        case 0x16c71cu: goto label_16c71c;
        case 0x16c720u: goto label_16c720;
        case 0x16c724u: goto label_16c724;
        case 0x16c728u: goto label_16c728;
        case 0x16c72cu: goto label_16c72c;
        case 0x16c730u: goto label_16c730;
        case 0x16c734u: goto label_16c734;
        case 0x16c738u: goto label_16c738;
        case 0x16c73cu: goto label_16c73c;
        default: break;
    }

    ctx->pc = 0x16c5e8u;

label_16c5e8:
    // 0x16c5e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16c5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16c5ec:
    // 0x16c5ec: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x16c5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_16c5f0:
    // 0x16c5f0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x16c5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_16c5f4:
    // 0x16c5f4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x16c5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_16c5f8:
    // 0x16c5f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16c5f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16c5fc:
    // 0x16c5fc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x16c5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_16c600:
    // 0x16c600: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x16c600u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_16c604:
    // 0x16c604: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x16c604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_16c608:
    // 0x16c608: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x16c608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_16c60c:
    // 0x16c60c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x16c60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_16c610:
    // 0x16c610: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x16c610u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_16c614:
    // 0x16c614: 0xffb60050  sd          $s6, 0x50($sp)
    ctx->pc = 0x16c614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 22));
label_16c618:
    // 0x16c618: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x16c618u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16c61c:
    // 0x16c61c: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x16c61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_16c620:
    // 0x16c620: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x16c620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
label_16c624:
    // 0x16c624: 0xc05aed8  jal         func_16BB60
label_16c628:
    if (ctx->pc == 0x16C628u) {
        ctx->pc = 0x16C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C624u;
        // 0x16c628: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C62Cu;
        goto label_16c62c;
    }
    ctx->pc = 0x16C624u;
    SET_GPR_U32(ctx, 31, 0x16C62Cu);
    ctx->pc = 0x16C628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C624u;
    // 0x16c628: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BB60u, 0x16C624u, 0x16C62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C62Cu;
label_16c62c:
    // 0x16c62c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_16c630:
    if (ctx->pc == 0x16C630u) {
        ctx->pc = 0x16C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C62Cu;
        // 0x16c630: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C634u;
        goto label_16c634;
    }
    ctx->pc = 0x16C62Cu;
    {
        const bool branch_taken_0x16c62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C62Cu;
        // 0x16c630: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c62c) {
            ctx->pc = 0x16C68Cu;
            goto label_16c68c;
        }
    }
    ctx->pc = 0x16C634u;
label_16c634:
    // 0x16c634: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x16c634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c638:
    // 0x16c638: 0x308f0001  andi        $t7, $a0, 0x1
    ctx->pc = 0x16c638u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
label_16c63c:
    // 0x16c63c: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x16c63cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_16c640:
    // 0x16c640: 0x11e0003c  beqz        $t7, . + 4 + (0x3C << 2)
label_16c644:
    if (ctx->pc == 0x16C644u) {
        ctx->pc = 0x16C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C640u;
        // 0x16c644: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C648u;
        goto label_16c648;
    }
    ctx->pc = 0x16C640u;
    {
        const bool branch_taken_0x16c640 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C640u;
        // 0x16c644: 0x47843  sra         $t7, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c640) {
            ctx->pc = 0x16C734u;
            goto label_16c734;
        }
    }
    ctx->pc = 0x16C648u;
label_16c648:
    // 0x16c648: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x16c648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_16c64c:
    // 0x16c64c: 0x4f7821  addu        $t7, $v0, $t7
    ctx->pc = 0x16c64cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_16c650:
    // 0x16c650: 0xe7082  srl         $t6, $t6, 2
    ctx->pc = 0x16c650u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 2));
label_16c654:
    // 0x16c654: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x16c654u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_16c658:
    // 0x16c658: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x16c658u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_16c65c:
    // 0x16c65c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x16c65cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_16c660:
    // 0x16c660: 0x8dce0000  lw          $t6, 0x0($t6)
    ctx->pc = 0x16c660u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_16c664:
    // 0x16c664: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x16c664u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_16c668:
    // 0x16c668: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16c668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_16c66c:
    // 0x16c66c: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x16c66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_16c670:
    // 0x16c670: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x16c670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16c674:
    // 0x16c674: 0x1c0f809  jalr        $t6
label_16c678:
    if (ctx->pc == 0x16C678u) {
        ctx->pc = 0x16C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C674u;
        // 0x16c678: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C67Cu;
        goto label_16c67c;
    }
    ctx->pc = 0x16C674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x16C67Cu);
        ctx->pc = 0x16C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C674u;
        // 0x16c678: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C674u, 0x16C67Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C67Cu;
label_16c67c:
    // 0x16c67c: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
label_16c680:
    if (ctx->pc == 0x16C680u) {
        ctx->pc = 0x16C680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C67Cu;
        // 0x16c680: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C684u;
        goto label_16c684;
    }
    ctx->pc = 0x16C67Cu;
    {
        const bool branch_taken_0x16c67c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16c67c) {
            ctx->pc = 0x16C680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16C67Cu;
            // 0x16c680: 0x8e3000dc  lw          $s0, 0xDC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16C690u;
            goto label_16c690;
        }
    }
    ctx->pc = 0x16C684u;
label_16c684:
    // 0x16c684: 0x1240001f  beqz        $s2, . + 4 + (0x1F << 2)
label_16c688:
    if (ctx->pc == 0x16C688u) {
        ctx->pc = 0x16C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C684u;
        // 0x16c688: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C68Cu;
        goto label_16c68c;
    }
    ctx->pc = 0x16C684u;
    {
        const bool branch_taken_0x16c684 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C684u;
        // 0x16c688: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c684) {
            ctx->pc = 0x16C704u;
            goto label_16c704;
        }
    }
    ctx->pc = 0x16C68Cu;
label_16c68c:
    // 0x16c68c: 0x8e3000dc  lw          $s0, 0xDC($s1)
    ctx->pc = 0x16c68cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_16c690:
    // 0x16c690: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x16c690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_16c694:
    // 0x16c694: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x16c694u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c698:
    // 0x16c698: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x16c698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_16c69c:
    // 0x16c69c: 0x40f809  jalr        $v0
label_16c6a0:
    if (ctx->pc == 0x16C6A0u) {
        ctx->pc = 0x16C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C69Cu;
        // 0x16c6a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C6A4u;
        goto label_16c6a4;
    }
    ctx->pc = 0x16C69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16C6A4u);
        ctx->pc = 0x16C6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C69Cu;
        // 0x16c6a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C69Cu, 0x16C6A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C6A4u;
label_16c6a4:
    // 0x16c6a4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_16c6a8:
    if (ctx->pc == 0x16C6A8u) {
        ctx->pc = 0x16C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6A4u;
        // 0x16c6a8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C6ACu;
        goto label_16c6ac;
    }
    ctx->pc = 0x16C6A4u;
    {
        const bool branch_taken_0x16c6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6A4u;
        // 0x16c6a8: 0x8faf0000  lw          $t7, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c6a4) {
            ctx->pc = 0x16C72Cu;
            goto label_16c72c;
        }
    }
    ctx->pc = 0x16C6ACu;
label_16c6ac:
    // 0x16c6ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16c6acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16c6b0:
    // 0x16c6b0: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x16c6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
label_16c6b4:
    // 0x16c6b4: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x16c6b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_16c6b8:
    // 0x16c6b8: 0xafaf0014  sw          $t7, 0x14($sp)
    ctx->pc = 0x16c6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 15));
label_16c6bc:
    // 0x16c6bc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x16c6bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_16c6c0:
    // 0x16c6c0: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x16c6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
label_16c6c4:
    // 0x16c6c4: 0x25ef6878  addiu       $t7, $t7, 0x6878
    ctx->pc = 0x16c6c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 26744));
label_16c6c8:
    // 0x16c6c8: 0xa0520008  sb          $s2, 0x8($v0)
    ctx->pc = 0x16c6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 18));
label_16c6cc:
    // 0x16c6cc: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x16c6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_16c6d0:
    // 0x16c6d0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x16c6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_16c6d4:
    // 0x16c6d4: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x16c6d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_16c6d8:
    // 0x16c6d8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x16c6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_16c6dc:
    // 0x16c6dc: 0xe4410010  swc1        $f1, 0x10($v0)
    ctx->pc = 0x16c6dcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
label_16c6e0:
    // 0x16c6e0: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x16c6e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_16c6e4:
    // 0x16c6e4: 0xac4f0014  sw          $t7, 0x14($v0)
    ctx->pc = 0x16c6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 15));
label_16c6e8:
    // 0x16c6e8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x16c6e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_16c6ec:
    // 0x16c6ec: 0xac4e0018  sw          $t6, 0x18($v0)
    ctx->pc = 0x16c6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 14));
label_16c6f0:
    // 0x16c6f0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x16c6f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16c6f4:
    // 0x16c6f4: 0x8dcf0024  lw          $t7, 0x24($t6)
    ctx->pc = 0x16c6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 36)));
label_16c6f8:
    // 0x16c6f8: 0x1e0f809  jalr        $t7
label_16c6fc:
    if (ctx->pc == 0x16C6FCu) {
        ctx->pc = 0x16C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6F8u;
        // 0x16c6fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C700u;
        goto label_16c700;
    }
    ctx->pc = 0x16C6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x16C700u);
        ctx->pc = 0x16C6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C6F8u;
        // 0x16c6fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C6F8u, 0x16C700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16C700u;
label_16c700:
    // 0x16c700: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x16c700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_16c704:
    // 0x16c704: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x16c704u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16c708:
    // 0x16c708: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16c708u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16c70c:
    // 0x16c70c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x16c70cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16c710:
    // 0x16c710: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x16c710u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16c714:
    // 0x16c714: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x16c714u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16c718:
    // 0x16c718: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x16c718u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16c71c:
    // 0x16c71c: 0xdfb60050  ld          $s6, 0x50($sp)
    ctx->pc = 0x16c71cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_16c720:
    // 0x16c720: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x16c720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_16c724:
    // 0x16c724: 0x3e00008  jr          $ra
label_16c728:
    if (ctx->pc == 0x16C728u) {
        ctx->pc = 0x16C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C724u;
        // 0x16c728: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C72Cu;
        goto label_16c72c;
    }
    ctx->pc = 0x16C724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C724u;
        // 0x16c728: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C72Cu;
label_16c72c:
    // 0x16c72c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_16c730:
    if (ctx->pc == 0x16C730u) {
        ctx->pc = 0x16C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C72Cu;
        // 0x16c730: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C734u;
        goto label_16c734;
    }
    ctx->pc = 0x16C72Cu;
    {
        const bool branch_taken_0x16c72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C72Cu;
        // 0x16c730: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c72c) {
            ctx->pc = 0x16C6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c6f0;
        }
    }
    ctx->pc = 0x16C734u;
label_16c734:
    // 0x16c734: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_16c738:
    if (ctx->pc == 0x16C738u) {
        ctx->pc = 0x16C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C734u;
        // 0x16c738: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16C73Cu;
        goto label_16c73c;
    }
    ctx->pc = 0x16C734u;
    {
        const bool branch_taken_0x16c734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C734u;
        // 0x16c738: 0x8fae0000  lw          $t6, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c734) {
            ctx->pc = 0x16C664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c664;
        }
    }
    ctx->pc = 0x16C73Cu;
label_16c73c:
    // 0x16c73c: 0x0  nop
    ctx->pc = 0x16c73cu;
    // NOP
    ctx->pc = 0x16c740u;
}
