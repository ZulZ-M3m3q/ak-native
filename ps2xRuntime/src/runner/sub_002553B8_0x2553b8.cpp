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

// Function: sub_002553B8
// Address: 0x2553b8 - 0x2553e8
void sub_002553B8_0x2553b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002553B8_0x2553b8");
#endif

    switch (ctx->pc) {
        case 0x2553d0u: goto label_2553d0;
        default: break;
    }

    ctx->pc = 0x2553b8u;

    // 0x2553b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2553b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2553bc: 0x24a50014  addiu       $a1, $a1, 0x14
    ctx->pc = 0x2553bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x2553c0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x2553c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x2553c4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x2553c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x2553c8: 0xc09360c  jal         func_24D830
    ctx->pc = 0x2553C8u;
    SET_GPR_U32(ctx, 31, 0x2553D0u);
    ctx->pc = 0x2553CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2553C8u;
    // 0x2553cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D830u, 0x2553C8u, 0x2553D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2553D0u;
label_2553d0:
    // 0x2553d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2553d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2553d4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x2553d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2553d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x2553d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2553dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2553DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2553E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2553DCu;
        // 0x2553e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2553DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2553E4u;
    // 0x2553e4: 0x0  nop
    ctx->pc = 0x2553e4u;
    // NOP
    ctx->pc = 0x2553e8u;
}
