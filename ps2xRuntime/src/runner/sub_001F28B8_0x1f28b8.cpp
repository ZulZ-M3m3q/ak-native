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

// Function: sub_001F28B8
// Address: 0x1f28b8 - 0x1f28e8
void sub_001F28B8_0x1f28b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F28B8_0x1f28b8");
#endif

    switch (ctx->pc) {
        case 0x1f28d0u: goto label_1f28d0;
        default: break;
    }

    ctx->pc = 0x1f28b8u;

    // 0x1f28b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1f28b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1f28bc: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x1f28bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1f28c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1f28c4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1f28c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1f28c8: 0xc09360c  jal         func_24D830
    ctx->pc = 0x1F28C8u;
    SET_GPR_U32(ctx, 31, 0x1F28D0u);
    ctx->pc = 0x1F28CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F28C8u;
    // 0x1f28cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x1F28C8u, 0x1F28D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F28D0u;
label_1f28d0:
    // 0x1f28d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f28d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f28d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1f28d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f28d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1f28d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f28dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F28DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F28E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F28DCu;
        // 0x1f28e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F28DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F28E4u;
    // 0x1f28e4: 0x0  nop
    ctx->pc = 0x1f28e4u;
    // NOP
    ctx->pc = 0x1f28e8u;
}
