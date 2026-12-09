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

// Function: sub_0025C600
// Address: 0x25c600 - 0x25c638
void sub_0025C600_0x25c600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C600_0x25c600");
#endif

    switch (ctx->pc) {
        case 0x25c618u: goto label_25c618;
        default: break;
    }

    ctx->pc = 0x25c600u;

    // 0x25c600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c604: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x25c604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c608: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x25c608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x25c60c: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x25c60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x25c610: 0xc07c2ba  jal         func_1F0AE8
    ctx->pc = 0x25C610u;
    SET_GPR_U32(ctx, 31, 0x25C618u);
    ctx->pc = 0x25C614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C610u;
    // 0x25c614: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0AE8u, 0x25C610u, 0x25C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C618u;
label_25c618:
    // 0x25c618: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x25c618u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
    // 0x25c61c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x25c61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x25c620: 0x25ef9c70  addiu       $t7, $t7, -0x6390
    ctx->pc = 0x25c620u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294941808));
    // 0x25c624: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x25c624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x25c628: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x25c628u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c62c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C62Cu;
        // 0x25c630: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C634u;
    // 0x25c634: 0x0  nop
    ctx->pc = 0x25c634u;
    // NOP
    ctx->pc = 0x25c638u;
}
