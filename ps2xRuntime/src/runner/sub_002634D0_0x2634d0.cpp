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

// Function: sub_002634D0
// Address: 0x2634d0 - 0x263508
void sub_002634D0_0x2634d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002634D0_0x2634d0");
#endif

    switch (ctx->pc) {
        case 0x2634e8u: goto label_2634e8;
        default: break;
    }

    ctx->pc = 0x2634d0u;

    // 0x2634d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2634d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2634d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2634d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2634d8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2634d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2634dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2634dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2634e0: 0xc07b536  jal         func_1ED4D8
    ctx->pc = 0x2634E0u;
    SET_GPR_U32(ctx, 31, 0x2634E8u);
    ctx->pc = 0x2634E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2634E0u;
    // 0x2634e4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED4D8u, 0x2634E0u, 0x2634E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634E8u;
label_2634e8:
    // 0x2634e8: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x2634e8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x2634ec: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2634ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2634f0: 0x25efa818  addiu       $t7, $t7, -0x57E8
    ctx->pc = 0x2634f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294944792));
    // 0x2634f4: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x2634f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x2634f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2634f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2634fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2634FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634FCu;
        // 0x263500: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2634FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263504u;
    // 0x263504: 0x0  nop
    ctx->pc = 0x263504u;
    // NOP
    ctx->pc = 0x263508u;
}
