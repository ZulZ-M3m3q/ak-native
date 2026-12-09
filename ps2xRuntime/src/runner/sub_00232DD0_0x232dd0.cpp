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

// Function: sub_00232DD0
// Address: 0x232dd0 - 0x232e18
void sub_00232DD0_0x232dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232DD0_0x232dd0");
#endif

    switch (ctx->pc) {
        case 0x232e00u: goto label_232e00;
        case 0x232e08u: goto label_232e08;
        default: break;
    }

    ctx->pc = 0x232dd0u;

    // 0x232dd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x232dd4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x232dd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232dd8: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x232dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x232ddc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x232ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232de0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x232de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x232de4: 0x2490002c  addiu       $s0, $a0, 0x2C
    ctx->pc = 0x232de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x232de8: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x232de8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232dec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x232decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x232df0: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x232df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x232df4: 0x8dcf0000  lw          $t7, 0x0($t6)
    ctx->pc = 0x232df4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x232df8: 0xc08e110  jal         func_238440
    ctx->pc = 0x232DF8u;
    SET_GPR_U32(ctx, 31, 0x232E00u);
    ctx->pc = 0x232DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232DF8u;
    // 0x232dfc: 0xafaf0010  sw          $t7, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238440u, 0x232DF8u, 0x232E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E00u;
label_232e00:
    // 0x232e00: 0xc08ef88  jal         func_23BE20
    ctx->pc = 0x232E00u;
    SET_GPR_U32(ctx, 31, 0x232E08u);
    ctx->pc = 0x232E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232E00u;
    // 0x232e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BE20u, 0x232E00u, 0x232E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232E08u;
label_232e08:
    // 0x232e08: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x232e08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232e0c: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x232e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x232e10: 0x3e00008  jr          $ra
    ctx->pc = 0x232E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232E10u;
        // 0x232e14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232E18u;
}
