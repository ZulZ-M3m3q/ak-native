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

// Function: sub_001D0DA8
// Address: 0x1d0da8 - 0x1d0e04
void sub_001D0DA8_0x1d0da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0DA8_0x1d0da8");
#endif

    switch (ctx->pc) {
        case 0x1d0dd4u: goto label_1d0dd4;
        case 0x1d0de4u: goto label_1d0de4;
        default: break;
    }

    ctx->pc = 0x1d0da8u;

    // 0x1d0da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d0da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d0dac: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1d0dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x1d0db0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1d0db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1d0db4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1d0db4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0db8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1d0db8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1d0dbc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1d0dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0dc0: 0x25ef0010  addiu       $t7, $t7, 0x10
    ctx->pc = 0x1d0dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 16));
    // 0x1d0dc4: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1d0dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0dc8: 0x2785a1a8  addiu       $a1, $gp, -0x5E58
    ctx->pc = 0x1d0dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943144));
    // 0x1d0dcc: 0xc0805d4  jal         func_201750
    ctx->pc = 0x1D0DCCu;
    SET_GPR_U32(ctx, 31, 0x1D0DD4u);
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x1D0DCCu, 0x1D0DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0DD4u;
label_1d0dd4:
    // 0x1d0dd4: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1d0dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1d0dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d0dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0ddc: 0xc074339  jal         func_1D0CE4
    ctx->pc = 0x1D0DDCu;
    SET_GPR_U32(ctx, 31, 0x1D0DE4u);
    ctx->pc = 0x1D0CE4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0CE4u, 0x1D0DDCu, 0x1D0DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0DE4u;
label_1d0de4:
    // 0x1d0de4: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1d0de4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0de8: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x1d0de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0dec: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1d0decu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0df0: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1d0df0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d0df4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1d0df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1d0df8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x1d0df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1d0dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0E04u;
}
