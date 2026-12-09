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

// Function: sub_0023A730
// Address: 0x23a730 - 0x23a768
void sub_0023A730_0x23a730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A730_0x23a730");
#endif

    switch (ctx->pc) {
        case 0x23a754u: goto label_23a754;
        default: break;
    }

    ctx->pc = 0x23a730u;

    // 0x23a730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x23a734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x23a738: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x23a738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x23a73c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23a73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a740: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x23a740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a744: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x23a744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a748: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x23a748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a74c: 0xc08e41c  jal         func_239070
    ctx->pc = 0x23A74Cu;
    SET_GPR_U32(ctx, 31, 0x23A754u);
    ctx->pc = 0x23A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A74Cu;
    // 0x23a750: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239070u, 0x23A74Cu, 0x23A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A754u;
label_23a754:
    // 0x23a754: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x23a754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x23a758: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x23a758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x23a75c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23a75cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a760: 0x3e00008  jr          $ra
    ctx->pc = 0x23A760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A760u;
        // 0x23a764: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A768u;
}
