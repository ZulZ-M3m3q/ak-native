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

// Function: sub_00151508
// Address: 0x151508 - 0x1515a0
void sub_00151508_0x151508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151508_0x151508");
#endif

    switch (ctx->pc) {
        case 0x151508u: goto label_151508;
        case 0x15150cu: goto label_15150c;
        case 0x151510u: goto label_151510;
        case 0x151514u: goto label_151514;
        case 0x151518u: goto label_151518;
        case 0x15151cu: goto label_15151c;
        case 0x151520u: goto label_151520;
        case 0x151524u: goto label_151524;
        case 0x151528u: goto label_151528;
        case 0x15152cu: goto label_15152c;
        case 0x151530u: goto label_151530;
        case 0x151534u: goto label_151534;
        case 0x151538u: goto label_151538;
        case 0x15153cu: goto label_15153c;
        case 0x151540u: goto label_151540;
        case 0x151544u: goto label_151544;
        case 0x151548u: goto label_151548;
        case 0x15154cu: goto label_15154c;
        case 0x151550u: goto label_151550;
        case 0x151554u: goto label_151554;
        case 0x151558u: goto label_151558;
        case 0x15155cu: goto label_15155c;
        case 0x151560u: goto label_151560;
        case 0x151564u: goto label_151564;
        case 0x151568u: goto label_151568;
        case 0x15156cu: goto label_15156c;
        case 0x151570u: goto label_151570;
        case 0x151574u: goto label_151574;
        case 0x151578u: goto label_151578;
        case 0x15157cu: goto label_15157c;
        case 0x151580u: goto label_151580;
        case 0x151584u: goto label_151584;
        case 0x151588u: goto label_151588;
        case 0x15158cu: goto label_15158c;
        case 0x151590u: goto label_151590;
        case 0x151594u: goto label_151594;
        case 0x151598u: goto label_151598;
        case 0x15159cu: goto label_15159c;
        default: break;
    }

    ctx->pc = 0x151508u;

label_151508:
    // 0x151508: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x151508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_15150c:
    // 0x15150c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x15150cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_151510:
    // 0x151510: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x151510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_151514:
    // 0x151514: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x151514u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_151518:
    // 0x151518: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x151518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15151c:
    // 0x15151c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15151cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_151520:
    // 0x151520: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x151520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_151524:
    // 0x151524: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x151524u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151528:
    // 0x151528: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x151528u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_15152c:
    // 0x15152c: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x15152cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_151530:
    // 0x151530: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x151530u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151534:
    // 0x151534: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x151534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_151538:
    // 0x151538: 0x40f809  jalr        $v0
label_15153c:
    if (ctx->pc == 0x15153Cu) {
        ctx->pc = 0x15153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151538u;
        // 0x15153c: 0x8dc50048  lw          $a1, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151540u;
        goto label_151540;
    }
    ctx->pc = 0x151538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151540u);
        ctx->pc = 0x15153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151538u;
        // 0x15153c: 0x8dc50048  lw          $a1, 0x48($t6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151538u, 0x151540u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151540u;
label_151540:
    // 0x151540: 0x8c4f0020  lw          $t7, 0x20($v0)
    ctx->pc = 0x151540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_151544:
    // 0x151544: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
label_151548:
    if (ctx->pc == 0x151548u) {
        ctx->pc = 0x151548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151544u;
        // 0x151548: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15154Cu;
        goto label_15154c;
    }
    ctx->pc = 0x151544u;
    {
        const bool branch_taken_0x151544 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x151548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151544u;
        // 0x151548: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151544) {
            ctx->pc = 0x151580u;
            goto label_151580;
        }
    }
    ctx->pc = 0x15154Cu;
label_15154c:
    // 0x15154c: 0x8e0f0024  lw          $t7, 0x24($s0)
    ctx->pc = 0x15154cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_151550:
    // 0x151550: 0x117080  sll         $t6, $s1, 2
    ctx->pc = 0x151550u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_151554:
    // 0x151554: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x151554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_151558:
    // 0x151558: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x151558u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_15155c:
    // 0x15155c: 0xc08057d  jal         func_2015F4
label_151560:
    if (ctx->pc == 0x151560u) {
        ctx->pc = 0x151560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15155Cu;
        // 0x151560: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151564u;
        goto label_151564;
    }
    ctx->pc = 0x15155Cu;
    SET_GPR_U32(ctx, 31, 0x151564u);
    ctx->pc = 0x151560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15155Cu;
    // 0x151560: 0x8dc40000  lw          $a0, 0x0($t6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x15155Cu, 0x151564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151564u;
label_151564:
    // 0x151564: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x151564u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_151568:
    // 0x151568: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_15156c:
    if (ctx->pc == 0x15156Cu) {
        ctx->pc = 0x15156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151568u;
        // 0x15156c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151570u;
        goto label_151570;
    }
    ctx->pc = 0x151568u;
    {
        const bool branch_taken_0x151568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151568u;
        // 0x15156c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151568) {
            ctx->pc = 0x151584u;
            goto label_151584;
        }
    }
    ctx->pc = 0x151570u;
label_151570:
    // 0x151570: 0x8e0f0020  lw          $t7, 0x20($s0)
    ctx->pc = 0x151570u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_151574:
    // 0x151574: 0x22f782b  sltu        $t7, $s1, $t7
    ctx->pc = 0x151574u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_151578:
    // 0x151578: 0x55e0fff5  bnel        $t7, $zero, . + 4 + (-0xB << 2)
label_15157c:
    if (ctx->pc == 0x15157Cu) {
        ctx->pc = 0x15157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151578u;
        // 0x15157c: 0x8e0f0024  lw          $t7, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151580u;
        goto label_151580;
    }
    ctx->pc = 0x151578u;
    {
        const bool branch_taken_0x151578 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x151578) {
            ctx->pc = 0x15157Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151578u;
            // 0x15157c: 0x8e0f0024  lw          $t7, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x151550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151550;
        }
    }
    ctx->pc = 0x151580u;
label_151580:
    // 0x151580: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x151580u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151584:
    // 0x151584: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x151584u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_151588:
    // 0x151588: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x151588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_15158c:
    // 0x15158c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15158cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_151590:
    // 0x151590: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x151590u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_151594:
    // 0x151594: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x151594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_151598:
    // 0x151598: 0x3e00008  jr          $ra
label_15159c:
    if (ctx->pc == 0x15159Cu) {
        ctx->pc = 0x15159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151598u;
        // 0x15159c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1515A0u;
        goto label_fallthrough_0x151598;
    }
    ctx->pc = 0x151598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151598u;
        // 0x15159c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x151598:
    ctx->pc = 0x1515A0u;
}
