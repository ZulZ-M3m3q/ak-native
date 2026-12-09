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

// Function: sub_0017EB48
// Address: 0x17eb48 - 0x17eba0
void sub_0017EB48_0x17eb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017EB48_0x17eb48");
#endif

    ctx->pc = 0x17eb48u;

    // 0x17eb48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17eb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17eb4c: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x17eb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x17eb50: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x17eb50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb54: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x17eb54u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x17eb58: 0xafc00004  sw          $zero, 0x4($fp)
    ctx->pc = 0x17eb58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 0));
    // 0x17eb5c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17eb5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17eb60: 0x8def4198  lw          $t7, 0x4198($t7)
    ctx->pc = 0x17eb60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16792)));
    // 0x17eb64: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x17EB64u;
    {
        const bool branch_taken_0x17eb64 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17eb64) {
            ctx->pc = 0x17EB84u;
            goto label_17eb84;
        }
    }
    ctx->pc = 0x17EB6Cu;
    // 0x17eb6c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x17eb6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x17eb70: 0x8def419c  lw          $t7, 0x419C($t7)
    ctx->pc = 0x17eb70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16796)));
    // 0x17eb74: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x17EB74u;
    {
        const bool branch_taken_0x17eb74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x17eb74) {
            ctx->pc = 0x17EB84u;
            goto label_17eb84;
        }
    }
    ctx->pc = 0x17EB7Cu;
    // 0x17eb7c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x17eb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17eb80: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x17eb80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_17eb84:
    // 0x17eb84: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x17eb84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x17eb88: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x17eb88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb8c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x17eb8cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17eb90: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x17eb90u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17eb94: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x17eb94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x17eb98: 0x3e00008  jr          $ra
    ctx->pc = 0x17EB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17EB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17EBA0u;
}
