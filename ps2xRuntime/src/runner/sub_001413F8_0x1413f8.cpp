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

// Function: sub_001413F8
// Address: 0x1413f8 - 0x1414e8
void sub_001413F8_0x1413f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001413F8_0x1413f8");
#endif

    switch (ctx->pc) {
        case 0x141410u: goto label_141410;
        case 0x141428u: goto label_141428;
        case 0x141438u: goto label_141438;
        case 0x141440u: goto label_141440;
        case 0x141464u: goto label_141464;
        case 0x141484u: goto label_141484;
        case 0x14148cu: goto label_14148c;
        case 0x141494u: goto label_141494;
        case 0x1414b0u: goto label_1414b0;
        case 0x1414b8u: goto label_1414b8;
        case 0x1414c0u: goto label_1414c0;
        case 0x1414ccu: goto label_1414cc;
        default: break;
    }

    ctx->pc = 0x1413f8u;

    // 0x1413f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1413f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1413fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1413fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x141400: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x141400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x141404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x141404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x141408: 0xc041c66  jal         func_107198
    ctx->pc = 0x141408u;
    SET_GPR_U32(ctx, 31, 0x141410u);
    ctx->pc = 0x14140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141408u;
    // 0x14140c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x107198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x107198u, 0x141408u, 0x141410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141410u;
label_141410:
    // 0x141410: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x141410u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x141414: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x141414u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x141418: 0x11cf0029  beq         $t6, $t7, . + 4 + (0x29 << 2)
    ctx->pc = 0x141418u;
    {
        const bool branch_taken_0x141418 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x14141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141418u;
        // 0x14141c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141418) {
            ctx->pc = 0x1414C0u;
            goto label_1414c0;
        }
    }
    ctx->pc = 0x141420u;
    // 0x141420: 0x51cf0005  beql        $t6, $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x141420u;
    {
        const bool branch_taken_0x141420 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x141420) {
            ctx->pc = 0x141424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141420u;
            // 0x141424: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141438u;
            goto label_141438;
        }
    }
    ctx->pc = 0x141428u;
label_141428:
    // 0x141428: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141428u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14142c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14142cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x141430: 0x3e00008  jr          $ra
    ctx->pc = 0x141430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141430u;
        // 0x141434: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141438u;
label_141438:
    // 0x141438: 0xc05951e  jal         func_165478
    ctx->pc = 0x141438u;
    SET_GPR_U32(ctx, 31, 0x141440u);
    ctx->pc = 0x14143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141438u;
    // 0x14143c: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x141438u, 0x141440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141440u;
label_141440:
    // 0x141440: 0x8e0d004c  lw          $t5, 0x4C($s0)
    ctx->pc = 0x141440u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x141444: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x141444u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x141448: 0x11affff7  beq         $t5, $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x141448u;
    {
        const bool branch_taken_0x141448 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x14144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141448u;
        // 0x14144c: 0x2daf000a  sltiu       $t7, $t5, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141448) {
            ctx->pc = 0x141428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141428;
        }
    }
    ctx->pc = 0x141450u;
    // 0x141450: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x141450u;
    {
        const bool branch_taken_0x141450 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141450u;
        // 0x141454: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141450) {
            ctx->pc = 0x1414B8u;
            goto label_1414b8;
        }
    }
    ctx->pc = 0x141458u;
    // 0x141458: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x141458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x14145c: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x14145cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141460: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x141460u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141464:
    // 0x141464: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x141464u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x141468: 0x11e0ffef  beqz        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x141468u;
    {
        const bool branch_taken_0x141468 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141468u;
        // 0x14146c: 0x2daf000a  sltiu       $t7, $t5, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x141468) {
            ctx->pc = 0x141428u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141428;
        }
    }
    ctx->pc = 0x141470u;
    // 0x141470: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
    ctx->pc = 0x141470u;
    {
        const bool branch_taken_0x141470 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x141474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141470u;
        // 0x141474: 0x240e0234  addiu       $t6, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141470) {
            ctx->pc = 0x1414B0u;
            goto label_1414b0;
        }
    }
    ctx->pc = 0x141478u;
    // 0x141478: 0x8e0f0048  lw          $t7, 0x48($s0)
    ctx->pc = 0x141478u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x14147c: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x14147cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x141480: 0x1ee2021  addu        $a0, $t7, $t6
    ctx->pc = 0x141480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_141484:
    // 0x141484: 0xc0532f2  jal         func_14CBC8
    ctx->pc = 0x141484u;
    SET_GPR_U32(ctx, 31, 0x14148Cu);
    ctx->pc = 0x141488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x141484u;
    // 0x141488: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CBC8u, 0x141484u, 0x14148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14148Cu;
label_14148c:
    // 0x14148c: 0xc07dd36  jal         func_1F74D8
    ctx->pc = 0x14148Cu;
    SET_GPR_U32(ctx, 31, 0x141494u);
    ctx->pc = 0x141490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14148Cu;
    // 0x141490: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F74D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F74D8u, 0x14148Cu, 0x141494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141494u;
label_141494:
    // 0x141494: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x141494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x141498: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x141498u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14149c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x14149cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1414a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1414a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1414a4: 0x2484faa8  addiu       $a0, $a0, -0x558
    ctx->pc = 0x1414a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965928));
    // 0x1414a8: 0x80594e8  j           func_1653A0
    ctx->pc = 0x1414A8u;
    ctx->pc = 0x1414ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1414A8u;
    // 0x1414ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1414B0u;
label_1414b0:
    // 0x1414b0: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1414B0u;
    {
        const bool branch_taken_0x1414b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1414B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1414B0u;
        // 0x1414b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1414b0) {
            ctx->pc = 0x141484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141484;
        }
    }
    ctx->pc = 0x1414B8u;
label_1414b8:
    // 0x1414b8: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1414B8u;
    {
        const bool branch_taken_0x1414b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1414BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1414B8u;
        // 0x1414bc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1414b8) {
            ctx->pc = 0x141464u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_141464;
        }
    }
    ctx->pc = 0x1414C0u;
label_1414c0:
    // 0x1414c0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x1414c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1414c4: 0xc05951e  jal         func_165478
    ctx->pc = 0x1414C4u;
    SET_GPR_U32(ctx, 31, 0x1414CCu);
    ctx->pc = 0x1414C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1414C4u;
    // 0x1414c8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x1414C4u, 0x1414CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1414CCu;
label_1414cc:
    // 0x1414cc: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1414ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1414d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1414d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1414d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1414d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1414d8: 0x2484fab8  addiu       $a0, $a0, -0x548
    ctx->pc = 0x1414d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965944));
    // 0x1414dc: 0x80594e8  j           func_1653A0
    ctx->pc = 0x1414DCu;
    ctx->pc = 0x1414E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1414DCu;
    // 0x1414e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    sub_001653A0_0x1653a0(rdram, ctx, runtime); return;
    ctx->pc = 0x1414E4u;
    // 0x1414e4: 0x0  nop
    ctx->pc = 0x1414e4u;
    // NOP
    ctx->pc = 0x1414e8u;
}
