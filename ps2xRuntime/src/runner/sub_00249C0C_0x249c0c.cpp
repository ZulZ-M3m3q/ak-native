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

// Function: sub_00249C0C
// Address: 0x249c0c - 0x249c3c
void sub_00249C0C_0x249c0c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249C0C_0x249c0c");
#endif

    ctx->pc = 0x249c0cu;

    // 0x249c0c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249c0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249c10: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249c14: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249c14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c18: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249c18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249c1c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249c20: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x249c20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x249c24: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249c24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c28: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249c28u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c2c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249c2cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249c30: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249c34: 0x3e00008  jr          $ra
    ctx->pc = 0x249C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249C3Cu;
}
