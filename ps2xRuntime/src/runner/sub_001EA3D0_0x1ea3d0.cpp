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

// Function: sub_001EA3D0
// Address: 0x1ea3d0 - 0x1ea440
void sub_001EA3D0_0x1ea3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA3D0_0x1ea3d0");
#endif

    switch (ctx->pc) {
        case 0x1ea3ecu: goto label_1ea3ec;
        case 0x1ea3f4u: goto label_1ea3f4;
        case 0x1ea404u: goto label_1ea404;
        case 0x1ea414u: goto label_1ea414;
        case 0x1ea41cu: goto label_1ea41c;
        case 0x1ea424u: goto label_1ea424;
        case 0x1ea42cu: goto label_1ea42c;
        default: break;
    }

    ctx->pc = 0x1ea3d0u;

    // 0x1ea3d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea3d4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea3d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3d8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea3dc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea3e0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea3e4: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA3E4u;
    SET_GPR_U32(ctx, 31, 0x1EA3ECu);
    ctx->pc = 0x1EA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3E4u;
    // 0x1ea3e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA3E4u, 0x1EA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3ECu;
label_1ea3ec:
    // 0x1ea3ec: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA3ECu;
    SET_GPR_U32(ctx, 31, 0x1EA3F4u);
    ctx->pc = 0x1EA3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3ECu;
    // 0x1ea3f0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA3ECu, 0x1EA3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3F4u;
label_1ea3f4:
    // 0x1ea3f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3fc: 0xc07aa86  jal         func_1EAA18
    ctx->pc = 0x1EA3FCu;
    SET_GPR_U32(ctx, 31, 0x1EA404u);
    ctx->pc = 0x1EA400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3FCu;
    // 0x1ea400: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA18u, 0x1EA3FCu, 0x1EA404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA404u;
label_1ea404:
    // 0x1ea404: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea408: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea40c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA40Cu;
    SET_GPR_U32(ctx, 31, 0x1EA414u);
    ctx->pc = 0x1EA410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA40Cu;
    // 0x1ea410: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA40Cu, 0x1EA414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA414u;
label_1ea414:
    // 0x1ea414: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA414u;
    {
        const bool branch_taken_0x1ea414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA414u;
        // 0x1ea418: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea414) {
            ctx->pc = 0x1EA42Cu;
            goto label_1ea42c;
        }
    }
    ctx->pc = 0x1EA41Cu;
label_1ea41c:
    // 0x1ea41c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA41Cu;
    SET_GPR_U32(ctx, 31, 0x1EA424u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA41Cu, 0x1EA424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA424u;
label_1ea424:
    // 0x1ea424: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA424u;
    SET_GPR_U32(ctx, 31, 0x1EA42Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA424u, 0x1EA42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA42Cu;
label_1ea42c:
    // 0x1ea42c: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ea42cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1ea430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea434: 0x24a59808  addiu       $a1, $a1, -0x67F8
    ctx->pc = 0x1ea434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940680));
    // 0x1ea438: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA438u;
    SET_GPR_U32(ctx, 31, 0x1EA440u);
    ctx->pc = 0x1EA43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA438u;
    // 0x1ea43c: 0x24c6aae8  addiu       $a2, $a2, -0x5518 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA438u, 0x1EA440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA440u;
}
