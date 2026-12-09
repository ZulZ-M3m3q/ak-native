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

// Function: sub_0014C5A0
// Address: 0x14c5a0 - 0x14c6b0
void sub_0014C5A0_0x14c5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C5A0_0x14c5a0");
#endif

    switch (ctx->pc) {
        case 0x14c5a0u: goto label_14c5a0;
        case 0x14c5a4u: goto label_14c5a4;
        case 0x14c5a8u: goto label_14c5a8;
        case 0x14c5acu: goto label_14c5ac;
        case 0x14c5b0u: goto label_14c5b0;
        case 0x14c5b4u: goto label_14c5b4;
        case 0x14c5b8u: goto label_14c5b8;
        case 0x14c5bcu: goto label_14c5bc;
        case 0x14c5c0u: goto label_14c5c0;
        case 0x14c5c4u: goto label_14c5c4;
        case 0x14c5c8u: goto label_14c5c8;
        case 0x14c5ccu: goto label_14c5cc;
        case 0x14c5d0u: goto label_14c5d0;
        case 0x14c5d4u: goto label_14c5d4;
        case 0x14c5d8u: goto label_14c5d8;
        case 0x14c5dcu: goto label_14c5dc;
        case 0x14c5e0u: goto label_14c5e0;
        case 0x14c5e4u: goto label_14c5e4;
        case 0x14c5e8u: goto label_14c5e8;
        case 0x14c5ecu: goto label_14c5ec;
        case 0x14c5f0u: goto label_14c5f0;
        case 0x14c5f4u: goto label_14c5f4;
        case 0x14c5f8u: goto label_14c5f8;
        case 0x14c5fcu: goto label_14c5fc;
        case 0x14c600u: goto label_14c600;
        case 0x14c604u: goto label_14c604;
        case 0x14c608u: goto label_14c608;
        case 0x14c60cu: goto label_14c60c;
        case 0x14c610u: goto label_14c610;
        case 0x14c614u: goto label_14c614;
        case 0x14c618u: goto label_14c618;
        case 0x14c61cu: goto label_14c61c;
        case 0x14c620u: goto label_14c620;
        case 0x14c624u: goto label_14c624;
        case 0x14c628u: goto label_14c628;
        case 0x14c62cu: goto label_14c62c;
        case 0x14c630u: goto label_14c630;
        case 0x14c634u: goto label_14c634;
        case 0x14c638u: goto label_14c638;
        case 0x14c63cu: goto label_14c63c;
        case 0x14c640u: goto label_14c640;
        case 0x14c644u: goto label_14c644;
        case 0x14c648u: goto label_14c648;
        case 0x14c64cu: goto label_14c64c;
        case 0x14c650u: goto label_14c650;
        case 0x14c654u: goto label_14c654;
        case 0x14c658u: goto label_14c658;
        case 0x14c65cu: goto label_14c65c;
        case 0x14c660u: goto label_14c660;
        case 0x14c664u: goto label_14c664;
        case 0x14c668u: goto label_14c668;
        case 0x14c66cu: goto label_14c66c;
        case 0x14c670u: goto label_14c670;
        case 0x14c674u: goto label_14c674;
        case 0x14c678u: goto label_14c678;
        case 0x14c67cu: goto label_14c67c;
        case 0x14c680u: goto label_14c680;
        case 0x14c684u: goto label_14c684;
        case 0x14c688u: goto label_14c688;
        case 0x14c68cu: goto label_14c68c;
        case 0x14c690u: goto label_14c690;
        case 0x14c694u: goto label_14c694;
        case 0x14c698u: goto label_14c698;
        case 0x14c69cu: goto label_14c69c;
        case 0x14c6a0u: goto label_14c6a0;
        case 0x14c6a4u: goto label_14c6a4;
        case 0x14c6a8u: goto label_14c6a8;
        case 0x14c6acu: goto label_14c6ac;
        default: break;
    }

    ctx->pc = 0x14c5a0u;

label_14c5a0:
    // 0x14c5a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14c5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_14c5a4:
    // 0x14c5a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x14c5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_14c5a8:
    // 0x14c5a8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x14c5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_14c5ac:
    // 0x14c5ac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x14c5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_14c5b0:
    // 0x14c5b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x14c5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14c5b4:
    // 0x14c5b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x14c5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_14c5b8:
    // 0x14c5b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14c5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_14c5bc:
    // 0x14c5bc: 0x8c840060  lw          $a0, 0x60($a0)
    ctx->pc = 0x14c5bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_14c5c0:
    // 0x14c5c0: 0x4820004  bltzl       $a0, . + 4 + (0x4 << 2)
