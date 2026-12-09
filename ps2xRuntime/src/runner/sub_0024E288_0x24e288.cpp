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

// Function: sub_0024E288
// Address: 0x24e288 - 0x24e2b8
void sub_0024E288_0x24e288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E288_0x24e288");
#endif

    switch (ctx->pc) {
        case 0x24e29cu: goto label_24e29c;
        default: break;
    }

    ctx->pc = 0x24e288u;

    // 0x24e288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e28c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24e28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24e290: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24e290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24e294: 0xc0934b8  jal         func_24D2E0
    ctx->pc = 0x24E294u;
    SET_GPR_U32(ctx, 31, 0x24E29Cu);
    ctx->pc = 0x24E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E294u;
    // 0x24e298: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24D2E0u, 0x24E294u, 0x24E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E29Cu;
label_24e29c:
    // 0x24e29c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x24e29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24e2a0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24e2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24e2a4: 0x8c4ffff4  lw          $t7, -0xC($v0)
    ctx->pc = 0x24e2a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967284)));
    // 0x24e2a8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24e2a8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e2ac: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x24e2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x24e2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x24E2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E2B0u;
        // 0x24e2b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E2B8u;
}
