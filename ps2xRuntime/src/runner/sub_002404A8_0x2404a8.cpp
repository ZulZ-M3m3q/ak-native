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

// Function: sub_002404A8
// Address: 0x2404a8 - 0x240518
void sub_002404A8_0x2404a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002404A8_0x2404a8");
#endif

    switch (ctx->pc) {
        case 0x2404ccu: goto label_2404cc;
        case 0x2404f4u: goto label_2404f4;
        case 0x2404fcu: goto label_2404fc;
        case 0x240504u: goto label_240504;
        default: break;
    }

    ctx->pc = 0x2404a8u;

    // 0x2404a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2404a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2404ac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2404acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2404b0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2404b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x2404b4: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x2404b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x2404b8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x2404b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x2404bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2404bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404c0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2404c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2404c4: 0xc092162  jal         func_248588
    ctx->pc = 0x2404C4u;
    SET_GPR_U32(ctx, 31, 0x2404CCu);
    ctx->pc = 0x2404C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404C4u;
    // 0x2404c8: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x2404C4u, 0x2404CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404CCu;
label_2404cc:
    // 0x2404cc: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2404ccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x2404d0: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x2404d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2404d4: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x2404d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x2404d8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2404d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x2404dc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2404dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2404e0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2404e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2404e4: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x2404e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x2404e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2404e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2404ec: 0xc09214e  jal         func_248538
    ctx->pc = 0x2404ECu;
    SET_GPR_U32(ctx, 31, 0x2404F4u);
    ctx->pc = 0x2404F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404ECu;
    // 0x2404f0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x2404ECu, 0x2404F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404F4u;
label_2404f4:
    // 0x2404f4: 0xc092142  jal         func_248508
    ctx->pc = 0x2404F4u;
    SET_GPR_U32(ctx, 31, 0x2404FCu);
    ctx->pc = 0x2404F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404F4u;
    // 0x2404f8: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x2404F4u, 0x2404FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2404FCu;
label_2404fc:
    // 0x2404fc: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x2404FCu;
    SET_GPR_U32(ctx, 31, 0x240504u);
    ctx->pc = 0x240500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2404FCu;
    // 0x240500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x2404FCu, 0x240504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240504u;
label_240504:
    // 0x240504: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x240504u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240508: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x240508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24050c: 0x3e00008  jr          $ra
    ctx->pc = 0x24050Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24050Cu;
        // 0x240510: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24050Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240514u;
    // 0x240514: 0x0  nop
    ctx->pc = 0x240514u;
    // NOP
    ctx->pc = 0x240518u;
}
