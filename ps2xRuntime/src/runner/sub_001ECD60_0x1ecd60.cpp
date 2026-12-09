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

// Function: sub_001ECD60
// Address: 0x1ecd60 - 0x1ecd98
void sub_001ECD60_0x1ecd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ECD60_0x1ecd60");
#endif

    switch (ctx->pc) {
        case 0x1ecd80u: goto label_1ecd80;
        case 0x1ecd88u: goto label_1ecd88;
        default: break;
    }

    ctx->pc = 0x1ecd60u;

    // 0x1ecd60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ecd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ecd64: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ecd64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ecd68: 0x25ef9ad0  addiu       $t7, $t7, -0x6530
    ctx->pc = 0x1ecd68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941392));
    // 0x1ecd6c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ecd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ecd70: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ecd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ecd74: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x1ecd74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x1ecd78: 0xc07abba  jal         func_1EAEE8
    ctx->pc = 0x1ECD78u;
    SET_GPR_U32(ctx, 31, 0x1ECD80u);
    ctx->pc = 0x1ECD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD78u;
    // 0x1ecd7c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAEE8u, 0x1ECD78u, 0x1ECD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD80u;
label_1ecd80:
    // 0x1ecd80: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x1ECD80u;
    SET_GPR_U32(ctx, 31, 0x1ECD88u);
    ctx->pc = 0x1ECD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ECD80u;
    // 0x1ecd84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x1ECD80u, 0x1ECD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ECD88u;
label_1ecd88:
    // 0x1ecd88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ecd88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ecd8c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ecd8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ecd90: 0x3e00008  jr          $ra
    ctx->pc = 0x1ECD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ECD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ECD90u;
        // 0x1ecd94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ECD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ECD98u;
}
