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

// Function: sub_0013D550
// Address: 0x13d550 - 0x13d650
void sub_0013D550_0x13d550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D550_0x13d550");
#endif

    switch (ctx->pc) {
        case 0x13d574u: goto label_13d574;
        case 0x13d598u: goto label_13d598;
        case 0x13d5acu: goto label_13d5ac;
        case 0x13d5b8u: goto label_13d5b8;
        case 0x13d5c4u: goto label_13d5c4;
        case 0x13d5dcu: goto label_13d5dc;
        case 0x13d5ecu: goto label_13d5ec;
        case 0x13d5f8u: goto label_13d5f8;
        case 0x13d600u: goto label_13d600;
        case 0x13d610u: goto label_13d610;
        case 0x13d618u: goto label_13d618;
        case 0x13d624u: goto label_13d624;
        case 0x13d640u: goto label_13d640;
        default: break;
    }

    ctx->pc = 0x13d550u;

    // 0x13d550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13d550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13d554: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13d554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13d558: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13d558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13d55c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13d55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13d560: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13d560u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d564: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x13d564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x13d568: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13d568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d56c: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x13D56Cu;
    SET_GPR_U32(ctx, 31, 0x13D574u);
    ctx->pc = 0x13D570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D56Cu;
    // 0x13d570: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x13D56Cu, 0x13D574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D574u;
label_13d574:
    // 0x13d574: 0x284f0005  slti        $t7, $v0, 0x5
    ctx->pc = 0x13d574u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x13d578: 0x15e00025  bnez        $t7, . + 4 + (0x25 << 2)
    ctx->pc = 0x13D578u;
    {
        const bool branch_taken_0x13d578 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D578u;
        // 0x13d57c: 0x2027821  addu        $t7, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d578) {
            ctx->pc = 0x13D610u;
            goto label_13d610;
        }
    }
    ctx->pc = 0x13D580u;
    // 0x13d580: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13d580u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x13d584: 0x25f1fffc  addiu       $s1, $t7, -0x4
    ctx->pc = 0x13d584u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x13d588: 0x24a5a750  addiu       $a1, $a1, -0x58B0
    ctx->pc = 0x13d588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944592));
    // 0x13d58c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13d58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d590: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13D590u;
    SET_GPR_U32(ctx, 31, 0x13D598u);
    ctx->pc = 0x13D594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D590u;
    // 0x13d594: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13D590u, 0x13D598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D598u;
label_13d598:
    // 0x13d598: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x13D598u;
    {
        const bool branch_taken_0x13d598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D598u;
        // 0x13d59c: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d598) {
            ctx->pc = 0x13D5DCu;
            goto label_13d5dc;
        }
    }
    ctx->pc = 0x13D5A0u;
    // 0x13d5a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13d5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d5a4: 0xc04f1c8  jal         func_13C720
    ctx->pc = 0x13D5A4u;
    SET_GPR_U32(ctx, 31, 0x13D5ACu);
    ctx->pc = 0x13D5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D5A4u;
    // 0x13d5a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C720u, 0x13D5A4u, 0x13D5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D5ACu;
label_13d5ac:
    // 0x13d5ac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x13D5ACu;
    {
        const bool branch_taken_0x13d5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d5ac) {
            ctx->pc = 0x13D5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D5ACu;
            // 0x13d5b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D5C4u;
            goto label_13d5c4;
        }
    }
    ctx->pc = 0x13D5B4u;
    // 0x13d5b4: 0x904f0044  lbu         $t7, 0x44($v0)
    ctx->pc = 0x13d5b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
label_13d5b8:
    // 0x13d5b8: 0x15e00002  bnez        $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x13D5B8u;
    {
        const bool branch_taken_0x13d5b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D5B8u;
        // 0x13d5bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d5b8) {
            ctx->pc = 0x13D5C4u;
            goto label_13d5c4;
        }
    }
    ctx->pc = 0x13D5C0u;
    // 0x13d5c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13d5c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13d5c4:
    // 0x13d5c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13d5c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d5c8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13d5c8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13d5cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13d5ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d5d0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x13d5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13d5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x13D5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D5D4u;
        // 0x13d5d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D5DCu;
