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

// Function: sub_00103DA0
// Address: 0x103da0 - 0x103df8
void sub_00103DA0_0x103da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103DA0_0x103da0");
#endif

    switch (ctx->pc) {
        case 0x103dc0u: goto label_103dc0;
        case 0x103dccu: goto label_103dcc;
        default: break;
    }

    ctx->pc = 0x103da0u;

    // 0x103da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x103da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x103da4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x103da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x103da8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103dac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x103dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103db0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x103db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x103db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103db8: 0xc07ffb0  jal         func_1FFEC0
    ctx->pc = 0x103DB8u;
    SET_GPR_U32(ctx, 31, 0x103DC0u);
    ctx->pc = 0x103DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103DB8u;
    // 0x103dbc: 0x24840f0c  addiu       $a0, $a0, 0xF0C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3852));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x103DB8u, 0x103DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103DC0u;
label_103dc0:
    // 0x103dc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103dc4: 0xc041390  jal         func_104E40
    ctx->pc = 0x103DC4u;
    SET_GPR_U32(ctx, 31, 0x103DCCu);
    ctx->pc = 0x103DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103DC4u;
    // 0x103dc8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104E40u, 0x103DC4u, 0x103DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103DCCu;
label_103dcc:
    // 0x103dcc: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x103dccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x103dd0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x103dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x103dd4: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x103dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x103dd8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x103dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x103ddc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x103ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x103de0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x103de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x103de4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x103de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x103de8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103de8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103dec: 0x3e00008  jr          $ra
    ctx->pc = 0x103DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103DECu;
        // 0x103df0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103DF4u;
    // 0x103df4: 0x0  nop
    ctx->pc = 0x103df4u;
    // NOP
    ctx->pc = 0x103df8u;
}
