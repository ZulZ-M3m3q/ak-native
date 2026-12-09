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

// Function: sub_0017FED8
// Address: 0x17fed8 - 0x17ff18
void sub_0017FED8_0x17fed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FED8_0x17fed8");
#endif

    switch (ctx->pc) {
        case 0x17ff00u: goto label_17ff00;
        default: break;
    }

    ctx->pc = 0x17fed8u;

    // 0x17fed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17fedc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17fedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17fee0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17fee4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17fee4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fee8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17fee8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17feec: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17feecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fef0: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17fef0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17fef4: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17fef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17fef8: 0xc05f75e  jal         func_17DD78
    ctx->pc = 0x17FEF8u;
    SET_GPR_U32(ctx, 31, 0x17FF00u);
    ctx->pc = 0x17DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DD78u, 0x17FEF8u, 0x17FF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FF00u;
label_17ff00:
    // 0x17ff00: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ff00u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ff04: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ff04u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ff08: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ff08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ff0c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ff0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ff10: 0x3e00008  jr          $ra
    ctx->pc = 0x17FF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FF18u;
}
