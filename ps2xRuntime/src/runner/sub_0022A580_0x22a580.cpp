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

// Function: sub_0022A580
// Address: 0x22a580 - 0x22a718
void sub_0022A580_0x22a580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A580_0x22a580");
#endif

    switch (ctx->pc) {
        case 0x22a580u: goto label_22a580;
        case 0x22a584u: goto label_22a584;
        case 0x22a588u: goto label_22a588;
        case 0x22a58cu: goto label_22a58c;
        case 0x22a590u: goto label_22a590;
        case 0x22a594u: goto label_22a594;
        case 0x22a598u: goto label_22a598;
        case 0x22a59cu: goto label_22a59c;
        case 0x22a5a0u: goto label_22a5a0;
        case 0x22a5a4u: goto label_22a5a4;
        case 0x22a5a8u: goto label_22a5a8;
        case 0x22a5acu: goto label_22a5ac;
        case 0x22a5b0u: goto label_22a5b0;
        case 0x22a5b4u: goto label_22a5b4;
        case 0x22a5b8u: goto label_22a5b8;
        case 0x22a5bcu: goto label_22a5bc;
        case 0x22a5c0u: goto label_22a5c0;
        case 0x22a5c4u: goto label_22a5c4;
        case 0x22a5c8u: goto label_22a5c8;
        case 0x22a5ccu: goto label_22a5cc;
        case 0x22a5d0u: goto label_22a5d0;
        case 0x22a5d4u: goto label_22a5d4;
        case 0x22a5d8u: goto label_22a5d8;
        case 0x22a5dcu: goto label_22a5dc;
        case 0x22a5e0u: goto label_22a5e0;
        case 0x22a5e4u: goto label_22a5e4;
        case 0x22a5e8u: goto label_22a5e8;
        case 0x22a5ecu: goto label_22a5ec;
        case 0x22a5f0u: goto label_22a5f0;
        case 0x22a5f4u: goto label_22a5f4;
        case 0x22a5f8u: goto label_22a5f8;
        case 0x22a5fcu: goto label_22a5fc;
        case 0x22a600u: goto label_22a600;
        case 0x22a604u: goto label_22a604;
        case 0x22a608u: goto label_22a608;
        case 0x22a60cu: goto label_22a60c;
        case 0x22a610u: goto label_22a610;
        case 0x22a614u: goto label_22a614;
        case 0x22a618u: goto label_22a618;
        case 0x22a61cu: goto label_22a61c;
        case 0x22a620u: goto label_22a620;
        case 0x22a624u: goto label_22a624;
        case 0x22a628u: goto label_22a628;
        case 0x22a62cu: goto label_22a62c;
        case 0x22a630u: goto label_22a630;
        case 0x22a634u: goto label_22a634;
        case 0x22a638u: goto label_22a638;
        case 0x22a63cu: goto label_22a63c;
        case 0x22a640u: goto label_22a640;
        case 0x22a644u: goto label_22a644;
        case 0x22a648u: goto label_22a648;
        case 0x22a64cu: goto label_22a64c;
        case 0x22a650u: goto label_22a650;
        case 0x22a654u: goto label_22a654;
        case 0x22a658u: goto label_22a658;
        case 0x22a65cu: goto label_22a65c;
        case 0x22a660u: goto label_22a660;
        case 0x22a664u: goto label_22a664;
        case 0x22a668u: goto label_22a668;
        case 0x22a66cu: goto label_22a66c;
        case 0x22a670u: goto label_22a670;
        case 0x22a674u: goto label_22a674;
        case 0x22a678u: goto label_22a678;
        case 0x22a67cu: goto label_22a67c;
        case 0x22a680u: goto label_22a680;
        case 0x22a684u: goto label_22a684;
        case 0x22a688u: goto label_22a688;
        case 0x22a68cu: goto label_22a68c;
        case 0x22a690u: goto label_22a690;
        case 0x22a694u: goto label_22a694;
        case 0x22a698u: goto label_22a698;
        case 0x22a69cu: goto label_22a69c;
        case 0x22a6a0u: goto label_22a6a0;
        case 0x22a6a4u: goto label_22a6a4;
        case 0x22a6a8u: goto label_22a6a8;
        case 0x22a6acu: goto label_22a6ac;
        case 0x22a6b0u: goto label_22a6b0;
        case 0x22a6b4u: goto label_22a6b4;
        case 0x22a6b8u: goto label_22a6b8;
        case 0x22a6bcu: goto label_22a6bc;
        case 0x22a6c0u: goto label_22a6c0;
        case 0x22a6c4u: goto label_22a6c4;
        case 0x22a6c8u: goto label_22a6c8;
        case 0x22a6ccu: goto label_22a6cc;
        case 0x22a6d0u: goto label_22a6d0;
        case 0x22a6d4u: goto label_22a6d4;
        case 0x22a6d8u: goto label_22a6d8;
        case 0x22a6dcu: goto label_22a6dc;
        case 0x22a6e0u: goto label_22a6e0;
        case 0x22a6e4u: goto label_22a6e4;
        case 0x22a6e8u: goto label_22a6e8;
        case 0x22a6ecu: goto label_22a6ec;
        case 0x22a6f0u: goto label_22a6f0;
        case 0x22a6f4u: goto label_22a6f4;
        case 0x22a6f8u: goto label_22a6f8;
        case 0x22a6fcu: goto label_22a6fc;
        case 0x22a700u: goto label_22a700;
        case 0x22a704u: goto label_22a704;
        case 0x22a708u: goto label_22a708;
        case 0x22a70cu: goto label_22a70c;
        case 0x22a710u: goto label_22a710;
        case 0x22a714u: goto label_22a714;
        default: break;
    }

    ctx->pc = 0x22a580u;

