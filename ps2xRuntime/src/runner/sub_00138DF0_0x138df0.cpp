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

// Function: sub_00138DF0
// Address: 0x138df0 - 0x138e48
void sub_00138DF0_0x138df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138DF0_0x138df0");
#endif

    switch (ctx->pc) {
        case 0x138e18u: goto label_138e18;
        case 0x138e2cu: goto label_138e2c;
        case 0x138e34u: goto label_138e34;
        default: break;
    }

    ctx->pc = 0x138df0u;

    // 0x138df0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x138df4: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x138df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x138df8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x138df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
    // 0x138dfc: 0x24a5a6f0  addiu       $a1, $a1, -0x5910
    ctx->pc = 0x138dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944496));
    // 0x138e00: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x138e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
    // 0x138e04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x138e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x138e08: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x138e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x138e0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x138e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e10: 0xc04dd6c  jal         func_1375B0
    ctx->pc = 0x138E10u;
    SET_GPR_U32(ctx, 31, 0x138E18u);
    ctx->pc = 0x138E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E10u;
    // 0x138e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375B0u, 0x138E10u, 0x138E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E18u;
label_138e18:
    // 0x138e18: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x138e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x138e1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x138e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138e24: 0xc04e22e  jal         func_1388B8
    ctx->pc = 0x138E24u;
    SET_GPR_U32(ctx, 31, 0x138E2Cu);
    ctx->pc = 0x138E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E24u;
    // 0x138e28: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1388B8u, 0x138E24u, 0x138E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E2Cu;
label_138e2c:
    // 0x138e2c: 0xc04dd72  jal         func_1375C8
    ctx->pc = 0x138E2Cu;
    SET_GPR_U32(ctx, 31, 0x138E34u);
    ctx->pc = 0x138E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138E2Cu;
    // 0x138e30: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1375C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1375C8u, 0x138E2Cu, 0x138E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138E34u;
label_138e34:
    // 0x138e34: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x138e34u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x138e38: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x138e38u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x138e3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x138e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x138e40: 0x3e00008  jr          $ra
    ctx->pc = 0x138E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138E40u;
        // 0x138e44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138E48u;
}
