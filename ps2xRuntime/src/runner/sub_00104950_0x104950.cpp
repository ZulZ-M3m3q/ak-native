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

// Function: sub_00104950
// Address: 0x104950 - 0x104970
void sub_00104950_0x104950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104950_0x104950");
#endif

    switch (ctx->pc) {
        case 0x104960u: goto label_104960;
        default: break;
    }

    ctx->pc = 0x104950u;

    // 0x104950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x104954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x104958: 0xc0405be  jal         func_1016F8
    ctx->pc = 0x104958u;
    SET_GPR_U32(ctx, 31, 0x104960u);
    ctx->pc = 0x10495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104958u;
    // 0x10495c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1016F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1016F8u, 0x104958u, 0x104960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104960u;
label_104960:
    // 0x104960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x104960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104964: 0x3e00008  jr          $ra
    ctx->pc = 0x104964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104964u;
        // 0x104968: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10496Cu;
    // 0x10496c: 0x0  nop
    ctx->pc = 0x10496cu;
    // NOP
    ctx->pc = 0x104970u;
}
