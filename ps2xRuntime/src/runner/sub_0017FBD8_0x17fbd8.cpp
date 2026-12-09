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

// Function: sub_0017FBD8
// Address: 0x17fbd8 - 0x17fc10
void sub_0017FBD8_0x17fbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FBD8_0x17fbd8");
#endif

    ctx->pc = 0x17fbd8u;

    // 0x17fbd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17fbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17fbdc: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17fbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17fbe0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17fbe0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fbe4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17fbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17fbe8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fbe8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fbec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x17fbecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17fbf0: 0xadee44c8  sw          $t6, 0x44C8($t7)
    ctx->pc = 0x17fbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17608), GPR_U32(ctx, 14));
    // 0x17fbf4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17fbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17fbf8: 0xade044cc  sw          $zero, 0x44CC($t7)
    ctx->pc = 0x17fbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 17612), GPR_U32(ctx, 0));
    // 0x17fbfc: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17fbfcu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17fc00: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17fc00u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17fc04: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17fc04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17fc08: 0x3e00008  jr          $ra
    ctx->pc = 0x17FC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FC10u;
}
