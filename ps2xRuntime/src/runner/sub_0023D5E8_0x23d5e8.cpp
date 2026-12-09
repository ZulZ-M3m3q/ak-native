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

// Function: sub_0023D5E8
// Address: 0x23d5e8 - 0x23d6f8
void sub_0023D5E8_0x23d5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D5E8_0x23d5e8");
#endif

    switch (ctx->pc) {
        case 0x23d5e8u: goto label_23d5e8;
        case 0x23d5ecu: goto label_23d5ec;
        case 0x23d5f0u: goto label_23d5f0;
        case 0x23d5f4u: goto label_23d5f4;
        case 0x23d5f8u: goto label_23d5f8;
        case 0x23d5fcu: goto label_23d5fc;
        case 0x23d600u: goto label_23d600;
        case 0x23d604u: goto label_23d604;
        case 0x23d608u: goto label_23d608;
        case 0x23d60cu: goto label_23d60c;
        case 0x23d610u: goto label_23d610;
        case 0x23d614u: goto label_23d614;
        case 0x23d618u: goto label_23d618;
        case 0x23d61cu: goto label_23d61c;
        case 0x23d620u: goto label_23d620;
        case 0x23d624u: goto label_23d624;
        case 0x23d628u: goto label_23d628;
        case 0x23d62cu: goto label_23d62c;
        case 0x23d630u: goto label_23d630;
        case 0x23d634u: goto label_23d634;
        case 0x23d638u: goto label_23d638;
        case 0x23d63cu: goto label_23d63c;
        case 0x23d640u: goto label_23d640;
        case 0x23d644u: goto label_23d644;
        case 0x23d648u: goto label_23d648;
        case 0x23d64cu: goto label_23d64c;
        case 0x23d650u: goto label_23d650;
        case 0x23d654u: goto label_23d654;
        case 0x23d658u: goto label_23d658;
        case 0x23d65cu: goto label_23d65c;
        case 0x23d660u: goto label_23d660;
        case 0x23d664u: goto label_23d664;
        case 0x23d668u: goto label_23d668;
        case 0x23d66cu: goto label_23d66c;
        case 0x23d670u: goto label_23d670;
        case 0x23d674u: goto label_23d674;
        case 0x23d678u: goto label_23d678;
        case 0x23d67cu: goto label_23d67c;
        case 0x23d680u: goto label_23d680;
        case 0x23d684u: goto label_23d684;
        case 0x23d688u: goto label_23d688;
        case 0x23d68cu: goto label_23d68c;
        case 0x23d690u: goto label_23d690;
        case 0x23d694u: goto label_23d694;
        case 0x23d698u: goto label_23d698;
        case 0x23d69cu: goto label_23d69c;
        case 0x23d6a0u: goto label_23d6a0;
        case 0x23d6a4u: goto label_23d6a4;
        case 0x23d6a8u: goto label_23d6a8;
        case 0x23d6acu: goto label_23d6ac;
        case 0x23d6b0u: goto label_23d6b0;
        case 0x23d6b4u: goto label_23d6b4;
        case 0x23d6b8u: goto label_23d6b8;
        case 0x23d6bcu: goto label_23d6bc;
        case 0x23d6c0u: goto label_23d6c0;
        case 0x23d6c4u: goto label_23d6c4;
        case 0x23d6c8u: goto label_23d6c8;
        case 0x23d6ccu: goto label_23d6cc;
        case 0x23d6d0u: goto label_23d6d0;
        case 0x23d6d4u: goto label_23d6d4;
        case 0x23d6d8u: goto label_23d6d8;
        case 0x23d6dcu: goto label_23d6dc;
        case 0x23d6e0u: goto label_23d6e0;
        case 0x23d6e4u: goto label_23d6e4;
        case 0x23d6e8u: goto label_23d6e8;
        case 0x23d6ecu: goto label_23d6ec;
        case 0x23d6f0u: goto label_23d6f0;
        case 0x23d6f4u: goto label_23d6f4;
        default: break;
    }

    ctx->pc = 0x23d5e8u;

label_23d5e8:
    // 0x23d5e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23d5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_23d5ec:
    // 0x23d5ec: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x23d5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_23d5f0:
    // 0x23d5f0: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x23d5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_23d5f4:
    // 0x23d5f4: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x23d5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_23d5f8:
    // 0x23d5f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23d5f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d5fc:
    // 0x23d5fc: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x23d5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_23d600:
    // 0x23d600: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23d600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23d604:
    // 0x23d604: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23d604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_23d608:
    // 0x23d608: 0xc08f6a2  jal         func_23DA88
