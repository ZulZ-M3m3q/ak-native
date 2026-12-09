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

// Function: sub_0010B310
// Address: 0x10b310 - 0x10b348
void sub_0010B310_0x10b310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B310_0x10b310");
#endif

    switch (ctx->pc) {
        case 0x10b330u: goto label_10b330;
        default: break;
    }

    ctx->pc = 0x10b310u;

    // 0x10b310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x10b314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b318: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b31c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b320: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b324: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x10b324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b328: 0xc04fb22  jal         func_13EC88
    ctx->pc = 0x10B328u;
    SET_GPR_U32(ctx, 31, 0x10B330u);
    ctx->pc = 0x10B32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B328u;
    // 0x10b32c: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EC88u, 0x10B328u, 0x10B330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B330u;
label_10b330:
    // 0x10b330: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x10b330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x10b334: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b338: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b338u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b33c: 0x3e00008  jr          $ra
    ctx->pc = 0x10B33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B33Cu;
        // 0x10b340: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B344u;
    // 0x10b344: 0x0  nop
    ctx->pc = 0x10b344u;
    // NOP
    ctx->pc = 0x10b348u;
}
