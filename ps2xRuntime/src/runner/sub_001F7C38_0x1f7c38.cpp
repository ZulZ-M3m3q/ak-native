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

// Function: sub_001F7C38
// Address: 0x1f7c38 - 0x1f7c88
void sub_001F7C38_0x1f7c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7C38_0x1f7c38");
#endif

    switch (ctx->pc) {
        case 0x1f7c58u: goto label_1f7c58;
        case 0x1f7c68u: goto label_1f7c68;
        case 0x1f7c74u: goto label_1f7c74;
        default: break;
    }

    ctx->pc = 0x1f7c38u;

    // 0x1f7c38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f7c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f7c3c: 0xffa40040  sd          $a0, 0x40($sp)
    ctx->pc = 0x1f7c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 4));
    // 0x1f7c40: 0xffa50048  sd          $a1, 0x48($sp)
    ctx->pc = 0x1f7c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 5));
    // 0x1f7c44: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1f7c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1f7c48: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x1f7c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1f7c4c: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x1f7c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x1f7c50: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7C50u;
    SET_GPR_U32(ctx, 31, 0x1F7C58u);
    ctx->pc = 0x1F7C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7C50u;
    // 0x1f7c54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7C50u, 0x1F7C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C58u;
label_1f7c58:
    // 0x1f7c58: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x1f7c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f7c5c: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x1f7c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1f7c60: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1F7C60u;
    SET_GPR_U32(ctx, 31, 0x1F7C68u);
    ctx->pc = 0x1F7C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7C60u;
    // 0x1f7c64: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1F7C60u, 0x1F7C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C68u;
label_1f7c68:
    // 0x1f7c68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c6c: 0xc07f4d8  jal         func_1FD360
    ctx->pc = 0x1F7C6Cu;
    SET_GPR_U32(ctx, 31, 0x1F7C74u);
    ctx->pc = 0x1F7C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7C6Cu;
    // 0x1f7c70: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD360u, 0x1F7C6Cu, 0x1F7C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C74u;
label_1f7c74:
    // 0x1f7c74: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x1f7c74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f7c78: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1f7c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1f7c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C7Cu;
        // 0x1f7c80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7C84u;
    // 0x1f7c84: 0x0  nop
    ctx->pc = 0x1f7c84u;
    // NOP
    ctx->pc = 0x1f7c88u;
}
