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

// Function: sub_001EA190
// Address: 0x1ea190 - 0x1ea210
void sub_001EA190_0x1ea190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA190_0x1ea190");
#endif

    switch (ctx->pc) {
        case 0x1ea1acu: goto label_1ea1ac;
        case 0x1ea1b4u: goto label_1ea1b4;
        case 0x1ea1c4u: goto label_1ea1c4;
        case 0x1ea1e4u: goto label_1ea1e4;
        case 0x1ea1ecu: goto label_1ea1ec;
        case 0x1ea1f4u: goto label_1ea1f4;
        case 0x1ea20cu: goto label_1ea20c;
        default: break;
    }

    ctx->pc = 0x1ea190u;

    // 0x1ea190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ea190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ea194: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ea194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea198: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1ea198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x1ea19c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea19cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea1a0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1ea1a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1ea1a4: 0xc093714  jal         func_24DC50
    ctx->pc = 0x1EA1A4u;
    SET_GPR_U32(ctx, 31, 0x1EA1ACu);
    ctx->pc = 0x1EA1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1A4u;
    // 0x1ea1a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24DC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DC50u, 0x1EA1A4u, 0x1EA1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1ACu;
label_1ea1ac:
    // 0x1ea1ac: 0xc07ab56  jal         func_1EAD58
    ctx->pc = 0x1EA1ACu;
    SET_GPR_U32(ctx, 31, 0x1EA1B4u);
    ctx->pc = 0x1EA1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1ACu;
    // 0x1ea1b0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD58u, 0x1EA1ACu, 0x1EA1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1B4u;
label_1ea1b4:
    // 0x1ea1b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ea1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea1b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea1b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea1bc: 0xc07a994  jal         func_1EA650
    ctx->pc = 0x1EA1BCu;
    SET_GPR_U32(ctx, 31, 0x1EA1C4u);
    ctx->pc = 0x1EA1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1BCu;
    // 0x1ea1c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA650u, 0x1EA1BCu, 0x1EA1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1C4u;
label_1ea1c4:
    // 0x1ea1c4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1ea1c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea1c8: 0x8dedfffc  lw          $t5, -0x4($t7)
    ctx->pc = 0x1ea1c8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
    // 0x1ea1cc: 0x25e4fff4  addiu       $a0, $t7, -0xC
    ctx->pc = 0x1ea1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967284));
    // 0x1ea1d0: 0x25aeffff  addiu       $t6, $t5, -0x1
    ctx->pc = 0x1ea1d0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x1ea1d4: 0x1da00007  bgtz        $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA1D4u;
    {
        const bool branch_taken_0x1ea1d4 = (GPR_S64(ctx, 13) > 0);
        ctx->pc = 0x1EA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA1D4u;
        // 0x1ea1d8: 0xadeefffc  sw          $t6, -0x4($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 4294967292), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea1d4) {
            ctx->pc = 0x1EA1F4u;
            goto label_1ea1f4;
        }
    }
    ctx->pc = 0x1EA1DCu;
    // 0x1ea1dc: 0xc0941d8  jal         func_250760
    ctx->pc = 0x1EA1DCu;
    SET_GPR_U32(ctx, 31, 0x1EA1E4u);
    ctx->pc = 0x1EA1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1DCu;
    // 0x1ea1e0: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250760u, 0x1EA1DCu, 0x1EA1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1E4u;
label_1ea1e4:
    // 0x1ea1e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1EA1E4u;
    {
        const bool branch_taken_0x1ea1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA1E4u;
        // 0x1ea1e8: 0x3c050035  lui         $a1, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea1e4) {
            ctx->pc = 0x1EA1F8u;
            goto label_1ea1f8;
        }
    }
    ctx->pc = 0x1EA1ECu;
label_1ea1ec:
    // 0x1ea1ec: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x1EA1ECu;
    SET_GPR_U32(ctx, 31, 0x1EA1F4u);
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x1EA1ECu, 0x1EA1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1F4u;
label_1ea1f4:
    // 0x1ea1f4: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x1ea1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_1ea1f8:
    // 0x1ea1f8: 0x3c06001f  lui         $a2, 0x1F
    ctx->pc = 0x1ea1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)31 << 16));
    // 0x1ea1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea200: 0x24a59858  addiu       $a1, $a1, -0x67A8
    ctx->pc = 0x1ea200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940760));
    // 0x1ea204: 0xc07aeb4  jal         func_1EBAD0
    ctx->pc = 0x1EA204u;
    SET_GPR_U32(ctx, 31, 0x1EA20Cu);
    ctx->pc = 0x1EA208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA204u;
    // 0x1ea208: 0x24c6a720  addiu       $a2, $a2, -0x58E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EBAD0u, 0x1EA204u, 0x1EA20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA20Cu;
label_1ea20c:
    // 0x1ea20c: 0x0  nop
    ctx->pc = 0x1ea20cu;
    // NOP
    ctx->pc = 0x1ea210u;
}
