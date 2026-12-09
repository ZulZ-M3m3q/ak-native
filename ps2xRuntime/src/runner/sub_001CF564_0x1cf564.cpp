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

// Function: sub_001CF564
// Address: 0x1cf564 - 0x1cf5b4
void sub_001CF564_0x1cf564(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF564_0x1cf564");
#endif

    switch (ctx->pc) {
        case 0x1cf59cu: goto label_1cf59c;
        default: break;
    }

    ctx->pc = 0x1cf564u;

    // 0x1cf564: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cf564u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cf568: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cf568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cf56c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1cf56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1cf570: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf570u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf574: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cf574u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cf578: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cf578u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cf57c: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF57Cu;
    {
        const bool branch_taken_0x1cf57c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf57c) {
            ctx->pc = 0x1CF59Cu;
            goto label_1cf59c;
        }
    }
    ctx->pc = 0x1CF584u;
    // 0x1cf584: 0x8f8fa168  lw          $t7, -0x5E98($gp)
    ctx->pc = 0x1cf584u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943080)));
    // 0x1cf588: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CF588u;
    {
        const bool branch_taken_0x1cf588 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf588) {
            ctx->pc = 0x1CF59Cu;
            goto label_1cf59c;
        }
    }
    ctx->pc = 0x1CF590u;
    // 0x1cf590: 0x8f84a164  lw          $a0, -0x5E9C($gp)
    ctx->pc = 0x1cf590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943076)));
    // 0x1cf594: 0xc082910  jal         func_20A440
    ctx->pc = 0x1CF594u;
    SET_GPR_U32(ctx, 31, 0x1CF59Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1CF594u, 0x1CF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF59Cu;
label_1cf59c:
    // 0x1cf59c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf59cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf5a0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cf5a0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cf5a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1cf5a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1cf5a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cf5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cf5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF5B4u;
}
