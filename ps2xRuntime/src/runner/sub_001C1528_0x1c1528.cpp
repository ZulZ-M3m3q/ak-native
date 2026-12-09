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

// Function: sub_001C1528
// Address: 0x1c1528 - 0x1c1758
void sub_001C1528_0x1c1528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C1528_0x1c1528");
#endif

    switch (ctx->pc) {
        case 0x1c1560u: goto label_1c1560;
        case 0x1c1568u: goto label_1c1568;
        case 0x1c1570u: goto label_1c1570;
        case 0x1c1584u: goto label_1c1584;
        case 0x1c1588u: goto label_1c1588;
        case 0x1c1590u: goto label_1c1590;
        case 0x1c15b4u: goto label_1c15b4;
        case 0x1c15ccu: goto label_1c15cc;
        case 0x1c15d4u: goto label_1c15d4;
        case 0x1c15e4u: goto label_1c15e4;
        case 0x1c15f4u: goto label_1c15f4;
        case 0x1c1608u: goto label_1c1608;
        case 0x1c1628u: goto label_1c1628;
        case 0x1c16b4u: goto label_1c16b4;
        case 0x1c16f8u: goto label_1c16f8;
        case 0x1c1700u: goto label_1c1700;
        case 0x1c1740u: goto label_1c1740;
        default: break;
    }

    ctx->pc = 0x1c1528u;

label_1c1528:
    // 0x1c1528: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1c1528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1c152c: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1c152cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c1530: 0xffb10058  sd          $s1, 0x58($sp)
    ctx->pc = 0x1c1530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 17));
    // 0x1c1534: 0xffb40070  sd          $s4, 0x70($sp)
    ctx->pc = 0x1c1534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 20));
    // 0x1c1538: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1c1538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1c153c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c153cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1540: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x1c1540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x1c1544: 0xffb30068  sd          $s3, 0x68($sp)
    ctx->pc = 0x1c1544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 19));
    // 0x1c1548: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x1c1548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
    // 0x1c154c: 0x908e0001  lbu         $t6, 0x1($a0)
    ctx->pc = 0x1c154cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1c1550: 0x11cf0033  beq         $t6, $t7, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C1550u;
    {
        const bool branch_taken_0x1c1550 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1C1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1550u;
        // 0x1c1554: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1550) {
            ctx->pc = 0x1C1620u;
            goto label_1c1620;
        }
    }
    ctx->pc = 0x1C1558u;
    // 0x1c1558: 0xe7980  sll         $t7, $t6, 6
    ctx->pc = 0x1c1558u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 6));
    // 0x1c155c: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x1c155cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
label_1c1560:
    // 0x1c1560: 0xc070a60  jal         func_1C2980
    ctx->pc = 0x1C1560u;
    SET_GPR_U32(ctx, 31, 0x1C1568u);
    ctx->pc = 0x1C1564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1560u;
    // 0x1c1564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2980u, 0x1C1560u, 0x1C1568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1568u;
label_1c1568:
    // 0x1c1568: 0xc0709aa  jal         func_1C26A8
    ctx->pc = 0x1C1568u;
    SET_GPR_U32(ctx, 31, 0x1C1570u);
    ctx->pc = 0x1C156Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1568u;
    // 0x1c156c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C26A8u, 0x1C1568u, 0x1C1570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1570u;
label_1c1570:
    // 0x1c1570: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C1570u;
    {
        const bool branch_taken_0x1c1570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1570) {
            ctx->pc = 0x1C1574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1570u;
            // 0x1c1574: 0x922f0000  lbu         $t7, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C15B4u;
            goto label_1c15b4;
        }
    }
    ctx->pc = 0x1C1578u;
    // 0x1c1578: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x1c1578u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c157c: 0xc070978  jal         func_1C25E0
    ctx->pc = 0x1C157Cu;
    SET_GPR_U32(ctx, 31, 0x1C1584u);
    ctx->pc = 0x1C1580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C157Cu;
    // 0x1c1580: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C25E0u, 0x1C157Cu, 0x1C1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1584u;
