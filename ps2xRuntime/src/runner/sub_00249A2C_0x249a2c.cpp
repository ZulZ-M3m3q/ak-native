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

// Function: sub_00249A2C
// Address: 0x249a2c - 0x249a6c
void sub_00249A2C_0x249a2c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249A2C_0x249a2c");
#endif

    ctx->pc = 0x249a2cu;

    // 0x249a2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249a2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249a30: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249a34: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249a34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a38: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249a38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249a3c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249a40: 0xade0000c  sw          $zero, 0xC($t7)
    ctx->pc = 0x249a40u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 12), GPR_U32(ctx, 0));
    // 0x249a44: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x249a44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249a48: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249a48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249a4c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249a50: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249a50u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249a54: 0xadaf0004  sw          $t7, 0x4($t5)
    ctx->pc = 0x249a54u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 4), GPR_U32(ctx, 15));
    // 0x249a58: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249a58u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249a5c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249a5cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249a60: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249a64: 0x3e00008  jr          $ra
    ctx->pc = 0x249A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249A6Cu;
}
