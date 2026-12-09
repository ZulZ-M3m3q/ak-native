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

// Function: sub_00103A18
// Address: 0x103a18 - 0x103a88
void sub_00103A18_0x103a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103A18_0x103a18");
#endif

    switch (ctx->pc) {
        case 0x103a38u: goto label_103a38;
        case 0x103a48u: goto label_103a48;
        case 0x103a58u: goto label_103a58;
        case 0x103a68u: goto label_103a68;
        default: break;
    }

    ctx->pc = 0x103a18u;

    // 0x103a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x103a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x103a1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103a24: 0x24060078  addiu       $a2, $zero, 0x78
    ctx->pc = 0x103a24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x103a28: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x103a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x103a2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a30: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x103A30u;
    SET_GPR_U32(ctx, 31, 0x103A38u);
    ctx->pc = 0x103A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A30u;
    // 0x103a34: 0x248400a0  addiu       $a0, $a0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x103A30u, 0x103A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A38u;
label_103a38:
    // 0x103a38: 0x26040118  addiu       $a0, $s0, 0x118
    ctx->pc = 0x103a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 280));
    // 0x103a3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a40: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x103A40u;
    SET_GPR_U32(ctx, 31, 0x103A48u);
    ctx->pc = 0x103A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A40u;
    // 0x103a44: 0x240602d0  addiu       $a2, $zero, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x103A40u, 0x103A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A48u;
label_103a48:
    // 0x103a48: 0x26040ef8  addiu       $a0, $s0, 0xEF8
    ctx->pc = 0x103a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3832));
    // 0x103a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a50: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x103A50u;
    SET_GPR_U32(ctx, 31, 0x103A58u);
    ctx->pc = 0x103A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A50u;
    // 0x103a54: 0x24060078  addiu       $a2, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x103A50u, 0x103A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A58u;
label_103a58:
    // 0x103a58: 0x260403e8  addiu       $a0, $s0, 0x3E8
    ctx->pc = 0x103a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1000));
    // 0x103a5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103a60: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x103A60u;
    SET_GPR_U32(ctx, 31, 0x103A68u);
    ctx->pc = 0x103A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103A60u;
    // 0x103a64: 0x240600a0  addiu       $a2, $zero, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x103A60u, 0x103A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103A68u;
label_103a68:
    // 0x103a68: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x103a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x103a6c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x103a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x103a70: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x103a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x103a74: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x103a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103a78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103a78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x103A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103A7Cu;
        // 0x103a80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103A84u;
    // 0x103a84: 0x0  nop
    ctx->pc = 0x103a84u;
    // NOP
    ctx->pc = 0x103a88u;
}
