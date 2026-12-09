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

// Function: sub_0018A898
// Address: 0x18a898 - 0x18a8d0
void sub_0018A898_0x18a898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A898_0x18a898");
#endif

    switch (ctx->pc) {
        case 0x18a8bcu: goto label_18a8bc;
        default: break;
    }

    ctx->pc = 0x18a898u;

    // 0x18a898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18a898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18a89c: 0x8f8f9bc8  lw          $t7, -0x6438($gp)
    ctx->pc = 0x18a89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941640)));
    // 0x18a8a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x18a8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a8a8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18A8A8u;
    {
        const bool branch_taken_0x18a8a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8A8u;
        // 0x18a8ac: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a8a8) {
            ctx->pc = 0x18A8BCu;
            goto label_18a8bc;
        }
    }
    ctx->pc = 0x18A8B0u;
    // 0x18a8b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a8b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a8b4: 0x80628ca  j           func_18A328
    ctx->pc = 0x18A8B4u;
    ctx->pc = 0x18A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A8B4u;
    // 0x18a8b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A328u, 0x18A8B4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x18A8BCu;
label_18a8bc:
    // 0x18a8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a8c0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x18a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x18a8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x18A8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8C4u;
        // 0x18a8c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A8CCu;
    // 0x18a8cc: 0x0  nop
    ctx->pc = 0x18a8ccu;
    // NOP
    ctx->pc = 0x18a8d0u;
}
