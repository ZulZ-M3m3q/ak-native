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

// Function: sub_00251510
// Address: 0x251510 - 0x251540
void sub_00251510_0x251510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251510_0x251510");
#endif

    switch (ctx->pc) {
        case 0x251530u: goto label_251530;
        default: break;
    }

    ctx->pc = 0x251510u;

    // 0x251510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x251514: 0x3c0f0045  lui         $t7, 0x45
    ctx->pc = 0x251514u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)69 << 16));
    // 0x251518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25151c: 0x8dee98c8  lw          $t6, -0x6738($t7)
    ctx->pc = 0x25151cu;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x4498C8u));
    // 0x251520: 0x11c00004  beqz        $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x251520u;
    {
        const bool branch_taken_0x251520 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x251524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251520u;
        // 0x251524: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251520) {
            ctx->pc = 0x251534u;
            goto label_251534;
        }
    }
    ctx->pc = 0x251528u;
    // 0x251528: 0xc084e9e  jal         func_213A78
    ctx->pc = 0x251528u;
    SET_GPR_U32(ctx, 31, 0x251530u);
    ctx->pc = 0x213A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x213A78u, 0x251528u, 0x251530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251530u;
label_251530:
    // 0x251530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251534:
    // 0x251534: 0x3e00008  jr          $ra
    ctx->pc = 0x251534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251534u;
        // 0x251538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25153Cu;
    // 0x25153c: 0x0  nop
    ctx->pc = 0x25153cu;
    // NOP
    ctx->pc = 0x251540u;
}
