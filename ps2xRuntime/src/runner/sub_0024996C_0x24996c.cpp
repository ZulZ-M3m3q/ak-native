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

// Function: sub_0024996C
// Address: 0x24996c - 0x2499a0
void sub_0024996C_0x24996c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024996C_0x24996c");
#endif

    ctx->pc = 0x24996cu;

    // 0x24996c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24996cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x249970: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x249970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x249974: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x249974u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249978: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x249978u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x24997c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x24997cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x249980: 0x8def0014  lw          $t7, 0x14($t7)
    ctx->pc = 0x249980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    // 0x249984: 0x25ef0008  addiu       $t7, $t7, 0x8
    ctx->pc = 0x249984u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x249988: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x249988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24998c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x24998cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249990: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x249990u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249994: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x249994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x249998: 0x3e00008  jr          $ra
    ctx->pc = 0x249998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2499A0u;
}
