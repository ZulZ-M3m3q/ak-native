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

// Function: sub_00185800
// Address: 0x185800 - 0x185820
void sub_00185800_0x185800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185800_0x185800");
#endif

    switch (ctx->pc) {
        case 0x185810u: goto label_185810;
        default: break;
    }

    ctx->pc = 0x185800u;

    // 0x185800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x185800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x185804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x185804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x185808: 0xc0612f6  jal         func_184BD8
    ctx->pc = 0x185808u;
    SET_GPR_U32(ctx, 31, 0x185810u);
    ctx->pc = 0x18580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185808u;
    // 0x18580c: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184BD8u, 0x185808u, 0x185810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185810u;
label_185810:
    // 0x185810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x185810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185814: 0x3e00008  jr          $ra
    ctx->pc = 0x185814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185814u;
        // 0x185818: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18581Cu;
    // 0x18581c: 0x0  nop
    ctx->pc = 0x18581cu;
    // NOP
    ctx->pc = 0x185820u;
}
