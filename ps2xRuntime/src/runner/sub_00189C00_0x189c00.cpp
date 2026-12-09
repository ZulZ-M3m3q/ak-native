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

// Function: sub_00189C00
// Address: 0x189c00 - 0x189c30
void sub_00189C00_0x189c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00189C00_0x189c00");
#endif

    switch (ctx->pc) {
        case 0x189c10u: goto label_189c10;
        default: break;
    }

    ctx->pc = 0x189c00u;

    // 0x189c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x189c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x189c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x189c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x189c08: 0xc06278a  jal         func_189E28
    ctx->pc = 0x189C08u;
    SET_GPR_U32(ctx, 31, 0x189C10u);
    ctx->pc = 0x189E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189E28u, 0x189C08u, 0x189C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x189C10u;
label_189c10:
    // 0x189c10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x189C10u;
    {
        const bool branch_taken_0x189c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x189C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189C10u;
        // 0x189c14: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x189c10) {
            ctx->pc = 0x189C1Cu;
            goto label_189c1c;
        }
    }
    ctx->pc = 0x189C18u;
    // 0x189c18: 0x8c4f0024  lw          $t7, 0x24($v0)
    ctx->pc = 0x189c18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_189c1c:
    // 0x189c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x189c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x189c20: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x189c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x189c24: 0x3e00008  jr          $ra
    ctx->pc = 0x189C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x189C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x189C24u;
        // 0x189c28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x189C24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x189C2Cu;
    // 0x189c2c: 0x0  nop
    ctx->pc = 0x189c2cu;
    // NOP
    ctx->pc = 0x189c30u;
}
