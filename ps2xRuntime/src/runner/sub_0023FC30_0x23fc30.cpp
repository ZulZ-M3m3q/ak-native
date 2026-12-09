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

// Function: sub_0023FC30
// Address: 0x23fc30 - 0x23fca8
void sub_0023FC30_0x23fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FC30_0x23fc30");
#endif

    switch (ctx->pc) {
        case 0x23fc54u: goto label_23fc54;
        case 0x23fc7cu: goto label_23fc7c;
        case 0x23fc84u: goto label_23fc84;
        case 0x23fc8cu: goto label_23fc8c;
        case 0x23fc98u: goto label_23fc98;
        default: break;
    }

    ctx->pc = 0x23fc30u;

    // 0x23fc30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23fc34: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fc34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fc38: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x23fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x23fc3c: 0x25ef7cb8  addiu       $t7, $t7, 0x7CB8
    ctx->pc = 0x23fc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31928));
    // 0x23fc40: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x23fc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x23fc44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23fc44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc48: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23fc48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23fc4c: 0xc092162  jal         func_248588
    ctx->pc = 0x23FC4Cu;
    SET_GPR_U32(ctx, 31, 0x23FC54u);
    ctx->pc = 0x23FC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC4Cu;
    // 0x23fc50: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248588u, 0x23FC4Cu, 0x23FC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC54u;
label_23fc54:
    // 0x23fc54: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x23fc54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x23fc58: 0x8e0e0010  lw          $t6, 0x10($s0)
    ctx->pc = 0x23fc58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x23fc5c: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x23fc5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
    // 0x23fc60: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x23fc60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x23fc64: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x23fc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x23fc68: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x23fc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23fc6c: 0x24a5017c  addiu       $a1, $a1, 0x17C
    ctx->pc = 0x23fc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 380));
    // 0x23fc70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x23fc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fc74: 0xc09214e  jal         func_248538
    ctx->pc = 0x23FC74u;
    SET_GPR_U32(ctx, 31, 0x23FC7Cu);
    ctx->pc = 0x23FC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC74u;
    // 0x23fc78: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248538u, 0x23FC74u, 0x23FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC7Cu;
label_23fc7c:
    // 0x23fc7c: 0xc092142  jal         func_248508
    ctx->pc = 0x23FC7Cu;
    SET_GPR_U32(ctx, 31, 0x23FC84u);
    ctx->pc = 0x23FC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC7Cu;
    // 0x23fc80: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248508u, 0x23FC7Cu, 0x23FC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC84u;
label_23fc84:
    // 0x23fc84: 0xc09213c  jal         func_2484F0
    ctx->pc = 0x23FC84u;
    SET_GPR_U32(ctx, 31, 0x23FC8Cu);
    ctx->pc = 0x23FC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC84u;
    // 0x23fc88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2484F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2484F0u, 0x23FC84u, 0x23FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC8Cu;
label_23fc8c:
    // 0x23fc8c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x23fc8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x23fc90: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x23FC90u;
    SET_GPR_U32(ctx, 31, 0x23FC98u);
    ctx->pc = 0x23FC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FC90u;
    // 0x23fc94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x23FC90u, 0x23FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FC98u;
label_23fc98:
    // 0x23fc98: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x23fc98u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23fc9c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x23fc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x23fca0: 0x3e00008  jr          $ra
    ctx->pc = 0x23FCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FCA0u;
        // 0x23fca4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FCA8u;
}
