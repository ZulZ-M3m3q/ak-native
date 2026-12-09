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

// Function: sub_0013A598
// Address: 0x13a598 - 0x13a668
void sub_0013A598_0x13a598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013A598_0x13a598");
#endif

    switch (ctx->pc) {
        case 0x13a598u: goto label_13a598;
        case 0x13a59cu: goto label_13a59c;
        case 0x13a5a0u: goto label_13a5a0;
        case 0x13a5a4u: goto label_13a5a4;
        case 0x13a5a8u: goto label_13a5a8;
        case 0x13a5acu: goto label_13a5ac;
        case 0x13a5b0u: goto label_13a5b0;
        case 0x13a5b4u: goto label_13a5b4;
        case 0x13a5b8u: goto label_13a5b8;
        case 0x13a5bcu: goto label_13a5bc;
        case 0x13a5c0u: goto label_13a5c0;
        case 0x13a5c4u: goto label_13a5c4;
        case 0x13a5c8u: goto label_13a5c8;
        case 0x13a5ccu: goto label_13a5cc;
        case 0x13a5d0u: goto label_13a5d0;
        case 0x13a5d4u: goto label_13a5d4;
        case 0x13a5d8u: goto label_13a5d8;
        case 0x13a5dcu: goto label_13a5dc;
        case 0x13a5e0u: goto label_13a5e0;
        case 0x13a5e4u: goto label_13a5e4;
        case 0x13a5e8u: goto label_13a5e8;
        case 0x13a5ecu: goto label_13a5ec;
        case 0x13a5f0u: goto label_13a5f0;
        case 0x13a5f4u: goto label_13a5f4;
        case 0x13a5f8u: goto label_13a5f8;
        case 0x13a5fcu: goto label_13a5fc;
        case 0x13a600u: goto label_13a600;
        case 0x13a604u: goto label_13a604;
        case 0x13a608u: goto label_13a608;
        case 0x13a60cu: goto label_13a60c;
        case 0x13a610u: goto label_13a610;
        case 0x13a614u: goto label_13a614;
        case 0x13a618u: goto label_13a618;
        case 0x13a61cu: goto label_13a61c;
        case 0x13a620u: goto label_13a620;
        case 0x13a624u: goto label_13a624;
        case 0x13a628u: goto label_13a628;
        case 0x13a62cu: goto label_13a62c;
        case 0x13a630u: goto label_13a630;
        case 0x13a634u: goto label_13a634;
        case 0x13a638u: goto label_13a638;
        case 0x13a63cu: goto label_13a63c;
        case 0x13a640u: goto label_13a640;
        case 0x13a644u: goto label_13a644;
        case 0x13a648u: goto label_13a648;
        case 0x13a64cu: goto label_13a64c;
        case 0x13a650u: goto label_13a650;
        case 0x13a654u: goto label_13a654;
        case 0x13a658u: goto label_13a658;
        case 0x13a65cu: goto label_13a65c;
        case 0x13a660u: goto label_13a660;
        case 0x13a664u: goto label_13a664;
        default: break;
    }

    ctx->pc = 0x13a598u;

label_13a598:
    // 0x13a598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_13a59c:
    // 0x13a59c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13a59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_13a5a0:
    // 0x13a5a0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13a5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_13a5a4:
    // 0x13a5a4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13a5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_13a5a8:
    // 0x13a5a8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13a5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_13a5ac:
    // 0x13a5ac: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
label_13a5b0:
    if (ctx->pc == 0x13A5B0u) {
        ctx->pc = 0x13A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5ACu;
        // 0x13a5b0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A5B4u;
        goto label_13a5b4;
    }
    ctx->pc = 0x13A5ACu;
    {
        const bool branch_taken_0x13a5ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5ACu;
        // 0x13a5b0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a5ac) {
            ctx->pc = 0x13A5F4u;
            goto label_13a5f4;
        }
    }
    ctx->pc = 0x13A5B4u;
label_13a5b4:
    // 0x13a5b4: 0xc04e254  jal         func_138950
label_13a5b8:
    if (ctx->pc == 0x13A5B8u) {
        ctx->pc = 0x13A5BCu;
        goto label_13a5bc;
    }
    ctx->pc = 0x13A5B4u;
    SET_GPR_U32(ctx, 31, 0x13A5BCu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A5B4u, 0x13A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A5BCu;
label_13a5bc:
    // 0x13a5bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a5c0:
    // 0x13a5c0: 0xc04e37c  jal         func_138DF0
label_13a5c4:
    if (ctx->pc == 0x13A5C4u) {
        ctx->pc = 0x13A5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5C0u;
        // 0x13a5c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A5C8u;
        goto label_13a5c8;
    }
    ctx->pc = 0x13A5C0u;
    SET_GPR_U32(ctx, 31, 0x13A5C8u);
    ctx->pc = 0x13A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A5C0u;
    // 0x13a5c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DF0u, 0x13A5C0u, 0x13A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A5C8u;
label_13a5c8:
    // 0x13a5c8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13a5c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13a5cc:
    // 0x13a5cc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a5ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a5d0:
    // 0x13a5d0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13a5d4:
    // 0x13a5d4: 0x40f809  jalr        $v0
label_13a5d8:
    if (ctx->pc == 0x13A5D8u) {
        ctx->pc = 0x13A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5D4u;
        // 0x13a5d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A5DCu;
        goto label_13a5dc;
    }
    ctx->pc = 0x13A5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A5DCu);
        ctx->pc = 0x13A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5D4u;
        // 0x13a5d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A5D4u, 0x13A5DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A5DCu;