label_22a580:
    // 0x22a580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22a580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_22a584:
    // 0x22a584: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22a584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_22a588:
    // 0x22a588: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x22a588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_22a58c:
    // 0x22a58c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22a58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_22a590:
    // 0x22a590: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22a590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22a594:
    // 0x22a594: 0x8c84011c  lw          $a0, 0x11C($a0)
    ctx->pc = 0x22a594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 284)));
label_22a598:
    // 0x22a598: 0x1080004b  beqz        $a0, . + 4 + (0x4B << 2)
label_22a59c:
    if (ctx->pc == 0x22A59Cu) {
        ctx->pc = 0x22A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A598u;
        // 0x22a59c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A5A0u;
        goto label_22a5a0;
    }
    ctx->pc = 0x22A598u;
    {
        const bool branch_taken_0x22a598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A598u;
        // 0x22a59c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a598) {
            ctx->pc = 0x22A6C8u;
            goto label_22a6c8;
        }
    }
    ctx->pc = 0x22A5A0u;
label_22a5a0:
    // 0x22a5a0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x22a5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_22a5a4:
    // 0x22a5a4: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x22a5a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_22a5a8:
    // 0x22a5a8: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x22a5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_22a5ac:
    // 0x22a5ac: 0x24c68190  addiu       $a2, $a2, -0x7E70
    ctx->pc = 0x22a5acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934928));
label_22a5b0:
    // 0x22a5b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22a5b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22a5b4:
    // 0x22a5b4: 0xc07b2c6  jal         func_1ECB18
label_22a5b8:
    if (ctx->pc == 0x22A5B8u) {
        ctx->pc = 0x22A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5B4u;
        // 0x22a5b8: 0x26100138  addiu       $s0, $s0, 0x138 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A5BCu;
        goto label_22a5bc;
    }
    ctx->pc = 0x22A5B4u;
    SET_GPR_U32(ctx, 31, 0x22A5BCu);
    ctx->pc = 0x22A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5B4u;
    // 0x22a5b8: 0x26100138  addiu       $s0, $s0, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x22A5B4u, 0x22A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5BCu;
label_22a5bc:
    // 0x22a5bc: 0x244e0024  addiu       $t6, $v0, 0x24
    ctx->pc = 0x22a5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_22a5c0:
    // 0x22a5c0: 0x8dcd0004  lw          $t5, 0x4($t6)
    ctx->pc = 0x22a5c0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a5c4:
    // 0x22a5c4: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x22a5c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_22a5c8:
    // 0x22a5c8: 0x1ed7823  subu        $t7, $t7, $t5
    ctx->pc = 0x22a5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_22a5cc:
    // 0x22a5cc: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x22a5ccu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_22a5d0:
    // 0x22a5d0: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x22a5d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_22a5d4:
    // 0x22a5d4: 0x11e00030  beqz        $t7, . + 4 + (0x30 << 2)
label_22a5d8:
    if (ctx->pc == 0x22A5D8u) {
        ctx->pc = 0x22A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5D4u;
        // 0x22a5d8: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A5DCu;
        goto label_22a5dc;
    }
    ctx->pc = 0x22A5D4u;
    {
        const bool branch_taken_0x22a5d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5D4u;
        // 0x22a5d8: 0x117880  sll         $t7, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a5d4) {
            ctx->pc = 0x22A698u;
            goto label_22a698;
        }
    }
    ctx->pc = 0x22A5DCu;
