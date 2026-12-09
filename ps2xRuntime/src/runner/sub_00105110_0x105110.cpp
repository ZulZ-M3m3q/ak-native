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

// Function: sub_00105110
// Address: 0x105110 - 0x105138
void sub_00105110_0x105110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105110_0x105110");
#endif

    switch (ctx->pc) {
        case 0x105120u: goto label_105120;
        default: break;
    }

    ctx->pc = 0x105110u;

    // 0x105110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x105110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x105114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x105114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x105118: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x105118u;
    SET_GPR_U32(ctx, 31, 0x105120u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x105118u, 0x105120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105120u;
label_105120:
    // 0x105120: 0x8c420078  lw          $v0, 0x78($v0)
    ctx->pc = 0x105120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x105124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x105124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x105128: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x105128u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10512c: 0x3e00008  jr          $ra
    ctx->pc = 0x10512Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10512Cu;
        // 0x105130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10512Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105134u;
    // 0x105134: 0x0  nop
    ctx->pc = 0x105134u;
    // NOP
    ctx->pc = 0x105138u;
}
