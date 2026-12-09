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

// Function: sub_00105510
// Address: 0x105510 - 0x105820
void sub_00105510_0x105510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105510_0x105510");
#endif

    switch (ctx->pc) {
        case 0x10551cu: goto label_10551c;
        case 0x105528u: goto label_105528;
        case 0x10553cu: goto label_10553c;
        case 0x105550u: goto label_105550;
        case 0x105558u: goto label_105558;
        case 0x105564u: goto label_105564;
        case 0x105578u: goto label_105578;
        case 0x105584u: goto label_105584;
        case 0x10558cu: goto label_10558c;
        case 0x105594u: goto label_105594;
        case 0x1055a8u: goto label_1055a8;
        case 0x1055b4u: goto label_1055b4;
        case 0x1055c0u: goto label_1055c0;
        case 0x1055c4u: goto label_1055c4;
        case 0x1055ccu: goto label_1055cc;
        case 0x1055d8u: goto label_1055d8;
        case 0x1055ecu: goto label_1055ec;
        case 0x105600u: goto label_105600;
        case 0x105614u: goto label_105614;
        case 0x105628u: goto label_105628;
        case 0x105638u: goto label_105638;
        case 0x105640u: goto label_105640;
        case 0x105654u: goto label_105654;
        case 0x105668u: goto label_105668;
        case 0x10567cu: goto label_10567c;
        case 0x105690u: goto label_105690;
        case 0x1056a4u: goto label_1056a4;
        case 0x1056b8u: goto label_1056b8;
        case 0x1056ccu: goto label_1056cc;
        case 0x1056e0u: goto label_1056e0;
        case 0x1056f4u: goto label_1056f4;
        case 0x105708u: goto label_105708;
        case 0x10571cu: goto label_10571c;
        case 0x105730u: goto label_105730;
        case 0x105744u: goto label_105744;
        case 0x105758u: goto label_105758;
        case 0x105760u: goto label_105760;
        case 0x105768u: goto label_105768;
        case 0x105774u: goto label_105774;
        case 0x105784u: goto label_105784;
        case 0x10578cu: goto label_10578c;
        case 0x1057a0u: goto label_1057a0;
        case 0x1057acu: goto label_1057ac;
        case 0x1057b4u: goto label_1057b4;
        case 0x1057c4u: goto label_1057c4;
        case 0x1057ccu: goto label_1057cc;
        case 0x1057d4u: goto label_1057d4;
        case 0x1057dcu: goto label_1057dc;
        case 0x1057ecu: goto label_1057ec;
        case 0x1057f4u: goto label_1057f4;
        case 0x105804u: goto label_105804;
        case 0x105814u: goto label_105814;
        default: break;
    }

    ctx->pc = 0x105510u;

    // 0x105510: 0xae2f0040  sw          $t7, 0x40($s1)
    ctx->pc = 0x105510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 15));
    // 0x105514: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x105514u;
    {
        const bool branch_taken_0x105514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105514u;
        // 0x105518: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105514) {
            ctx->pc = 0x105498u;
            return;
        }
    }
    ctx->pc = 0x10551Cu;
label_10551c:
    // 0x10551c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10551cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105520: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105520u;
    SET_GPR_U32(ctx, 31, 0x105528u);
    ctx->pc = 0x105524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105520u;
    // 0x105524: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105520u, 0x105528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105528u;
label_105528:
    // 0x105528: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x105528u;
    {
        const bool branch_taken_0x105528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105528u;
        // 0x10552c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105528) {
            ctx->pc = 0x105544u;
            goto label_105544;
        }
    }
    ctx->pc = 0x105530u;
    // 0x105530: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105534: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105534u;
    SET_GPR_U32(ctx, 31, 0x10553Cu);
    ctx->pc = 0x105538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105534u;
    // 0x105538: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105534u, 0x10553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10553Cu;
label_10553c:
    // 0x10553c: 0x1040ffd7  beqz        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x10553Cu;
    {
        const bool branch_taken_0x10553c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10553Cu;
        // 0x105540: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10553c) {
            ctx->pc = 0x10549Cu;
            return;
        }
    }
    ctx->pc = 0x105544u;
