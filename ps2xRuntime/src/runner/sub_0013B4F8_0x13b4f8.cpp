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

// Function: sub_0013B4F8
// Address: 0x13b4f8 - 0x13b538
void sub_0013B4F8_0x13b4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013B4F8_0x13b4f8");
#endif

    switch (ctx->pc) {
        case 0x13b50cu: goto label_13b50c;
        default: break;
    }

    ctx->pc = 0x13b4f8u;

    // 0x13b4f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13b4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13b4fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13b4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13b500: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13b500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13b504: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x13B504u;
    SET_GPR_U32(ctx, 31, 0x13B50Cu);
    ctx->pc = 0x13B508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13B504u;
    // 0x13b508: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13B504u, 0x13B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13B50Cu;
label_13b50c:
    // 0x13b50c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x13b50cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x13b510: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x13b510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x13b514: 0x25ef6290  addiu       $t7, $t7, 0x6290
    ctx->pc = 0x13b514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25232));
    // 0x13b518: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13b518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13b51c: 0x25ee004c  addiu       $t6, $t7, 0x4C
    ctx->pc = 0x13b51cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 76));
    // 0x13b520: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x13b520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x13b524: 0xae0e0010  sw          $t6, 0x10($s0)
    ctx->pc = 0x13b524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 14));
    // 0x13b528: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13b528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13b52c: 0x3e00008  jr          $ra
    ctx->pc = 0x13B52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13B52Cu;
        // 0x13b530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13B52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13B534u;
    // 0x13b534: 0x0  nop
    ctx->pc = 0x13b534u;
    // NOP
    ctx->pc = 0x13b538u;
}
