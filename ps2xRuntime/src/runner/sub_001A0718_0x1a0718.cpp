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

// Function: sub_001A0718
// Address: 0x1a0718 - 0x1a0740
void sub_001A0718_0x1a0718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0718_0x1a0718");
#endif

    switch (ctx->pc) {
        case 0x1a0734u: goto label_1a0734;
        default: break;
    }

    ctx->pc = 0x1a0718u;

    // 0x1a0718: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a071c: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A071Cu;
    {
        const bool branch_taken_0x1a071c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x1A0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A071Cu;
        // 0x1a0720: 0x28ae0004  slti        $t6, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a071c) {
            ctx->pc = 0x1A0734u;
            goto label_1a0734;
        }
    }
    ctx->pc = 0x1A0724u;
    // 0x1a0724: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0724u;
    {
        const bool branch_taken_0x1a0724 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0724u;
        // 0x1a0728: 0x57a00  sll         $t7, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0724) {
            ctx->pc = 0x1A0734u;
            goto label_1a0734;
        }
    }
    ctx->pc = 0x1A072Cu;
    // 0x1a072c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A072Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A072Cu;
        // 0x1a0730: 0x8f1021  addu        $v0, $a0, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A072Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0734u;
label_1a0734:
    // 0x1a0734: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A073Cu;
    // 0x1a073c: 0x0  nop
    ctx->pc = 0x1a073cu;
    // NOP
    ctx->pc = 0x1a0740u;
}
