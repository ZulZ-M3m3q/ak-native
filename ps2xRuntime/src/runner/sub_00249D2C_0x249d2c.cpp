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

// Function: sub_00249D2C
// Address: 0x249d2c - 0x249d9c
void sub_00249D2C_0x249d2c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249D2C_0x249d2c");
#endif

    ctx->pc = 0x249d2cu;

    // 0x249d2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249d2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249d30: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249d34: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249d34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d38: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249d38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249d3c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249d40: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x249d40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249d44: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x249d44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x249d48: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249d48u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249d4c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249d50: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x249d50u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249d54: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x249d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249d58: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x249d58u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
    // 0x249d5c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249d60: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x249d60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x249d64: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249d64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249d68: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x249d68u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x249d6c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x249d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249d70: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x249d70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249d74: 0x8def000c  lw          $t7, 0xC($t7)
    ctx->pc = 0x249d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
    // 0x249d78: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x249d78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x249d7c: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x249d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
    // 0x249d80: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x249d80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x249d84: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249d84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d88: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249d88u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249d8c: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249d8cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249d90: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249d94: 0x3e00008  jr          $ra
    ctx->pc = 0x249D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249D9Cu;
}
