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

// Function: sub_0026C818
// Address: 0x26c818 - 0x26c8c0
void sub_0026C818_0x26c818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C818_0x26c818");
#endif

    switch (ctx->pc) {
        case 0x26c848u: goto label_26c848;
        case 0x26c870u: goto label_26c870;
        case 0x26c878u: goto label_26c878;
        case 0x26c88cu: goto label_26c88c;
        case 0x26c8b8u: goto label_26c8b8;
        default: break;
    }

    ctx->pc = 0x26c818u;

    // 0x26c818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26c818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26c81c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26c81cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26c820: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x26c820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x26c824: 0x25efa770  addiu       $t7, $t7, -0x5890
    ctx->pc = 0x26c824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944624));
    // 0x26c828: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x26c828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x26c82c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26c82cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c830: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26c830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26c834: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x26c834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c838: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26c838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26c83c: 0x8c84004c  lw          $a0, 0x4C($a0)
    ctx->pc = 0x26c83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x26c840: 0xc093508  jal         func_24D420
    ctx->pc = 0x26C840u;
    SET_GPR_U32(ctx, 31, 0x26C848u);
    ctx->pc = 0x26C844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C840u;
    // 0x26c844: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D420u, 0x26C840u, 0x26C848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C848u;
label_26c848:
    // 0x26c848: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26c848u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26c84c: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26c84cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26c850: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26c850u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26c854: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26c854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26c858: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26c858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26c85c: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26c85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26c860: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26c860u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26c864: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26c864u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26c868: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26C868u;
    SET_GPR_U32(ctx, 31, 0x26C870u);
    ctx->pc = 0x26C86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C868u;
    // 0x26c86c: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26C868u, 0x26C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C870u;
label_26c870:
    // 0x26c870: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x26C870u;
    SET_GPR_U32(ctx, 31, 0x26C878u);
    ctx->pc = 0x26C874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C870u;
    // 0x26c874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x26C870u, 0x26C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C878u;
label_26c878:
    // 0x26c878: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x26c878u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26c87c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x26c87cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26c880: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26c880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26c884: 0x3e00008  jr          $ra
    ctx->pc = 0x26C884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C884u;
        // 0x26c888: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C88Cu;
label_26c88c:
    // 0x26c88c: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x26c88cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26c890: 0xa2200010  sb          $zero, 0x10($s1)
    ctx->pc = 0x26c890u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x26c894: 0x25efa828  addiu       $t7, $t7, -0x57D8
    ctx->pc = 0x26c894u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944808));
    // 0x26c898: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x26c898u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x26c89c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26c89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c8a0: 0xae2f0000  sw          $t7, 0x0($s1)
    ctx->pc = 0x26c8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    // 0x26c8a4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x26c8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x26c8a8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x26c8a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x26c8ac: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x26c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x26c8b0: 0xc07b60a  jal         func_1ED828
    ctx->pc = 0x26C8B0u;
    SET_GPR_U32(ctx, 31, 0x26C8B8u);
    ctx->pc = 0x26C8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C8B0u;
    // 0x26c8b4: 0xa2200034  sb          $zero, 0x34($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x26C8B0u, 0x26C8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8B8u;
label_26c8b8:
    // 0x26c8b8: 0xc07e820  jal         func_1FA080
    ctx->pc = 0x26C8B8u;
    SET_GPR_U32(ctx, 31, 0x26C8C0u);
    ctx->pc = 0x26C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C8B8u;
    // 0x26c8bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x26C8B8u, 0x26C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C8C0u;
}
