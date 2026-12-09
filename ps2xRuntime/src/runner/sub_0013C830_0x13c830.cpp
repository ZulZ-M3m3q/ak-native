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

// Function: sub_0013C830
// Address: 0x13c830 - 0x13ccc0
void sub_0013C830_0x13c830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013C830_0x13c830");
#endif

    switch (ctx->pc) {
        case 0x13c840u: goto label_13c840;
        case 0x13c86cu: goto label_13c86c;
        case 0x13c894u: goto label_13c894;
        case 0x13c8a0u: goto label_13c8a0;
        case 0x13c8c4u: goto label_13c8c4;
        case 0x13c8e8u: goto label_13c8e8;
        case 0x13c90cu: goto label_13c90c;
        case 0x13c938u: goto label_13c938;
        case 0x13c940u: goto label_13c940;
        case 0x13c974u: goto label_13c974;
        case 0x13c980u: goto label_13c980;
        case 0x13c99cu: goto label_13c99c;
        case 0x13c9acu: goto label_13c9ac;
        case 0x13c9bcu: goto label_13c9bc;
        case 0x13c9dcu: goto label_13c9dc;
        case 0x13ca08u: goto label_13ca08;
        case 0x13ca58u: goto label_13ca58;
        case 0x13ca78u: goto label_13ca78;
        case 0x13caa4u: goto label_13caa4;
        case 0x13cab0u: goto label_13cab0;
        case 0x13cad4u: goto label_13cad4;
        case 0x13caf8u: goto label_13caf8;
        case 0x13cb1cu: goto label_13cb1c;
        case 0x13cb48u: goto label_13cb48;
        case 0x13cb50u: goto label_13cb50;
        case 0x13cb84u: goto label_13cb84;
        case 0x13cb90u: goto label_13cb90;
        case 0x13cbacu: goto label_13cbac;
        case 0x13cbbcu: goto label_13cbbc;
        case 0x13cbccu: goto label_13cbcc;
        case 0x13cbecu: goto label_13cbec;
        case 0x13cc18u: goto label_13cc18;
        case 0x13cc68u: goto label_13cc68;
        case 0x13cc88u: goto label_13cc88;
        case 0x13ccb4u: goto label_13ccb4;
        default: break;
    }

    ctx->pc = 0x13c830u;

    // 0x13c830: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x13c830u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13c834: 0x11e00015  beqz        $t7, . + 4 + (0x15 << 2)
    ctx->pc = 0x13C834u;
    {
        const bool branch_taken_0x13c834 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C834u;
        // 0x13c838: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c834) {
            ctx->pc = 0x13C88Cu;
            goto label_13c88c;
        }
    }
    ctx->pc = 0x13C83Cu;
    // 0x13c83c: 0x8f8e8bdc  lw          $t6, -0x7424($gp)
    ctx->pc = 0x13c83cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937564)));
label_13c840:
    // 0x13c840: 0x25cf0001  addiu       $t7, $t6, 0x1
    ctx->pc = 0x13c840u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13c844: 0xf6c00  sll         $t5, $t7, 16
    ctx->pc = 0x13c844u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
    // 0x13c848: 0x0  nop
    ctx->pc = 0x13c848u;
    // NOP
    // 0x13c84c: 0x0  nop
    ctx->pc = 0x13c84cu;
    // NOP
    // 0x13c850: 0x0  nop
    ctx->pc = 0x13c850u;
    // NOP
    // 0x13c854: 0x11a0fffa  beqz        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C854u;
    {
        const bool branch_taken_0x13c854 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C854u;
        // 0x13c858: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c854) {
            ctx->pc = 0x13C840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c840;
        }
    }
    ctx->pc = 0x13C85Cu;
    // 0x13c85c: 0xaf8f8bdc  sw          $t7, -0x7424($gp)
    ctx->pc = 0x13c85cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937564), GPR_U32(ctx, 15));
    // 0x13c860: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c864: 0x8c8f003c  lw          $t7, 0x3C($a0)
    ctx->pc = 0x13c864u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13c868: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x13c868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13c86c:
    // 0x13c86c: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x13c86cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13c870: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x13C870u;
    {
        const bool branch_taken_0x13c870 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C870u;
        // 0x13c874: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c870) {
            ctx->pc = 0x13C894u;
            goto label_13c894;
        }
    }
    ctx->pc = 0x13C878u;
    // 0x13c878: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x13c878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x13c87c: 0x284f0100  slti        $t7, $v0, 0x100
    ctx->pc = 0x13c87cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x13c880: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13C880u;
    {
        const bool branch_taken_0x13c880 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C880u;
        // 0x13c884: 0x2484006c  addiu       $a0, $a0, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c880) {
            ctx->pc = 0x13C86Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c86c;
        }
    }
    ctx->pc = 0x13C888u;
    // 0x13c888: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13c888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13c88c:
    // 0x13c88c: 0x3e00008  jr          $ra
    ctx->pc = 0x13C88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C894u;
