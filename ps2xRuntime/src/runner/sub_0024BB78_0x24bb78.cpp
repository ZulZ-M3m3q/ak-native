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

// Function: sub_0024BB78
// Address: 0x24bb78 - 0x24bba0
void sub_0024BB78_0x24bb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BB78_0x24bb78");
#endif

    switch (ctx->pc) {
        case 0x24bb90u: goto label_24bb90;
        default: break;
    }

    ctx->pc = 0x24bb78u;

    // 0x24bb78: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24bb78u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24bb7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24bb7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24bb80: 0x25ef8f78  addiu       $t7, $t7, -0x7088
    ctx->pc = 0x24bb80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294938488));
    // 0x24bb84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24bb84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24bb88: 0xc06bf68  jal         func_1AFDA0
    ctx->pc = 0x24BB88u;
    SET_GPR_U32(ctx, 31, 0x24BB90u);
    ctx->pc = 0x24BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24BB88u;
    // 0x24bb8c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AFDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AFDA0u, 0x24BB88u, 0x24BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24BB90u;
label_24bb90:
    // 0x24bb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24bb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24bb94: 0x3e00008  jr          $ra
    ctx->pc = 0x24BB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB94u;
        // 0x24bb98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BB9Cu;
    // 0x24bb9c: 0x0  nop
    ctx->pc = 0x24bb9cu;
    // NOP
    ctx->pc = 0x24bba0u;
}
