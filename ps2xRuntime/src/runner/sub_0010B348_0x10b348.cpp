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

// Function: sub_0010B348
// Address: 0x10b348 - 0x10b378
void sub_0010B348_0x10b348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B348_0x10b348");
#endif

    switch (ctx->pc) {
        case 0x10b364u: goto label_10b364;
        default: break;
    }

    ctx->pc = 0x10b348u;

    // 0x10b348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b34c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10b34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b350: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b354: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b358: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10b358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b35c: 0xc04fc2c  jal         func_13F0B0
    ctx->pc = 0x10B35Cu;
    SET_GPR_U32(ctx, 31, 0x10B364u);
    ctx->pc = 0x10B360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B35Cu;
    // 0x10b360: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0B0u, 0x10B35Cu, 0x10B364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B364u;
label_10b364:
    // 0x10b364: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x10b364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x10b368: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b36c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b36cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b370: 0x3e00008  jr          $ra
    ctx->pc = 0x10B370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B370u;
        // 0x10b374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B378u;
}
