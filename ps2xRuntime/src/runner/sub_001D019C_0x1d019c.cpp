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

// Function: sub_001D019C
// Address: 0x1d019c - 0x1d01dc
void sub_001D019C_0x1d019c(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D019C_0x1d019c");
#endif

    ctx->pc = 0x1d019cu;

    // 0x1d019c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d019cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d01a0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1d01a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1d01a4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d01a4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d01a8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d01a8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d01ac: 0xffc50008  sd          $a1, 0x8($fp)
    ctx->pc = 0x1d01acu;
    WRITE64(ADD32(GPR_U32(ctx, 30), 8), GPR_U64(ctx, 5));
    // 0x1d01b0: 0xdfcf0008  ld          $t7, 0x8($fp)
    ctx->pc = 0x1d01b0u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1d01b4: 0x65ef03ff  daddiu      $t7, $t7, 0x3FF
    ctx->pc = 0x1d01b4u;
    SET_GPR_S64(ctx, 15, (int64_t)GPR_S64(ctx, 15) + (int64_t)(int32_t)1023);
    // 0x1d01b8: 0xf7aba  dsrl        $t7, $t7, 10
    ctx->pc = 0x1d01b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 10);
    // 0x1d01bc: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1d01bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1d01c0: 0xf783f  dsra32      $t7, $t7, 0
    ctx->pc = 0x1d01c0u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 0));
    // 0x1d01c4: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d01c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d01c8: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d01c8u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d01cc: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1d01ccu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d01d0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d01d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d01d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D01D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D01D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D01DCu;
}
