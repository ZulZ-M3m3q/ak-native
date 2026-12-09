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

// Function: sub_0024E258
// Address: 0x24e258 - 0x24e288
void sub_0024E258_0x24e258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E258_0x24e258");
#endif

    switch (ctx->pc) {
        case 0x24e26cu: goto label_24e26c;
        case 0x24e280u: goto label_24e280;
        default: break;
    }

    ctx->pc = 0x24e258u;

    // 0x24e258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e25c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e260: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24e260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24e264: 0xc0934b8  jal         func_24D2E0
    ctx->pc = 0x24E264u;
    SET_GPR_U32(ctx, 31, 0x24E26Cu);
    ctx->pc = 0x24E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E264u;
    // 0x24e268: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2E0u, 0x24E264u, 0x24E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E26Cu;
label_24e26c:
    // 0x24e26c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24e270: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24e270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e274: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e274u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e278: 0x3e00008  jr          $ra
    ctx->pc = 0x24E278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E278u;
        // 0x24e27c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E280u;
label_24e280:
    // 0x24e280: 0x3e00008  jr          $ra
    ctx->pc = 0x24E280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E280u;
        // 0x24e284: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E288u;
}
