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

// Function: sub_001BB3E0
// Address: 0x1bb3e0 - 0x1bb418
void sub_001BB3E0_0x1bb3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB3E0_0x1bb3e0");
#endif

    switch (ctx->pc) {
        case 0x1bb404u: goto label_1bb404;
        default: break;
    }

    ctx->pc = 0x1bb3e0u;

    // 0x1bb3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bb3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bb3e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1bb3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb3e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bb3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bb3ec: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1bb3ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bb3f0: 0x90ae001c  lbu         $t6, 0x1C($a1)
    ctx->pc = 0x1bb3f0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1bb3f4: 0x15cf0003  bne         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BB3F4u;
    {
        const bool branch_taken_0x1bb3f4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB3F4u;
        // 0x1bb3f8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb3f4) {
            ctx->pc = 0x1BB404u;
            goto label_1bb404;
        }
    }
    ctx->pc = 0x1BB3FCu;
    // 0x1bb3fc: 0xc0707a6  jal         func_1C1E98
    ctx->pc = 0x1BB3FCu;
    SET_GPR_U32(ctx, 31, 0x1BB404u);
    ctx->pc = 0x1C1E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1E98u, 0x1BB3FCu, 0x1BB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB404u;
label_1bb404:
    // 0x1bb404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bb404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb408: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bb408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb40c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB40Cu;
        // 0x1bb410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB414u;
    // 0x1bb414: 0x0  nop
    ctx->pc = 0x1bb414u;
    // NOP
    ctx->pc = 0x1bb418u;
}