label_1c1584:
    // 0x1c1584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c1584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1588:
    // 0x1c1588: 0xc070aa0  jal         func_1C2A80
    ctx->pc = 0x1C1588u;
    SET_GPR_U32(ctx, 31, 0x1C1590u);
    ctx->pc = 0x1C158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1588u;
    // 0x1c158c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A80u, 0x1C1588u, 0x1C1590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1590u;
label_1c1590:
    // 0x1c1590: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c1590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1594: 0xdfb10058  ld          $s1, 0x58($sp)
    ctx->pc = 0x1c1594u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c1598: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1c1598u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c159c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x1c159cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c15a0: 0xdfb30068  ld          $s3, 0x68($sp)
    ctx->pc = 0x1c15a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1c15a4: 0xdfb40070  ld          $s4, 0x70($sp)
    ctx->pc = 0x1c15a4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c15a8: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x1c15a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1c15ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C15ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C15B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C15ACu;
        // 0x1c15b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C15ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C15B4u;
label_1c15b4:
    // 0x1c15b4: 0x31ef0020  andi        $t7, $t7, 0x20
    ctx->pc = 0x1c15b4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)32);
    // 0x1c15b8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C15B8u;
    {
        const bool branch_taken_0x1c15b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C15BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C15B8u;
        // 0x1c15bc: 0x3c04002e  lui         $a0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c15b8) {
            ctx->pc = 0x1C15D4u;
            goto label_1c15d4;
        }
    }
    ctx->pc = 0x1C15C0u;
    // 0x1c15c0: 0x24844580  addiu       $a0, $a0, 0x4580
    ctx->pc = 0x1c15c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    // 0x1c15c4: 0xc066218  jal         func_198860
    ctx->pc = 0x1C15C4u;
    SET_GPR_U32(ctx, 31, 0x1C15CCu);
    ctx->pc = 0x1C15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15C4u;
    // 0x1c15c8: 0x24840068  addiu       $a0, $a0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x198860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198860u, 0x1C15C4u, 0x1C15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15CCu;
label_1c15cc:
    // 0x1c15cc: 0xc070aa6  jal         func_1C2A98
    ctx->pc = 0x1C15CCu;
    SET_GPR_U32(ctx, 31, 0x1C15D4u);
    ctx->pc = 0x1C15D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15CCu;
    // 0x1c15d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A98u, 0x1C15CCu, 0x1C15D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15D4u;
label_1c15d4:
    // 0x1c15d4: 0x96330002  lhu         $s3, 0x2($s1)
    ctx->pc = 0x1c15d4u;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1c15d8: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x1c15d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x1c15dc: 0x1260ffea  beqz        $s3, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1C15DCu;
    {
        const bool branch_taken_0x1c15dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C15DCu;
        // 0x1c15e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c15dc) {
            ctx->pc = 0x1C1588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1588;
        }
    }
    ctx->pc = 0x1C15E4u;
label_1c15e4:
    // 0x1c15e4: 0xce000028  pref        0x00, 0x28($s0)
    ctx->pc = 0x1c15e4u;
    // PREF instruction (ignored)
    // 0x1c15e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c15e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15ec: 0xc0709ea  jal         func_1C27A8
    ctx->pc = 0x1C15ECu;
    SET_GPR_U32(ctx, 31, 0x1C15F4u);
    ctx->pc = 0x1C15F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C15ECu;
    // 0x1c15f0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C27A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C27A8u, 0x1C15ECu, 0x1C15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C15F4u;
label_1c15f4:
    // 0x1c15f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c15f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c15f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c15fc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c15fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1600: 0xc070516  jal         func_1C1458
    ctx->pc = 0x1C1600u;
    SET_GPR_U32(ctx, 31, 0x1C1608u);
    ctx->pc = 0x1C1604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1600u;
    // 0x1c1604: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1458u, 0x1C1600u, 0x1C1608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1608u;
label_1c1608:
    // 0x1c1608: 0x253782b  sltu        $t7, $s2, $s3
    ctx->pc = 0x1c1608u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1c160c: 0x15e0fff5  bnez        $t7, . + 4 + (-0xB << 2)
    ctx->pc = 0x1C160Cu;
    {
        const bool branch_taken_0x1c160c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c160c) {
            ctx->pc = 0x1C15E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c15e4;
        }
    }
    ctx->pc = 0x1C1614u;
    // 0x1c1614: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1C1614u;
    {
        const bool branch_taken_0x1c1614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c1614) {
            ctx->pc = 0x1C1588u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1588;
        }
    }
    ctx->pc = 0x1C161Cu;
    // 0x1c161c: 0x0  nop
    ctx->pc = 0x1c161cu;
    // NOP
