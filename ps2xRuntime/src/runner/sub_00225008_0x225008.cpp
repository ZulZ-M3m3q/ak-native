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

// Function: sub_00225008
// Address: 0x225008 - 0x225038
void sub_00225008_0x225008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225008_0x225008");
#endif

    switch (ctx->pc) {
        case 0x225028u: goto label_225028;
        default: break;
    }

    ctx->pc = 0x225008u;

    // 0x225008: 0x3c0e0034  lui         $t6, 0x34
    ctx->pc = 0x225008u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)52 << 16));
    // 0x22500c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22500cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x225010: 0x25ce63f0  addiu       $t6, $t6, 0x63F0
    ctx->pc = 0x225010u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 25584));
    // 0x225014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x225018: 0x25cd0048  addiu       $t5, $t6, 0x48
    ctx->pc = 0x225018u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 14), 72));
    // 0x22501c: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x22501cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x225020: 0xc04e21e  jal         func_138878
    ctx->pc = 0x225020u;
    SET_GPR_U32(ctx, 31, 0x225028u);
    ctx->pc = 0x225024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225020u;
    // 0x225024: 0xac8d0010  sw          $t5, 0x10($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138878u, 0x225020u, 0x225028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225028u;
label_225028:
    // 0x225028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22502c: 0x3e00008  jr          $ra
    ctx->pc = 0x22502Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22502Cu;
        // 0x225030: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22502Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225034u;
    // 0x225034: 0x0  nop
    ctx->pc = 0x225034u;
    // NOP
    ctx->pc = 0x225038u;
}
