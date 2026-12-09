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

// Function: sub_0013C578
// Address: 0x13c578 - 0x13c6b0
void sub_0013C578_0x13c578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C578_0x13c578");
#endif

    switch (ctx->pc) {
        case 0x13c59cu: goto label_13c59c;
        case 0x13c5a4u: goto label_13c5a4;
        case 0x13c5acu: goto label_13c5ac;
        case 0x13c5b0u: goto label_13c5b0;
        case 0x13c5c0u: goto label_13c5c0;
        case 0x13c5d0u: goto label_13c5d0;
        case 0x13c5e0u: goto label_13c5e0;
        case 0x13c5f8u: goto label_13c5f8;
        case 0x13c608u: goto label_13c608;
        case 0x13c634u: goto label_13c634;
        case 0x13c63cu: goto label_13c63c;
        case 0x13c654u: goto label_13c654;
        case 0x13c674u: goto label_13c674;
        case 0x13c690u: goto label_13c690;
        default: break;
    }

    ctx->pc = 0x13c578u;

    // 0x13c578: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13c578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13c57c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c580: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c584: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c588: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13c588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c58c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13c58cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13c590: 0x2410002f  addiu       $s0, $zero, 0x2F
    ctx->pc = 0x13c590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x13c594: 0xc04f36c  jal         func_13CDB0
    ctx->pc = 0x13C594u;
    SET_GPR_U32(ctx, 31, 0x13C59Cu);
    ctx->pc = 0x13C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C594u;
    // 0x13c598: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CDB0u, 0x13C594u, 0x13C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C59Cu;
label_13c59c:
    // 0x13c59c: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13C59Cu;
    SET_GPR_U32(ctx, 31, 0x13C5A4u);
    ctx->pc = 0x13C5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C59Cu;
    // 0x13c5a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13C59Cu, 0x13C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5A4u;
label_13c5a4:
    // 0x13c5a4: 0xc04f330  jal         func_13CCC0
    ctx->pc = 0x13C5A4u;
    SET_GPR_U32(ctx, 31, 0x13C5ACu);
    ctx->pc = 0x13C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C5A4u;
    // 0x13c5a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13CCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13CCC0u, 0x13C5A4u, 0x13C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5ACu;
label_13c5ac:
    // 0x13c5ac: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x13c5acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_13c5b0:
    // 0x13c5b0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x13c5b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x13c5b4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x13c5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x13c5b8: 0xc04ef6c  jal         func_13BDB0
    ctx->pc = 0x13C5B8u;
    SET_GPR_U32(ctx, 31, 0x13C5C0u);
    ctx->pc = 0x13C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C5B8u;
    // 0x13c5bc: 0x2631004c  addiu       $s1, $s1, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BDB0u, 0x13C5B8u, 0x13C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5C0u;
label_13c5c0:
    // 0x13c5c0: 0x603fffb  bgezl       $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13C5C0u;
    {
        const bool branch_taken_0x13c5c0 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x13c5c0) {
            ctx->pc = 0x13C5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C5C0u;
            // 0x13c5c4: 0x8e440044  lw          $a0, 0x44($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C5B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c5b0;
        }
    }
    ctx->pc = 0x13C5C8u;
    // 0x13c5c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13c5c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c5cc: 0x2411002f  addiu       $s1, $zero, 0x2F
    ctx->pc = 0x13c5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_13c5d0:
    // 0x13c5d0: 0x8e4f0040  lw          $t7, 0x40($s2)
    ctx->pc = 0x13c5d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x13c5d4: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13c5d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13c5d8: 0xc043f64  jal         func_10FD90
    ctx->pc = 0x13C5D8u;
    SET_GPR_U32(ctx, 31, 0x13C5E0u);
    ctx->pc = 0x13C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C5D8u;
    // 0x13c5dc: 0x8de4004c  lw          $a0, 0x4C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD90u, 0x13C5D8u, 0x13C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5E0u;
label_13c5e0:
    // 0x13c5e0: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x13C5E0u;
    {
        const bool branch_taken_0x13c5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c5e0) {
            ctx->pc = 0x13C5E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C5E0u;
            // 0x13c5e4: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C618u;
            goto label_13c618;
        }
    }
    ctx->pc = 0x13C5E8u;
    // 0x13c5e8: 0x8e4f0040  lw          $t7, 0x40($s2)
    ctx->pc = 0x13c5e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x13c5ec: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13c5ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13c5f0: 0xc065a76  jal         func_1969D8
    ctx->pc = 0x13C5F0u;
    SET_GPR_U32(ctx, 31, 0x13C5F8u);
    ctx->pc = 0x13C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C5F0u;
    // 0x13c5f4: 0x8de4004c  lw          $a0, 0x4C($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1969D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1969D8u, 0x13C5F0u, 0x13C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C5F8u;