label_13c894:
    // 0x13c894: 0x4d1025  or          $v0, $v0, $t5
    ctx->pc = 0x13c894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 13));
    // 0x13c898: 0x3e00008  jr          $ra
    ctx->pc = 0x13C898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C898u;
        // 0x13c89c: 0xa08f0000  sb          $t7, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C8A0u;
label_13c8a0:
    // 0x13c8a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13c8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13c8a4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x13c8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c8a8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13c8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13c8ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13c8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13c8b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13c8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13c8b4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13c8b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13c8b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13c8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13c8bc: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x13C8BCu;
    SET_GPR_U32(ctx, 31, 0x13C8C4u);
    ctx->pc = 0x13C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C8BCu;
    // 0x13c8c0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x13C8BCu, 0x13C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C8C4u;
label_13c8c4:
    // 0x13c8c4: 0x284f0005  slti        $t7, $v0, 0x5
    ctx->pc = 0x13c8c4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x13c8c8: 0x15e0003a  bnez        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x13C8C8u;
    {
        const bool branch_taken_0x13c8c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C8C8u;
        // 0x13c8cc: 0x2427821  addu        $t7, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c8c8) {
            ctx->pc = 0x13C9B4u;
            goto label_13c9b4;
        }
    }
    ctx->pc = 0x13C8D0u;
    // 0x13c8d0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13c8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x13c8d4: 0x25f0fffc  addiu       $s0, $t7, -0x4
    ctx->pc = 0x13c8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x13c8d8: 0x24a5a750  addiu       $a1, $a1, -0x58B0
    ctx->pc = 0x13c8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944592));
    // 0x13c8dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13c8dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c8e0: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13C8E0u;
    SET_GPR_U32(ctx, 31, 0x13C8E8u);
    ctx->pc = 0x13C8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C8E0u;
    // 0x13c8e4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13C8E0u, 0x13C8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C8E8u;
label_13c8e8:
    // 0x13c8e8: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13C8E8u;
    {
        const bool branch_taken_0x13c8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C8E8u;
        // 0x13c8ec: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c8e8) {
            ctx->pc = 0x13C99Cu;
            goto label_13c99c;
        }
    }
    ctx->pc = 0x13C8F0u;
    // 0x13c8f0: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13c8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x13c8f4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13c8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13c8f8: 0x25f1a3e0  addiu       $s1, $t7, -0x5C20
    ctx->pc = 0x13c8f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13c8fc: 0x2484f0e8  addiu       $a0, $a0, -0xF18
    ctx->pc = 0x13c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963432));
    // 0x13c900: 0x8e254404  lw          $a1, 0x4404($s1)
    ctx->pc = 0x13c900u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x28E7E4u));
    // 0x13c904: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13C904u;
    SET_GPR_U32(ctx, 31, 0x13C90Cu);
    ctx->pc = 0x13C908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C904u;
    // 0x13c908: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13C904u, 0x13C90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C90Cu;
