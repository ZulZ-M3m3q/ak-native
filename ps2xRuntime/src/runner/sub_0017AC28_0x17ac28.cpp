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

// Function: sub_0017AC28
// Address: 0x17ac28 - 0x17ac68
void sub_0017AC28_0x17ac28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AC28_0x17ac28");
#endif

    switch (ctx->pc) {
        case 0x17ac48u: goto label_17ac48;
        default: break;
    }

    ctx->pc = 0x17ac28u;

    // 0x17ac28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ac28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ac2c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ac2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ac30: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ac30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ac34: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ac34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac38: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ac38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ac3c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x17ac3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ac40: 0xc05ee3f  jal         func_17B8FC
    ctx->pc = 0x17AC40u;
    SET_GPR_U32(ctx, 31, 0x17AC48u);
    ctx->pc = 0x17B8FCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17B8FCu, 0x17AC40u, 0x17AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC48u;
label_17ac48:
    // 0x17ac48: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x17ac48u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac4c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17ac4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac50: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ac50u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ac54: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ac54u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ac58: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ac58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ac5c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ac5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ac60: 0x3e00008  jr          $ra
    ctx->pc = 0x17AC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AC68u;
}
