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

// Function: sub_001EA4B0
// Address: 0x1ea4b0 - 0x1ea520
void sub_001EA4B0_0x1ea4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA4B0_0x1ea4b0");
#endif

    switch (ctx->pc) {
        case 0x1ea4ccu: goto label_1ea4cc;
        case 0x1ea4d4u: goto label_1ea4d4;
        case 0x1ea4e4u: goto label_1ea4e4;
        case 0x1ea4f4u: goto label_1ea4f4;
        case 0x1ea4fcu: goto label_1ea4fc;
        case 0x1ea504u: goto label_1ea504;
        case 0x1ea50cu: goto label_1ea50c;
        default: break;
    }

    ctx->pc = 0x1ea4b0u;

    // 0x1ea4b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea4b4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea4b8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea4bc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea4c0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea4c4: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA4C4u;
    SET_GPR_U32(ctx, 31, 0x1EA4CCu);
    ctx->pc = 0x1EA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4C4u;
    // 0x1ea4c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA4C4u, 0x1EA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4CCu;
label_1ea4cc:
    // 0x1ea4cc: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA4CCu;
    SET_GPR_U32(ctx, 31, 0x1EA4D4u);
    ctx->pc = 0x1EA4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4CCu;
    // 0x1ea4d0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA4CCu, 0x1EA4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4D4u;
label_1ea4d4:
    // 0x1ea4d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea4d8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea4dc: 0xc07ab28  jal         func_1EACA0
    ctx->pc = 0x1EA4DCu;
    SET_GPR_U32(ctx, 31, 0x1EA4E4u);
    ctx->pc = 0x1EA4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4DCu;
    // 0x1ea4e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EACA0u, 0x1EA4DCu, 0x1EA4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4E4u;
label_1ea4e4:
    // 0x1ea4e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea4e8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea4ec: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA4ECu;
    SET_GPR_U32(ctx, 31, 0x1EA4F4u);
    ctx->pc = 0x1EA4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4ECu;
    // 0x1ea4f0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA4ECu, 0x1EA4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4F4u;
label_1ea4f4:
    // 0x1ea4f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA4F4u;
    {
        const bool branch_taken_0x1ea4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA4F4u;
        // 0x1ea4f8: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea4f4) {
            ctx->pc = 0x1EA50Cu;
            goto label_1ea50c;
        }
    }
    ctx->pc = 0x1EA4FCu;
label_1ea4fc:
    // 0x1ea4fc: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA4FCu;
    SET_GPR_U32(ctx, 31, 0x1EA504u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA4FCu, 0x1EA504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA504u;
label_1ea504:
    // 0x1ea504: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA504u;
    SET_GPR_U32(ctx, 31, 0x1EA50Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA504u, 0x1EA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA50Cu;
label_1ea50c:
    // 0x1ea50c: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x1ea50cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x1ea510: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea514: 0x24a597e8  addiu       $a1, $a1, -0x6818
    ctx->pc = 0x1ea514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940648));
    // 0x1ea518: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA518u;
    SET_GPR_U32(ctx, 31, 0x1EA520u);
    ctx->pc = 0x1EA51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA518u;
    // 0x1ea51c: 0x24c6d0a8  addiu       $a2, $a2, -0x2F58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA518u, 0x1EA520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA520u;
}
