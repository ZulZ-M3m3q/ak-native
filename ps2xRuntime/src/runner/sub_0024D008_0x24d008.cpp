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

// Function: sub_0024D008
// Address: 0x24d008 - 0x24d030
void sub_0024D008_0x24d008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D008_0x24d008");
#endif

    switch (ctx->pc) {
        case 0x24d020u: goto label_24d020;
        default: break;
    }

    ctx->pc = 0x24d008u;

    // 0x24d008: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x24d008u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x24d00c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d00cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d010: 0x25ef9908  addiu       $t7, $t7, -0x66F8
    ctx->pc = 0x24d010u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294940936));
    // 0x24d014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d018: 0xc07a9a8  jal         func_1EA6A0
    ctx->pc = 0x24D018u;
    SET_GPR_U32(ctx, 31, 0x24D020u);
    ctx->pc = 0x24D01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D018u;
    // 0x24d01c: 0xac8f0000  sw          $t7, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA6A0u, 0x24D018u, 0x24D020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D020u;
label_24d020:
    // 0x24d020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d024: 0x3e00008  jr          $ra
    ctx->pc = 0x24D024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D024u;
        // 0x24d028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D02Cu;
    // 0x24d02c: 0x0  nop
    ctx->pc = 0x24d02cu;
    // NOP
    ctx->pc = 0x24d030u;
}
