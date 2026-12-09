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

// Function: sub_0022D5B8
// Address: 0x22d5b8 - 0x22d680
void sub_0022D5B8_0x22d5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022D5B8_0x22d5b8");
#endif

    switch (ctx->pc) {
        case 0x22d5b8u: goto label_22d5b8;
        case 0x22d5bcu: goto label_22d5bc;
        case 0x22d5c0u: goto label_22d5c0;
        case 0x22d5c4u: goto label_22d5c4;
        case 0x22d5c8u: goto label_22d5c8;
        case 0x22d5ccu: goto label_22d5cc;
        case 0x22d5d0u: goto label_22d5d0;
        case 0x22d5d4u: goto label_22d5d4;
        case 0x22d5d8u: goto label_22d5d8;
        case 0x22d5dcu: goto label_22d5dc;
        case 0x22d5e0u: goto label_22d5e0;
        case 0x22d5e4u: goto label_22d5e4;
        case 0x22d5e8u: goto label_22d5e8;
        case 0x22d5ecu: goto label_22d5ec;
        case 0x22d5f0u: goto label_22d5f0;
        case 0x22d5f4u: goto label_22d5f4;
        case 0x22d5f8u: goto label_22d5f8;
        case 0x22d5fcu: goto label_22d5fc;
        case 0x22d600u: goto label_22d600;
        case 0x22d604u: goto label_22d604;
        case 0x22d608u: goto label_22d608;
        case 0x22d60cu: goto label_22d60c;
        case 0x22d610u: goto label_22d610;
        case 0x22d614u: goto label_22d614;
        case 0x22d618u: goto label_22d618;
        case 0x22d61cu: goto label_22d61c;
        case 0x22d620u: goto label_22d620;
        case 0x22d624u: goto label_22d624;
        case 0x22d628u: goto label_22d628;
        case 0x22d62cu: goto label_22d62c;
        case 0x22d630u: goto label_22d630;
        case 0x22d634u: goto label_22d634;
        case 0x22d638u: goto label_22d638;
        case 0x22d63cu: goto label_22d63c;
        case 0x22d640u: goto label_22d640;
        case 0x22d644u: goto label_22d644;
        case 0x22d648u: goto label_22d648;
        case 0x22d64cu: goto label_22d64c;
        case 0x22d650u: goto label_22d650;
        case 0x22d654u: goto label_22d654;
        case 0x22d658u: goto label_22d658;
        case 0x22d65cu: goto label_22d65c;
        case 0x22d660u: goto label_22d660;
        case 0x22d664u: goto label_22d664;
        case 0x22d668u: goto label_22d668;
        case 0x22d66cu: goto label_22d66c;
        case 0x22d670u: goto label_22d670;
        case 0x22d674u: goto label_22d674;
        case 0x22d678u: goto label_22d678;
        case 0x22d67cu: goto label_22d67c;
        default: break;
    }

    ctx->pc = 0x22d5b8u;

label_22d5b8:
    // 0x22d5b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22d5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_22d5bc:
    // 0x22d5bc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x22d5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_22d5c0:
    // 0x22d5c0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x22d5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_22d5c4:
    // 0x22d5c4: 0x24900138  addiu       $s0, $a0, 0x138
    ctx->pc = 0x22d5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_22d5c8:
    // 0x22d5c8: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x22d5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_22d5cc:
    // 0x22d5cc: 0x8deffffc  lw          $t7, -0x4($t7)
    ctx->pc = 0x22d5ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_22d5d0:
    // 0x22d5d0: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x22d5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
label_22d5d4:
    // 0x22d5d4: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22d5d8:
    if (ctx->pc == 0x22D5D8u) {
        ctx->pc = 0x22D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5D4u;
        // 0x22d5d8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D5DCu;
        goto label_22d5dc;
    }
    ctx->pc = 0x22D5D4u;
    {
        const bool branch_taken_0x22d5d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5D4u;
        // 0x22d5d8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d5d4) {
            ctx->pc = 0x22D5ECu;
            goto label_22d5ec;
        }
    }
    ctx->pc = 0x22D5DCu;
label_22d5dc:
    // 0x22d5dc: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22d5dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22d5e0:
    // 0x22d5e0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x22d5e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_22d5e4:
    // 0x22d5e4: 0x1c0f809  jalr        $t6
label_22d5e8:
    if (ctx->pc == 0x22D5E8u) {
        ctx->pc = 0x22D5ECu;
        goto label_22d5ec;
    }
    ctx->pc = 0x22D5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22D5ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D5E4u, 0x22D5ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D5ECu;
label_22d5ec:
    // 0x22d5ec: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x22d5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_22d5f0:
    // 0x22d5f0: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x22d5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_22d5f4:
    // 0x22d5f4: 0xc08eed0  jal         func_23BB40
