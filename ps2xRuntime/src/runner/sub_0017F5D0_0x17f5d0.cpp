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

// Function: sub_0017F5D0
// Address: 0x17f5d0 - 0x17f600
void sub_0017F5D0_0x17f5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F5D0_0x17f5d0");
#endif

    ctx->pc = 0x17f5d0u;

    // 0x17f5d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f5d4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17f5d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17f5d8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17f5d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5dc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17f5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17f5e0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17f5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17f5e4: 0x25ef0048  addiu       $t7, $t7, 0x48
    ctx->pc = 0x17f5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 72));
    // 0x17f5e8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17f5e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5ec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17f5ecu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f5f0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17f5f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f5f4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17f5f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17f5f8: 0x3e00008  jr          $ra
    ctx->pc = 0x17F5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F600u;
}
