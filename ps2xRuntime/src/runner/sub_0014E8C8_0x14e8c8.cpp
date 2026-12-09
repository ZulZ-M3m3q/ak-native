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

// Function: sub_0014E8C8
// Address: 0x14e8c8 - 0x14e8e8
void sub_0014E8C8_0x14e8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E8C8_0x14e8c8");
#endif

    switch (ctx->pc) {
        case 0x14e8dcu: goto label_14e8dc;
        default: break;
    }

    ctx->pc = 0x14e8c8u;

    // 0x14e8c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14e8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x14e8cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14e8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14e8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14e8d4: 0xc0539e2  jal         func_14E788
    ctx->pc = 0x14E8D4u;
    SET_GPR_U32(ctx, 31, 0x14E8DCu);
    ctx->pc = 0x14E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E8D4u;
    // 0x14e8d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E788u, 0x14E8D4u, 0x14E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E8DCu;
label_14e8dc:
    // 0x14e8dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14e8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x14E8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8E0u;
        // 0x14e8e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E8E8u;
}
