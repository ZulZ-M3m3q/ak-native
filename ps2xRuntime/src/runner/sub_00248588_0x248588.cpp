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

// Function: sub_00248588
// Address: 0x248588 - 0x2485b8
void sub_00248588_0x248588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248588_0x248588");
#endif

    switch (ctx->pc) {
        case 0x24859cu: goto label_24859c;
        case 0x2485a4u: goto label_2485a4;
        default: break;
    }

    ctx->pc = 0x248588u;

    // 0x248588: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24858c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24858cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x248590: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x248590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x248594: 0xc08f144  jal         func_23C510
    ctx->pc = 0x248594u;
    SET_GPR_U32(ctx, 31, 0x24859Cu);
    ctx->pc = 0x248598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x248594u;
    // 0x248598: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C510u, 0x248594u, 0x24859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24859Cu;
label_24859c:
    // 0x24859c: 0xc089c6e  jal         func_2271B8
    ctx->pc = 0x24859Cu;
    SET_GPR_U32(ctx, 31, 0x2485A4u);
    ctx->pc = 0x2485A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24859Cu;
    // 0x2485a0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x24859Cu, 0x2485A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485A4u;
label_2485a4:
    // 0x2485a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2485a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2485a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2485a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2485ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2485ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2485B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2485ACu;
        // 0x2485b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2485ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2485B4u;
    // 0x2485b4: 0x0  nop
    ctx->pc = 0x2485b4u;
    // NOP
    ctx->pc = 0x2485b8u;
}
