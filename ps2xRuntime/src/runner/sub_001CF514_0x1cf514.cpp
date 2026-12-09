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

// Function: sub_001CF514
// Address: 0x1cf514 - 0x1cf564
void sub_001CF514_0x1cf514(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF514_0x1cf514");
#endif

    switch (ctx->pc) {
        case 0x1cf54cu: goto label_1cf54c;
        default: break;
    }

    ctx->pc = 0x1cf514u;

    // 0x1cf514: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf514u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf518: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cf518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cf51c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cf51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cf520: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf520u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf524: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cf524u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cf528: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf52c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF52Cu;
    {
        const bool branch_taken_0x1cf52c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf52c) {
            ctx->pc = 0x1CF54Cu;
            goto label_1cf54c;
        }
    }
    ctx->pc = 0x1CF534u;
    // 0x1cf534: 0x8f8fa168  lw          $t7, -0x5E98($gp)
    ctx->pc = 0x1cf534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x1cf538: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF538u;
    {
        const bool branch_taken_0x1cf538 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf538) {
            ctx->pc = 0x1CF54Cu;
            goto label_1cf54c;
        }
    }
    ctx->pc = 0x1CF540u;
    // 0x1cf540: 0x8f84a164  lw          $a0, -0x5E9C($gp)
    ctx->pc = 0x1cf540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x1cf544: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CF544u;
    SET_GPR_U32(ctx, 31, 0x1CF54Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CF544u, 0x1CF54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF54Cu;
label_1cf54c:
    // 0x1cf54c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf54cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf550: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cf550u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf554: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cf554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cf558: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf55c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF564u;
}
