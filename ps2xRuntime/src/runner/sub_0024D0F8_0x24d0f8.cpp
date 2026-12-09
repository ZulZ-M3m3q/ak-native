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

// Function: sub_0024D0F8
// Address: 0x24d0f8 - 0x24d130
void sub_0024D0F8_0x24d0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D0F8_0x24d0f8");
#endif

    switch (ctx->pc) {
        case 0x24d118u: goto label_24d118;
        case 0x24d120u: goto label_24d120;
        default: break;
    }

    ctx->pc = 0x24d0f8u;

    // 0x24d0f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d0fc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d0fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d100: 0x25ef9920  addiu       $t7, $t7, -0x66E0
    ctx->pc = 0x24d100u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940960));
    // 0x24d104: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d108: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24d108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24d10c: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24d10cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24d110: 0xc07a9a8  jal         func_1EA6A0
    ctx->pc = 0x24D110u;
    SET_GPR_U32(ctx, 31, 0x24D118u);
    ctx->pc = 0x24D114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D110u;
    // 0x24d114: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA6A0u, 0x24D110u, 0x24D118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D118u;
label_24d118:
    // 0x24d118: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x24D118u;
    SET_GPR_U32(ctx, 31, 0x24D120u);
    ctx->pc = 0x24D11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D118u;
    // 0x24d11c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x24D118u, 0x24D120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D120u;
label_24d120:
    // 0x24d120: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d120u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d124: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24d124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d128: 0x3e00008  jr          $ra
    ctx->pc = 0x24D128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D128u;
        // 0x24d12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D130u;
}
