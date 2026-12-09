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

// Function: sub_001EA440
// Address: 0x1ea440 - 0x1ea4b0
void sub_001EA440_0x1ea440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA440_0x1ea440");
#endif

    switch (ctx->pc) {
        case 0x1ea45cu: goto label_1ea45c;
        case 0x1ea464u: goto label_1ea464;
        case 0x1ea474u: goto label_1ea474;
        case 0x1ea484u: goto label_1ea484;
        case 0x1ea48cu: goto label_1ea48c;
        case 0x1ea494u: goto label_1ea494;
        case 0x1ea49cu: goto label_1ea49c;
        default: break;
    }

    ctx->pc = 0x1ea440u;

    // 0x1ea440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea444: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea448: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea44c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea44cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea450: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea454: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA454u;
    SET_GPR_U32(ctx, 31, 0x1EA45Cu);
    ctx->pc = 0x1EA458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA454u;
    // 0x1ea458: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA454u, 0x1EA45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA45Cu;
label_1ea45c:
    // 0x1ea45c: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA45Cu;
    SET_GPR_U32(ctx, 31, 0x1EA464u);
    ctx->pc = 0x1EA460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA45Cu;
    // 0x1ea460: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA45Cu, 0x1EA464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA464u;
label_1ea464:
    // 0x1ea464: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea468: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea46c: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x1EA46Cu;
    SET_GPR_U32(ctx, 31, 0x1EA474u);
    ctx->pc = 0x1EA470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA46Cu;
    // 0x1ea470: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x1EA46Cu, 0x1EA474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA474u;
label_1ea474:
    // 0x1ea474: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea478: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea47c: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA47Cu;
    SET_GPR_U32(ctx, 31, 0x1EA484u);
    ctx->pc = 0x1EA480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA47Cu;
    // 0x1ea480: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA47Cu, 0x1EA484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA484u;
label_1ea484:
    // 0x1ea484: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA484u;
    {
        const bool branch_taken_0x1ea484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA484u;
        // 0x1ea488: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea484) {
            ctx->pc = 0x1EA49Cu;
            goto label_1ea49c;
        }
    }
    ctx->pc = 0x1EA48Cu;
label_1ea48c:
    // 0x1ea48c: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA48Cu;
    SET_GPR_U32(ctx, 31, 0x1EA494u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA48Cu, 0x1EA494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA494u;
label_1ea494:
    // 0x1ea494: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA494u;
    SET_GPR_U32(ctx, 31, 0x1EA49Cu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA494u, 0x1EA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA49Cu;
label_1ea49c:
    // 0x1ea49c: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x1ea49cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x1ea4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea4a4: 0x24a597f8  addiu       $a1, $a1, -0x6808
    ctx->pc = 0x1ea4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940664));
    // 0x1ea4a8: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA4A8u;
    SET_GPR_U32(ctx, 31, 0x1EA4B0u);
    ctx->pc = 0x1EA4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA4A8u;
    // 0x1ea4ac: 0x24c6d080  addiu       $a2, $a2, -0x2F80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA4A8u, 0x1EA4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA4B0u;
}
