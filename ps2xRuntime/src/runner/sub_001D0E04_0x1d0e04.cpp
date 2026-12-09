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

// Function: sub_001D0E04
// Address: 0x1d0e04 - 0x1d0e48
void sub_001D0E04_0x1d0e04(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0E04_0x1d0e04");
#endif

    switch (ctx->pc) {
        case 0x1d0e28u: goto label_1d0e28;
        default: break;
    }

    ctx->pc = 0x1d0e04u;

    // 0x1d0e04: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d0e04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d0e08: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1d0e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1d0e0c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d0e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d0e10: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d0e10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0e14: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d0e14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d0e18: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d0e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0e1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d0e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d0e20: 0xc074339  jal         func_1D0CE4
    ctx->pc = 0x1D0E20u;
    SET_GPR_U32(ctx, 31, 0x1D0E28u);
    ctx->pc = 0x1D0CE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0CE4u, 0x1D0E20u, 0x1D0E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0E28u;
label_1d0e28:
    // 0x1d0e28: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0e28u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0e2c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d0e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0e30: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d0e30u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0e34: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1d0e34u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0e38: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d0e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d0e3c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d0e3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d0e40: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0E48u;
}
