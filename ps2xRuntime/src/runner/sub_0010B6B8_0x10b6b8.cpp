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

// Function: sub_0010B6B8
// Address: 0x10b6b8 - 0x10b6e8
void sub_0010B6B8_0x10b6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B6B8_0x10b6b8");
#endif

    switch (ctx->pc) {
        case 0x10b6ccu: goto label_10b6cc;
        default: break;
    }

    ctx->pc = 0x10b6b8u;

    // 0x10b6b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b6bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b6c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b6c4: 0xc041486  jal         func_105218
    ctx->pc = 0x10B6C4u;
    SET_GPR_U32(ctx, 31, 0x10B6CCu);
    ctx->pc = 0x10B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B6C4u;
    // 0x10b6c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105218u, 0x10B6C4u, 0x10B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B6CCu;
label_10b6cc:
    // 0x10b6cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x10b6ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x10b6d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b6d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b6d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x10b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x10b6d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b6d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x10B6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6DCu;
        // 0x10b6e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B6E4u;
    // 0x10b6e4: 0x0  nop
    ctx->pc = 0x10b6e4u;
    // NOP
    ctx->pc = 0x10b6e8u;
}