label_22a5dc:
    // 0x22a5dc: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x22a5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_22a5e0:
    // 0x22a5e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22a5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_22a5e4:
    // 0x22a5e4: 0xc089e34  jal         func_2278D0
label_22a5e8:
    if (ctx->pc == 0x22A5E8u) {
        ctx->pc = 0x22A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5E4u;
        // 0x22a5e8: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A5ECu;
        goto label_22a5ec;
    }
    ctx->pc = 0x22A5E4u;
    SET_GPR_U32(ctx, 31, 0x22A5ECu);
    ctx->pc = 0x22A5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5E4u;
    // 0x22a5e8: 0xaf2821  addu        $a1, $a1, $t7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A5E4u, 0x22A5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5ECu;
label_22a5ec:
    // 0x22a5ec: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x22a5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a5f0:
    // 0x22a5f0: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x22a5f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22a5f4:
    // 0x22a5f4: 0x10af0023  beq         $a1, $t7, . + 4 + (0x23 << 2)
label_22a5f8:
    if (ctx->pc == 0x22A5F8u) {
        ctx->pc = 0x22A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5F4u;
        // 0x22a5f8: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A5FCu;
        goto label_22a5fc;
    }
    ctx->pc = 0x22A5F4u;
    {
        const bool branch_taken_0x22a5f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 15));
        ctx->pc = 0x22A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5F4u;
        // 0x22a5f8: 0xa0702d  daddu       $t6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a5f4) {
            ctx->pc = 0x22A684u;
            goto label_22a684;
        }
    }
    ctx->pc = 0x22A5FCu;
label_22a5fc:
    // 0x22a5fc: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
label_22a600:
    if (ctx->pc == 0x22A600u) {
        ctx->pc = 0x22A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5FCu;
        // 0x22a600: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A604u;
        goto label_22a604;
    }
    ctx->pc = 0x22A5FCu;
    {
        const bool branch_taken_0x22a5fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5FCu;
        // 0x22a600: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a5fc) {
            ctx->pc = 0x22A610u;
            goto label_22a610;
        }
    }
    ctx->pc = 0x22A604u;
label_22a604:
    // 0x22a604: 0xc089e34  jal         func_2278D0
label_22a608:
    if (ctx->pc == 0x22A608u) {
        ctx->pc = 0x22A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A604u;
        // 0x22a608: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A60Cu;
        goto label_22a60c;
    }
    ctx->pc = 0x22A604u;
    SET_GPR_U32(ctx, 31, 0x22A60Cu);
    ctx->pc = 0x22A608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A604u;
    // 0x22a608: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A604u, 0x22A60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A60Cu;
label_22a60c:
    // 0x22a60c: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x22a60cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22a610:
    // 0x22a610: 0x25cf0004  addiu       $t7, $t6, 0x4
    ctx->pc = 0x22a610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_22a614:
    // 0x22a614: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x22a614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_22a618:
    // 0x22a618: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a61c:
    // 0x22a61c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_22a620:
    if (ctx->pc == 0x22A620u) {
        ctx->pc = 0x22A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A61Cu;
        // 0x22a620: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A624u;
        goto label_22a624;
    }
    ctx->pc = 0x22A61Cu;
    {
        const bool branch_taken_0x22a61c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A61Cu;
        // 0x22a620: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a61c) {
            ctx->pc = 0x22A674u;
            goto label_22a674;
        }
    }
    ctx->pc = 0x22A624u;
label_22a624:
    // 0x22a624: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a628:
    // 0x22a628: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22a628u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_22a62c:
    // 0x22a62c: 0x1e0f809  jalr        $t7
label_22a630:
    if (ctx->pc == 0x22A630u) {
        ctx->pc = 0x22A634u;
        goto label_22a634;
    }
    ctx->pc = 0x22A62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A634u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A62Cu, 0x22A634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A634u;
label_22a634:
    // 0x22a634: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a638:
    // 0x22a638: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22a638u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a63c:
    // 0x22a63c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22a63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22a640:
    // 0x22a640: 0x40f809  jalr        $v0
label_22a644:
    if (ctx->pc == 0x22A644u) {
        ctx->pc = 0x22A648u;
        goto label_22a648;
    }
    ctx->pc = 0x22A640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22A648u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A640u, 0x22A648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A648u;
