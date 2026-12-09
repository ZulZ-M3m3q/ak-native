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

// Function: sub_00126680
// Address: 0x126680 - 0x1267a0
void sub_00126680_0x126680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126680_0x126680");
#endif

    switch (ctx->pc) {
        case 0x1266b4u: goto label_1266b4;
        case 0x1266c0u: goto label_1266c0;
        case 0x1266d0u: goto label_1266d0;
        case 0x1266d8u: goto label_1266d8;
        case 0x1266dcu: goto label_1266dc;
        case 0x1266e8u: goto label_1266e8;
        case 0x1266f0u: goto label_1266f0;
        case 0x1266f8u: goto label_1266f8;
        case 0x126704u: goto label_126704;
        case 0x126714u: goto label_126714;
        case 0x12671cu: goto label_12671c;
        case 0x126724u: goto label_126724;
        case 0x126734u: goto label_126734;
        case 0x126740u: goto label_126740;
        case 0x126750u: goto label_126750;
        case 0x12675cu: goto label_12675c;
        case 0x126764u: goto label_126764;
        case 0x126770u: goto label_126770;
        case 0x126780u: goto label_126780;
        case 0x12678cu: goto label_12678c;
        default: break;
    }

    ctx->pc = 0x126680u;

    // 0x126680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x126680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x126684: 0xa47021  addu        $t6, $a1, $a0
    ctx->pc = 0x126684u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x126688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x126688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x12668c: 0x91cf00b2  lbu         $t7, 0xB2($t6)
    ctx->pc = 0x12668cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 178)));
    // 0x126690: 0x11e0003e  beqz        $t7, . + 4 + (0x3E << 2)
    ctx->pc = 0x126690u;
    {
        const bool branch_taken_0x126690 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x126690) {
            ctx->pc = 0x12678Cu;
            goto label_12678c;
        }
    }
    ctx->pc = 0x126698u;
    // 0x126698: 0x54a00022  bnel        $a1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x126698u;
    {
        const bool branch_taken_0x126698 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x126698) {
            ctx->pc = 0x12669Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126698u;
            // 0x12669c: 0x91cf00c3  lbu         $t7, 0xC3($t6) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 195)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126724u;
            goto label_126724;
        }
    }
    ctx->pc = 0x1266A0u;
    // 0x1266a0: 0x908f00c3  lbu         $t7, 0xC3($a0)
    ctx->pc = 0x1266a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 195)));
    // 0x1266a4: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1266A4u;
    {
        const bool branch_taken_0x1266a4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1266a4) {
            ctx->pc = 0x1266F0u;
            goto label_1266f0;
        }
    }
    ctx->pc = 0x1266ACu;
    // 0x1266ac: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1266ACu;
    SET_GPR_U32(ctx, 31, 0x1266B4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1266ACu, 0x1266B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266B4u;
label_1266b4:
    // 0x1266b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1266b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266b8: 0xc041328  jal         func_104CA0
    ctx->pc = 0x1266B8u;
    SET_GPR_U32(ctx, 31, 0x1266C0u);
    ctx->pc = 0x1266BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266B8u;
    // 0x1266bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x1266B8u, 0x1266C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266C0u;
label_1266c0:
    // 0x1266c0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1266C0u;
    {
        const bool branch_taken_0x1266c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1266C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1266C0u;
        // 0x1266c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1266c0) {
            ctx->pc = 0x1266E8u;
            goto label_1266e8;
        }
    }
    ctx->pc = 0x1266C8u;
    // 0x1266c8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1266C8u;
    SET_GPR_U32(ctx, 31, 0x1266D0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1266C8u, 0x1266D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266D0u;
label_1266d0:
    // 0x1266d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1266d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266d4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1266d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1266d8:
    // 0x1266d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1266d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1266dc:
    // 0x1266dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1266dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1266e0: 0x80412e6  j           func_104B98
    ctx->pc = 0x1266E0u;
    ctx->pc = 0x1266E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266E0u;
    // 0x1266e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    sub_00104B98_0x104b98(rdram, ctx, runtime); return;
    ctx->pc = 0x1266E8u;
label_1266e8:
    // 0x1266e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1266E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1266ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1266E8u;
        // 0x1266ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1266E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1266F0u;
label_1266f0:
    // 0x1266f0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1266F0u;
    SET_GPR_U32(ctx, 31, 0x1266F8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1266F0u, 0x1266F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1266F8u;
label_1266f8:
    // 0x1266f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1266f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266fc: 0xc041328  jal         func_104CA0
    ctx->pc = 0x1266FCu;
    SET_GPR_U32(ctx, 31, 0x126704u);
    ctx->pc = 0x126700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1266FCu;
    // 0x126700: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x1266FCu, 0x126704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126704u;
label_126704:
    // 0x126704: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x126704u;
    {
        const bool branch_taken_0x126704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x126708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126704u;
        // 0x126708: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126704) {
            ctx->pc = 0x1266E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1266e8;
        }
    }
    ctx->pc = 0x12670Cu;
    // 0x12670c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12670Cu;
    SET_GPR_U32(ctx, 31, 0x126714u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12670Cu, 0x126714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126714u;
label_126714:
    // 0x126714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126718: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x126718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_12671c:
    // 0x12671c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x12671Cu;
    {
        const bool branch_taken_0x12671c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12671Cu;
        // 0x126720: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12671c) {
            ctx->pc = 0x1266DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1266dc;
        }
    }
    ctx->pc = 0x126724u;
label_126724:
    // 0x126724: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x126724u;
    {
        const bool branch_taken_0x126724 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x126724) {
            ctx->pc = 0x12675Cu;
            goto label_12675c;
        }
    }
    ctx->pc = 0x12672Cu;
    // 0x12672c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12672Cu;
    SET_GPR_U32(ctx, 31, 0x126734u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12672Cu, 0x126734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126734u;
label_126734:
    // 0x126734: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126738: 0xc041328  jal         func_104CA0
    ctx->pc = 0x126738u;
    SET_GPR_U32(ctx, 31, 0x126740u);
    ctx->pc = 0x12673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126738u;
    // 0x12673c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x126738u, 0x126740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126740u;
label_126740:
    // 0x126740: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x126740u;
    {
        const bool branch_taken_0x126740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126740u;
        // 0x126744: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126740) {
            ctx->pc = 0x1266E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1266e8;
        }
    }
    ctx->pc = 0x126748u;
    // 0x126748: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x126748u;
    SET_GPR_U32(ctx, 31, 0x126750u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x126748u, 0x126750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126750u;
label_126750:
    // 0x126750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126754: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x126754u;
    {
        const bool branch_taken_0x126754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126754u;
        // 0x126758: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126754) {
            ctx->pc = 0x1266D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1266d8;
        }
    }
    ctx->pc = 0x12675Cu;
