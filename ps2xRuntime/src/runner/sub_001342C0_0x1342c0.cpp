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

// Function: sub_001342C0
// Address: 0x1342c0 - 0x134300
void sub_001342C0_0x1342c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001342C0_0x1342c0");
#endif

    switch (ctx->pc) {
        case 0x1342d4u: goto label_1342d4;
        case 0x1342dcu: goto label_1342dc;
        case 0x1342e4u: goto label_1342e4;
        case 0x1342f0u: goto label_1342f0;
        default: break;
    }

    ctx->pc = 0x1342c0u;

    // 0x1342c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1342c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1342c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1342c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1342c8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1342C8u;
    {
        const bool branch_taken_0x1342c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342C8u;
        // 0x1342cc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342c8) {
            ctx->pc = 0x1342F0u;
            goto label_1342f0;
        }
    }
    ctx->pc = 0x1342D0u;
    // 0x1342d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1342d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1342d4:
    // 0x1342d4: 0xc050ea0  jal         func_143A80
    ctx->pc = 0x1342D4u;
    SET_GPR_U32(ctx, 31, 0x1342DCu);
    ctx->pc = 0x143A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143A80u, 0x1342D4u, 0x1342DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1342DCu;
label_1342dc:
    // 0x1342dc: 0xc07dd46  jal         func_1F7518
    ctx->pc = 0x1342DCu;
    SET_GPR_U32(ctx, 31, 0x1342E4u);
    ctx->pc = 0x1342E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1342DCu;
    // 0x1342e0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7518u, 0x1342DCu, 0x1342E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1342E4u;
label_1342e4:
    // 0x1342e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1342e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1342e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1342E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1342ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342E8u;
        // 0x1342ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1342E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1342F0u;
label_1342f0:
    // 0x1342f0: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x1342f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x1342f4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1342F4u;
    {
        const bool branch_taken_0x1342f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1342F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1342F4u;
        // 0x1342f8: 0x2484a538  addiu       $a0, $a0, -0x5AC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1342f4) {
            ctx->pc = 0x1342D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1342d4;
        }
    }
    ctx->pc = 0x1342FCu;
    // 0x1342fc: 0x0  nop
    ctx->pc = 0x1342fcu;
    // NOP
    ctx->pc = 0x134300u;
}
