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

// Function: sub_00197670
// Address: 0x197670 - 0x197788
void sub_00197670_0x197670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00197670_0x197670");
#endif

    switch (ctx->pc) {
        case 0x197698u: goto label_197698;
        case 0x1976b0u: goto label_1976b0;
        case 0x1976c4u: goto label_1976c4;
        case 0x1976ccu: goto label_1976cc;
        case 0x1976d8u: goto label_1976d8;
        case 0x1976e8u: goto label_1976e8;
        case 0x197704u: goto label_197704;
        case 0x19770cu: goto label_19770c;
        case 0x197718u: goto label_197718;
        case 0x197720u: goto label_197720;
        case 0x197728u: goto label_197728;
        case 0x197730u: goto label_197730;
        case 0x197748u: goto label_197748;
        case 0x197750u: goto label_197750;
        case 0x197764u: goto label_197764;
        case 0x19776cu: goto label_19776c;
        default: break;
    }

    ctx->pc = 0x197670u;

    // 0x197670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x197670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x197674: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x197674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x197678: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x197678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x19767c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19767cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197680: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x197680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x197684: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x197684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x197688: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x197688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19768c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19768cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x197690: 0xc06cffe  jal         func_1B3FF8
    ctx->pc = 0x197690u;
    SET_GPR_U32(ctx, 31, 0x197698u);
    ctx->pc = 0x197694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197690u;
    // 0x197694: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3FF8u, 0x197690u, 0x197698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197698u;
label_197698:
    // 0x197698: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x197698u;
    {
        const bool branch_taken_0x197698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x197698) {
            ctx->pc = 0x19769Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x197698u;
            // 0x19769c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x197704u;
            goto label_197704;
        }
    }
    ctx->pc = 0x1976A0u;
    // 0x1976a0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1976a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1976a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1976a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1976a8: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1976A8u;
    SET_GPR_U32(ctx, 31, 0x1976B0u);
    ctx->pc = 0x1976ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1976A8u;
    // 0x1976ac: 0x2484be68  addiu       $a0, $a0, -0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1976A8u, 0x1976B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1976B0u;
label_1976b0:
    // 0x1976b0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1976b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1976b4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x1976b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x1976b8: 0x2484be88  addiu       $a0, $a0, -0x4178
    ctx->pc = 0x1976b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950536));
    // 0x1976bc: 0x24a5be98  addiu       $a1, $a1, -0x4168
    ctx->pc = 0x1976bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950552));
    // 0x1976c0: 0x2406015f  addiu       $a2, $zero, 0x15F
    ctx->pc = 0x1976c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 351));
label_1976c4:
    // 0x1976c4: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1976C4u;
    SET_GPR_U32(ctx, 31, 0x1976CCu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1976C4u, 0x1976CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1976CCu;
label_1976cc:
    // 0x1976cc: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1976ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1976d0: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1976D0u;
    SET_GPR_U32(ctx, 31, 0x1976D8u);
    ctx->pc = 0x1976D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1976D0u;
    // 0x1976d4: 0x2484bec0  addiu       $a0, $a0, -0x4140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1976D0u, 0x1976D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1976D8u;
label_1976d8:
    // 0x1976d8: 0x0  nop
    ctx->pc = 0x1976d8u;
    // NOP
    // 0x1976dc: 0xd  break       0
    ctx->pc = 0x1976dcu;
    runtime->handleBreak(rdram, ctx);
    // 0x1976e0: 0x3c028007  lui         $v0, 0x8007
    ctx->pc = 0x1976e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32775 << 16));
    // 0x1976e4: 0x34420057  ori         $v0, $v0, 0x57
    ctx->pc = 0x1976e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)87);
label_1976e8:
    // 0x1976e8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1976e8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1976ec: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1976ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1976f0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1976f0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1976f4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1976f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1976f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1976f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1976fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1976FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1976FCu;
        // 0x197700: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1976FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197704u;
label_197704:
    // 0x197704: 0xc06cf96  jal         func_1B3E58
    ctx->pc = 0x197704u;
    SET_GPR_U32(ctx, 31, 0x19770Cu);
    ctx->pc = 0x197708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197704u;
    // 0x197708: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3E58u, 0x197704u, 0x19770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19770Cu;
