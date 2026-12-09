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

// Function: sub_001EA8A8
// Address: 0x1ea8a8 - 0x1ea8d8
void sub_001EA8A8_0x1ea8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA8A8_0x1ea8a8");
#endif

    switch (ctx->pc) {
        case 0x1ea8bcu: goto label_1ea8bc;
        default: break;
    }

    ctx->pc = 0x1ea8a8u;

    // 0x1ea8a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea8ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ea8acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ea8b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ea8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ea8b4: 0xc07a980  jal         func_1EA600
    ctx->pc = 0x1EA8B4u;
    SET_GPR_U32(ctx, 31, 0x1EA8BCu);
    ctx->pc = 0x1EA8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA8B4u;
    // 0x1ea8b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA600u, 0x1EA8B4u, 0x1EA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA8BCu;
label_1ea8bc:
    // 0x1ea8bc: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1ea8bcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1ea8c0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ea8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea8c4: 0x25ef9908  addiu       $t7, $t7, -0x66F8
    ctx->pc = 0x1ea8c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940936));
    // 0x1ea8c8: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1ea8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1ea8cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ea8ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ea8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA8D0u;
        // 0x1ea8d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA8D8u;
}