label_12675c:
    // 0x12675c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12675Cu;
    SET_GPR_U32(ctx, 31, 0x126764u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12675Cu, 0x126764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126764u;
label_126764:
    // 0x126764: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126768: 0xc041328  jal         func_104CA0
    ctx->pc = 0x126768u;
    SET_GPR_U32(ctx, 31, 0x126770u);
    ctx->pc = 0x12676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126768u;
    // 0x12676c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x126768u, 0x126770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126770u;
label_126770:
    // 0x126770: 0x1040ffdd  beqz        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x126770u;
    {
        const bool branch_taken_0x126770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x126774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126770u;
        // 0x126774: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126770) {
            ctx->pc = 0x1266E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1266e8;
        }
    }
    ctx->pc = 0x126778u;
    // 0x126778: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x126778u;
    SET_GPR_U32(ctx, 31, 0x126780u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x126778u, 0x126780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126780u;
label_126780:
    // 0x126780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126784: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x126784u;
    {
        const bool branch_taken_0x126784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126784u;
        // 0x126788: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126784) {
            ctx->pc = 0x12671Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12671c;
        }
    }
    ctx->pc = 0x12678Cu;
label_12678c:
    // 0x12678c: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x12678Cu;
    {
        const bool branch_taken_0x12678c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x12678c) {
            ctx->pc = 0x12675Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12675c;
        }
    }
    ctx->pc = 0x126794u;
    // 0x126794: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x126794u;
    {
        const bool branch_taken_0x126794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x126794) {
            ctx->pc = 0x1266F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1266f0;
        }
    }
    ctx->pc = 0x12679Cu;
    // 0x12679c: 0x0  nop
    ctx->pc = 0x12679cu;
    // NOP
    ctx->pc = 0x1267a0u;
}
