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

// Function: sub_0024D1A0
// Address: 0x24d1a0 - 0x24d1d8
void sub_0024D1A0_0x24d1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D1A0_0x24d1a0");
#endif

    switch (ctx->pc) {
        case 0x24d1c0u: goto label_24d1c0;
        case 0x24d1c8u: goto label_24d1c8;
        default: break;
    }

    ctx->pc = 0x24d1a0u;

    // 0x24d1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d1a4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d1a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d1a8: 0x25ef98d8  addiu       $t7, $t7, -0x6728
    ctx->pc = 0x24d1a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940888));
    // 0x24d1ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24d1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24d1b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24d1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24d1b4: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x24d1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x24d1b8: 0xc07a9a8  jal         func_1EA6A0
    ctx->pc = 0x24D1B8u;
    SET_GPR_U32(ctx, 31, 0x24D1C0u);
    ctx->pc = 0x24D1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1B8u;
    // 0x24d1bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA6A0u, 0x24D1B8u, 0x24D1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1C0u;
label_24d1c0:
    // 0x24d1c0: 0xc07ab4c  jal         func_1EAD30
    ctx->pc = 0x24D1C0u;
    SET_GPR_U32(ctx, 31, 0x24D1C8u);
    ctx->pc = 0x24D1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D1C0u;
    // 0x24d1c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAD30u, 0x24D1C0u, 0x24D1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D1C8u;
label_24d1c8:
    // 0x24d1c8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24d1c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d1cc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24d1ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24d1d0: 0x3e00008  jr          $ra
    ctx->pc = 0x24D1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D1D0u;
        // 0x24d1d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D1D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D1D8u;
}
