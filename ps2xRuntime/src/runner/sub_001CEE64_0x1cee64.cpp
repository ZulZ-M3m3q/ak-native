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

// Function: sub_001CEE64
// Address: 0x1cee64 - 0x1cee9c
void sub_001CEE64_0x1cee64(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEE64_0x1cee64");
#endif

    ctx->pc = 0x1cee64u;

    // 0x1cee64: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cee64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cee68: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1cee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1cee6c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1cee6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee70: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1cee70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1cee74: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1cee74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1cee78: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1cee78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1cee7c: 0xadee0000  sw          $t6, 0x0($t7)
    ctx->pc = 0x1cee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 14));
    // 0x1cee80: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1cee80u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee84: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1cee84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee88: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1cee88u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cee8c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1cee8cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cee90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1cee90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1cee94: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEE9Cu;
}
