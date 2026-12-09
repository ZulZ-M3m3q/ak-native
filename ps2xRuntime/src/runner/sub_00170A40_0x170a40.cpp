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

// Function: sub_00170A40
// Address: 0x170a40 - 0x170a70
void sub_00170A40_0x170a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170A40_0x170a40");
#endif

    switch (ctx->pc) {
        case 0x170a60u: goto label_170a60;
        default: break;
    }

    ctx->pc = 0x170a40u;

    // 0x170a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x170a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x170a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x170a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x170a48: 0x8c8f0018  lw          $t7, 0x18($a0)
    ctx->pc = 0x170a48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x170a4c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x170A4Cu;
    {
        const bool branch_taken_0x170a4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x170A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A4Cu;
        // 0x170a50: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170a4c) {
            ctx->pc = 0x170A60u;
            goto label_170a60;
        }
    }
    ctx->pc = 0x170A54u;
    // 0x170a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170a58: 0x805b98c  j           func_16E630
    ctx->pc = 0x170A58u;
    ctx->pc = 0x170A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170A58u;
    // 0x170a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E630u;
    sub_0016E630_0x16e630(rdram, ctx, runtime); return;
    ctx->pc = 0x170A60u;
label_170a60:
    // 0x170a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x170a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x170a64: 0x3e00008  jr          $ra
    ctx->pc = 0x170A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170A64u;
        // 0x170a68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170A6Cu;
    // 0x170a6c: 0x0  nop
    ctx->pc = 0x170a6cu;
    // NOP
    ctx->pc = 0x170a70u;
}
