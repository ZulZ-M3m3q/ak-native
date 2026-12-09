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

// Function: sub_001EA520
// Address: 0x1ea520 - 0x1ea590
void sub_001EA520_0x1ea520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA520_0x1ea520");
#endif

    switch (ctx->pc) {
        case 0x1ea53cu: goto label_1ea53c;
        case 0x1ea544u: goto label_1ea544;
        case 0x1ea554u: goto label_1ea554;
        case 0x1ea564u: goto label_1ea564;
        case 0x1ea56cu: goto label_1ea56c;
        case 0x1ea574u: goto label_1ea574;
        case 0x1ea57cu: goto label_1ea57c;
        default: break;
    }

    ctx->pc = 0x1ea520u;

    // 0x1ea520: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea524: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea528: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea52c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea52cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea530: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea534: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA534u;
    SET_GPR_U32(ctx, 31, 0x1EA53Cu);
    ctx->pc = 0x1EA538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA534u;
    // 0x1ea538: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA534u, 0x1EA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA53Cu;
label_1ea53c:
    // 0x1ea53c: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA53Cu;
    SET_GPR_U32(ctx, 31, 0x1EA544u);
    ctx->pc = 0x1EA540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA53Cu;
    // 0x1ea540: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA53Cu, 0x1EA544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA544u;
label_1ea544:
    // 0x1ea544: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea548: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea54c: 0xc07ab40  jal         func_1EAD00
    ctx->pc = 0x1EA54Cu;
    SET_GPR_U32(ctx, 31, 0x1EA554u);
    ctx->pc = 0x1EA550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA54Cu;
    // 0x1ea550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD00u, 0x1EA54Cu, 0x1EA554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA554u;
label_1ea554:
    // 0x1ea554: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea558: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea55c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA55Cu;
    SET_GPR_U32(ctx, 31, 0x1EA564u);
    ctx->pc = 0x1EA560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA55Cu;
    // 0x1ea560: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA55Cu, 0x1EA564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA564u;
label_1ea564:
    // 0x1ea564: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA564u;
    {
        const bool branch_taken_0x1ea564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA564u;
        // 0x1ea568: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea564) {
            ctx->pc = 0x1EA57Cu;
            goto label_1ea57c;
        }
    }
    ctx->pc = 0x1EA56Cu;
label_1ea56c:
    // 0x1ea56c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA56Cu;
    SET_GPR_U32(ctx, 31, 0x1EA574u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA56Cu, 0x1EA574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA574u;
label_1ea574:
    // 0x1ea574: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA574u;
    SET_GPR_U32(ctx, 31, 0x1EA57Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA574u, 0x1EA57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA57Cu;
label_1ea57c:
    // 0x1ea57c: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x1ea57cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x1ea580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea584: 0x24a597d8  addiu       $a1, $a1, -0x6828
    ctx->pc = 0x1ea584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940632));
    // 0x1ea588: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA588u;
    SET_GPR_U32(ctx, 31, 0x1EA590u);
    ctx->pc = 0x1EA58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA588u;
    // 0x1ea58c: 0x24c6d0d0  addiu       $a2, $a2, -0x2F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA588u, 0x1EA590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA590u;
}
