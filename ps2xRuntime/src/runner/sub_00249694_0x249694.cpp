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

// Function: sub_00249694
// Address: 0x249694 - 0x2496d4
void sub_00249694_0x249694(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249694_0x249694");
#endif

    ctx->pc = 0x249694u;

    // 0x249694: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x249694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249698: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24969c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24969cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496a0: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x2496a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x2496a4: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x2496a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2496a8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2496a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2496ac: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x2496acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2496b0: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x2496b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x2496b4: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x2496b4u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x2496b8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x2496b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x2496bc: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x2496bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496c0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x2496c0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496c4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x2496c4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2496c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2496c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2496cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2496CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2496CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2496D4u;
}