label_14c5c4:
    if (ctx->pc == 0x14C5C4u) {
        ctx->pc = 0x14C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5C0u;
        // 0x14c5c4: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C5C8u;
        goto label_14c5c8;
    }
    ctx->pc = 0x14C5C0u;
    {
        const bool branch_taken_0x14c5c0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x14c5c0) {
            ctx->pc = 0x14C5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C5C0u;
            // 0x14c5c4: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C5D4u;
            goto label_14c5d4;
        }
    }
    ctx->pc = 0x14C5C8u;
label_14c5c8:
    // 0x14c5c8: 0xc04340e  jal         func_10D038
label_14c5cc:
    if (ctx->pc == 0x14C5CCu) {
        ctx->pc = 0x14C5D0u;
        goto label_14c5d0;
    }
    ctx->pc = 0x14C5C8u;
    SET_GPR_U32(ctx, 31, 0x14C5D0u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x14C5C8u, 0x14C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C5D0u;
label_14c5d0:
    // 0x14c5d0: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x14c5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_14c5d4:
    // 0x14c5d4: 0x5080002b  beql        $a0, $zero, . + 4 + (0x2B << 2)
label_14c5d8:
    if (ctx->pc == 0x14C5D8u) {
        ctx->pc = 0x14C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5D4u;
        // 0x14c5d8: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C5DCu;
        goto label_14c5dc;
    }
    ctx->pc = 0x14C5D4u;
    {
        const bool branch_taken_0x14c5d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c5d4) {
            ctx->pc = 0x14C5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C5D4u;
            // 0x14c5d8: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C684u;
            goto label_14c684;
        }
    }
    ctx->pc = 0x14C5DCu;
label_14c5dc:
    // 0x14c5dc: 0xc0598dc  jal         func_166370
label_14c5e0:
    if (ctx->pc == 0x14C5E0u) {
        ctx->pc = 0x14C5E4u;
        goto label_14c5e4;
    }
    ctx->pc = 0x14C5DCu;
    SET_GPR_U32(ctx, 31, 0x14C5E4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x14C5DCu, 0x14C5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C5E4u;
label_14c5e4:
    // 0x14c5e4: 0x3c0b0038  lui         $t3, 0x38
    ctx->pc = 0x14c5e4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)56 << 16));
label_14c5e8:
    // 0x14c5e8: 0x8d6f9ef8  lw          $t7, -0x6108($t3)
    ctx->pc = 0x14c5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4294942456)));
label_14c5ec:
    // 0x14c5ec: 0x11e00024  beqz        $t7, . + 4 + (0x24 << 2)
label_14c5f0:
    if (ctx->pc == 0x14C5F0u) {
        ctx->pc = 0x14C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5ECu;
        // 0x14c5f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C5F4u;
        goto label_14c5f4;
    }
    ctx->pc = 0x14C5ECu;
    {
        const bool branch_taken_0x14c5ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C5ECu;
        // 0x14c5f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c5ec) {
            ctx->pc = 0x14C680u;
            goto label_14c680;
        }
    }
    ctx->pc = 0x14C5F4u;
label_14c5f4:
    // 0x14c5f4: 0x8e0e0058  lw          $t6, 0x58($s0)
    ctx->pc = 0x14c5f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_14c5f8:
    // 0x14c5f8: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x14c5f8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_14c5fc:
    // 0x14c5fc: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x14c5fcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_14c600:
    // 0x14c600: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x14c600u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_14c604:
    // 0x14c604: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14c604u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14c608:
    // 0x14c608: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x14c608u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_14c60c:
    // 0x14c60c: 0x11e0001c  beqz        $t7, . + 4 + (0x1C << 2)
label_14c610:
    if (ctx->pc == 0x14C610u) {
        ctx->pc = 0x14C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C60Cu;
        // 0x14c610: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C614u;
        goto label_14c614;
    }
    ctx->pc = 0x14C60Cu;
    {
        const bool branch_taken_0x14c60c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C60Cu;
        // 0x14c610: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c60c) {
            ctx->pc = 0x14C680u;
            goto label_14c680;
        }
    }
    ctx->pc = 0x14C614u;
label_14c614:
    // 0x14c614: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x14c614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_14c618:
    // 0x14c618: 0x8daf000c  lw          $t7, 0xC($t5)
    ctx->pc = 0x14c618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
label_14c61c:
    // 0x14c61c: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x14c61cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_14c620:
    // 0x14c620: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14c620u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_14c624:
    // 0x14c624: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x14c624u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_14c628:
    // 0x14c628: 0x8dee0008  lw          $t6, 0x8($t7)
    ctx->pc = 0x14c628u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_14c62c:
    // 0x14c62c: 0x11c00007  beqz        $t6, . + 4 + (0x7 << 2)
