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

// Function: sub_00217758
// Address: 0x217758 - 0x217790
void sub_00217758_0x217758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217758_0x217758");
#endif

    switch (ctx->pc) {
        case 0x217784u: goto label_217784;
        default: break;
    }

    ctx->pc = 0x217758u;

    // 0x217758: 0x8c8e0004  lw          $t6, 0x4($a0)
    ctx->pc = 0x217758u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x21775c: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x21775Cu;
    {
        const bool branch_taken_0x21775c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x21775c) {
            ctx->pc = 0x217784u;
            goto label_217784;
        }
    }
    ctx->pc = 0x217764u;
    // 0x217764: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x217764u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x217768: 0x39ef0002  xori        $t7, $t7, 0x2
    ctx->pc = 0x217768u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)2);
    // 0x21776c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x21776Cu;
    {
        const bool branch_taken_0x21776c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x21776c) {
            ctx->pc = 0x217784u;
            goto label_217784;
        }
    }
    ctx->pc = 0x217774u;
    // 0x217774: 0x8dce010c  lw          $t6, 0x10C($t6)
    ctx->pc = 0x217774u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 268)));
    // 0x217778: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x217778u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
    // 0x21777c: 0x3e00008  jr          $ra
    ctx->pc = 0x21777Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21777Cu;
        // 0x217780: 0x1cf1021  addu        $v0, $t6, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21777Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217784u;
label_217784:
    // 0x217784: 0x3e00008  jr          $ra
    ctx->pc = 0x217784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217784u;
        // 0x217788: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21778Cu;
    // 0x21778c: 0x0  nop
    ctx->pc = 0x21778cu;
    // NOP
    ctx->pc = 0x217790u;
}
