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

// Function: sub_0024C1E8
// Address: 0x24c1e8 - 0x24c210
void sub_0024C1E8_0x24c1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C1E8_0x24c1e8");
#endif

    switch (ctx->pc) {
        case 0x24c200u: goto label_24c200;
        default: break;
    }

    ctx->pc = 0x24c1e8u;

    // 0x24c1e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24c1e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24c1ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c1ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c1f0: 0x25ef8f28  addiu       $t7, $t7, -0x70D8
    ctx->pc = 0x24c1f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938408));
    // 0x24c1f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c1f8: 0xc06bf68  jal         func_1AFDA0
    ctx->pc = 0x24C1F8u;
    SET_GPR_U32(ctx, 31, 0x24C200u);
    ctx->pc = 0x24C1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C1F8u;
    // 0x24c1fc: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDA0u, 0x24C1F8u, 0x24C200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C200u;
label_24c200:
    // 0x24c200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c204: 0x3e00008  jr          $ra
    ctx->pc = 0x24C204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C204u;
        // 0x24c208: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C20Cu;
    // 0x24c20c: 0x0  nop
    ctx->pc = 0x24c20cu;
    // NOP
    ctx->pc = 0x24c210u;
}
