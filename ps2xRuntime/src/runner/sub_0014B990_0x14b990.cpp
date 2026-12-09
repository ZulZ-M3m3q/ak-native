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

// Function: sub_0014B990
// Address: 0x14b990 - 0x14b9c0
void sub_0014B990_0x14b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B990_0x14b990");
#endif

    switch (ctx->pc) {
        case 0x14b9acu: goto label_14b9ac;
        default: break;
    }

    ctx->pc = 0x14b990u;

    // 0x14b990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14b990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14b994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14b994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14b998: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14B998u;
    {
        const bool branch_taken_0x14b998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B998u;
        // 0x14b99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b998) {
            ctx->pc = 0x14B9B0u;
            goto label_14b9b0;
        }
    }
    ctx->pc = 0x14B9A0u;
    // 0x14b9a0: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x14b9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x14b9a4: 0xc08057d  jal         func_2015F4
    ctx->pc = 0x14B9A4u;
    SET_GPR_U32(ctx, 31, 0x14B9ACu);
    ctx->pc = 0x14B9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B9A4u;
    // 0x14b9a8: 0x24a5aaa8  addiu       $a1, $a1, -0x5558 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x14B9A4u, 0x14B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B9ACu;
label_14b9ac:
    // 0x14b9ac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x14b9acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_14b9b0:
    // 0x14b9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14b9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x14B9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B9B4u;
        // 0x14b9b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B9BCu;
    // 0x14b9bc: 0x0  nop
    ctx->pc = 0x14b9bcu;
    // NOP
    ctx->pc = 0x14b9c0u;
}
