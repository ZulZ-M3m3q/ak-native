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

// Function: sub_00192B38
// Address: 0x192b38 - 0x192b80
void sub_00192B38_0x192b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192B38_0x192b38");
#endif

    switch (ctx->pc) {
        case 0x192b40u: goto label_192b40;
        case 0x192b54u: goto label_192b54;
        default: break;
    }

    ctx->pc = 0x192b38u;

    // 0x192b38: 0x3e00008  jr          $ra
    ctx->pc = 0x192B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B38u;
        // 0x192b3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192B40u;
label_192b40:
    // 0x192b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x192b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x192b44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x192b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x192b48: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x192b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x192b4c: 0xc064584  jal         func_191610
    ctx->pc = 0x192B4Cu;
    SET_GPR_U32(ctx, 31, 0x192B54u);
    ctx->pc = 0x192B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192B4Cu;
    // 0x192b50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191610u, 0x192B4Cu, 0x192B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192B54u;
label_192b54:
    // 0x192b54: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x192b54u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x192b58: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x192b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x192b5c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x192b5cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x192b60: 0x25ef9020  addiu       $t7, $t7, -0x6FE0
    ctx->pc = 0x192b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938656));
    // 0x192b64: 0x25ce8a38  addiu       $t6, $t6, -0x75C8
    ctx->pc = 0x192b64u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294937144));
    // 0x192b68: 0xae0f0050  sw          $t7, 0x50($s0)
    ctx->pc = 0x192b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 15));
    // 0x192b6c: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x192b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x192b70: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x192b70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192b74: 0x3e00008  jr          $ra
    ctx->pc = 0x192B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192B74u;
        // 0x192b78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192B7Cu;
    // 0x192b7c: 0x0  nop
    ctx->pc = 0x192b7cu;
    // NOP
    ctx->pc = 0x192b80u;
}
