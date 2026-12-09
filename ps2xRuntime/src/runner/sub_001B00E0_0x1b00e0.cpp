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

// Function: sub_001B00E0
// Address: 0x1b00e0 - 0x1b0148
void sub_001B00E0_0x1b00e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B00E0_0x1b00e0");
#endif

    switch (ctx->pc) {
        case 0x1b00f0u: goto label_1b00f0;
        case 0x1b0100u: goto label_1b0100;
        case 0x1b0130u: goto label_1b0130;
        default: break;
    }

    ctx->pc = 0x1b00e0u;

    // 0x1b00e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b00e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b00e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b00e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b00e8: 0xc06bcf0  jal         func_1AF3C0
    ctx->pc = 0x1B00E8u;
    SET_GPR_U32(ctx, 31, 0x1B00F0u);
    ctx->pc = 0x1B00ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B00E8u;
    // 0x1b00ec: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF3C0u, 0x1B00E8u, 0x1B00F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B00F0u;
label_1b00f0:
    // 0x1b00f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b00f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b00f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b00f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b00f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1B00F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B00FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B00F8u;
        // 0x1b00fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B00F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B0100u;
label_1b0100:
    // 0x1b0100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b0100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b0104: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x1b0104u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1b0108: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b0108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b010c: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x1b010cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1b0110: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1b0110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1b0114: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x1b0114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1b0118: 0x58100  sll         $s0, $a1, 4
    ctx->pc = 0x1b0118u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1b011c: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x1b011cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1b0120: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x1b0120u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x1b0124: 0x2068025  or          $s0, $s0, $a2
    ctx->pc = 0x1b0124u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    // 0x1b0128: 0xc06c12c  jal         func_1B04B0
    ctx->pc = 0x1B0128u;
    SET_GPR_U32(ctx, 31, 0x1B0130u);
    ctx->pc = 0x1B012Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0128u;
    // 0x1b012c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B04B0u, 0x1B0128u, 0x1B0130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B0130u;
label_1b0130:
    // 0x1b0130: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b0130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b0134: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1b0134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b0138: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b0138u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b013c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x1b013cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1b0140: 0x806c12c  j           func_1B04B0
    ctx->pc = 0x1B0140u;
    ctx->pc = 0x1B0144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B0140u;
    // 0x1b0144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B04B0u;
    sub_001B04B0_0x1b04b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1B0148u;
}
