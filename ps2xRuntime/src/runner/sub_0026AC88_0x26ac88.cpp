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

// Function: sub_0026AC88
// Address: 0x26ac88 - 0x26acb8
void sub_0026AC88_0x26ac88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026AC88_0x26ac88");
#endif

    switch (ctx->pc) {
        case 0x26aca8u: goto label_26aca8;
        default: break;
    }

    ctx->pc = 0x26ac88u;

    // 0x26ac88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26ac88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26ac8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26ac8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26ac90: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x26ac90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26ac94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26ac94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ac98: 0x8deefff4  lw          $t6, -0xC($t7)
    ctx->pc = 0x26ac98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x26ac9c: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x26ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x26aca0: 0x809aadc  j           func_26AB70
    ctx->pc = 0x26ACA0u;
    ctx->pc = 0x26ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26ACA0u;
    // 0x26aca4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AB70u;
    sub_0026AB70_0x26ab70(rdram, ctx, runtime); return;
    ctx->pc = 0x26ACA8u;
label_26aca8:
    // 0x26aca8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x26aca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x26acac: 0x3e00008  jr          $ra
    ctx->pc = 0x26ACACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26ACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ACACu;
        // 0x26acb0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26ACACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26ACB4u;
    // 0x26acb4: 0x0  nop
    ctx->pc = 0x26acb4u;
    // NOP
    ctx->pc = 0x26acb8u;
}
