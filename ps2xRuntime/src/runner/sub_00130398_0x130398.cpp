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

// Function: sub_00130398
// Address: 0x130398 - 0x1303d0
void sub_00130398_0x130398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00130398_0x130398");
#endif

    switch (ctx->pc) {
        case 0x1303acu: goto label_1303ac;
        case 0x1303b4u: goto label_1303b4;
        default: break;
    }

    ctx->pc = 0x130398u;

    // 0x130398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x130398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13039c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13039cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1303a0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1303a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1303a4: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x1303A4u;
    SET_GPR_U32(ctx, 31, 0x1303ACu);
    ctx->pc = 0x1303A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303A4u;
    // 0x1303a8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x1303A4u, 0x1303ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303ACu;
label_1303ac:
    // 0x1303ac: 0xc0412da  jal         func_104B68
    ctx->pc = 0x1303ACu;
    SET_GPR_U32(ctx, 31, 0x1303B4u);
    ctx->pc = 0x1303B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1303ACu;
    // 0x1303b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104B68u, 0x1303ACu, 0x1303B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1303B4u;
label_1303b4:
    // 0x1303b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1303b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1303b8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1303b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1303bc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1303bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1303c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1303c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1303c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1303C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1303C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1303C4u;
        // 0x1303c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1303C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1303CCu;
    // 0x1303cc: 0x0  nop
    ctx->pc = 0x1303ccu;
    // NOP
    ctx->pc = 0x1303d0u;
}
