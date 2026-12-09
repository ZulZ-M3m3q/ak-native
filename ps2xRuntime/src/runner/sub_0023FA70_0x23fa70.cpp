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

// Function: sub_0023FA70
// Address: 0x23fa70 - 0x23fae8
void sub_0023FA70_0x23fa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FA70_0x23fa70");
#endif

    switch (ctx->pc) {
        case 0x23fa94u: goto label_23fa94;
        case 0x23fabcu: goto label_23fabc;
        case 0x23fac4u: goto label_23fac4;
        case 0x23faccu: goto label_23facc;
        case 0x23fad8u: goto label_23fad8;
        default: break;
    }

    ctx->pc = 0x23fa70u;

    // 0x23fa70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23fa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23fa74: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fa74u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fa78: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23fa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23fa7c: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23fa7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23fa80: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23fa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23fa84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23fa84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fa88: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23fa88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23fa8c: 0xc092162  jal         func_248588
    ctx->pc = 0x23FA8Cu;
    SET_GPR_U32(ctx, 31, 0x23FA94u);
    ctx->pc = 0x23FA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FA8Cu;
    // 0x23fa90: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x23FA8Cu, 0x23FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FA94u;
label_23fa94:
    // 0x23fa94: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fa94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fa98: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23fa98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23fa9c: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23fa9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23faa0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23faa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23faa4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23faa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23faa8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23faa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23faac: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23faacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23fab0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23fab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fab4: 0xc09214e  jal         func_248538
    ctx->pc = 0x23FAB4u;
    SET_GPR_U32(ctx, 31, 0x23FABCu);
    ctx->pc = 0x23FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAB4u;
    // 0x23fab8: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23FAB4u, 0x23FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FABCu;
label_23fabc:
    // 0x23fabc: 0xc092142  jal         func_248508
    ctx->pc = 0x23FABCu;
    SET_GPR_U32(ctx, 31, 0x23FAC4u);
    ctx->pc = 0x23FAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FABCu;
    // 0x23fac0: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23FABCu, 0x23FAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAC4u;
label_23fac4:
    // 0x23fac4: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x23FAC4u;
    SET_GPR_U32(ctx, 31, 0x23FACCu);
    ctx->pc = 0x23FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAC4u;
    // 0x23fac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x23FAC4u, 0x23FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FACCu;
label_23facc:
    // 0x23facc: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x23faccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x23fad0: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23FAD0u;
    SET_GPR_U32(ctx, 31, 0x23FAD8u);
    ctx->pc = 0x23FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FAD0u;
    // 0x23fad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23FAD0u, 0x23FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FAD8u;
label_23fad8:
    // 0x23fad8: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23fad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fadc: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23fadcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23fae0: 0x3e00008  jr          $ra
    ctx->pc = 0x23FAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FAE0u;
        // 0x23fae4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FAE8u;
}