label_13a5dc:
    // 0x13a5dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13a5dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13a5e0:
    // 0x13a5e0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13a5e0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_13a5e4:
    // 0x13a5e4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13a5e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13a5e8:
    // 0x13a5e8: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13a5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13a5ec:
    // 0x13a5ec: 0x3e00008  jr          $ra
label_13a5f0:
    if (ctx->pc == 0x13A5F0u) {
        ctx->pc = 0x13A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5ECu;
        // 0x13a5f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A5F4u;
        goto label_13a5f4;
    }
    ctx->pc = 0x13A5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A5ECu;
        // 0x13a5f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A5F4u;
label_13a5f4:
    // 0x13a5f4: 0xc04e254  jal         func_138950
label_13a5f8:
    if (ctx->pc == 0x13A5F8u) {
        ctx->pc = 0x13A5FCu;
        goto label_13a5fc;
    }
    ctx->pc = 0x13A5F4u;
    SET_GPR_U32(ctx, 31, 0x13A5FCu);
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A5F4u, 0x13A5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A5FCu;
label_13a5fc:
    // 0x13a5fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a600:
    // 0x13a600: 0xc04e808  jal         func_13A020
label_13a604:
    if (ctx->pc == 0x13A604u) {
        ctx->pc = 0x13A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A600u;
        // 0x13a604: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A608u;
        goto label_13a608;
    }
    ctx->pc = 0x13A600u;
    SET_GPR_U32(ctx, 31, 0x13A608u);
    ctx->pc = 0x13A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A600u;
    // 0x13a604: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A020u, 0x13A600u, 0x13A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A608u;
label_13a608:
    // 0x13a608: 0xc04dd5e  jal         func_137578
label_13a60c:
    if (ctx->pc == 0x13A60Cu) {
        ctx->pc = 0x13A60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A608u;
        // 0x13a60c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A610u;
        goto label_13a610;
    }
    ctx->pc = 0x13A608u;
    SET_GPR_U32(ctx, 31, 0x13A610u);
    ctx->pc = 0x13A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A608u;
    // 0x13a60c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137578u, 0x13A608u, 0x13A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A610u;
label_13a610:
    // 0x13a610: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a614:
    // 0x13a614: 0xc04e8e4  jal         func_13A390
label_13a618:
    if (ctx->pc == 0x13A618u) {
        ctx->pc = 0x13A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A614u;
        // 0x13a618: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A61Cu;
        goto label_13a61c;
    }
    ctx->pc = 0x13A614u;
    SET_GPR_U32(ctx, 31, 0x13A61Cu);
    ctx->pc = 0x13A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A614u;
    // 0x13a618: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A390u, 0x13A614u, 0x13A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A61Cu;
label_13a61c:
    // 0x13a61c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13a61cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13a620:
    // 0x13a620: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a624:
    // 0x13a624: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13a624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13a628:
    // 0x13a628: 0x40f809  jalr        $v0
label_13a62c:
    if (ctx->pc == 0x13A62Cu) {
        ctx->pc = 0x13A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A628u;
        // 0x13a62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A630u;
        goto label_13a630;
    }
    ctx->pc = 0x13A628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A630u);
        ctx->pc = 0x13A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A628u;
        // 0x13a62c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A628u, 0x13A630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A630u;
label_13a630:
    // 0x13a630: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13a630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a634:
    // 0x13a634: 0xc04e254  jal         func_138950
label_13a638:
    if (ctx->pc == 0x13A638u) {
        ctx->pc = 0x13A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A634u;
        // 0x13a638: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A63Cu;
        goto label_13a63c;
    }
    ctx->pc = 0x13A634u;
    SET_GPR_U32(ctx, 31, 0x13A63Cu);
    ctx->pc = 0x13A638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A634u;
    // 0x13a638: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138950u, 0x13A634u, 0x13A63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A63Cu;
label_13a63c:
    // 0x13a63c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a640:
    // 0x13a640: 0xc04e392  jal         func_138E48
label_13a644:
    if (ctx->pc == 0x13A644u) {
        ctx->pc = 0x13A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A640u;
        // 0x13a644: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A648u;
        goto label_13a648;
    }
    ctx->pc = 0x13A640u;
    SET_GPR_U32(ctx, 31, 0x13A648u);
    ctx->pc = 0x13A644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A640u;
    // 0x13a644: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138E48u, 0x13A640u, 0x13A648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A648u;
label_13a648:
    // 0x13a648: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x13a648u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_13a64c:
    // 0x13a64c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a650:
    // 0x13a650: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x13a650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_13a654:
    // 0x13a654: 0x40f809  jalr        $v0
label_13a658:
    if (ctx->pc == 0x13A658u) {
        ctx->pc = 0x13A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A654u;
        // 0x13a658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A65Cu;
        goto label_13a65c;
    }
    ctx->pc = 0x13A654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A65Cu);
        ctx->pc = 0x13A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A654u;
        // 0x13a658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A654u, 0x13A65Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A65Cu;
label_13a65c:
    // 0x13a65c: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_13a660:
    if (ctx->pc == 0x13A660u) {
        ctx->pc = 0x13A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A65Cu;
        // 0x13a660: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A664u;
        goto label_13a664;
    }
    ctx->pc = 0x13A65Cu;
    {
        const bool branch_taken_0x13a65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A65Cu;
        // 0x13a660: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a65c) {
            ctx->pc = 0x13A5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13a5dc;
        }
    }
    ctx->pc = 0x13A664u;
label_13a664:
    // 0x13a664: 0x0  nop
    ctx->pc = 0x13a664u;
    // NOP
    ctx->pc = 0x13a668u;
}
