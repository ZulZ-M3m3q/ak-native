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

// Function: sub_001EA2F0
// Address: 0x1ea2f0 - 0x1ea360
void sub_001EA2F0_0x1ea2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA2F0_0x1ea2f0");
#endif

    switch (ctx->pc) {
        case 0x1ea30cu: goto label_1ea30c;
        case 0x1ea314u: goto label_1ea314;
        case 0x1ea324u: goto label_1ea324;
        case 0x1ea334u: goto label_1ea334;
        case 0x1ea33cu: goto label_1ea33c;
        case 0x1ea344u: goto label_1ea344;
        case 0x1ea34cu: goto label_1ea34c;
        default: break;
    }

    ctx->pc = 0x1ea2f0u;

    // 0x1ea2f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea2f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea2f8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea2fc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea300: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea304: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA304u;
    SET_GPR_U32(ctx, 31, 0x1EA30Cu);
    ctx->pc = 0x1EA308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA304u;
    // 0x1ea308: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA304u, 0x1EA30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA30Cu;
label_1ea30c:
    // 0x1ea30c: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA30Cu;
    SET_GPR_U32(ctx, 31, 0x1EA314u);
    ctx->pc = 0x1EA310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA30Cu;
    // 0x1ea310: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA30Cu, 0x1EA314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA314u;
label_1ea314:
    // 0x1ea314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea318: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea31c: 0xc07aa4e  jal         func_1EA938
    ctx->pc = 0x1EA31Cu;
    SET_GPR_U32(ctx, 31, 0x1EA324u);
    ctx->pc = 0x1EA320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA31Cu;
    // 0x1ea320: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA938u, 0x1EA31Cu, 0x1EA324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA324u;
label_1ea324:
    // 0x1ea324: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea328: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea32c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA32Cu;
    SET_GPR_U32(ctx, 31, 0x1EA334u);
    ctx->pc = 0x1EA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA32Cu;
    // 0x1ea330: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA32Cu, 0x1EA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA334u;
label_1ea334:
    // 0x1ea334: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA334u;
    {
        const bool branch_taken_0x1ea334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA334u;
        // 0x1ea338: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea334) {
            ctx->pc = 0x1EA34Cu;
            goto label_1ea34c;
        }
    }
    ctx->pc = 0x1EA33Cu;
label_1ea33c:
    // 0x1ea33c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA33Cu;
    SET_GPR_U32(ctx, 31, 0x1EA344u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA33Cu, 0x1EA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA344u;
label_1ea344:
    // 0x1ea344: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA344u;
    SET_GPR_U32(ctx, 31, 0x1EA34Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA344u, 0x1EA34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA34Cu;
label_1ea34c:
    // 0x1ea34c: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x1ea34cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x1ea350: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea354: 0x24a59828  addiu       $a1, $a1, -0x67D8
    ctx->pc = 0x1ea354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940712));
    // 0x1ea358: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA358u;
    SET_GPR_U32(ctx, 31, 0x1EA360u);
    ctx->pc = 0x1EA35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA358u;
    // 0x1ea35c: 0x24c6d030  addiu       $a2, $a2, -0x2FD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA358u, 0x1EA360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA360u;
}