label_22a648:
    // 0x22a648: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22a64c:
    if (ctx->pc == 0x22A64Cu) {
        ctx->pc = 0x22A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A648u;
        // 0x22a64c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A650u;
        goto label_22a650;
    }
    ctx->pc = 0x22A648u;
    {
        const bool branch_taken_0x22a648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a648) {
            ctx->pc = 0x22A64Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A648u;
            // 0x22a64c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A670u;
            goto label_22a670;
        }
    }
    ctx->pc = 0x22A650u;
label_22a650:
    // 0x22a650: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22a650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22a654:
    // 0x22a654: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22a658:
    if (ctx->pc == 0x22A658u) {
        ctx->pc = 0x22A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A654u;
        // 0x22a658: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A65Cu;
        goto label_22a65c;
    }
    ctx->pc = 0x22A654u;
    {
        const bool branch_taken_0x22a654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22a654) {
            ctx->pc = 0x22A658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A654u;
            // 0x22a658: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A670u;
            goto label_22a670;
        }
    }
    ctx->pc = 0x22A65Cu;
label_22a65c:
    // 0x22a65c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22a65cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22a660:
    // 0x22a660: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22a660u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22a664:
    // 0x22a664: 0x1e0f809  jalr        $t7
label_22a668:
    if (ctx->pc == 0x22A668u) {
        ctx->pc = 0x22A66Cu;
        goto label_22a66c;
    }
    ctx->pc = 0x22A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22A66Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A664u, 0x22A66Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22A66Cu;
label_22a66c:
    // 0x22a66c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22a66cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22a670:
    // 0x22a670: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x22a670u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22a674:
    // 0x22a674: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x22a674u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_22a678:
    // 0x22a678: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22a678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_22a67c:
    // 0x22a67c: 0x3e00008  jr          $ra
label_22a680:
    if (ctx->pc == 0x22A680u) {
        ctx->pc = 0x22A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A67Cu;
        // 0x22a680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A684u;
        goto label_22a684;
    }
    ctx->pc = 0x22A67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A67Cu;
        // 0x22a680: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A684u;
label_22a684:
    // 0x22a684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22a684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22a688:
    // 0x22a688: 0xc08d52c  jal         func_2354B0
label_22a68c:
    if (ctx->pc == 0x22A68Cu) {
        ctx->pc = 0x22A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A688u;
        // 0x22a68c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A690u;
        goto label_22a690;
    }
    ctx->pc = 0x22A688u;
    SET_GPR_U32(ctx, 31, 0x22A690u);
    ctx->pc = 0x22A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A688u;
    // 0x22a68c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22A688u, 0x22A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A690u;
label_22a690:
    // 0x22a690: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_22a694:
    if (ctx->pc == 0x22A694u) {
        ctx->pc = 0x22A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A690u;
        // 0x22a694: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A698u;
        goto label_22a698;
    }
    ctx->pc = 0x22A690u;
    {
        const bool branch_taken_0x22a690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A690u;
        // 0x22a694: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a690) {
            ctx->pc = 0x22A61Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a61c;
        }
    }
    ctx->pc = 0x22A698u;
label_22a698:
    // 0x22a698: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x22a698u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_22a69c:
    // 0x22a69c: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x22a69cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_22a6a0:
    // 0x22a6a0: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x22a6a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
label_22a6a4:
    // 0x22a6a4: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x22a6a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
label_22a6a8:
    // 0x22a6a8: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x22a6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 13504), GPR_U32(ctx, 15));
label_22a6ac:
    // 0x22a6ac: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x22a6acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_22a6b0:
    // 0x22a6b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22a6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_22a6b4:
    // 0x22a6b4: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x22a6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_22a6b8:
    // 0x22a6b8: 0xc08ef5e  jal         func_23BD78
label_22a6bc:
    if (ctx->pc == 0x22A6BCu) {
        ctx->pc = 0x22A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6B8u;
        // 0x22a6bc: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A6C0u;
        goto label_22a6c0;
    }
    ctx->pc = 0x22A6B8u;
    SET_GPR_U32(ctx, 31, 0x22A6C0u);
    ctx->pc = 0x22A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A6B8u;
    // 0x22a6bc: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x22A6B8u, 0x22A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A6C0u;
label_22a6c0:
    // 0x22a6c0: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_22a6c4:
    if (ctx->pc == 0x22A6C4u) {
        ctx->pc = 0x22A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6C0u;
        // 0x22a6c4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A6C8u;
        goto label_22a6c8;
    }
    ctx->pc = 0x22A6C0u;
    {
        const bool branch_taken_0x22a6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6C0u;
        // 0x22a6c4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a6c0) {
            ctx->pc = 0x22A5F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a5f0;
        }
    }
    ctx->pc = 0x22A6C8u;
