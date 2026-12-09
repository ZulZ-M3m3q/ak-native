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

// Function: sub_001CEE9C
// Address: 0x1cee9c - 0x1ceef0
void sub_001CEE9C_0x1cee9c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEE9C_0x1cee9c");
#endif

    switch (ctx->pc) {
        case 0x1ceed0u: goto label_1ceed0;
        default: break;
    }

    ctx->pc = 0x1cee9cu;

    // 0x1cee9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cee9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ceea0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1ceea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1ceea4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1ceea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1ceea8: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1ceea8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceeac: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1ceeacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1ceeb0: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1ceeb0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1ceeb4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1ceeb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1ceeb8: 0x25ef00a0  addiu       $t7, $t7, 0xA0
    ctx->pc = 0x1ceeb8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 160));
    // 0x1ceebc: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1ceebcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1ceec0: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1ceec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceec4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ceec4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ceec8: 0xc073c33  jal         func_1CF0CC
    ctx->pc = 0x1CEEC8u;
    SET_GPR_U32(ctx, 31, 0x1CEED0u);
    ctx->pc = 0x1CF0CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF0CCu, 0x1CEEC8u, 0x1CEED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEED0u;
label_1ceed0:
    // 0x1ceed0: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1ceed0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceed4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1ceed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceed8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1ceed8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceedc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1ceedcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ceee0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1ceee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ceee4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1ceee4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ceee8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEEF0u;
}
