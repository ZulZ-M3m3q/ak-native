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

// Function: sub_001EA280
// Address: 0x1ea280 - 0x1ea2f0
void sub_001EA280_0x1ea280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA280_0x1ea280");
#endif

    switch (ctx->pc) {
        case 0x1ea29cu: goto label_1ea29c;
        case 0x1ea2a4u: goto label_1ea2a4;
        case 0x1ea2b4u: goto label_1ea2b4;
        case 0x1ea2c4u: goto label_1ea2c4;
        case 0x1ea2ccu: goto label_1ea2cc;
        case 0x1ea2d4u: goto label_1ea2d4;
        case 0x1ea2dcu: goto label_1ea2dc;
        default: break;
    }

    ctx->pc = 0x1ea280u;

    // 0x1ea280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea284: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea288: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea28c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea28cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea290: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea294: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA294u;
    SET_GPR_U32(ctx, 31, 0x1EA29Cu);
    ctx->pc = 0x1EA298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA294u;
    // 0x1ea298: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA294u, 0x1EA29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA29Cu;
label_1ea29c:
    // 0x1ea29c: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA29Cu;
    SET_GPR_U32(ctx, 31, 0x1EA2A4u);
    ctx->pc = 0x1EA2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA29Cu;
    // 0x1ea2a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA29Cu, 0x1EA2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2A4u;
label_1ea2a4:
    // 0x1ea2a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea2a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea2a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea2ac: 0xc07aa36  jal         func_1EA8D8
    ctx->pc = 0x1EA2ACu;
    SET_GPR_U32(ctx, 31, 0x1EA2B4u);
    ctx->pc = 0x1EA2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2ACu;
    // 0x1ea2b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA8D8u, 0x1EA2ACu, 0x1EA2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2B4u;
label_1ea2b4:
    // 0x1ea2b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea2b8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea2bc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA2BCu;
    SET_GPR_U32(ctx, 31, 0x1EA2C4u);
    ctx->pc = 0x1EA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2BCu;
    // 0x1ea2c0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA2BCu, 0x1EA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2C4u;
label_1ea2c4:
    // 0x1ea2c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA2C4u;
    {
        const bool branch_taken_0x1ea2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA2C4u;
        // 0x1ea2c8: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea2c4) {
            ctx->pc = 0x1EA2DCu;
            goto label_1ea2dc;
        }
    }
    ctx->pc = 0x1EA2CCu;
label_1ea2cc:
    // 0x1ea2cc: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA2CCu;
    SET_GPR_U32(ctx, 31, 0x1EA2D4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA2CCu, 0x1EA2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2D4u;
label_1ea2d4:
    // 0x1ea2d4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA2D4u;
    SET_GPR_U32(ctx, 31, 0x1EA2DCu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA2D4u, 0x1EA2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2DCu;
label_1ea2dc:
    // 0x1ea2dc: 0x3c060025  lui         $a2, 0x25
    ctx->pc = 0x1ea2dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)37 << 16));
    // 0x1ea2e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea2e4: 0x24a59838  addiu       $a1, $a1, -0x67C8
    ctx->pc = 0x1ea2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940728));
    // 0x1ea2e8: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA2E8u;
    SET_GPR_U32(ctx, 31, 0x1EA2F0u);
    ctx->pc = 0x1EA2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2E8u;
    // 0x1ea2ec: 0x24c6d008  addiu       $a2, $a2, -0x2FF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA2E8u, 0x1EA2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2F0u;
}