label_13c90c:
    // 0x13c90c: 0x8e2f4408  lw          $t7, 0x4408($s1)
    ctx->pc = 0x13c90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13c910: 0x2def0100  sltiu       $t7, $t7, 0x100
    ctx->pc = 0x13c910u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x13c914: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x13C914u;
    {
        const bool branch_taken_0x13c914 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C914u;
        // 0x13c918: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c914) {
            ctx->pc = 0x13C974u;
            goto label_13c974;
        }
    }
    ctx->pc = 0x13C91Cu;
    // 0x13c91c: 0x8e244404  lw          $a0, 0x4404($s1)
    ctx->pc = 0x13c91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13c920: 0x24100044  addiu       $s0, $zero, 0x44
    ctx->pc = 0x13c920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13c924: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13c924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c928: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13c928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13c92c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x13c92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13c930: 0xc08090e  jal         func_202438
    ctx->pc = 0x13C930u;
    SET_GPR_U32(ctx, 31, 0x13C938u);
    ctx->pc = 0x13C934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C930u;
    // 0x13c934: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13C930u, 0x13C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C938u;
label_13c938:
    // 0x13c938: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13c938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13c93c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13c93cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13c940:
    // 0x13c940: 0x1d07018  mult        $t6, $t6, $s0
    ctx->pc = 0x13c940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13c944: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x13c944u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x13c948: 0xadcf0040  sw          $t7, 0x40($t6)
    ctx->pc = 0x13c948u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 64), GPR_U32(ctx, 15));
    // 0x13c94c: 0x8e2d4408  lw          $t5, 0x4408($s1)
    ctx->pc = 0x13c94cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13c950: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x13c950u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13c954: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13c954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13c958: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13c958u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13c95c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x13c95cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13c960: 0xae2d4408  sw          $t5, 0x4408($s1)
    ctx->pc = 0x13c960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17416), GPR_U32(ctx, 13));
    // 0x13c964: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x13C964u;
    {
        const bool branch_taken_0x13c964 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x13C968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C964u;
        // 0x13c968: 0xae2e4404  sw          $t6, 0x4404($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c964) {
            ctx->pc = 0x13C970u;
            goto label_13c970;
        }
    }
    ctx->pc = 0x13C96Cu;
    // 0x13c96c: 0xae204404  sw          $zero, 0x4404($s1)
    ctx->pc = 0x13c96cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 0));
label_13c970:
    // 0x13c970: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x13c970u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13c974:
    // 0x13c974: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13c974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13c978: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13c978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13c97c: 0x1ee100b  movn        $v0, $t7, $t6
    ctx->pc = 0x13c97cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
label_13c980:
    // 0x13c980: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13c980u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13c984: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13c984u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13c988: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13c988u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13c98c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13c98cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13c990: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13c990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13c994: 0x3e00008  jr          $ra
    ctx->pc = 0x13C994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C994u;
        // 0x13c998: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C99Cu;
label_13c99c:
    // 0x13c99c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13c99cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c9a0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x13c9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13c9a4: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13C9A4u;
    SET_GPR_U32(ctx, 31, 0x13C9ACu);
    ctx->pc = 0x13C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C9A4u;
    // 0x13c9a8: 0x24a5a758  addiu       $a1, $a1, -0x58A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13C9A4u, 0x13C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C9ACu;
label_13c9ac:
    // 0x13c9ac: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13C9ACu;
    {
        const bool branch_taken_0x13c9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C9ACu;
        // 0x13c9b0: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c9ac) {
            ctx->pc = 0x13CA60u;
            goto label_13ca60;
        }
    }
    ctx->pc = 0x13C9B4u;
label_13c9b4:
    // 0x13c9b4: 0xc04ef18  jal         func_13BC60
    ctx->pc = 0x13C9B4u;
    SET_GPR_U32(ctx, 31, 0x13C9BCu);
    ctx->pc = 0x13C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C9B4u;
    // 0x13c9b8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BC60u, 0x13C9B4u, 0x13C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C9BCu;