label_22a6c8:
    // 0x22a6c8: 0x26110138  addiu       $s1, $s0, 0x138
    ctx->pc = 0x22a6c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
label_22a6cc:
    // 0x22a6cc: 0x57880  sll         $t7, $a1, 2
    ctx->pc = 0x22a6ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_22a6d0:
    // 0x22a6d0: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x22a6d0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
label_22a6d4:
    // 0x22a6d4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22a6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22a6d8:
    // 0x22a6d8: 0x8e2e000c  lw          $t6, 0xC($s1)
    ctx->pc = 0x22a6d8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_22a6dc:
    // 0x22a6dc: 0x108e0009  beq         $a0, $t6, . + 4 + (0x9 << 2)
label_22a6e0:
    if (ctx->pc == 0x22A6E0u) {
        ctx->pc = 0x22A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6DCu;
        // 0x22a6e0: 0x25e60128  addiu       $a2, $t7, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 296));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A6E4u;
        goto label_22a6e4;
    }
    ctx->pc = 0x22A6DCu;
    {
        const bool branch_taken_0x22a6dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 14));
        ctx->pc = 0x22A6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6DCu;
        // 0x22a6e0: 0x25e60128  addiu       $a2, $t7, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a6dc) {
            ctx->pc = 0x22A704u;
            goto label_22a704;
        }
    }
    ctx->pc = 0x22A6E4u;
label_22a6e4:
    // 0x22a6e4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_22a6e8:
    if (ctx->pc == 0x22A6E8u) {
        ctx->pc = 0x22A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6E4u;
        // 0x22a6e8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A6ECu;
        goto label_22a6ec;
    }
    ctx->pc = 0x22A6E4u;
    {
        const bool branch_taken_0x22a6e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6E4u;
        // 0x22a6e8: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a6e4) {
            ctx->pc = 0x22A6FCu;
            goto label_22a6fc;
        }
    }
    ctx->pc = 0x22A6ECu;
label_22a6ec:
    // 0x22a6ec: 0xc089e34  jal         func_2278D0
label_22a6f0:
    if (ctx->pc == 0x22A6F0u) {
        ctx->pc = 0x22A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6ECu;
        // 0x22a6f0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A6F4u;
        goto label_22a6f4;
    }
    ctx->pc = 0x22A6ECu;
    SET_GPR_U32(ctx, 31, 0x22A6F4u);
    ctx->pc = 0x22A6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A6ECu;
    // 0x22a6f0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x22A6ECu, 0x22A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A6F4u;
label_22a6f4:
    // 0x22a6f4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x22a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_22a6f8:
    // 0x22a6f8: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x22a6f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_22a6fc:
    // 0x22a6fc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
label_22a700:
    if (ctx->pc == 0x22A700u) {
        ctx->pc = 0x22A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6FCu;
        // 0x22a700: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A704u;
        goto label_22a704;
    }
    ctx->pc = 0x22A6FCu;
    {
        const bool branch_taken_0x22a6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A6FCu;
        // 0x22a700: 0xae2f0008  sw          $t7, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a6fc) {
            ctx->pc = 0x22A670u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a670;
        }
    }
    ctx->pc = 0x22A704u;
label_22a704:
    // 0x22a704: 0x8e050140  lw          $a1, 0x140($s0)
    ctx->pc = 0x22a704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
label_22a708:
    // 0x22a708: 0xc08d52c  jal         func_2354B0
label_22a70c:
    if (ctx->pc == 0x22A70Cu) {
        ctx->pc = 0x22A70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A708u;
        // 0x22a70c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A710u;
        goto label_22a710;
    }
    ctx->pc = 0x22A708u;
    SET_GPR_U32(ctx, 31, 0x22A710u);
    ctx->pc = 0x22A70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A708u;
    // 0x22a70c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x22A708u, 0x22A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A710u;
label_22a710:
    // 0x22a710: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
label_22a714:
    if (ctx->pc == 0x22A714u) {
        ctx->pc = 0x22A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A710u;
        // 0x22a714: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22A718u;
        goto label_fallthrough_0x22a710;
    }
    ctx->pc = 0x22A710u;
    {
        const bool branch_taken_0x22a710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A710u;
        // 0x22a714: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a710) {
            ctx->pc = 0x22A674u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22a674;
        }
    }
label_fallthrough_0x22a710:
    ctx->pc = 0x22A718u;
}