label_23d60c:
    if (ctx->pc == 0x23D60Cu) {
        ctx->pc = 0x23D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D608u;
        // 0x23d60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D610u;
        goto label_23d610;
    }
    ctx->pc = 0x23D608u;
    SET_GPR_U32(ctx, 31, 0x23D610u);
    ctx->pc = 0x23D60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D608u;
    // 0x23d60c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DA88u, 0x23D608u, 0x23D610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D610u;
label_23d610:
    // 0x23d610: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x23d610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d614:
    // 0x23d614: 0x11e00023  beqz        $t7, . + 4 + (0x23 << 2)
label_23d618:
    if (ctx->pc == 0x23D618u) {
        ctx->pc = 0x23D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D614u;
        // 0x23d618: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D61Cu;
        goto label_23d61c;
    }
    ctx->pc = 0x23D614u;
    {
        const bool branch_taken_0x23d614 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D614u;
        // 0x23d618: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d614) {
            ctx->pc = 0x23D6A4u;
            goto label_23d6a4;
        }
    }
    ctx->pc = 0x23D61Cu;
label_23d61c:
    // 0x23d61c: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x23d61cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_23d620:
    // 0x23d620: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x23d620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_23d624:
    // 0x23d624: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x23d624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_23d628:
    // 0x23d628: 0x1c0f809  jalr        $t6
label_23d62c:
    if (ctx->pc == 0x23D62Cu) {
        ctx->pc = 0x23D630u;
        goto label_23d630;
    }
    ctx->pc = 0x23D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x23D630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D628u, 0x23D630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D630u;
label_23d630:
    // 0x23d630: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d634:
    // 0x23d634: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_23d638:
    if (ctx->pc == 0x23D638u) {
        ctx->pc = 0x23D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D634u;
        // 0x23d638: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D63Cu;
        goto label_23d63c;
    }
    ctx->pc = 0x23D634u;
    {
        const bool branch_taken_0x23d634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D634u;
        // 0x23d638: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d634) {
            ctx->pc = 0x23D68Cu;
            goto label_23d68c;
        }
    }
    ctx->pc = 0x23D63Cu;
label_23d63c:
    // 0x23d63c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d63cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d640:
    // 0x23d640: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x23d640u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23d644:
    // 0x23d644: 0x1e0f809  jalr        $t7
label_23d648:
    if (ctx->pc == 0x23D648u) {
        ctx->pc = 0x23D64Cu;
        goto label_23d64c;
    }
    ctx->pc = 0x23D644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D64Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D644u, 0x23D64Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D64Cu;
label_23d64c:
    // 0x23d64c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d650:
    // 0x23d650: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x23d650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d654:
    // 0x23d654: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23d654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_23d658:
    // 0x23d658: 0x40f809  jalr        $v0
label_23d65c:
    if (ctx->pc == 0x23D65Cu) {
        ctx->pc = 0x23D660u;
        goto label_23d660;
    }
    ctx->pc = 0x23D658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D660u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D658u, 0x23D660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D660u;
label_23d660:
    // 0x23d660: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23d664:
    if (ctx->pc == 0x23D664u) {
        ctx->pc = 0x23D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D660u;
        // 0x23d664: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D668u;
        goto label_23d668;
    }
    ctx->pc = 0x23D660u;
    {
        const bool branch_taken_0x23d660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23d660) {
            ctx->pc = 0x23D664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D660u;
            // 0x23d664: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D688u;
            goto label_23d688;
        }
    }
    ctx->pc = 0x23D668u;
label_23d668:
    // 0x23d668: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23d668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d66c:
    // 0x23d66c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23d670:
    if (ctx->pc == 0x23D670u) {
        ctx->pc = 0x23D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D66Cu;
        // 0x23d670: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D674u;
        goto label_23d674;
    }
    ctx->pc = 0x23D66Cu;
    {
        const bool branch_taken_0x23d66c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d66c) {
            ctx->pc = 0x23D670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D66Cu;
            // 0x23d670: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D688u;
            goto label_23d688;
        }
    }
    ctx->pc = 0x23D674u;
label_23d674:
    // 0x23d674: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d674u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d678:
    // 0x23d678: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x23d678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23d67c:
    // 0x23d67c: 0x1e0f809  jalr        $t7
label_23d680:
    if (ctx->pc == 0x23D680u) {
        ctx->pc = 0x23D684u;
        goto label_23d684;
    }
    ctx->pc = 0x23D67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D684u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D67Cu, 0x23D684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D684u;
