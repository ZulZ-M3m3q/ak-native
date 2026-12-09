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

// Function: sub_00263028
// Address: 0x263028 - 0x263058
void sub_00263028_0x263028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263028_0x263028");
#endif

    switch (ctx->pc) {
        case 0x263048u: goto label_263048;
        default: break;
    }

    ctx->pc = 0x263028u;

    // 0x263028: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x263028u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x26302c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26302cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x263030: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x263030u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x263034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263038: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x263038u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x26303c: 0x248e0008  addiu       $t6, $a0, 0x8
    ctx->pc = 0x26303cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x263040: 0xc07b54e  jal         func_1ED538
    ctx->pc = 0x263040u;
    SET_GPR_U32(ctx, 31, 0x263048u);
    ctx->pc = 0x263044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263040u;
    // 0x263044: 0x1c0202d  daddu       $a0, $t6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED538u, 0x263040u, 0x263048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263048u;
label_263048:
    // 0x263048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26304c: 0x3e00008  jr          $ra
    ctx->pc = 0x26304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26304Cu;
        // 0x263050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26304Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263054u;
    // 0x263054: 0x0  nop
    ctx->pc = 0x263054u;
    // NOP
    ctx->pc = 0x263058u;
}