label_1c1620:
    // 0x1c1620: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1C1620u;
    {
        const bool branch_taken_0x1c1620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1620u;
        // 0x1c1624: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1620) {
            ctx->pc = 0x1C1560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c1560;
        }
    }
    ctx->pc = 0x1C1628u;
label_1c1628:
    // 0x1c1628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c1628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c162c: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c162cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1630: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c1630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1c1634: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c1634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c1638: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c1638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c163c: 0x25d04580  addiu       $s0, $t6, 0x4580
    ctx->pc = 0x1c163cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), 17792));
    // 0x1c1640: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c1640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c1644: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1648: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c1648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c164c: 0x4824e000  qmfc2.ni    $a0, $vf28
    ctx->pc = 0x1c164cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c1650: 0x79c34580  lq          $v1, 0x4580($t6)
    ctx->pc = 0x1c1650u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 14), 17792)));
    // 0x1c1654: 0x708310a8  pceqw       $v0, $a0, $v1
    ctx->pc = 0x1c1654u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1658: 0x4824e800  qmfc2.ni    $a0, $vf29
    ctx->pc = 0x1c1658u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c165c: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x1c165cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1c1660: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1660u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1664: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1664u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1668: 0x4824f000  qmfc2.ni    $a0, $vf30
    ctx->pc = 0x1c1668u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c166c: 0x7a030020  lq          $v1, 0x20($s0)
    ctx->pc = 0x1c166cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1c1670: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1670u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1674: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1674u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1678: 0x4824f800  qmfc2.ni    $a0, $vf31
    ctx->pc = 0x1c1678u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c167c: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1c167cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1c1680: 0x708318a8  pceqw       $v1, $a0, $v1
    ctx->pc = 0x1c1680u;
    SET_GPR_VEC(ctx, 3, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 3)));
    // 0x1c1684: 0x70431489  pand        $v0, $v0, $v1
    ctx->pc = 0x1c1684u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1c1688: 0x704215c8  ppach       $v0, $v0, $v0
    ctx->pc = 0x1c1688u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c168c: 0x70427ec8  ppacb       $t7, $v0, $v0
    ctx->pc = 0x1c168cu;
    SET_GPR_VEC(ctx, 15, PS2_PPACB(GPR_VEC(ctx, 2), GPR_VEC(ctx, 2)));
    // 0x1c1690: 0xf7827  nor         $t7, $zero, $t7
    ctx->pc = 0x1c1690u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 15)));
    // 0x1c1694: 0x11e0000c  beqz        $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x1C1694u;
    {
        const bool branch_taken_0x1c1694 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1694u;
        // 0x1c1698: 0x260d00b0  addiu       $t5, $s0, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1694) {
            ctx->pc = 0x1C16C8u;
            goto label_1c16c8;
        }
    }
    ctx->pc = 0x1C169Cu;
    // 0x1c169c: 0xf9dc4580  sqc2        $vf28, 0x4580($t6)
    ctx->pc = 0x1c169cu;
    WRITE128(ADD32(GPR_U32(ctx, 14), 17792), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1c16a0: 0xfa1d0010  sqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1c16a0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1c16a4: 0xfa1e0020  sqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1c16a4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1c16a8: 0xfa1f0030  sqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1c16a8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1c16ac: 0xc0660f0  jal         func_1983C0
    ctx->pc = 0x1C16ACu;
    SET_GPR_U32(ctx, 31, 0x1C16B4u);
    ctx->pc = 0x1C16B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16ACu;
    // 0x1c16b0: 0x26040068  addiu       $a0, $s0, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1983C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1983C0u, 0x1C16ACu, 0x1C16B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C16B4u;
label_1c16b4:
    // 0x1c16b4: 0x260e0040  addiu       $t6, $s0, 0x40
    ctx->pc = 0x1c16b4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1c16b8: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x1c16b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x1c16bc: 0x35ef0001  ori         $t7, $t7, 0x1
    ctx->pc = 0x1c16bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1);
    // 0x1c16c0: 0xadcf0010  sw          $t7, 0x10($t6)
    ctx->pc = 0x1c16c0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 15));
    // 0x1c16c4: 0x260d00b0  addiu       $t5, $s0, 0xB0
    ctx->pc = 0x1c16c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_1c16c8:
    // 0x1c16c8: 0x3c0c002e  lui         $t4, 0x2E
    ctx->pc = 0x1c16c8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)46 << 16));
    // 0x1c16cc: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x1c16ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x1c16d0: 0x26220020  addiu       $v0, $s1, 0x20
    ctx->pc = 0x1c16d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1c16d4: 0x8d8f3c40  lw          $t7, 0x3C40($t4)
    ctx->pc = 0x1c16d4u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x1c16d8: 0x35ce0003  ori         $t6, $t6, 0x3
    ctx->pc = 0x1c16d8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)3);
    // 0x1c16dc: 0xadae0004  sw          $t6, 0x4($t5)
    ctx->pc = 0x1c16dcu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 14));
    // 0x1c16e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c16e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c16e4: 0xad8f3c40  sw          $t7, 0x3C40($t4)
    ctx->pc = 0x1c16e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x2E3C40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2E3C40u, _value); } while (0);
    // 0x1c16e8: 0x9631000a  lhu         $s1, 0xA($s1)
    ctx->pc = 0x1c16e8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x1c16ec: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C16ECu;
    {
        const bool branch_taken_0x1c16ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C16F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C16ECu;
        // 0x1c16f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c16ec) {
            ctx->pc = 0x1C1710u;
            goto label_1c1710;
        }
    }
    ctx->pc = 0x1C16F4u;
    // 0x1c16f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c16f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c16f8:
    // 0x1c16f8: 0xc07054a  jal         func_1C1528
    ctx->pc = 0x1C16F8u;
    SET_GPR_U32(ctx, 31, 0x1C1700u);
    ctx->pc = 0x1C16FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C16F8u;
    // 0x1c16fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1528u;
    goto label_1c1528;
    ctx->pc = 0x1C1700u;
