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

// Function: sub_001EAC70
// Address: 0x1eac70 - 0x1eaca0
void sub_001EAC70_0x1eac70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAC70_0x1eac70");
#endif

    switch (ctx->pc) {
        case 0x1eac84u: goto label_1eac84;
        default: break;
    }

    ctx->pc = 0x1eac70u;

    // 0x1eac70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eac74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1eac74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1eac78: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1eac78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1eac7c: 0xc07aa72  jal         func_1EA9C8
    ctx->pc = 0x1EAC7Cu;
    SET_GPR_U32(ctx, 31, 0x1EAC84u);
    ctx->pc = 0x1EAC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EAC7Cu;
    // 0x1eac80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA9C8u, 0x1EAC7Cu, 0x1EAC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EAC84u;
label_1eac84:
    // 0x1eac84: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x1eac84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x1eac88: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1eac88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1eac8c: 0x25ef98a8  addiu       $t7, $t7, -0x6758
    ctx->pc = 0x1eac8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940840));
    // 0x1eac90: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1eac90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1eac94: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1eac94u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eac98: 0x3e00008  jr          $ra
    ctx->pc = 0x1EAC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAC98u;
        // 0x1eac9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EAC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EACA0u;
}