label_105544:
    // 0x105544: 0x240e0006  addiu       $t6, $zero, 0x6
    ctx->pc = 0x105544u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x105548: 0xae2f0040  sw          $t7, 0x40($s1)
    ctx->pc = 0x105548u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 15));
    // 0x10554c: 0x0  nop
    ctx->pc = 0x10554cu;
    // NOP
label_105550:
    // 0x105550: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x105550u;
    {
        const bool branch_taken_0x105550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105550u;
        // 0x105554: 0xae2e0030  sw          $t6, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105550) {
            ctx->pc = 0x10549Cu;
            return;
        }
    }
    ctx->pc = 0x105558u;
label_105558:
    // 0x105558: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10555c: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x10555Cu;
    SET_GPR_U32(ctx, 31, 0x105564u);
    ctx->pc = 0x105560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10555Cu;
    // 0x105560: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x10555Cu, 0x105564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105564u;
label_105564:
    // 0x105564: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x105564u;
    {
        const bool branch_taken_0x105564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105564u;
        // 0x105568: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105564) {
            ctx->pc = 0x105580u;
            goto label_105580;
        }
    }
    ctx->pc = 0x10556Cu;
    // 0x10556c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10556cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105570: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105570u;
    SET_GPR_U32(ctx, 31, 0x105578u);
    ctx->pc = 0x105574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105570u;
    // 0x105574: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105570u, 0x105578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105578u;
label_105578:
    // 0x105578: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x105578u;
    {
        const bool branch_taken_0x105578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105578u;
        // 0x10557c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105578) {
            ctx->pc = 0x10558Cu;
            goto label_10558c;
        }
    }
    ctx->pc = 0x105580u;
label_105580:
    // 0x105580: 0xae2f0044  sw          $t7, 0x44($s1)
    ctx->pc = 0x105580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 15));
label_105584:
    // 0x105584: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x105584u;
    {
        const bool branch_taken_0x105584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105584u;
        // 0x105588: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105584) {
            ctx->pc = 0x105550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105550;
        }
    }
    ctx->pc = 0x10558Cu;
label_10558c:
    // 0x10558c: 0xc040d72  jal         func_1035C8
    ctx->pc = 0x10558Cu;
    SET_GPR_U32(ctx, 31, 0x105594u);
    ctx->pc = 0x105590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10558Cu;
    // 0x105590: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035C8u, 0x10558Cu, 0x105594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105594u;
label_105594:
    // 0x105594: 0x1040ffc1  beqz        $v0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x105594u;
    {
        const bool branch_taken_0x105594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105594u;
        // 0x105598: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105594) {
            ctx->pc = 0x10549Cu;
            return;
        }
    }
    ctx->pc = 0x10559Cu;
    // 0x10559c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x10559Cu;
    {
        const bool branch_taken_0x10559c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1055A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10559Cu;
        // 0x1055a0: 0xae2f0044  sw          $t7, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10559c) {
            ctx->pc = 0x105584u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105584;
        }
    }
    ctx->pc = 0x1055A4u;
    // 0x1055a4: 0x0  nop
    ctx->pc = 0x1055a4u;
    // NOP
label_1055a8:
    // 0x1055a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1055a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1055ac: 0xc0405d6  jal         func_101758
    ctx->pc = 0x1055ACu;
    SET_GPR_U32(ctx, 31, 0x1055B4u);
    ctx->pc = 0x1055B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1055ACu;
    // 0x1055b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x1055ACu, 0x1055B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1055B4u;
label_1055b4:
    // 0x1055b4: 0x904f0000  lbu         $t7, 0x0($v0)
    ctx->pc = 0x1055b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1055b8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1055B8u;
    {
        const bool branch_taken_0x1055b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1055BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1055B8u;
        // 0x1055bc: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1055b8) {
            ctx->pc = 0x1055CCu;
            goto label_1055cc;
        }
    }
    ctx->pc = 0x1055C0u;
label_1055c0:
    // 0x1055c0: 0xae2f0048  sw          $t7, 0x48($s1)
    ctx->pc = 0x1055c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 15));