label_13c9bc:
    // 0x13c9bc: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13c9bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x13c9c0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13c9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13c9c4: 0x25f1a3e0  addiu       $s1, $t7, -0x5C20
    ctx->pc = 0x13c9c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13c9c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13c9c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c9cc: 0x8e254404  lw          $a1, 0x4404($s1)
    ctx->pc = 0x13c9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x28E7E4u));
    // 0x13c9d0: 0x2484f0e8  addiu       $a0, $a0, -0xF18
    ctx->pc = 0x13c9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963432));
    // 0x13c9d4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13C9D4u;
    SET_GPR_U32(ctx, 31, 0x13C9DCu);
    ctx->pc = 0x13C9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13C9D4u;
    // 0x13c9d8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13C9D4u, 0x13C9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13C9DCu;
label_13c9dc:
    // 0x13c9dc: 0x8e2f4408  lw          $t7, 0x4408($s1)
    ctx->pc = 0x13c9dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13c9e0: 0x2def0100  sltiu       $t7, $t7, 0x100
    ctx->pc = 0x13c9e0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x13c9e4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x13C9E4u;
    {
        const bool branch_taken_0x13c9e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C9E4u;
        // 0x13c9e8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c9e4) {
            ctx->pc = 0x13CA44u;
            goto label_13ca44;
        }
    }
    ctx->pc = 0x13C9ECu;
    // 0x13c9ec: 0x8e244404  lw          $a0, 0x4404($s1)
    ctx->pc = 0x13c9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13c9f0: 0x24100044  addiu       $s0, $zero, 0x44
    ctx->pc = 0x13c9f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13c9f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13c9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13c9f8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13c9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13c9fc: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x13c9fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13ca00: 0xc08090e  jal         func_202438
    ctx->pc = 0x13CA00u;
    SET_GPR_U32(ctx, 31, 0x13CA08u);
    ctx->pc = 0x13CA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA00u;
    // 0x13ca04: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13CA00u, 0x13CA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA08u;
label_13ca08:
    // 0x13ca08: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13ca08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13ca0c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13ca0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13ca10: 0x1d07018  mult        $t6, $t6, $s0
    ctx->pc = 0x13ca10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13ca14: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x13ca14u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x13ca18: 0xadcf0040  sw          $t7, 0x40($t6)
    ctx->pc = 0x13ca18u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 64), GPR_U32(ctx, 15));
    // 0x13ca1c: 0x8e2d4408  lw          $t5, 0x4408($s1)
    ctx->pc = 0x13ca1cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13ca20: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x13ca20u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13ca24: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13ca24u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13ca28: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13ca28u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13ca2c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x13ca2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13ca30: 0xae2d4408  sw          $t5, 0x4408($s1)
    ctx->pc = 0x13ca30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17416), GPR_U32(ctx, 13));
    // 0x13ca34: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x13CA34u;
    {
        const bool branch_taken_0x13ca34 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x13CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CA34u;
        // 0x13ca38: 0xae2e4404  sw          $t6, 0x4404($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ca34) {
            ctx->pc = 0x13CA40u;
            goto label_13ca40;
        }
    }
    ctx->pc = 0x13CA3Cu;
    // 0x13ca3c: 0xae204404  sw          $zero, 0x4404($s1)
    ctx->pc = 0x13ca3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 0));
label_13ca40:
    // 0x13ca40: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x13ca40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13ca44:
    // 0x13ca44: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x13ca44u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x13ca48: 0x11e0ffcd  beqz        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x13CA48u;
    {
        const bool branch_taken_0x13ca48 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CA48u;
        // 0x13ca4c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ca48) {
            ctx->pc = 0x13C980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c980;
        }
    }
    ctx->pc = 0x13CA50u;
    // 0x13ca50: 0xc04ef36  jal         func_13BCD8
    ctx->pc = 0x13CA50u;
    SET_GPR_U32(ctx, 31, 0x13CA58u);
    ctx->pc = 0x13CA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA50u;
    // 0x13ca54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BCD8u, 0x13CA50u, 0x13CA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA58u;
