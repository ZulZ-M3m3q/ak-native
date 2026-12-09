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

// Function: sub_00101390
// Address: 0x101390 - 0x1013b8
void sub_00101390_0x101390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00101390_0x101390");
#endif

    switch (ctx->pc) {
        case 0x1013a8u: goto label_1013a8;
        default: break;
    }

    ctx->pc = 0x101390u;

    // 0x101390: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x101390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x101394: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x101394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x101398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x101398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x10139c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x10139cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1013a0: 0xc07ff1e  jal         func_1FFC78
    ctx->pc = 0x1013A0u;
    SET_GPR_U32(ctx, 31, 0x1013A8u);
    ctx->pc = 0x1013A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1013A0u;
    // 0x1013a4: 0x24a59bc8  addiu       $a1, $a1, -0x6438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFC78u, 0x1013A0u, 0x1013A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1013A8u;
label_1013a8:
    // 0x1013a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1013a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1013ac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1013acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1013b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1013B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1013B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1013B0u;
        // 0x1013b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1013B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1013B8u;
}