label_1055c4:
    // 0x1055c4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x1055C4u;
    {
        const bool branch_taken_0x1055c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1055C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1055C4u;
        // 0x1055c8: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1055c4) {
            ctx->pc = 0x105550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105550;
        }
    }
    ctx->pc = 0x1055CCu;
label_1055cc:
    // 0x1055cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1055ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1055d0: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1055D0u;
    SET_GPR_U32(ctx, 31, 0x1055D8u);
    ctx->pc = 0x1055D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1055D0u;
    // 0x1055d4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1055D0u, 0x1055D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1055D8u;
label_1055d8:
    // 0x1055d8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1055D8u;
    {
        const bool branch_taken_0x1055d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1055DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1055D8u;
        // 0x1055dc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1055d8) {
            ctx->pc = 0x1055C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1055c0;
        }
    }
    ctx->pc = 0x1055E0u;
    // 0x1055e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1055e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1055e4: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1055E4u;
    SET_GPR_U32(ctx, 31, 0x1055ECu);
    ctx->pc = 0x1055E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1055E4u;
    // 0x1055e8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1055E4u, 0x1055ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1055ECu;
label_1055ec:
    // 0x1055ec: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1055ECu;
    {
        const bool branch_taken_0x1055ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1055F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1055ECu;
        // 0x1055f0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1055ec) {
            ctx->pc = 0x1055C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1055c0;
        }
    }
    ctx->pc = 0x1055F4u;
    // 0x1055f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1055f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1055f8: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1055F8u;
    SET_GPR_U32(ctx, 31, 0x105600u);
    ctx->pc = 0x1055FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1055F8u;
    // 0x1055fc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1055F8u, 0x105600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105600u;
label_105600:
    // 0x105600: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x105600u;
    {
        const bool branch_taken_0x105600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105600u;
        // 0x105604: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105600) {
            ctx->pc = 0x1055C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1055c0;
        }
    }
    ctx->pc = 0x105608u;
    // 0x105608: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10560c: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x10560Cu;
    SET_GPR_U32(ctx, 31, 0x105614u);
    ctx->pc = 0x105610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10560Cu;
    // 0x105610: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x10560Cu, 0x105614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105614u;
label_105614:
    // 0x105614: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x105614u;
    {
        const bool branch_taken_0x105614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105614u;
        // 0x105618: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105614) {
            ctx->pc = 0x1055C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1055c0;
        }
    }
    ctx->pc = 0x10561Cu;
    // 0x10561c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10561cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105620: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105620u;
    SET_GPR_U32(ctx, 31, 0x105628u);
    ctx->pc = 0x105624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105620u;
    // 0x105624: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105620u, 0x105628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105628u;
label_105628:
    // 0x105628: 0x1040ff9c  beqz        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x105628u;
    {
        const bool branch_taken_0x105628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105628u;
        // 0x10562c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105628) {
            ctx->pc = 0x10549Cu;
            return;
        }
    }
    ctx->pc = 0x105630u;
    // 0x105630: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x105630u;
    {
        const bool branch_taken_0x105630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105630u;
        // 0x105634: 0xae2f0048  sw          $t7, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105630) {
            ctx->pc = 0x1055C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1055c4;
        }
    }
    ctx->pc = 0x105638u;
label_105638:
    // 0x105638: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x105638u;
    SET_GPR_U32(ctx, 31, 0x105640u);
    ctx->pc = 0x10563Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105638u;
    // 0x10563c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x105638u, 0x105640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105640u;
