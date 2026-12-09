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

// Function: sub_002498E8
// Address: 0x2498e8 - 0x249918
void sub_002498E8_0x2498e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002498E8_0x2498e8");
#endif

    ctx->pc = 0x2498e8u;

    // 0x2498e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2498e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2498ec: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x2498ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x2498f0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x2498f0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2498f4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x2498f4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x2498f8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2498f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2498fc: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x2498fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
    // 0x249900: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249904: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249904u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249908: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249908u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24990c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24990cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249910: 0x3e00008  jr          $ra
    ctx->pc = 0x249910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249918u;
}
