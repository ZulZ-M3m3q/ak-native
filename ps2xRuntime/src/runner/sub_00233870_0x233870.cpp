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

// Function: sub_00233870
// Address: 0x233870 - 0x2338a0
void sub_00233870_0x233870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00233870_0x233870");
#endif

    switch (ctx->pc) {
        case 0x233890u: goto label_233890;
        default: break;
    }

    ctx->pc = 0x233870u;

    // 0x233870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x233870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x233874: 0x248f002c  addiu       $t7, $a0, 0x2C
    ctx->pc = 0x233874u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x233878: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x233878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x23387c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x23387cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x233880: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x233880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x233884: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x233884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233888: 0xc08e36e  jal         func_238DB8
    ctx->pc = 0x233888u;
    SET_GPR_U32(ctx, 31, 0x233890u);
    ctx->pc = 0x23388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233888u;
    // 0x23388c: 0xdfa50000  ld          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238DB8u, 0x233888u, 0x233890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233890u;
label_233890:
    // 0x233890: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x233890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233894: 0x3e00008  jr          $ra
    ctx->pc = 0x233894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233894u;
        // 0x233898: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23389Cu;
    // 0x23389c: 0x0  nop
    ctx->pc = 0x23389cu;
    // NOP
    ctx->pc = 0x2338a0u;
}
