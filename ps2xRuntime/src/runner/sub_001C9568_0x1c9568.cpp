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

// Function: sub_001C9568
// Address: 0x1c9568 - 0x1c95d0
void sub_001C9568_0x1c9568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9568_0x1c9568");
#endif

    switch (ctx->pc) {
        case 0x1c9590u: goto label_1c9590;
        case 0x1c95b0u: goto label_1c95b0;
        default: break;
    }

    ctx->pc = 0x1c9568u;

    // 0x1c9568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c9568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c956c: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1c956cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1c9570: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1c9570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1c9574: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c9574u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9578: 0x3c040041  lui         $a0, 0x41
    ctx->pc = 0x1c9578u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65 << 16));
    // 0x1c957c: 0x24841b00  addiu       $a0, $a0, 0x1B00
    ctx->pc = 0x1c957cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6912));
    // 0x1c9580: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c9580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9584: 0x240607c8  addiu       $a2, $zero, 0x7C8
    ctx->pc = 0x1c9584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1992));
    // 0x1c9588: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x1C9588u;
    SET_GPR_U32(ctx, 31, 0x1C9590u);
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x1C9588u, 0x1C9590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9590u;
label_1c9590:
    // 0x1c9590: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c9590u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9594: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c9594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9598: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c9598u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c959c: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1c959cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c95a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1c95a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c95a4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c95a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c95a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C95A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C95A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C95B0u;
label_1c95b0:
    // 0x1c95b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c95b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c95b4: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1c95b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1c95b8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c95b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95bc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c95bcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95c0: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1c95c0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c95c4: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c95c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c95c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C95C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C95C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C95D0u;
}