label_14c630:
    if (ctx->pc == 0x14C630u) {
        ctx->pc = 0x14C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C62Cu;
        // 0x14c630: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C634u;
        goto label_14c634;
    }
    ctx->pc = 0x14C62Cu;
    {
        const bool branch_taken_0x14c62c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C62Cu;
        // 0x14c630: 0x1c0282d  daddu       $a1, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c62c) {
            ctx->pc = 0x14C64Cu;
            goto label_14c64c;
        }
    }
    ctx->pc = 0x14C634u;
label_14c634:
    // 0x14c634: 0x8e6f9ef8  lw          $t7, -0x6108($s3)
    ctx->pc = 0x14c634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294942456)));
label_14c638:
    // 0x14c638: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x14c638u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_14c63c:
    // 0x14c63c: 0x8dcd0014  lw          $t5, 0x14($t6)
    ctx->pc = 0x14c63cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 20)));
label_14c640:
    // 0x14c640: 0x1a0f809  jalr        $t5
label_14c644:
    if (ctx->pc == 0x14C644u) {
        ctx->pc = 0x14C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C640u;
        // 0x14c644: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C648u;
        goto label_14c648;
    }
    ctx->pc = 0x14C640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x14C648u);
        ctx->pc = 0x14C644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C640u;
        // 0x14c644: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C640u, 0x14C648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14C648u;
label_14c648:
    // 0x14c648: 0x8e4c0058  lw          $t4, 0x58($s2)
    ctx->pc = 0x14c648u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_14c64c:
    // 0x14c64c: 0x8d8e0000  lw          $t6, 0x0($t4)
    ctx->pc = 0x14c64cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_14c650:
    // 0x14c650: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14c650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14c654:
    // 0x14c654: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x14c654u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_14c658:
    // 0x14c658: 0xade00008  sw          $zero, 0x8($t7)
    ctx->pc = 0x14c658u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 0));
label_14c65c:
    // 0x14c65c: 0x8e4e0058  lw          $t6, 0x58($s2)
    ctx->pc = 0x14c65cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_14c660:
    // 0x14c660: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x14c660u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_14c664:
    // 0x14c664: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x14c664u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_14c668:
    // 0x14c668: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x14c668u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
label_14c66c:
    // 0x14c66c: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x14c66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_14c670:
    // 0x14c670: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x14c670u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_14c674:
    // 0x14c674: 0x55e0ffe9  bnel        $t7, $zero, . + 4 + (-0x17 << 2)
label_14c678:
    if (ctx->pc == 0x14C678u) {
        ctx->pc = 0x14C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C674u;
        // 0x14c678: 0x8daf000c  lw          $t7, 0xC($t5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C67Cu;
        goto label_14c67c;
    }
    ctx->pc = 0x14C674u;
    {
        const bool branch_taken_0x14c674 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c674) {
            ctx->pc = 0x14C678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C674u;
            // 0x14c678: 0x8daf000c  lw          $t7, 0xC($t5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C61Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c61c;
        }
    }
    ctx->pc = 0x14C67Cu;
label_14c67c:
    // 0x14c67c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x14c67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14c680:
    // 0x14c680: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x14c680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_14c684:
    // 0x14c684: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x14c684u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_14c688:
    // 0x14c688: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x14c688u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14c68c:
    // 0x14c68c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x14c68cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14c690:
    // 0x14c690: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x14c690u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_14c694:
    // 0x14c694: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14c694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14c698:
    // 0x14c698: 0x80598dc  j           func_166370
label_14c69c:
    if (ctx->pc == 0x14C69Cu) {
        ctx->pc = 0x14C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C698u;
        // 0x14c69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C6A0u;
        goto label_14c6a0;
    }
    ctx->pc = 0x14C698u;
    ctx->pc = 0x14C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C698u;
    // 0x14c69c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    sub_00166370_0x166370(rdram, ctx, runtime); return;
    ctx->pc = 0x14C6A0u;
label_14c6a0:
    // 0x14c6a0: 0x8c820060  lw          $v0, 0x60($a0)
    ctx->pc = 0x14c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
label_14c6a4:
    // 0x14c6a4: 0x3e00008  jr          $ra
label_14c6a8:
    if (ctx->pc == 0x14C6A8u) {
        ctx->pc = 0x14C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6A4u;
        // 0x14c6a8: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14C6ACu;
        goto label_14c6ac;
    }
    ctx->pc = 0x14C6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6A4u;
        // 0x14c6a8: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C6ACu;
label_14c6ac:
    // 0x14c6ac: 0x0  nop
    ctx->pc = 0x14c6acu;
    // NOP
    ctx->pc = 0x14c6b0u;
}
