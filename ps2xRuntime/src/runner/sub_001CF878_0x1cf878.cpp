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

// Function: sub_001CF878
// Address: 0x1cf878 - 0x1cf8a4
void sub_001CF878_0x1cf878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF878_0x1cf878");
#endif

    ctx->pc = 0x1cf878u;

    // 0x1cf878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1cf878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1cf87c: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1cf87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1cf880: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cf880u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf884: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1cf884u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x1cf888: 0x25ef0af0  addiu       $t7, $t7, 0xAF0
    ctx->pc = 0x1cf888u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2800));
    // 0x1cf88c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1cf88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf890: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cf890u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf894: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1cf894u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cf898: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1cf898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf89c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF8A4u;
}