label_1c1700:
    // 0x1c1700: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1c1700u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c1704: 0x211782b  sltu        $t7, $s0, $s1
    ctx->pc = 0x1c1704u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1c1708: 0x15e0fffb  bnez        $t7, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1C1708u;
    {
        const bool branch_taken_0x1c1708 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1708u;
        // 0x1c170c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1708) {
            ctx->pc = 0x1C16F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c16f8;
        }
    }
    ctx->pc = 0x1C1710u;
label_1c1710:
    // 0x1c1710: 0x3c0e002e  lui         $t6, 0x2E
    ctx->pc = 0x1c1710u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)46 << 16));
    // 0x1c1714: 0x8dcf3c40  lw          $t7, 0x3C40($t6)
    ctx->pc = 0x1c1714u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x2E3C40u));
    // 0x1c1718: 0x25c43c40  addiu       $a0, $t6, 0x3C40
    ctx->pc = 0x1c1718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 15424));
    // 0x1c171c: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c171cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c1720: 0x1de00007  bgtz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C1720u;
    {
        const bool branch_taken_0x1c1720 = (GPR_S64(ctx, 15) > 0);
        ctx->pc = 0x1C1724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1720u;
        // 0x1c1724: 0xadcf3c40  sw          $t7, 0x3C40($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 15424), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1720) {
            ctx->pc = 0x1C1740u;
            goto label_1c1740;
        }
    }
    ctx->pc = 0x1C1728u;
    // 0x1c1728: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1728u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c172c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c172cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1730: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1730u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c1734: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c1734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1738: 0x806ca38  j           func_1B28E0
    ctx->pc = 0x1C1738u;
    ctx->pc = 0x1C173Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1738u;
    // 0x1c173c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28E0u;
    sub_001B28E0_0x1b28e0(rdram, ctx, runtime); return;
    ctx->pc = 0x1C1740u;
label_1c1740:
    // 0x1c1740: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c1740u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1744: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c1744u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c1748: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c1748u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c174c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c174cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c1750: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1750u;
        // 0x1c1754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1758u;
}