label_13ca58:
    // 0x13ca58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13ca58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca5c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13ca5cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_13ca60:
    // 0x13ca60: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13ca60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13ca64: 0x25f1a3e0  addiu       $s1, $t7, -0x5C20
    ctx->pc = 0x13ca64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13ca68: 0x2484f0e8  addiu       $a0, $a0, -0xF18
    ctx->pc = 0x13ca68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963432));
    // 0x13ca6c: 0x8e254404  lw          $a1, 0x4404($s1)
    ctx->pc = 0x13ca6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13ca70: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13CA70u;
    SET_GPR_U32(ctx, 31, 0x13CA78u);
    ctx->pc = 0x13CA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA70u;
    // 0x13ca74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13CA70u, 0x13CA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CA78u;
label_13ca78:
    // 0x13ca78: 0x8e2f4408  lw          $t7, 0x4408($s1)
    ctx->pc = 0x13ca78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13ca7c: 0x2def0100  sltiu       $t7, $t7, 0x100
    ctx->pc = 0x13ca7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x13ca80: 0x11e0ffbc  beqz        $t7, . + 4 + (-0x44 << 2)
    ctx->pc = 0x13CA80u;
    {
        const bool branch_taken_0x13ca80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CA80u;
        // 0x13ca84: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ca80) {
            ctx->pc = 0x13C974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c974;
        }
    }
    ctx->pc = 0x13CA88u;
    // 0x13ca88: 0x8e244404  lw          $a0, 0x4404($s1)
    ctx->pc = 0x13ca88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13ca8c: 0x24100044  addiu       $s0, $zero, 0x44
    ctx->pc = 0x13ca8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13ca90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13ca90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ca94: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13ca94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13ca98: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x13ca98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13ca9c: 0xc08090e  jal         func_202438
    ctx->pc = 0x13CA9Cu;
    SET_GPR_U32(ctx, 31, 0x13CAA4u);
    ctx->pc = 0x13CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CA9Cu;
    // 0x13caa0: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13CA9Cu, 0x13CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAA4u;
label_13caa4:
    // 0x13caa4: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13caa4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13caa8: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x13CAA8u;
    {
        const bool branch_taken_0x13caa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CAA8u;
        // 0x13caac: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13caa8) {
            ctx->pc = 0x13C940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13c940;
        }
    }
    ctx->pc = 0x13CAB0u;
label_13cab0:
    // 0x13cab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x13cab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x13cab4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x13cab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cab8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x13cab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x13cabc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13cabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13cac0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x13cac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x13cac4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x13cac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x13cac8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x13cac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13cacc: 0xc0807e6  jal         func_201F98
    ctx->pc = 0x13CACCu;
    SET_GPR_U32(ctx, 31, 0x13CAD4u);
    ctx->pc = 0x13CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CACCu;
    // 0x13cad0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x13CACCu, 0x13CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAD4u;
label_13cad4:
    // 0x13cad4: 0x284f0005  slti        $t7, $v0, 0x5
    ctx->pc = 0x13cad4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x13cad8: 0x15e0003a  bnez        $t7, . + 4 + (0x3A << 2)
    ctx->pc = 0x13CAD8u;
    {
        const bool branch_taken_0x13cad8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13CADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CAD8u;
        // 0x13cadc: 0x2427821  addu        $t7, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cad8) {
            ctx->pc = 0x13CBC4u;
            goto label_13cbc4;
        }
    }
    ctx->pc = 0x13CAE0u;
    // 0x13cae0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x13cae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x13cae4: 0x25f0fffc  addiu       $s0, $t7, -0x4
    ctx->pc = 0x13cae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967292));
    // 0x13cae8: 0x24a5a750  addiu       $a1, $a1, -0x58B0
    ctx->pc = 0x13cae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944592));
    // 0x13caec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13caecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13caf0: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13CAF0u;
    SET_GPR_U32(ctx, 31, 0x13CAF8u);
    ctx->pc = 0x13CAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CAF0u;
    // 0x13caf4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13CAF0u, 0x13CAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CAF8u;
