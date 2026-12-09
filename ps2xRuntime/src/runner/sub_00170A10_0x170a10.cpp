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

// Function: sub_00170A10
// Address: 0x170a10 - 0x170a40
void sub_00170A10_0x170a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170A10_0x170a10");
#endif

    switch (ctx->pc) {
        case 0x170a30u: goto label_170a30;
        default: break;
    }

    ctx->pc = 0x170a10u;

    // 0x170a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x170a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x170a18: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x170a18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x170a1c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x170A1Cu;
    {
        const bool branch_taken_0x170a1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A1Cu;
        // 0x170a20: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a1c) {
            ctx->pc = 0x170A30u;
            goto label_170a30;
        }
    }
    ctx->pc = 0x170A24u;
    // 0x170a24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170a28: 0x805b994  j           func_16E650
    ctx->pc = 0x170A28u;
    ctx->pc = 0x170A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170A28u;
    // 0x170a2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E650u;
    sub_0016E650_0x16e650(rdram, ctx, runtime); return;
    ctx->pc = 0x170A30u;
label_170a30:
    // 0x170a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170a34: 0x3e00008  jr          $ra
    ctx->pc = 0x170A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A34u;
        // 0x170a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170A3Cu;
    // 0x170a3c: 0x0  nop
    ctx->pc = 0x170a3cu;
    // NOP
    ctx->pc = 0x170a40u;
}