label_23d684:
    // 0x23d684: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23d684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_23d688:
    // 0x23d688: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x23d688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23d68c:
    // 0x23d68c: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x23d68cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_23d690:
    // 0x23d690: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x23d690u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_23d694:
    // 0x23d694: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x23d694u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_23d698:
    // 0x23d698: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x23d698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_23d69c:
    // 0x23d69c: 0x3e00008  jr          $ra
label_23d6a0:
    if (ctx->pc == 0x23D6A0u) {
        ctx->pc = 0x23D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D69Cu;
        // 0x23d6a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D6A4u;
        goto label_23d6a4;
    }
    ctx->pc = 0x23D69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D69Cu;
        // 0x23d6a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D6A4u;
label_23d6a4:
    // 0x23d6a4: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x23d6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_23d6a8:
    // 0x23d6a8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23d6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23d6ac:
    // 0x23d6ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23d6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23d6b0:
    // 0x23d6b0: 0xc08f98e  jal         func_23E638
label_23d6b4:
    if (ctx->pc == 0x23D6B4u) {
        ctx->pc = 0x23D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6B0u;
        // 0x23d6b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D6B8u;
        goto label_23d6b8;
    }
    ctx->pc = 0x23D6B0u;
    SET_GPR_U32(ctx, 31, 0x23D6B8u);
    ctx->pc = 0x23D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D6B0u;
    // 0x23d6b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E638u, 0x23D6B0u, 0x23D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D6B8u;
label_23d6b8:
    // 0x23d6b8: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x23d6b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_23d6bc:
    // 0x23d6bc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23d6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23d6c0:
    // 0x23d6c0: 0x108f000a  beq         $a0, $t7, . + 4 + (0xA << 2)
label_23d6c4:
    if (ctx->pc == 0x23D6C4u) {
        ctx->pc = 0x23D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6C0u;
        // 0x23d6c4: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D6C8u;
        goto label_23d6c8;
    }
    ctx->pc = 0x23D6C0u;
    {
        const bool branch_taken_0x23d6c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x23D6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6C0u;
        // 0x23d6c4: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d6c0) {
            ctx->pc = 0x23D6ECu;
            goto label_23d6ec;
        }
    }
    ctx->pc = 0x23D6C8u;
label_23d6c8:
    // 0x23d6c8: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x23d6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_23d6cc:
    // 0x23d6cc: 0x1080ffd8  beqz        $a0, . + 4 + (-0x28 << 2)
label_23d6d0:
    if (ctx->pc == 0x23D6D0u) {
        ctx->pc = 0x23D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6CCu;
        // 0x23d6d0: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D6D4u;
        goto label_23d6d4;
    }
    ctx->pc = 0x23D6CCu;
    {
        const bool branch_taken_0x23d6cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6CCu;
        // 0x23d6d0: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d6cc) {
            ctx->pc = 0x23D630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d630;
        }
    }
    ctx->pc = 0x23D6D4u;
label_23d6d4:
    // 0x23d6d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23d6d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23d6d8:
    // 0x23d6d8: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23d6d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23d6dc:
    // 0x23d6dc: 0x1e0f809  jalr        $t7
label_23d6e0:
    if (ctx->pc == 0x23D6E0u) {
        ctx->pc = 0x23D6E4u;
        goto label_23d6e4;
    }
    ctx->pc = 0x23D6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23D6E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D6DCu, 0x23D6E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D6E4u;
label_23d6e4:
    // 0x23d6e4: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_23d6e8:
    if (ctx->pc == 0x23D6E8u) {
        ctx->pc = 0x23D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6E4u;
        // 0x23d6e8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D6ECu;
        goto label_23d6ec;
    }
    ctx->pc = 0x23D6E4u;
    {
        const bool branch_taken_0x23d6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6E4u;
        // 0x23d6e8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d6e4) {
            ctx->pc = 0x23D634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d634;
        }
    }
    ctx->pc = 0x23D6ECu;
label_23d6ec:
    // 0x23d6ec: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
label_23d6f0:
    if (ctx->pc == 0x23D6F0u) {
        ctx->pc = 0x23D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6ECu;
        // 0x23d6f0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D6F4u;
        goto label_23d6f4;
    }
    ctx->pc = 0x23D6ECu;
    {
        const bool branch_taken_0x23d6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D6ECu;
        // 0x23d6f0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d6ec) {
            ctx->pc = 0x23D630u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23d630;
        }
    }
    ctx->pc = 0x23D6F4u;
label_23d6f4:
    // 0x23d6f4: 0x0  nop
    ctx->pc = 0x23d6f4u;
    // NOP
    ctx->pc = 0x23d6f8u;
}
