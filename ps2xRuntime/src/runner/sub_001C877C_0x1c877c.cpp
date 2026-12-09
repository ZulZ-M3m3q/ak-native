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

// Function: sub_001C877C
// Address: 0x1c877c - 0x1c87a4
void sub_001C877C_0x1c877c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C877C_0x1c877c");
#endif

    ctx->pc = 0x1c877cu;

    // 0x1c877c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c877cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c8780: 0xffbe0000  sd          $fp, 0x0($sp)
    ctx->pc = 0x1c8780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 30));
    // 0x1c8784: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8784u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8788: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c8788u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c878c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c878cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8790: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8790u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8794: 0xdfbe0000  ld          $fp, 0x0($sp)
    ctx->pc = 0x1c8794u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8798: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c8798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c879c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C879Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C879Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C87A4u;
}
