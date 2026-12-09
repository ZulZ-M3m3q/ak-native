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

// Function: sub_001ED538
// Address: 0x1ed538 - 0x1ed680
void sub_001ED538_0x1ed538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED538_0x1ed538");
#endif

    switch (ctx->pc) {
        case 0x1ed554u: goto label_1ed554;
        case 0x1ed55cu: goto label_1ed55c;
        case 0x1ed580u: goto label_1ed580;
        case 0x1ed588u: goto label_1ed588;
        case 0x1ed59cu: goto label_1ed59c;
        case 0x1ed5a8u: goto label_1ed5a8;
        case 0x1ed5b0u: goto label_1ed5b0;
        case 0x1ed5ccu: goto label_1ed5cc;
        case 0x1ed5d4u: goto label_1ed5d4;
        case 0x1ed5f8u: goto label_1ed5f8;
        case 0x1ed600u: goto label_1ed600;
        case 0x1ed614u: goto label_1ed614;
        case 0x1ed620u: goto label_1ed620;
        case 0x1ed628u: goto label_1ed628;
        case 0x1ed650u: goto label_1ed650;
        default: break;
    }

    ctx->pc = 0x1ed538u;

    // 0x1ed538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed53c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed540: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ed544: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ed548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ed54c: 0xc07b5a0  jal         func_1ED680
    ctx->pc = 0x1ED54Cu;
    SET_GPR_U32(ctx, 31, 0x1ED554u);
    ctx->pc = 0x1ED550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED54Cu;
    // 0x1ed550: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED680u, 0x1ED54Cu, 0x1ED554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED554u;
label_1ed554:
    // 0x1ed554: 0xc07b5c6  jal         func_1ED718
    ctx->pc = 0x1ED554u;
    SET_GPR_U32(ctx, 31, 0x1ED55Cu);
    ctx->pc = 0x1ED558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED554u;
    // 0x1ed558: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED718u, 0x1ED554u, 0x1ED55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED55Cu;
label_1ed55c:
    // 0x1ed55c: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x1ed55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x1ed560: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED560u;
    {
        const bool branch_taken_0x1ed560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED560u;
        // 0x1ed564: 0x262f0010  addiu       $t7, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed560) {
            ctx->pc = 0x1ED580u;
            goto label_1ed580;
        }
    }
    ctx->pc = 0x1ED568u;
    // 0x1ed568: 0x108f0005  beq         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED568u;
    {
        const bool branch_taken_0x1ed568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ed568) {
            ctx->pc = 0x1ED580u;
            goto label_1ed580;
        }
    }
    ctx->pc = 0x1ED570u;
    // 0x1ed570: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED570u;
    {
        const bool branch_taken_0x1ed570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed570) {
            ctx->pc = 0x1ED580u;
            goto label_1ed580;
        }
    }
    ctx->pc = 0x1ED578u;
    // 0x1ed578: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x1ED578u;
    SET_GPR_U32(ctx, 31, 0x1ED580u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x1ED578u, 0x1ED580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED580u;
label_1ed580:
    // 0x1ed580: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED580u;
    SET_GPR_U32(ctx, 31, 0x1ED588u);
    ctx->pc = 0x1ED584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED580u;
    // 0x1ed584: 0x262400a8  addiu       $a0, $s1, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED580u, 0x1ED588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED588u;
label_1ed588:
    // 0x1ed588: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed588u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed58c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed58cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed590: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ed590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed594: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED594u;
        // 0x1ed598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED59Cu;
label_1ed59c:
    // 0x1ed59c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed59cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5a0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED5A0u;
    SET_GPR_U32(ctx, 31, 0x1ED5A8u);
    ctx->pc = 0x1ED5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5A0u;
    // 0x1ed5a4: 0x262400a8  addiu       $a0, $s1, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED5A0u, 0x1ED5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5A8u;
label_1ed5a8:
    // 0x1ed5a8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1ED5A8u;
    SET_GPR_U32(ctx, 31, 0x1ED5B0u);
    ctx->pc = 0x1ED5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5A8u;
    // 0x1ed5ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1ED5A8u, 0x1ED5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5B0u;
label_1ed5b0:
    // 0x1ed5b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed5b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ed5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed5b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ed5bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed5c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ed5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ed5c4: 0xc07b5a0  jal         func_1ED680
    ctx->pc = 0x1ED5C4u;
    SET_GPR_U32(ctx, 31, 0x1ED5CCu);
    ctx->pc = 0x1ED5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5C4u;
    // 0x1ed5c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED680u, 0x1ED5C4u, 0x1ED5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5CCu;
label_1ed5cc:
    // 0x1ed5cc: 0xc07b5c6  jal         func_1ED718
    ctx->pc = 0x1ED5CCu;
    SET_GPR_U32(ctx, 31, 0x1ED5D4u);
    ctx->pc = 0x1ED5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5CCu;
    // 0x1ed5d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED718u, 0x1ED5CCu, 0x1ED5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5D4u;
label_1ed5d4:
    // 0x1ed5d4: 0x8e2400a0  lw          $a0, 0xA0($s1)
    ctx->pc = 0x1ed5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x1ed5d8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ED5D8u;
    {
        const bool branch_taken_0x1ed5d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ED5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED5D8u;
        // 0x1ed5dc: 0x262f0010  addiu       $t7, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ed5d8) {
            ctx->pc = 0x1ED5F8u;
            goto label_1ed5f8;
        }
    }
    ctx->pc = 0x1ED5E0u;
    // 0x1ed5e0: 0x108f0005  beq         $a0, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ED5E0u;
    {
        const bool branch_taken_0x1ed5e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ed5e0) {
            ctx->pc = 0x1ED5F8u;
            goto label_1ed5f8;
        }
    }
    ctx->pc = 0x1ED5E8u;
    // 0x1ed5e8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ED5E8u;
    {
        const bool branch_taken_0x1ed5e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ed5e8) {
            ctx->pc = 0x1ED5F8u;
            goto label_1ed5f8;
        }
    }
    ctx->pc = 0x1ED5F0u;
    // 0x1ed5f0: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x1ED5F0u;
    SET_GPR_U32(ctx, 31, 0x1ED5F8u);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x1ED5F0u, 0x1ED5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED5F8u;
