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

// Function: sub_0024C188
// Address: 0x24c188 - 0x24c1b0
void sub_0024C188_0x24c188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C188_0x24c188");
#endif

    switch (ctx->pc) {
        case 0x24c1a0u: goto label_24c1a0;
        default: break;
    }

    ctx->pc = 0x24c188u;

    // 0x24c188: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24c188u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24c18c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c18cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c190: 0x25ef8f28  addiu       $t7, $t7, -0x70D8
    ctx->pc = 0x24c190u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938408));
    // 0x24c194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c198: 0xc06bf68  jal         func_1AFDA0
    ctx->pc = 0x24C198u;
    SET_GPR_U32(ctx, 31, 0x24C1A0u);
    ctx->pc = 0x24C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C198u;
    // 0x24c19c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDA0u, 0x24C198u, 0x24C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C1A0u;
label_24c1a0:
    // 0x24c1a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x24C1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C1A4u;
        // 0x24c1a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C1ACu;
    // 0x24c1ac: 0x0  nop
    ctx->pc = 0x24c1acu;
    // NOP
    ctx->pc = 0x24c1b0u;
}
