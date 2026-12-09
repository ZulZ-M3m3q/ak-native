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

// Function: sub_0025F870
// Address: 0x25f870 - 0x25f8a8
void sub_0025F870_0x25f870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025F870_0x25f870");
#endif

    switch (ctx->pc) {
        case 0x25f87cu: goto label_25f87c;
        default: break;
    }

    ctx->pc = 0x25f870u;

    // 0x25f870: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25f870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25f874: 0x10850009  beq         $a0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x25F874u;
    {
        const bool branch_taken_0x25f874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x25F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F874u;
        // 0x25f878: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f874) {
            ctx->pc = 0x25F89Cu;
            goto label_25f89c;
        }
    }
    ctx->pc = 0x25F87Cu;
label_25f87c:
    // 0x25f87c: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x25f87cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25f880: 0x248e0004  addiu       $t6, $a0, 0x4
    ctx->pc = 0x25f880u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x25f884: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x25f884u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x25f888: 0x0  nop
    ctx->pc = 0x25f888u;
    // NOP
    // 0x25f88c: 0x0  nop
    ctx->pc = 0x25f88cu;
    // NOP
    // 0x25f890: 0x15c5fffa  bne         $t6, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25F890u;
    {
        const bool branch_taken_0x25f890 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        ctx->pc = 0x25F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F890u;
        // 0x25f894: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f890) {
            ctx->pc = 0x25F87Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25f87c;
        }
    }
    ctx->pc = 0x25F898u;
    // 0x25f898: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x25f898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_25f89c:
    // 0x25f89c: 0x3e00008  jr          $ra
    ctx->pc = 0x25F89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F89Cu;
        // 0x25f8a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25F8A4u;
    // 0x25f8a4: 0x0  nop
    ctx->pc = 0x25f8a4u;
    // NOP
    ctx->pc = 0x25f8a8u;
}
