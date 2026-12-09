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

// Function: sub_0017DD78
// Address: 0x17dd78 - 0x17ddb0
void sub_0017DD78_0x17dd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DD78_0x17dd78");
#endif

    ctx->pc = 0x17dd78u;

    // 0x17dd78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17dd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17dd7c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17dd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17dd80: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17dd80u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dd84: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17dd84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17dd88: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x17dd88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17dd8c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17dd8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17dd90: 0x8def008c  lw          $t7, 0x8C($t7)
    ctx->pc = 0x17dd90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 140)));
    // 0x17dd94: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x17dd94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x17dd98: 0xadcf008c  sw          $t7, 0x8C($t6)
    ctx->pc = 0x17dd98u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 140), GPR_U32(ctx, 15));
    // 0x17dd9c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17dd9cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17dda0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17dda0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17dda4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17dda4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17dda8: 0x3e00008  jr          $ra
    ctx->pc = 0x17DDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DDB0u;
}
