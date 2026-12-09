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

// Function: sub_00139180
// Address: 0x139180 - 0x1391b0
void sub_00139180_0x139180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139180_0x139180");
#endif

    switch (ctx->pc) {
        case 0x139194u: goto label_139194;
        default: break;
    }

    ctx->pc = 0x139180u;

    // 0x139180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x139180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x139184: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x139184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x139188: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x139188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13918c: 0xc04e1e6  jal         func_138798
    ctx->pc = 0x13918Cu;
    SET_GPR_U32(ctx, 31, 0x139194u);
    ctx->pc = 0x139190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13918Cu;
    // 0x139190: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138798u, 0x13918Cu, 0x139194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139194u;
label_139194:
    // 0x139194: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x139194u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x139198: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x139198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13919c: 0x25ef6568  addiu       $t7, $t7, 0x6568
    ctx->pc = 0x13919cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 25960));
    // 0x1391a0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1391a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1391a4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1391a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1391a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1391A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1391ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391A8u;
        // 0x1391ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1391A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1391B0u;
}