label_13c5f8:
    // 0x13c5f8: 0x8e4f0040  lw          $t7, 0x40($s2)
    ctx->pc = 0x13c5f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x13c5fc: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13c5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13c600: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13C600u;
    SET_GPR_U32(ctx, 31, 0x13C608u);
    ctx->pc = 0x13C604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C600u;
    // 0x13c604: 0x8de40040  lw          $a0, 0x40($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13C600u, 0x13C608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C608u;
label_13c608:
    // 0x13c608: 0x8e4f0040  lw          $t7, 0x40($s2)
    ctx->pc = 0x13c608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x13c60c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x13c60cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x13c610: 0xade00040  sw          $zero, 0x40($t7)
    ctx->pc = 0x13c610u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 64), GPR_U32(ctx, 0));
    // 0x13c614: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x13c614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_13c618:
    // 0x13c618: 0x621ffed  bgez        $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x13C618u;
    {
        const bool branch_taken_0x13c618 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x13C61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C618u;
        // 0x13c61c: 0x26100050  addiu       $s0, $s0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c618) {
            ctx->pc = 0x13C5D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c5d0;
        }
    }
    ctx->pc = 0x13C620u;
    // 0x13c620: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x13c620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x13c624: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x13C624u;
    {
        const bool branch_taken_0x13c624 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x13c624) {
            ctx->pc = 0x13C628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C624u;
            // 0x13c628: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C664u;
            goto label_13c664;
        }
    }
    ctx->pc = 0x13C62Cu;
    // 0x13c62c: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x13c62cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13c630: 0x26116c00  addiu       $s1, $s0, 0x6C00
    ctx->pc = 0x13c630u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 27648));
label_13c634:
    // 0x13c634: 0xc04efa4  jal         func_13BE90
    ctx->pc = 0x13C634u;
    SET_GPR_U32(ctx, 31, 0x13C63Cu);
    ctx->pc = 0x13C638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C634u;
    // 0x13c638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BE90u, 0x13C634u, 0x13C63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C63Cu;
label_13c63c:
    // 0x13c63c: 0x2610006c  addiu       $s0, $s0, 0x6C
    ctx->pc = 0x13c63cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    // 0x13c640: 0x211782a  slt         $t7, $s0, $s1
    ctx->pc = 0x13c640u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13c644: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x13C644u;
    {
        const bool branch_taken_0x13c644 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x13c644) {
            ctx->pc = 0x13C634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c634;
        }
    }
    ctx->pc = 0x13C64Cu;
    // 0x13c64c: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13C64Cu;
    SET_GPR_U32(ctx, 31, 0x13C654u);
    ctx->pc = 0x13C650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C64Cu;
    // 0x13c650: 0x8e44003c  lw          $a0, 0x3C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13C64Cu, 0x13C654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C654u;
label_13c654:
    // 0x13c654: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x13c654u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
    // 0x13c658: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x13c658u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
    // 0x13c65c: 0xae400044  sw          $zero, 0x44($s2)
    ctx->pc = 0x13c65cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
    // 0x13c660: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x13c660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_13c664:
    // 0x13c664: 0x4820006  bltzl       $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13C664u;
    {
        const bool branch_taken_0x13c664 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x13c664) {
            ctx->pc = 0x13C668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13C664u;
            // 0x13c668: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13C680u;
            goto label_13c680;
        }
    }
    ctx->pc = 0x13C66Cu;
    // 0x13c66c: 0xc04340e  jal         func_10D038
    ctx->pc = 0x13C66Cu;
    SET_GPR_U32(ctx, 31, 0x13C674u);
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x13C66Cu, 0x13C674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C674u;
label_13c674:
    // 0x13c674: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x13c674u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13c678: 0xae4f004c  sw          $t7, 0x4C($s2)
    ctx->pc = 0x13c678u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 15));
    // 0x13c67c: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x13c67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_13c680:
    // 0x13c680: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x13C680u;
    {
        const bool branch_taken_0x13c680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C680u;
        // 0x13c684: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c680) {
            ctx->pc = 0x13C698u;
            goto label_13c698;
        }
    }
    ctx->pc = 0x13C688u;
    // 0x13c688: 0xc0598dc  jal         func_166370
    ctx->pc = 0x13C688u;
    SET_GPR_U32(ctx, 31, 0x13C690u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x13C688u, 0x13C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C690u;
label_13c690:
    // 0x13c690: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x13c690u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
    // 0x13c694: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c694u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_13c698:
    // 0x13c698: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c69c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c69cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c6a0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13c6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x13C6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C6A4u;
        // 0x13c6a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C6ACu;
    // 0x13c6ac: 0x0  nop
    ctx->pc = 0x13c6acu;
    // NOP
    ctx->pc = 0x13c6b0u;
}
