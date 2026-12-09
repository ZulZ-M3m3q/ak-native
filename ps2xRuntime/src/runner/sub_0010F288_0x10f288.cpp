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

// Function: sub_0010F288
// Address: 0x10f288 - 0x10f2b8
void sub_0010F288_0x10f288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F288_0x10f288");
#endif

    switch (ctx->pc) {
        case 0x10f2a0u: goto label_10f2a0;
        default: break;
    }

    ctx->pc = 0x10f288u;

    // 0x10f288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10f288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10f28c: 0x24a4008c  addiu       $a0, $a1, 0x8C
    ctx->pc = 0x10f28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 140));
    // 0x10f290: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10f290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10f294: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10f294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10f298: 0xc042a66  jal         func_10A998
    ctx->pc = 0x10F298u;
    SET_GPR_U32(ctx, 31, 0x10F2A0u);
    ctx->pc = 0x10F29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F298u;
    // 0x10f29c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A998u, 0x10F298u, 0x10F2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F2A0u;
label_10f2a0:
    // 0x10f2a0: 0xa2000088  sb          $zero, 0x88($s0)
    ctx->pc = 0x10f2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 136), (uint8_t)GPR_U32(ctx, 0));
    // 0x10f2a4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x10f2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x10f2a8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10f2a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10f2ac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10f2acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x10F2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F2B0u;
        // 0x10f2b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10F2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10F2B8u;
}
