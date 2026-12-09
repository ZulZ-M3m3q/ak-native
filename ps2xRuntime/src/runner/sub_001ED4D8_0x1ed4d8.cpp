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

// Function: sub_001ED4D8
// Address: 0x1ed4d8 - 0x1ed538
void sub_001ED4D8_0x1ed4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ED4D8_0x1ed4d8");
#endif

    switch (ctx->pc) {
        case 0x1ed4f0u: goto label_1ed4f0;
        case 0x1ed508u: goto label_1ed508;
        case 0x1ed520u: goto label_1ed520;
        default: break;
    }

    ctx->pc = 0x1ed4d8u;

    // 0x1ed4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed4dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed4dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed4e0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed4e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed4e8: 0xc07b672  jal         func_1ED9C8
    ctx->pc = 0x1ED4E8u;
    SET_GPR_U32(ctx, 31, 0x1ED4F0u);
    ctx->pc = 0x1ED4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED4E8u;
    // 0x1ed4ec: 0x248400a8  addiu       $a0, $a0, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x1ED4E8u, 0x1ED4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED4F0u;
label_1ed4f0:
    // 0x1ed4f0: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1ed4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
    // 0x1ed4f4: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1ed4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1ed4f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed4fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed4fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed500: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED500u;
        // 0x1ed504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED508u;
label_1ed508:
    // 0x1ed508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ed508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ed50c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ed50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ed510: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1ed510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1ed514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ed514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ed518: 0xc07b672  jal         func_1ED9C8
    ctx->pc = 0x1ED518u;
    SET_GPR_U32(ctx, 31, 0x1ED520u);
    ctx->pc = 0x1ED51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ED518u;
    // 0x1ed51c: 0x248400a8  addiu       $a0, $a0, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED9C8u, 0x1ED518u, 0x1ED520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ED520u;
label_1ed520:
    // 0x1ed520: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x1ed520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
    // 0x1ed524: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1ed524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1ed528: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1ed528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ed52c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ed52cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ed530: 0x3e00008  jr          $ra
    ctx->pc = 0x1ED530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ED534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ED530u;
        // 0x1ed534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ED530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ED538u;
}
