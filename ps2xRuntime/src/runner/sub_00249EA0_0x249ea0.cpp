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

// Function: sub_00249EA0
// Address: 0x249ea0 - 0x249ed0
void sub_00249EA0_0x249ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249EA0_0x249ea0");
#endif

    ctx->pc = 0x249ea0u;

    // 0x249ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249ea4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249ea8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249ea8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249eac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249eacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249eb0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249eb0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249eb4: 0x8def0020  lw          $t7, 0x20($t7)
    ctx->pc = 0x249eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x249eb8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249eb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ebc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249ebcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249ec0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249ec0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249ec4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x249EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249ED0u;
}