label_105640:
    // 0x105640: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x105640u;
    {
        const bool branch_taken_0x105640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105640u;
        // 0x105644: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105640) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x105648u;
    // 0x105648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10564c: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x10564Cu;
    SET_GPR_U32(ctx, 31, 0x105654u);
    ctx->pc = 0x105650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10564Cu;
    // 0x105650: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x10564Cu, 0x105654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105654u;
label_105654:
    // 0x105654: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x105654u;
    {
        const bool branch_taken_0x105654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105654u;
        // 0x105658: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105654) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x10565Cu;
    // 0x10565c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x10565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105660: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105660u;
    SET_GPR_U32(ctx, 31, 0x105668u);
    ctx->pc = 0x105664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105660u;
    // 0x105664: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105660u, 0x105668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105668u;
label_105668:
    // 0x105668: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x105668u;
    {
        const bool branch_taken_0x105668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10566Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105668u;
        // 0x10566c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105668) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x105670u;
    // 0x105670: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105674: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105674u;
    SET_GPR_U32(ctx, 31, 0x10567Cu);
    ctx->pc = 0x105678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105674u;
    // 0x105678: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105674u, 0x10567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10567Cu;
label_10567c:
    // 0x10567c: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x10567Cu;
    {
        const bool branch_taken_0x10567c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10567Cu;
        // 0x105680: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10567c) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x105684u;
    // 0x105684: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105688: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105688u;
    SET_GPR_U32(ctx, 31, 0x105690u);
    ctx->pc = 0x10568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105688u;
    // 0x10568c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105688u, 0x105690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105690u;
label_105690:
    // 0x105690: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x105690u;
    {
        const bool branch_taken_0x105690 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105690u;
        // 0x105694: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105690) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x105698u;
    // 0x105698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10569c: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x10569Cu;
    SET_GPR_U32(ctx, 31, 0x1056A4u);
    ctx->pc = 0x1056A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10569Cu;
    // 0x1056a0: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x10569Cu, 0x1056A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1056A4u;
label_1056a4:
    // 0x1056a4: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1056A4u;
    {
        const bool branch_taken_0x1056a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1056A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056A4u;
        // 0x1056a8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056a4) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x1056ACu;
    // 0x1056ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1056acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1056b0: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1056B0u;
    SET_GPR_U32(ctx, 31, 0x1056B8u);
    ctx->pc = 0x1056B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1056B0u;
    // 0x1056b4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1056B0u, 0x1056B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1056B8u;
label_1056b8:
    // 0x1056b8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1056B8u;
    {
        const bool branch_taken_0x1056b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1056BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056B8u;
        // 0x1056bc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056b8) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x1056C0u;
    // 0x1056c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1056c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1056c4: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1056C4u;
    SET_GPR_U32(ctx, 31, 0x1056CCu);
    ctx->pc = 0x1056C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1056C4u;
    // 0x1056c8: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1056C4u, 0x1056CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1056CCu;
label_1056cc:
    // 0x1056cc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1056CCu;
    {
        const bool branch_taken_0x1056cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1056D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056CCu;
        // 0x1056d0: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056cc) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x1056D4u;
    // 0x1056d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1056d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1056d8: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1056D8u;
    SET_GPR_U32(ctx, 31, 0x1056E0u);
    ctx->pc = 0x1056DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1056D8u;
    // 0x1056dc: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1056D8u, 0x1056E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1056E0u;
label_1056e0:
    // 0x1056e0: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1056E0u;
    {
        const bool branch_taken_0x1056e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1056E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056E0u;
        // 0x1056e4: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056e0) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x1056E8u;
    // 0x1056e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1056e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1056ec: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x1056ECu;
    SET_GPR_U32(ctx, 31, 0x1056F4u);
    ctx->pc = 0x1056F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1056ECu;
    // 0x1056f0: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x1056ECu, 0x1056F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1056F4u;
label_1056f4:
    // 0x1056f4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1056F4u;
    {
        const bool branch_taken_0x1056f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1056F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1056F4u;
        // 0x1056f8: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1056f4) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x1056FCu;
    // 0x1056fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1056fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105700: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105700u;
    SET_GPR_U32(ctx, 31, 0x105708u);
    ctx->pc = 0x105704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105700u;
    // 0x105704: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105700u, 0x105708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105708u;
label_105708:
    // 0x105708: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x105708u;
    {
        const bool branch_taken_0x105708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105708u;
        // 0x10570c: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105708) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x105710u;
    // 0x105710: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105714: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105714u;
    SET_GPR_U32(ctx, 31, 0x10571Cu);
    ctx->pc = 0x105718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105714u;
    // 0x105718: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105714u, 0x10571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10571Cu;
label_10571c:
    // 0x10571c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10571Cu;
    {
        const bool branch_taken_0x10571c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10571Cu;
        // 0x105720: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10571c) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x105724u;
    // 0x105724: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x105728: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x105728u;
    SET_GPR_U32(ctx, 31, 0x105730u);
    ctx->pc = 0x10572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105728u;
    // 0x10572c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x105728u, 0x105730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105730u;
label_105730:
    // 0x105730: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x105730u;
    {
        const bool branch_taken_0x105730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x105734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105730u;
        // 0x105734: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105730) {
            ctx->pc = 0x10574Cu;
            goto label_10574c;
        }
    }
    ctx->pc = 0x105738u;
    // 0x105738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x105738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10573c: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x10573Cu;
    SET_GPR_U32(ctx, 31, 0x105744u);
    ctx->pc = 0x105740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10573Cu;
    // 0x105740: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x10573Cu, 0x105744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105744u;
label_105744:
    // 0x105744: 0x1040ff55  beqz        $v0, . + 4 + (-0xAB << 2)
    ctx->pc = 0x105744u;
    {
        const bool branch_taken_0x105744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105744u;
        // 0x105748: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105744) {
            ctx->pc = 0x10549Cu;
            return;
        }
    }
    ctx->pc = 0x10574Cu;
label_10574c:
    // 0x10574c: 0xae2f004c  sw          $t7, 0x4C($s1)
    ctx->pc = 0x10574cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 15));
    // 0x105750: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x105750u;
    {
        const bool branch_taken_0x105750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105750u;
        // 0x105754: 0x240e0005  addiu       $t6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105750) {
            ctx->pc = 0x105550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_105550;
        }
    }
    ctx->pc = 0x105758u;
label_105758:
    // 0x105758: 0xc041b78  jal         func_106DE0
    ctx->pc = 0x105758u;
    SET_GPR_U32(ctx, 31, 0x105760u);
    ctx->pc = 0x10575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105758u;
    // 0x10575c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106DE0u, 0x105758u, 0x105760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105760u;
label_105760:
    // 0x105760: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105760u;
    SET_GPR_U32(ctx, 31, 0x105768u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105760u, 0x105768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105768u;
label_105768:
    // 0x105768: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x105768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x10576c: 0xc040d7e  jal         func_1035F8
    ctx->pc = 0x10576Cu;
    SET_GPR_U32(ctx, 31, 0x105774u);
    ctx->pc = 0x105770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10576Cu;
    // 0x105770: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035F8u, 0x10576Cu, 0x105774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105774u;
label_105774:
    // 0x105774: 0x1040ff48  beqz        $v0, . + 4 + (-0xB8 << 2)
    ctx->pc = 0x105774u;
    {
        const bool branch_taken_0x105774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x105778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105774u;
        // 0x105778: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105774) {
            ctx->pc = 0x105498u;
            return;
        }
    }
    ctx->pc = 0x10577Cu;
    // 0x10577c: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x10577Cu;
    SET_GPR_U32(ctx, 31, 0x105784u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x10577Cu, 0x105784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105784u;
label_105784:
    // 0x105784: 0xc040b0a  jal         func_102C28
    ctx->pc = 0x105784u;
    SET_GPR_U32(ctx, 31, 0x10578Cu);
    ctx->pc = 0x105788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105784u;
    // 0x105788: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102C28u, 0x105784u, 0x10578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10578Cu;
label_10578c:
    // 0x10578c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x10578cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x105790: 0x5040ff43  beql        $v0, $zero, . + 4 + (-0xBD << 2)
    ctx->pc = 0x105790u;
    {
        const bool branch_taken_0x105790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x105790) {
            ctx->pc = 0x105794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x105790u;
            // 0x105794: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1054A0u;
            return;
        }
    }
    ctx->pc = 0x105798u;
    // 0x105798: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105798u;
    SET_GPR_U32(ctx, 31, 0x1057A0u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105798u, 0x1057A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057A0u;
label_1057a0:
    // 0x1057a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1057a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1057a4: 0xc041390  jal         func_104E40
    ctx->pc = 0x1057A4u;
    SET_GPR_U32(ctx, 31, 0x1057ACu);
    ctx->pc = 0x1057A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1057A4u;
    // 0x1057a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104E40u, 0x1057A4u, 0x1057ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057ACu;
label_1057ac:
    // 0x1057ac: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1057ACu;
    SET_GPR_U32(ctx, 31, 0x1057B4u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1057ACu, 0x1057B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057B4u;
label_1057b4:
    // 0x1057b4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1057b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1057b8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1057b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1057bc: 0xc040d78  jal         func_1035E0
    ctx->pc = 0x1057BCu;
    SET_GPR_U32(ctx, 31, 0x1057C4u);
    ctx->pc = 0x1057C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1057BCu;
    // 0x1057c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x1057BCu, 0x1057C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057C4u;
label_1057c4:
    // 0x1057c4: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x1057C4u;
    {
        const bool branch_taken_0x1057c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1057C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1057C4u;
        // 0x1057c8: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1057c4) {
            ctx->pc = 0x105498u;
            return;
        }
    }
    ctx->pc = 0x1057CCu;
label_1057cc:
    // 0x1057cc: 0xc041b78  jal         func_106DE0
    ctx->pc = 0x1057CCu;
    SET_GPR_U32(ctx, 31, 0x1057D4u);
    ctx->pc = 0x1057D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1057CCu;
    // 0x1057d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106DE0u, 0x1057CCu, 0x1057D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057D4u;
label_1057d4:
    // 0x1057d4: 0xc041a70  jal         func_1069C0
    ctx->pc = 0x1057D4u;
    SET_GPR_U32(ctx, 31, 0x1057DCu);
    ctx->pc = 0x1069C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1069C0u, 0x1057D4u, 0x1057DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057DCu;
label_1057dc:
    // 0x1057dc: 0x1040ff2e  beqz        $v0, . + 4 + (-0xD2 << 2)
    ctx->pc = 0x1057DCu;
    {
        const bool branch_taken_0x1057dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1057E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1057DCu;
        // 0x1057e0: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1057dc) {
            ctx->pc = 0x105498u;
            return;
        }
    }
    ctx->pc = 0x1057E4u;
    // 0x1057e4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1057E4u;
    SET_GPR_U32(ctx, 31, 0x1057ECu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1057E4u, 0x1057ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057ECu;
label_1057ec:
    // 0x1057ec: 0xc041254  jal         func_104950
    ctx->pc = 0x1057ECu;
    SET_GPR_U32(ctx, 31, 0x1057F4u);
    ctx->pc = 0x1057F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1057ECu;
    // 0x1057f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x1057ECu, 0x1057F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1057F4u;
label_1057f4:
    // 0x1057f4: 0x1040ff29  beqz        $v0, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x1057F4u;
    {
        const bool branch_taken_0x1057f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1057F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1057F4u;
        // 0x1057f8: 0x240f0007  addiu       $t7, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1057f4) {
            ctx->pc = 0x10549Cu;
            return;
        }
    }
    ctx->pc = 0x1057FCu;
    // 0x1057fc: 0x1000ff27  b           . + 4 + (-0xD9 << 2)
    ctx->pc = 0x1057FCu;
    {
        const bool branch_taken_0x1057fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1057FCu;
        // 0x105800: 0xae2f0030  sw          $t7, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1057fc) {
            ctx->pc = 0x10549Cu;
            return;
        }
    }
    ctx->pc = 0x105804u;
label_105804:
    // 0x105804: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x105804u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x105808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x105808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10580c: 0xc059c1c  jal         func_167070
    ctx->pc = 0x10580Cu;
    SET_GPR_U32(ctx, 31, 0x105814u);
    ctx->pc = 0x105810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10580Cu;
    // 0x105810: 0x24847c14  addiu       $a0, $a0, 0x7C14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31764));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167070u, 0x10580Cu, 0x105814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105814u;
label_105814:
    // 0x105814: 0x1000ff22  b           . + 4 + (-0xDE << 2)
    ctx->pc = 0x105814u;
    {
        const bool branch_taken_0x105814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x105818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x105814u;
        // 0x105818: 0x3c0f0038  lui         $t7, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x105814) {
            ctx->pc = 0x1054A0u;
            return;
        }
    }
    ctx->pc = 0x10581Cu;
    // 0x10581c: 0x0  nop
    ctx->pc = 0x10581cu;
    // NOP
    ctx->pc = 0x105820u;
}
