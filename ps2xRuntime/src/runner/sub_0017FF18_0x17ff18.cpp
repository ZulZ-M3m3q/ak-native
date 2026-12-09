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

// Function: sub_0017FF18
// Address: 0x17ff18 - 0x17ff58
void sub_0017FF18_0x17ff18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017FF18_0x17ff18");
#endif

    switch (ctx->pc) {
        case 0x17ff40u: goto label_17ff40;
        default: break;
    }

    ctx->pc = 0x17ff18u;

    // 0x17ff18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ff18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17ff1c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17ff1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17ff20: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x17ff20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x17ff24: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17ff24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ff28: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17ff28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17ff2c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17ff2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17ff30: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
    // 0x17ff34: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x17ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17ff38: 0xc05f76c  jal         func_17DDB0
    ctx->pc = 0x17FF38u;
    SET_GPR_U32(ctx, 31, 0x17FF40u);
    ctx->pc = 0x17DDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DDB0u, 0x17FF38u, 0x17FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17FF40u;
label_17ff40:
    // 0x17ff40: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17ff40u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ff44: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17ff44u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17ff48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x17ff48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x17ff4c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17ff4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17ff50: 0x3e00008  jr          $ra
    ctx->pc = 0x17FF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17FF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17FF58u;
}
