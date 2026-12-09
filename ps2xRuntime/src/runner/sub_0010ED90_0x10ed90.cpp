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

// Function: sub_0010ED90
// Address: 0x10ed90 - 0x10edc0
void sub_0010ED90_0x10ed90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010ED90_0x10ed90");
#endif

    switch (ctx->pc) {
        case 0x10eda8u: goto label_10eda8;
        default: break;
    }

    ctx->pc = 0x10ed90u;

    // 0x10ed90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10ed90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10ed94: 0x24a4008c  addiu       $a0, $a1, 0x8C
    ctx->pc = 0x10ed94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 140));
    // 0x10ed98: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10ed98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10ed9c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10ed9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10eda0: 0xc04f874  jal         func_13E1D0
    ctx->pc = 0x10EDA0u;
    SET_GPR_U32(ctx, 31, 0x10EDA8u);
    ctx->pc = 0x10EDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10EDA0u;
    // 0x10eda4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E1D0u, 0x10EDA0u, 0x10EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10EDA8u;
label_10eda8:
    // 0x10eda8: 0xa2000088  sb          $zero, 0x88($s0)
    ctx->pc = 0x10eda8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x10edac: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x10edacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x10edb0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10edb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10edb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10edb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10edb8: 0x3e00008  jr          $ra
    ctx->pc = 0x10EDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10EDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10EDB8u;
        // 0x10edbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10EDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10EDC0u;
}