label_13d5dc:
    // 0x13d5dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13d5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d5e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x13d5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13d5e4: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13D5E4u;
    SET_GPR_U32(ctx, 31, 0x13D5ECu);
    ctx->pc = 0x13D5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D5E4u;
    // 0x13d5e8: 0x24a5a758  addiu       $a1, $a1, -0x58A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13D5E4u, 0x13D5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D5ECu;
label_13d5ec:
    // 0x13d5ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x13D5ECu;
    {
        const bool branch_taken_0x13d5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D5ECu;
        // 0x13d5f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d5ec) {
            ctx->pc = 0x13D610u;
            goto label_13d610;
        }
    }
    ctx->pc = 0x13D5F4u;
    // 0x13d5f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13d5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13d5f8:
    // 0x13d5f8: 0xc04f1ea  jal         func_13C7A8
    ctx->pc = 0x13D5F8u;
    SET_GPR_U32(ctx, 31, 0x13D600u);
    ctx->pc = 0x13C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C7A8u, 0x13D5F8u, 0x13D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D600u;
label_13d600:
    // 0x13d600: 0x5040fff0  beql        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x13D600u;
    {
        const bool branch_taken_0x13d600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d600) {
            ctx->pc = 0x13D604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D600u;
            // 0x13d604: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d5c4;
        }
    }
    ctx->pc = 0x13D608u;
    // 0x13d608: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x13D608u;
    {
        const bool branch_taken_0x13d608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D608u;
        // 0x13d60c: 0x904f0040  lbu         $t7, 0x40($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d608) {
            ctx->pc = 0x13D5B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d5b8;
        }
    }
    ctx->pc = 0x13D610u;
label_13d610:
    // 0x13d610: 0xc04ef18  jal         func_13BC60
    ctx->pc = 0x13D610u;
    SET_GPR_U32(ctx, 31, 0x13D618u);
    ctx->pc = 0x13D614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D610u;
    // 0x13d614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BC60u, 0x13D610u, 0x13D618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D618u;
label_13d618:
    // 0x13d618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13d618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d61c: 0xc04f1c8  jal         func_13C720
    ctx->pc = 0x13D61Cu;
    SET_GPR_U32(ctx, 31, 0x13D624u);
    ctx->pc = 0x13D620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D61Cu;
    // 0x13d620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C720u, 0x13D61Cu, 0x13D624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D624u;
label_13d624:
    // 0x13d624: 0x5040ffe7  beql        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x13D624u;
    {
        const bool branch_taken_0x13d624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13d624) {
            ctx->pc = 0x13D628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13D624u;
            // 0x13d628: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13D5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d5c4;
        }
    }
    ctx->pc = 0x13D62Cu;
    // 0x13d62c: 0x904f0044  lbu         $t7, 0x44($v0)
    ctx->pc = 0x13d62cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x13d630: 0x11e0ffe4  beqz        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x13D630u;
    {
        const bool branch_taken_0x13d630 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D630u;
        // 0x13d634: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d630) {
            ctx->pc = 0x13D5C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d5c4;
        }
    }
    ctx->pc = 0x13D638u;
    // 0x13d638: 0xc04ef36  jal         func_13BCD8
    ctx->pc = 0x13D638u;
    SET_GPR_U32(ctx, 31, 0x13D640u);
    ctx->pc = 0x13D63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D638u;
    // 0x13d63c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BCD8u, 0x13D638u, 0x13D640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D640u;
label_13d640:
    // 0x13d640: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13d640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13d644: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x13D644u;
    {
        const bool branch_taken_0x13d644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D644u;
        // 0x13d648: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d644) {
            ctx->pc = 0x13D5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13d5f8;
        }
    }
    ctx->pc = 0x13D64Cu;
    // 0x13d64c: 0x0  nop
    ctx->pc = 0x13d64cu;
    // NOP
    ctx->pc = 0x13d650u;
}
