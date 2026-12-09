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

// Function: sub_00249C3C
// Address: 0x249c3c - 0x249c70
void sub_00249C3C_0x249c3c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249C3C_0x249c3c");
#endif

    ctx->pc = 0x249c3cu;

    // 0x249c3c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249c3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249c40: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249c44: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249c44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c48: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249c48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249c4c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x249c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x249c50: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249c50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249c54: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249c54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249c58: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249c58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249c5c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249c5cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249c60: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249c60u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249c64: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249c64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249c68: 0x3e00008  jr          $ra
    ctx->pc = 0x249C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249C70u;
}
