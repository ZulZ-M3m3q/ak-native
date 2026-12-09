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

// Function: sub_00192D90
// Address: 0x192d90 - 0x192db0
void sub_00192D90_0x192d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192D90_0x192d90");
#endif

    switch (ctx->pc) {
        case 0x192da4u: goto label_192da4;
        default: break;
    }

    ctx->pc = 0x192d90u;

    // 0x192d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192d94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x192d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x192d98: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x192d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192d9c: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x192D9Cu;
    SET_GPR_U32(ctx, 31, 0x192DA4u);
    ctx->pc = 0x192DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192D9Cu;
    // 0x192da0: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x192D9Cu, 0x192DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192DA4u;
label_192da4:
    // 0x192da4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x192da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192da8: 0x3e00008  jr          $ra
    ctx->pc = 0x192DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192DA8u;
        // 0x192dac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192DB0u;
}
