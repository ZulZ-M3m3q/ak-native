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

// Function: sub_0017FC10
// Address: 0x17fc10 - 0x17fc40
void sub_0017FC10_0x17fc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FC10_0x17fc10");
#endif

    ctx->pc = 0x17fc10u;

    // 0x17fc10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17fc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17fc14: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17fc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17fc18: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17fc18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fc1c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17fc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17fc20: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17fc20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fc24: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17fc24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fc28: 0xadcf44cc  sw          $t7, 0x44CC($t6)
    ctx->pc = 0x17fc28u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 17612), GPR_U32(ctx, 15));
    // 0x17fc2c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17fc2cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fc30: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17fc30u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fc34: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17fc34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17fc38: 0x3e00008  jr          $ra
    ctx->pc = 0x17FC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FC40u;
}
