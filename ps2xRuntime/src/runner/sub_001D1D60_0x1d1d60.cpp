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

// Function: sub_001D1D60
// Address: 0x1d1d60 - 0x1d1dd0
void sub_001D1D60_0x1d1d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1D60_0x1d1d60");
#endif

    switch (ctx->pc) {
        case 0x1d1d88u: goto label_1d1d88;
        case 0x1d1d9cu: goto label_1d1d9c;
        case 0x1d1db0u: goto label_1d1db0;
        default: break;
    }

    ctx->pc = 0x1d1d60u;

    // 0x1d1d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d1d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d1d64: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1d1d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1d1d68: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d1d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d1d6c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d1d6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1d70: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d1d70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d1d74: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1d1d74u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1d1d78: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1d1d78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1d1d7c: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1d80: 0xc082918  jal         func_20A460
    ctx->pc = 0x1D1D80u;
    SET_GPR_U32(ctx, 31, 0x1D1D88u);
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x1D1D80u, 0x1D1D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D88u;
label_1d1d88:
    // 0x1d1d88: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d1d88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d1d8c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x1d1d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1d1d90: 0x8fc60008  lw          $a2, 0x8($fp)
    ctx->pc = 0x1d1d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d1d94: 0xc0746e4  jal         func_1D1B90
    ctx->pc = 0x1D1D94u;
    SET_GPR_U32(ctx, 31, 0x1D1D9Cu);
    ctx->pc = 0x1D1B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1B90u, 0x1D1D94u, 0x1D1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1D9Cu;
label_1d1d9c:
    // 0x1d1d9c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d1d9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1da0: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1d1da0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
    // 0x1d1da4: 0x8f84a160  lw          $a0, -0x5EA0($gp)
    ctx->pc = 0x1d1da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943072)));
    // 0x1d1da8: 0xc082910  jal         func_20A440
    ctx->pc = 0x1D1DA8u;
    SET_GPR_U32(ctx, 31, 0x1D1DB0u);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x1D1DA8u, 0x1D1DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1DB0u;
label_1d1db0:
    // 0x1d1db0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1d1db0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1d1db4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d1db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1db8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d1db8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1dbc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1d1dbcu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1dc0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d1dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d1dc4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d1dc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d1dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1DD0u;
}
