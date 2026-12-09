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

// Function: sub_0023F788
// Address: 0x23f788 - 0x23f7f8
void sub_0023F788_0x23f788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023F788_0x23f788");
#endif

    switch (ctx->pc) {
        case 0x23f7acu: goto label_23f7ac;
        case 0x23f7d4u: goto label_23f7d4;
        case 0x23f7dcu: goto label_23f7dc;
        case 0x23f7e4u: goto label_23f7e4;
        default: break;
    }

    ctx->pc = 0x23f788u;

    // 0x23f788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23f788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23f78c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f78cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f790: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23f790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23f794: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23f794u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23f798: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23f798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23f79c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23f79cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7a0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23f7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23f7a4: 0xc092162  jal         func_248588
    ctx->pc = 0x23F7A4u;
    SET_GPR_U32(ctx, 31, 0x23F7ACu);
    ctx->pc = 0x23F7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7A4u;
    // 0x23f7a8: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x23F7A4u, 0x23F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7ACu;
label_23f7ac:
    // 0x23f7ac: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23f7acu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23f7b0: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23f7b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23f7b4: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23f7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23f7b8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23f7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23f7bc: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23f7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23f7c0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23f7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23f7c4: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23f7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23f7c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23f7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f7cc: 0xc09214e  jal         func_248538
    ctx->pc = 0x23F7CCu;
    SET_GPR_U32(ctx, 31, 0x23F7D4u);
    ctx->pc = 0x23F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7CCu;
    // 0x23f7d0: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23F7CCu, 0x23F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7D4u;
label_23f7d4:
    // 0x23f7d4: 0xc092142  jal         func_248508
    ctx->pc = 0x23F7D4u;
    SET_GPR_U32(ctx, 31, 0x23F7DCu);
    ctx->pc = 0x23F7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7D4u;
    // 0x23f7d8: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23F7D4u, 0x23F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7DCu;
label_23f7dc:
    // 0x23f7dc: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x23F7DCu;
    SET_GPR_U32(ctx, 31, 0x23F7E4u);
    ctx->pc = 0x23F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F7DCu;
    // 0x23f7e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x23F7DCu, 0x23F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F7E4u;
label_23f7e4:
    // 0x23f7e4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23f7e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f7e8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23f7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23f7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x23F7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F7ECu;
        // 0x23f7f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F7F4u;
    // 0x23f7f4: 0x0  nop
    ctx->pc = 0x23f7f4u;
    // NOP
    ctx->pc = 0x23f7f8u;
}
