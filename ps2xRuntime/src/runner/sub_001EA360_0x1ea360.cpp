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

// Function: sub_001EA360
// Address: 0x1ea360 - 0x1ea3d0
void sub_001EA360_0x1ea360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA360_0x1ea360");
#endif

    switch (ctx->pc) {
        case 0x1ea37cu: goto label_1ea37c;
        case 0x1ea384u: goto label_1ea384;
        case 0x1ea394u: goto label_1ea394;
        case 0x1ea3a4u: goto label_1ea3a4;
        case 0x1ea3acu: goto label_1ea3ac;
        case 0x1ea3b4u: goto label_1ea3b4;
        case 0x1ea3bcu: goto label_1ea3bc;
        default: break;
    }

    ctx->pc = 0x1ea360u;

    // 0x1ea360: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea364: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea368: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea36c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea370: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea374: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA374u;
    SET_GPR_U32(ctx, 31, 0x1EA37Cu);
    ctx->pc = 0x1EA378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA374u;
    // 0x1ea378: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA374u, 0x1EA37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA37Cu;
label_1ea37c:
    // 0x1ea37c: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA37Cu;
    SET_GPR_U32(ctx, 31, 0x1EA384u);
    ctx->pc = 0x1EA380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA37Cu;
    // 0x1ea380: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA37Cu, 0x1EA384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA384u;
label_1ea384:
    // 0x1ea384: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea388: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea38c: 0xc07aa66  jal         func_1EA998
    ctx->pc = 0x1EA38Cu;
    SET_GPR_U32(ctx, 31, 0x1EA394u);
    ctx->pc = 0x1EA390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA38Cu;
    // 0x1ea390: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA998u, 0x1EA38Cu, 0x1EA394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA394u;
label_1ea394:
    // 0x1ea394: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea398: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea39c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA39Cu;
    SET_GPR_U32(ctx, 31, 0x1EA3A4u);
    ctx->pc = 0x1EA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA39Cu;
    // 0x1ea3a0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA39Cu, 0x1EA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3A4u;
label_1ea3a4:
    // 0x1ea3a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA3A4u;
    {
        const bool branch_taken_0x1ea3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA3A4u;
        // 0x1ea3a8: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea3a4) {
            ctx->pc = 0x1EA3BCu;
            goto label_1ea3bc;
        }
    }
    ctx->pc = 0x1EA3ACu;
label_1ea3ac:
    // 0x1ea3ac: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA3ACu;
    SET_GPR_U32(ctx, 31, 0x1EA3B4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA3ACu, 0x1EA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3B4u;
label_1ea3b4:
    // 0x1ea3b4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA3B4u;
    SET_GPR_U32(ctx, 31, 0x1EA3BCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA3B4u, 0x1EA3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3BCu;
label_1ea3bc:
    // 0x1ea3bc: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x1ea3bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x1ea3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea3c4: 0x24a59818  addiu       $a1, $a1, -0x67E8
    ctx->pc = 0x1ea3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940696));
    // 0x1ea3c8: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA3C8u;
    SET_GPR_U32(ctx, 31, 0x1EA3D0u);
    ctx->pc = 0x1EA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA3C8u;
    // 0x1ea3cc: 0x24c6d058  addiu       $a2, $a2, -0x2FA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA3C8u, 0x1EA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA3D0u;
}