label_13caf8:
    // 0x13caf8: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13CAF8u;
    {
        const bool branch_taken_0x13caf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13CAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CAF8u;
        // 0x13cafc: 0x3c050038  lui         $a1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13caf8) {
            ctx->pc = 0x13CBACu;
            goto label_13cbac;
        }
    }
    ctx->pc = 0x13CB00u;
    // 0x13cb00: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13cb00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x13cb04: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cb04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cb08: 0x25f1a3e0  addiu       $s1, $t7, -0x5C20
    ctx->pc = 0x13cb08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13cb0c: 0x2484f0e8  addiu       $a0, $a0, -0xF18
    ctx->pc = 0x13cb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963432));
    // 0x13cb10: 0x8e254404  lw          $a1, 0x4404($s1)
    ctx->pc = 0x13cb10u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x28E7E4u));
    // 0x13cb14: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13CB14u;
    SET_GPR_U32(ctx, 31, 0x13CB1Cu);
    ctx->pc = 0x13CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CB14u;
    // 0x13cb18: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13CB14u, 0x13CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB1Cu;
label_13cb1c:
    // 0x13cb1c: 0x8e2f4408  lw          $t7, 0x4408($s1)
    ctx->pc = 0x13cb1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13cb20: 0x2def0100  sltiu       $t7, $t7, 0x100
    ctx->pc = 0x13cb20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x13cb24: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x13CB24u;
    {
        const bool branch_taken_0x13cb24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CB24u;
        // 0x13cb28: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cb24) {
            ctx->pc = 0x13CB84u;
            goto label_13cb84;
        }
    }
    ctx->pc = 0x13CB2Cu;
    // 0x13cb2c: 0x8e244404  lw          $a0, 0x4404($s1)
    ctx->pc = 0x13cb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cb30: 0x24100044  addiu       $s0, $zero, 0x44
    ctx->pc = 0x13cb30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13cb34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13cb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cb38: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13cb38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13cb3c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x13cb3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13cb40: 0xc08090e  jal         func_202438
    ctx->pc = 0x13CB40u;
    SET_GPR_U32(ctx, 31, 0x13CB48u);
    ctx->pc = 0x13CB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CB40u;
    // 0x13cb44: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13CB40u, 0x13CB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CB48u;
label_13cb48:
    // 0x13cb48: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13cb48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cb4c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13cb4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_13cb50:
    // 0x13cb50: 0x1d07018  mult        $t6, $t6, $s0
    ctx->pc = 0x13cb50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13cb54: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x13cb54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x13cb58: 0xadcf0040  sw          $t7, 0x40($t6)
    ctx->pc = 0x13cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 64), GPR_U32(ctx, 15));
    // 0x13cb5c: 0x8e2d4408  lw          $t5, 0x4408($s1)
    ctx->pc = 0x13cb5cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13cb60: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x13cb60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13cb64: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13cb64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cb68: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13cb68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13cb6c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x13cb6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13cb70: 0xae2d4408  sw          $t5, 0x4408($s1)
    ctx->pc = 0x13cb70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17416), GPR_U32(ctx, 13));
    // 0x13cb74: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x13CB74u;
    {
        const bool branch_taken_0x13cb74 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x13CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CB74u;
        // 0x13cb78: 0xae2e4404  sw          $t6, 0x4404($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cb74) {
            ctx->pc = 0x13CB80u;
            goto label_13cb80;
        }
    }
    ctx->pc = 0x13CB7Cu;
    // 0x13cb7c: 0xae204404  sw          $zero, 0x4404($s1)
    ctx->pc = 0x13cb7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 0));
label_13cb80:
    // 0x13cb80: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x13cb80u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13cb84:
    // 0x13cb84: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13cb88: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x13cb88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13cb8c: 0x1ee100b  movn        $v0, $t7, $t6
    ctx->pc = 0x13cb8cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
label_13cb90:
    // 0x13cb90: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13cb90u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13cb94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x13cb94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13cb98: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x13cb98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13cb9c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x13cb9cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x13cba0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13cba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13cba4: 0x3e00008  jr          $ra
    ctx->pc = 0x13CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CBA4u;
        // 0x13cba8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13CBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13CBACu;
label_13cbac:
    // 0x13cbac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13cbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cbb0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x13cbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13cbb4: 0xc0808a0  jal         func_202280
    ctx->pc = 0x13CBB4u;
    SET_GPR_U32(ctx, 31, 0x13CBBCu);
    ctx->pc = 0x13CBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBB4u;
    // 0x13cbb8: 0x24a5a758  addiu       $a1, $a1, -0x58A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202280u, 0x13CBB4u, 0x13CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBBCu;
