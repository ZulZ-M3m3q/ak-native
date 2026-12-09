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

// Function: sub_0024A2C0
// Address: 0x24a2c0 - 0x24a2e8
void sub_0024A2C0_0x24a2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A2C0_0x24a2c0");
#endif

    ctx->pc = 0x24a2c0u;

    // 0x24a2c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a2c4: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x24a2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x24a2c8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x24a2c8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2cc: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x24a2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24a2d0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24a2d0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a2d4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x24a2d4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a2d8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x24a2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24a2dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24A2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A2E4u;
    // 0x24a2e4: 0x0  nop
    ctx->pc = 0x24a2e4u;
    // NOP
    ctx->pc = 0x24a2e8u;
}
