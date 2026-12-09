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

// Function: sub_00126580
// Address: 0x126580 - 0x126680
void sub_00126580_0x126580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126580_0x126580");
#endif

    switch (ctx->pc) {
        case 0x1265a4u: goto label_1265a4;
        case 0x1265b0u: goto label_1265b0;
        case 0x1265c0u: goto label_1265c0;
        case 0x1265c8u: goto label_1265c8;
        case 0x1265ccu: goto label_1265cc;
        case 0x1265d8u: goto label_1265d8;
        case 0x1265e0u: goto label_1265e0;
        case 0x1265e8u: goto label_1265e8;
        case 0x1265f4u: goto label_1265f4;
        case 0x126604u: goto label_126604;
        case 0x12660cu: goto label_12660c;
        case 0x126614u: goto label_126614;
        case 0x126628u: goto label_126628;
        case 0x126634u: goto label_126634;
        case 0x126644u: goto label_126644;
        case 0x126650u: goto label_126650;
        case 0x126658u: goto label_126658;
        case 0x126664u: goto label_126664;
        case 0x126674u: goto label_126674;
        default: break;
    }

    ctx->pc = 0x126580u;

    // 0x126580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x126580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x126584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x126584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x126588: 0x14a00022  bnez        $a1, . + 4 + (0x22 << 2)
    ctx->pc = 0x126588u;
    {
        const bool branch_taken_0x126588 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x12658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126588u;
        // 0x12658c: 0xa47821  addu        $t7, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126588) {
            ctx->pc = 0x126614u;
            goto label_126614;
        }
    }
    ctx->pc = 0x126590u;
    // 0x126590: 0x908f00c1  lbu         $t7, 0xC1($a0)
    ctx->pc = 0x126590u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 193)));
    // 0x126594: 0x15e00012  bnez        $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x126594u;
    {
        const bool branch_taken_0x126594 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x126594) {
            ctx->pc = 0x1265E0u;
            goto label_1265e0;
        }
    }
    ctx->pc = 0x12659Cu;
    // 0x12659c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12659Cu;
    SET_GPR_U32(ctx, 31, 0x1265A4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12659Cu, 0x1265A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265A4u;
label_1265a4:
    // 0x1265a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1265a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265a8: 0xc041328  jal         func_104CA0
    ctx->pc = 0x1265A8u;
    SET_GPR_U32(ctx, 31, 0x1265B0u);
    ctx->pc = 0x1265ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265A8u;
    // 0x1265ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x1265A8u, 0x1265B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265B0u;
label_1265b0:
    // 0x1265b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1265B0u;
    {
        const bool branch_taken_0x1265b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1265B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1265B0u;
        // 0x1265b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1265b0) {
            ctx->pc = 0x1265D8u;
            goto label_1265d8;
        }
    }
    ctx->pc = 0x1265B8u;
    // 0x1265b8: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1265B8u;
    SET_GPR_U32(ctx, 31, 0x1265C0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1265B8u, 0x1265C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265C0u;
label_1265c0:
    // 0x1265c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1265c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265c4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1265c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1265c8:
    // 0x1265c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1265c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1265cc:
    // 0x1265cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1265ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1265d0: 0x80412e6  j           func_104B98
    ctx->pc = 0x1265D0u;
    ctx->pc = 0x1265D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265D0u;
    // 0x1265d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B98u;
    sub_00104B98_0x104b98(rdram, ctx, runtime); return;
    ctx->pc = 0x1265D8u;
label_1265d8:
    // 0x1265d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1265D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1265DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1265D8u;
        // 0x1265dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1265D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1265E0u;
label_1265e0:
    // 0x1265e0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1265E0u;
    SET_GPR_U32(ctx, 31, 0x1265E8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1265E0u, 0x1265E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265E8u;
label_1265e8:
    // 0x1265e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1265e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1265ec: 0xc041328  jal         func_104CA0
    ctx->pc = 0x1265ECu;
    SET_GPR_U32(ctx, 31, 0x1265F4u);
    ctx->pc = 0x1265F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1265ECu;
    // 0x1265f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x1265ECu, 0x1265F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1265F4u;
label_1265f4:
    // 0x1265f4: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1265F4u;
    {
        const bool branch_taken_0x1265f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1265F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1265F4u;
        // 0x1265f8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1265f4) {
            ctx->pc = 0x1265D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1265d8;
        }
    }
    ctx->pc = 0x1265FCu;
    // 0x1265fc: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1265FCu;
    SET_GPR_U32(ctx, 31, 0x126604u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1265FCu, 0x126604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126604u;
label_126604:
    // 0x126604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126608: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x126608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12660c:
    // 0x12660c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x12660Cu;
    {
        const bool branch_taken_0x12660c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12660Cu;
        // 0x126610: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12660c) {
            ctx->pc = 0x1265CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1265cc;
        }
    }
    ctx->pc = 0x126614u;
label_126614:
    // 0x126614: 0x91ee00c1  lbu         $t6, 0xC1($t7)
    ctx->pc = 0x126614u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 193)));
    // 0x126618: 0x15c0000d  bnez        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x126618u;
    {
        const bool branch_taken_0x126618 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x126618) {
            ctx->pc = 0x126650u;
            goto label_126650;
        }
    }
    ctx->pc = 0x126620u;
    // 0x126620: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x126620u;
    SET_GPR_U32(ctx, 31, 0x126628u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x126620u, 0x126628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126628u;
label_126628:
    // 0x126628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12662c: 0xc041328  jal         func_104CA0
    ctx->pc = 0x12662Cu;
    SET_GPR_U32(ctx, 31, 0x126634u);
    ctx->pc = 0x126630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12662Cu;
    // 0x126630: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x12662Cu, 0x126634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126634u;
label_126634:
    // 0x126634: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x126634u;
    {
        const bool branch_taken_0x126634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x126638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126634u;
        // 0x126638: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126634) {
            ctx->pc = 0x1265D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1265d8;
        }
    }
    ctx->pc = 0x12663Cu;
    // 0x12663c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12663Cu;
    SET_GPR_U32(ctx, 31, 0x126644u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12663Cu, 0x126644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126644u;
label_126644:
    // 0x126644: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126648: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x126648u;
    {
        const bool branch_taken_0x126648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126648u;
        // 0x12664c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126648) {
            ctx->pc = 0x1265C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1265c8;
        }
    }
    ctx->pc = 0x126650u;
label_126650:
    // 0x126650: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x126650u;
    SET_GPR_U32(ctx, 31, 0x126658u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x126650u, 0x126658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126658u;
label_126658:
    // 0x126658: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12665c: 0xc041328  jal         func_104CA0
    ctx->pc = 0x12665Cu;
    SET_GPR_U32(ctx, 31, 0x126664u);
    ctx->pc = 0x126660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12665Cu;
    // 0x126660: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104CA0u, 0x12665Cu, 0x126664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126664u;
label_126664:
    // 0x126664: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x126664u;
    {
        const bool branch_taken_0x126664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x126668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126664u;
        // 0x126668: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126664) {
            ctx->pc = 0x1265D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1265d8;
        }
    }
    ctx->pc = 0x12666Cu;
    // 0x12666c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x12666Cu;
    SET_GPR_U32(ctx, 31, 0x126674u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x12666Cu, 0x126674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126674u;
label_126674:
    // 0x126674: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x126674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126678: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x126678u;
    {
        const bool branch_taken_0x126678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126678u;
        // 0x12667c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126678) {
            ctx->pc = 0x12660Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12660c;
        }
    }
    ctx->pc = 0x126680u;
}
