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

// Function: sub_0018F138
// Address: 0x18f138 - 0x18f160
void sub_0018F138_0x18f138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F138_0x18f138");
#endif

    switch (ctx->pc) {
        case 0x18f14cu: goto label_18f14c;
        default: break;
    }

    ctx->pc = 0x18f138u;

    // 0x18f138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18f138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18f13c: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x18f13cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x18f140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18f140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18f144: 0xc0838cc  jal         func_20E330
    ctx->pc = 0x18F144u;
    SET_GPR_U32(ctx, 31, 0x18F14Cu);
    ctx->pc = 0x18F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F144u;
    // 0x18f148: 0x2484e448  addiu       $a0, $a0, -0x1BB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E330u, 0x18F144u, 0x18F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F14Cu;
label_18f14c:
    // 0x18f14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18f14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f150: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x18f150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x18f154: 0x3e00008  jr          $ra
    ctx->pc = 0x18F154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F154u;
        // 0x18f158: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F15Cu;
    // 0x18f15c: 0x0  nop
    ctx->pc = 0x18f15cu;
    // NOP
    ctx->pc = 0x18f160u;
}