label_1ed5f8:
    // 0x1ed5f8: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED5F8u;
    SET_GPR_U32(ctx, 31, 0x1ED600u);
    ctx->pc = 0x1ED5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED5F8u;
    // 0x1ed5fc: 0x262400a8  addiu       $a0, $s1, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED5F8u, 0x1ED600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED600u;
label_1ed600:
    // 0x1ed600: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed600u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed604: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed604u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed608: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ed608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed60c: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED60Cu;
        // 0x1ed610: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED614u;
label_1ed614:
    // 0x1ed614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed618: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x1ED618u;
    SET_GPR_U32(ctx, 31, 0x1ED620u);
    ctx->pc = 0x1ED61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED618u;
    // 0x1ed61c: 0x262400a8  addiu       $a0, $s1, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x1ED618u, 0x1ED620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED620u;
label_1ed620:
    // 0x1ed620: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1ED620u;
    SET_GPR_U32(ctx, 31, 0x1ED628u);
    ctx->pc = 0x1ED624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED620u;
    // 0x1ed624: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1ED620u, 0x1ED628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED628u;
label_1ed628:
    // 0x1ed628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ed628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ed62c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ed62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ed630: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed634: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ed634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ed638: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ed638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed63c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ed63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ed640: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ed640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed644: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ed644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed648: 0xc07af0a  jal         func_1EBC28
    ctx->pc = 0x1ED648u;
    SET_GPR_U32(ctx, 31, 0x1ED650u);
    ctx->pc = 0x1ED64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED648u;
    // 0x1ed64c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBC28u, 0x1ED648u, 0x1ED650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED650u;
label_1ed650:
    // 0x1ed650: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x1ed650u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1ed654: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1ed654u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x1ed658: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x1ed658u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
    // 0x1ed65c: 0xac520008  sw          $s2, 0x8($v0)
    ctx->pc = 0x1ed65cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 18));
    // 0x1ed660: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x1ed660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x1ed664: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1ed664u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1ed668: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed668u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed66c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ed66cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed670: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ed670u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ed674: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ed674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ed678: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED678u;
        // 0x1ed67c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED680u;
}
