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

// Function: sub_002133E8
// Address: 0x2133e8 - 0x213428
void sub_002133E8_0x2133e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002133E8_0x2133e8");
#endif

    switch (ctx->pc) {
        case 0x2133fcu: goto label_2133fc;
        case 0x213408u: goto label_213408;
        case 0x213418u: goto label_213418;
        default: break;
    }

    ctx->pc = 0x2133e8u;

    // 0x2133e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2133e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2133ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2133ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2133f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2133f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2133f4: 0xc084c70  jal         func_2131C0
    ctx->pc = 0x2133F4u;
    SET_GPR_U32(ctx, 31, 0x2133FCu);
    ctx->pc = 0x2133F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2133F4u;
    // 0x2133f8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2131C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2131C0u, 0x2133F4u, 0x2133FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2133FCu;
label_2133fc:
    // 0x2133fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2133fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213400: 0x3e00008  jr          $ra
    ctx->pc = 0x213400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213400u;
        // 0x213404: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213408u;
label_213408:
    // 0x213408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x213408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21340c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21340cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x213410: 0xc084c70  jal         func_2131C0
    ctx->pc = 0x213410u;
    SET_GPR_U32(ctx, 31, 0x213418u);
    ctx->pc = 0x213414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213410u;
    // 0x213414: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2131C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2131C0u, 0x213410u, 0x213418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213418u;
label_213418:
    // 0x213418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x213418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21341c: 0x3e00008  jr          $ra
    ctx->pc = 0x21341Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21341Cu;
        // 0x213420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21341Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213424u;
    // 0x213424: 0x0  nop
    ctx->pc = 0x213424u;
    // NOP
    ctx->pc = 0x213428u;
}
