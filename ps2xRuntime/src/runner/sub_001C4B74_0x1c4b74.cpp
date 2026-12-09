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

// Function: sub_001C4B74
// Address: 0x1c4b74 - 0x1c4bb8
void sub_001C4B74_0x1c4b74(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4B74_0x1c4b74");
#endif

    ctx->pc = 0x1c4b74u;

    // 0x1c4b74: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c4b74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c4b78: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1c4b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1c4b7c: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4b7cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4b80: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4b80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c4b84: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4b84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c4b88: 0x3c0f0041  lui         $t7, 0x41
    ctx->pc = 0x1c4b88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65 << 16));
    // 0x1c4b8c: 0x25ef1200  addiu       $t7, $t7, 0x1200
    ctx->pc = 0x1c4b8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4608));
    // 0x1c4b90: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1c4b90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
    // 0x1c4b94: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c4b94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c4b98: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x1c4b98u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x1c4b9c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1c4b9cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ba0: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1c4ba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ba4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4ba4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4ba8: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1c4ba8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c4bac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1c4bacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c4bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C4BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4BB8u;
}