label_19770c:
    // 0x19770c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x19770cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197710: 0xc06cf98  jal         func_1B3E60
    ctx->pc = 0x197710u;
    SET_GPR_U32(ctx, 31, 0x197718u);
    ctx->pc = 0x197714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197710u;
    // 0x197714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3E60u, 0x197710u, 0x197718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197718u;
label_197718:
    // 0x197718: 0xc0665ae  jal         func_1996B8
    ctx->pc = 0x197718u;
    SET_GPR_U32(ctx, 31, 0x197720u);
    ctx->pc = 0x19771Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197718u;
    // 0x19771c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1996B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1996B8u, 0x197718u, 0x197720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197720u;
label_197720:
    // 0x197720: 0x1a60000e  blez        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x197720u;
    {
        const bool branch_taken_0x197720 = (GPR_S64(ctx, 19) <= 0);
        if (branch_taken_0x197720) {
            ctx->pc = 0x19775Cu;
            goto label_19775c;
        }
    }
    ctx->pc = 0x197728u;
label_197728:
    // 0x197728: 0xc06cf9c  jal         func_1B3E70
    ctx->pc = 0x197728u;
    SET_GPR_U32(ctx, 31, 0x197730u);
    ctx->pc = 0x19772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197728u;
    // 0x19772c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3E70u, 0x197728u, 0x197730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197730u;
label_197730:
    // 0x197730: 0x264401c0  addiu       $a0, $s2, 0x1C0
    ctx->pc = 0x197730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 448));
    // 0x197734: 0x440000d  bltz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x197734u;
    {
        const bool branch_taken_0x197734 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x197738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197734u;
        // 0x197738: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197734) {
            ctx->pc = 0x19776Cu;
            goto label_19776c;
        }
    }
    ctx->pc = 0x19773Cu;
    // 0x19773c: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x19773cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x197740: 0xc06d124  jal         func_1B4490
    ctx->pc = 0x197740u;
    SET_GPR_U32(ctx, 31, 0x197748u);
    ctx->pc = 0x197744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197740u;
    // 0x197744: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4490u, 0x197740u, 0x197748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197748u;
label_197748:
    // 0x197748: 0xc06cfde  jal         func_1B3F78
    ctx->pc = 0x197748u;
    SET_GPR_U32(ctx, 31, 0x197750u);
    ctx->pc = 0x19774Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197748u;
    // 0x19774c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F78u, 0x197748u, 0x197750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197750u;
label_197750:
    // 0x197750: 0x233782a  slt         $t7, $s1, $s3
    ctx->pc = 0x197750u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x197754: 0x15e0fff4  bnez        $t7, . + 4 + (-0xC << 2)
    ctx->pc = 0x197754u;
    {
        const bool branch_taken_0x197754 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x197758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197754u;
        // 0x197758: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197754) {
            ctx->pc = 0x197728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_197728;
        }
    }
    ctx->pc = 0x19775Cu;
label_19775c:
    // 0x19775c: 0xc0665a6  jal         func_199698
    ctx->pc = 0x19775Cu;
    SET_GPR_U32(ctx, 31, 0x197764u);
    ctx->pc = 0x199698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199698u, 0x19775Cu, 0x197764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197764u;
label_197764:
    // 0x197764: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x197764u;
    {
        const bool branch_taken_0x197764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197764u;
        // 0x197768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197764) {
            ctx->pc = 0x1976E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1976e8;
        }
    }
    ctx->pc = 0x19776Cu;
label_19776c:
    // 0x19776c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x19776cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x197770: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x197770u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x197774: 0x2484be88  addiu       $a0, $a0, -0x4178
    ctx->pc = 0x197774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950536));
    // 0x197778: 0x24a5be98  addiu       $a1, $a1, -0x4168
    ctx->pc = 0x197778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950552));
    // 0x19777c: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x19777Cu;
    {
        const bool branch_taken_0x19777c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x197780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19777Cu;
        // 0x197780: 0x2406016e  addiu       $a2, $zero, 0x16E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 366));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19777c) {
            ctx->pc = 0x1976C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1976c4;
        }
    }
    ctx->pc = 0x197784u;
    // 0x197784: 0x0  nop
    ctx->pc = 0x197784u;
    // NOP
    ctx->pc = 0x197788u;
}