label_13cbbc:
    // 0x13cbbc: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x13CBBCu;
    {
        const bool branch_taken_0x13cbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CBBCu;
        // 0x13cbc0: 0x3c0f0029  lui         $t7, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cbbc) {
            ctx->pc = 0x13CC70u;
            goto label_13cc70;
        }
    }
    ctx->pc = 0x13CBC4u;
label_13cbc4:
    // 0x13cbc4: 0xc04ef18  jal         func_13BC60
    ctx->pc = 0x13CBC4u;
    SET_GPR_U32(ctx, 31, 0x13CBCCu);
    ctx->pc = 0x13CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBC4u;
    // 0x13cbc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BC60u, 0x13CBC4u, 0x13CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBCCu;
label_13cbcc:
    // 0x13cbcc: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13cbccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
    // 0x13cbd0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cbd4: 0x25f1a3e0  addiu       $s1, $t7, -0x5C20
    ctx->pc = 0x13cbd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13cbd8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13cbd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cbdc: 0x8e254404  lw          $a1, 0x4404($s1)
    ctx->pc = 0x13cbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x28E7E4u));
    // 0x13cbe0: 0x2484f0e8  addiu       $a0, $a0, -0xF18
    ctx->pc = 0x13cbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963432));
    // 0x13cbe4: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13CBE4u;
    SET_GPR_U32(ctx, 31, 0x13CBECu);
    ctx->pc = 0x13CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CBE4u;
    // 0x13cbe8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13CBE4u, 0x13CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CBECu;
label_13cbec:
    // 0x13cbec: 0x8e2f4408  lw          $t7, 0x4408($s1)
    ctx->pc = 0x13cbecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13cbf0: 0x2def0100  sltiu       $t7, $t7, 0x100
    ctx->pc = 0x13cbf0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x13cbf4: 0x11e00017  beqz        $t7, . + 4 + (0x17 << 2)
    ctx->pc = 0x13CBF4u;
    {
        const bool branch_taken_0x13cbf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CBF4u;
        // 0x13cbf8: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cbf4) {
            ctx->pc = 0x13CC54u;
            goto label_13cc54;
        }
    }
    ctx->pc = 0x13CBFCu;
    // 0x13cbfc: 0x8e244404  lw          $a0, 0x4404($s1)
    ctx->pc = 0x13cbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cc00: 0x24100044  addiu       $s0, $zero, 0x44
    ctx->pc = 0x13cc00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13cc04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x13cc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc08: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13cc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13cc0c: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x13cc0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13cc10: 0xc08090e  jal         func_202438
    ctx->pc = 0x13CC10u;
    SET_GPR_U32(ctx, 31, 0x13CC18u);
    ctx->pc = 0x13CC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC10u;
    // 0x13cc14: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13CC10u, 0x13CC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC18u;
label_13cc18:
    // 0x13cc18: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13cc18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cc1c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13cc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13cc20: 0x1d07018  mult        $t6, $t6, $s0
    ctx->pc = 0x13cc20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x13cc24: 0x1d17021  addu        $t6, $t6, $s1
    ctx->pc = 0x13cc24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 17)));
    // 0x13cc28: 0xadcf0040  sw          $t7, 0x40($t6)
    ctx->pc = 0x13cc28u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 64), GPR_U32(ctx, 15));
    // 0x13cc2c: 0x8e2d4408  lw          $t5, 0x4408($s1)
    ctx->pc = 0x13cc2cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13cc30: 0x240f0100  addiu       $t7, $zero, 0x100
    ctx->pc = 0x13cc30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x13cc34: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13cc34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cc38: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x13cc38u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x13cc3c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x13cc3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x13cc40: 0xae2d4408  sw          $t5, 0x4408($s1)
    ctx->pc = 0x13cc40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17416), GPR_U32(ctx, 13));
    // 0x13cc44: 0x15cf0002  bne         $t6, $t7, . + 4 + (0x2 << 2)
    ctx->pc = 0x13CC44u;
    {
        const bool branch_taken_0x13cc44 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x13CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CC44u;
        // 0x13cc48: 0xae2e4404  sw          $t6, 0x4404($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cc44) {
            ctx->pc = 0x13CC50u;
            goto label_13cc50;
        }
    }
    ctx->pc = 0x13CC4Cu;
    // 0x13cc4c: 0xae204404  sw          $zero, 0x4404($s1)
    ctx->pc = 0x13cc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 17412), GPR_U32(ctx, 0));
