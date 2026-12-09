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

// Function: sub_0024983C
// Address: 0x24983c - 0x24987c
void sub_0024983C_0x24983c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024983C_0x24983c");
#endif

    switch (ctx->pc) {
        case 0x24985cu: goto label_24985c;
        default: break;
    }

    ctx->pc = 0x24983cu;

    // 0x24983c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24983cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249840: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249844: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x249844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x249848: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249848u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24984c: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24984cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x249850: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x249850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249854: 0xc0927a8  jal         func_249EA0
    ctx->pc = 0x249854u;
    SET_GPR_U32(ctx, 31, 0x24985Cu);
    ctx->pc = 0x249EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249EA0u, 0x249854u, 0x24985Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24985Cu;
label_24985c:
    // 0x24985c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x24985cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249860: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249864: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x249864u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249868: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249868u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24986c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x24986cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x249870: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249874: 0x3e00008  jr          $ra
    ctx->pc = 0x249874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24987Cu;
}