label_22d5f8:
    if (ctx->pc == 0x22D5F8u) {
        ctx->pc = 0x22D5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D5F4u;
        // 0x22d5f8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D5FCu;
        goto label_22d5fc;
    }
    ctx->pc = 0x22D5F4u;
    SET_GPR_U32(ctx, 31, 0x22D5FCu);
    ctx->pc = 0x22D5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D5F4u;
    // 0x22d5f8: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x22D5F4u, 0x22D5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D5FCu;
label_22d5fc:
    // 0x22d5fc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d600:
    // 0x22d600: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d600u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d604:
    // 0x22d604: 0x8de20068  lw          $v0, 0x68($t7)
    ctx->pc = 0x22d604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 104)));
label_22d608:
    // 0x22d608: 0x40f809  jalr        $v0
label_22d60c:
    if (ctx->pc == 0x22D60Cu) {
        ctx->pc = 0x22D610u;
        goto label_22d610;
    }
    ctx->pc = 0x22D608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D610u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D608u, 0x22D610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D610u;
label_22d610:
    // 0x22d610: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22d610u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d614:
    // 0x22d614: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22d614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22d618:
    // 0x22d618: 0x11e00014  beqz        $t7, . + 4 + (0x14 << 2)
label_22d61c:
    if (ctx->pc == 0x22D61Cu) {
        ctx->pc = 0x22D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D618u;
        // 0x22d61c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D620u;
        goto label_22d620;
    }
    ctx->pc = 0x22D618u;
    {
        const bool branch_taken_0x22d618 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D618u;
        // 0x22d61c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d618) {
            ctx->pc = 0x22D66Cu;
            goto label_22d66c;
        }
    }
    ctx->pc = 0x22D620u;
label_22d620:
    // 0x22d620: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22d620u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22d624:
    // 0x22d624: 0x8dee002c  lw          $t6, 0x2C($t7)
    ctx->pc = 0x22d624u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_22d628:
    // 0x22d628: 0x1c0f809  jalr        $t6
label_22d62c:
    if (ctx->pc == 0x22D62Cu) {
        ctx->pc = 0x22D630u;
        goto label_22d630;
    }
    ctx->pc = 0x22D628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22D630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D628u, 0x22D630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D630u;
label_22d630:
    // 0x22d630: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22d630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d634:
    // 0x22d634: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22d634u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22d638:
    // 0x22d638: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x22d638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22d63c:
    // 0x22d63c: 0x40f809  jalr        $v0
label_22d640:
    if (ctx->pc == 0x22D640u) {
        ctx->pc = 0x22D644u;
        goto label_22d644;
    }
    ctx->pc = 0x22D63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22D644u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D63Cu, 0x22D644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D644u;
label_22d644:
    // 0x22d644: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_22d648:
    if (ctx->pc == 0x22D648u) {
        ctx->pc = 0x22D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D644u;
        // 0x22d648: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D64Cu;
        goto label_22d64c;
    }
    ctx->pc = 0x22D644u;
    {
        const bool branch_taken_0x22d644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22d644) {
            ctx->pc = 0x22D648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22D644u;
            // 0x22d648: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22D66Cu;
            goto label_22d66c;
        }
    }
    ctx->pc = 0x22D64Cu;
label_22d64c:
    // 0x22d64c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x22d64cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22d650:
    // 0x22d650: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_22d654:
    if (ctx->pc == 0x22D654u) {
        ctx->pc = 0x22D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D650u;
        // 0x22d654: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D658u;
        goto label_22d658;
    }
    ctx->pc = 0x22D650u;
    {
        const bool branch_taken_0x22d650 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D650u;
        // 0x22d654: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d650) {
            ctx->pc = 0x22D668u;
            goto label_22d668;
        }
    }
    ctx->pc = 0x22D658u;
label_22d658:
    // 0x22d658: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x22d658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_22d65c:
    // 0x22d65c: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x22d65cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_22d660:
    // 0x22d660: 0x1c0f809  jalr        $t6
label_22d664:
    if (ctx->pc == 0x22D664u) {
        ctx->pc = 0x22D668u;
        goto label_22d668;
    }
    ctx->pc = 0x22D660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x22D668u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D660u, 0x22D668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22D668u;
label_22d668:
    // 0x22d668: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22d668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22d66c:
    // 0x22d66c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22d66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22d670:
    // 0x22d670: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x22d670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_22d674:
    // 0x22d674: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x22d674u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22d678:
    // 0x22d678: 0x3e00008  jr          $ra
label_22d67c:
    if (ctx->pc == 0x22D67Cu) {
        ctx->pc = 0x22D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D678u;
        // 0x22d67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22D680u;
        goto label_fallthrough_0x22d678;
    }
    ctx->pc = 0x22D678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D678u;
        // 0x22d67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x22d678:
    ctx->pc = 0x22D680u;
}