label_13cc50:
    // 0x13cc50: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x13cc50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13cc54:
    // 0x13cc54: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x13cc54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x13cc58: 0x11e0ffcd  beqz        $t7, . + 4 + (-0x33 << 2)
    ctx->pc = 0x13CC58u;
    {
        const bool branch_taken_0x13cc58 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CC58u;
        // 0x13cc5c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cc58) {
            ctx->pc = 0x13CB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cb90;
        }
    }
    ctx->pc = 0x13CC60u;
    // 0x13cc60: 0xc04ef36  jal         func_13BCD8
    ctx->pc = 0x13CC60u;
    SET_GPR_U32(ctx, 31, 0x13CC68u);
    ctx->pc = 0x13CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC60u;
    // 0x13cc64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BCD8u, 0x13CC60u, 0x13CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC68u;
label_13cc68:
    // 0x13cc68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13cc68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cc6c: 0x3c0f0029  lui         $t7, 0x29
    ctx->pc = 0x13cc6cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)41 << 16));
label_13cc70:
    // 0x13cc70: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13cc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13cc74: 0x25f1a3e0  addiu       $s1, $t7, -0x5C20
    ctx->pc = 0x13cc74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294943712));
    // 0x13cc78: 0x2484f0e8  addiu       $a0, $a0, -0xF18
    ctx->pc = 0x13cc78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963432));
    // 0x13cc7c: 0x8e254404  lw          $a1, 0x4404($s1)
    ctx->pc = 0x13cc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cc80: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13CC80u;
    SET_GPR_U32(ctx, 31, 0x13CC88u);
    ctx->pc = 0x13CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CC80u;
    // 0x13cc84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13CC80u, 0x13CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CC88u;
label_13cc88:
    // 0x13cc88: 0x8e2f4408  lw          $t7, 0x4408($s1)
    ctx->pc = 0x13cc88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17416)));
    // 0x13cc8c: 0x2def0100  sltiu       $t7, $t7, 0x100
    ctx->pc = 0x13cc8cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x13cc90: 0x11e0ffbc  beqz        $t7, . + 4 + (-0x44 << 2)
    ctx->pc = 0x13CC90u;
    {
        const bool branch_taken_0x13cc90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CC90u;
        // 0x13cc94: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13cc90) {
            ctx->pc = 0x13CB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cb84;
        }
    }
    ctx->pc = 0x13CC98u;
    // 0x13cc98: 0x8e244404  lw          $a0, 0x4404($s1)
    ctx->pc = 0x13cc98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13cc9c: 0x24100044  addiu       $s0, $zero, 0x44
    ctx->pc = 0x13cc9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x13cca0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x13cca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13cca4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x13cca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x13cca8: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x13cca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x13ccac: 0xc08090e  jal         func_202438
    ctx->pc = 0x13CCACu;
    SET_GPR_U32(ctx, 31, 0x13CCB4u);
    ctx->pc = 0x13CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13CCACu;
    // 0x13ccb0: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x13CCACu, 0x13CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13CCB4u;
label_13ccb4:
    // 0x13ccb4: 0x8e2e4404  lw          $t6, 0x4404($s1)
    ctx->pc = 0x13ccb4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 17412)));
    // 0x13ccb8: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x13CCB8u;
    {
        const bool branch_taken_0x13ccb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13CCB8u;
        // 0x13ccbc: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ccb8) {
            ctx->pc = 0x13CB50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13cb50;
        }
    }
    ctx->pc = 0x13CCC0u;
}
