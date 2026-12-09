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

// Function: sub_0013B8E0
// Address: 0x13b8e0 - 0x13b920
void sub_0013B8E0_0x13b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B8E0_0x13b8e0");
#endif

    switch (ctx->pc) {
        case 0x13b8f4u: goto label_13b8f4;
        default: break;
    }

    ctx->pc = 0x13b8e0u;

    // 0x13b8e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13b8e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13b8e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13b8ec: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x13B8ECu;
    SET_GPR_U32(ctx, 31, 0x13B8F4u);
    ctx->pc = 0x13B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B8ECu;
    // 0x13b8f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13B8ECu, 0x13B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B8F4u;
label_13b8f4:
    // 0x13b8f4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13b8f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x13b8f8: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x13b8f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x13b8fc: 0x25ef6230  addiu       $t7, $t7, 0x6230
    ctx->pc = 0x13b8fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25136));
    // 0x13b900: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13b904: 0x25ee0050  addiu       $t6, $t7, 0x50
    ctx->pc = 0x13b904u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 80));
    // 0x13b908: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13b908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x13b90c: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x13b90cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    // 0x13b910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b914: 0x3e00008  jr          $ra
    ctx->pc = 0x13B914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B914u;
        // 0x13b918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B91Cu;
    // 0x13b91c: 0x0  nop
    ctx->pc = 0x13b91cu;
    // NOP
    ctx->pc = 0x13b920u;
}
