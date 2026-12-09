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

// Function: sub_001EA590
// Address: 0x1ea590 - 0x1ea600
void sub_001EA590_0x1ea590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA590_0x1ea590");
#endif

    switch (ctx->pc) {
        case 0x1ea5acu: goto label_1ea5ac;
        case 0x1ea5b4u: goto label_1ea5b4;
        case 0x1ea5c4u: goto label_1ea5c4;
        case 0x1ea5d4u: goto label_1ea5d4;
        case 0x1ea5dcu: goto label_1ea5dc;
        case 0x1ea5e4u: goto label_1ea5e4;
        case 0x1ea5ecu: goto label_1ea5ec;
        default: break;
    }

    ctx->pc = 0x1ea590u;

    // 0x1ea590: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea594: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea598: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea59c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea5a0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea5a4: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA5A4u;
    SET_GPR_U32(ctx, 31, 0x1EA5ACu);
    ctx->pc = 0x1EA5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5A4u;
    // 0x1ea5a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA5A4u, 0x1EA5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5ACu;
label_1ea5ac:
    // 0x1ea5ac: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA5ACu;
    SET_GPR_U32(ctx, 31, 0x1EA5B4u);
    ctx->pc = 0x1EA5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5ACu;
    // 0x1ea5b0: 0x24040104  addiu       $a0, $zero, 0x104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 260));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA5ACu, 0x1EA5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5B4u;
label_1ea5b4:
    // 0x1ea5b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea5b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ea5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea5bc: 0xc07b32e  jal         func_1ECCB8
    ctx->pc = 0x1EA5BCu;
    SET_GPR_U32(ctx, 31, 0x1EA5C4u);
    ctx->pc = 0x1EA5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5BCu;
    // 0x1ea5c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECCB8u, 0x1EA5BCu, 0x1EA5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5C4u;
label_1ea5c4:
    // 0x1ea5c4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1ea5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea5c8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1ea5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea5cc: 0xc093508  jal         func_24D420
    ctx->pc = 0x1EA5CCu;
    SET_GPR_U32(ctx, 31, 0x1EA5D4u);
    ctx->pc = 0x1EA5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5CCu;
    // 0x1ea5d0: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x1EA5CCu, 0x1EA5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5D4u;
label_1ea5d4:
    // 0x1ea5d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA5D4u;
    {
        const bool branch_taken_0x1ea5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5D4u;
        // 0x1ea5d8: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5d4) {
            ctx->pc = 0x1EA5ECu;
            goto label_1ea5ec;
        }
    }
    ctx->pc = 0x1EA5DCu;
label_1ea5dc:
    // 0x1ea5dc: 0xc07ae84  jal         func_1EBA10
    ctx->pc = 0x1EA5DCu;
    SET_GPR_U32(ctx, 31, 0x1EA5E4u);
    ctx->pc = 0x1EBA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBA10u, 0x1EA5DCu, 0x1EA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5E4u;
label_1ea5e4:
    // 0x1ea5e4: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA5E4u;
    SET_GPR_U32(ctx, 31, 0x1EA5ECu);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA5E4u, 0x1EA5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA5ECu;
label_1ea5ec:
    // 0x1ea5ec: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ea5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1ea5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea5f4: 0x24a597a8  addiu       $a1, $a1, -0x6858
    ctx->pc = 0x1ea5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940584));
    // 0x1ea5f8: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA5F8u;
    SET_GPR_U32(ctx, 31, 0x1EA600u);
    ctx->pc = 0x1EA5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA5F8u;
    // 0x1ea5fc: 0x24c6cd38  addiu       $a2, $a2, -0x32C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA5F8u, 0x1EA600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA600u;
}
