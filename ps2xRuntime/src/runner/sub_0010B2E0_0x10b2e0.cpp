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

// Function: sub_0010B2E0
// Address: 0x10b2e0 - 0x10b310
void sub_0010B2E0_0x10b2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010B2E0_0x10b2e0");
#endif

    switch (ctx->pc) {
        case 0x10b2f4u: goto label_10b2f4;
        default: break;
    }

    ctx->pc = 0x10b2e0u;

    // 0x10b2e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10b2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b2e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10b2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10b2e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10b2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10b2ec: 0xc042982  jal         func_10A608
    ctx->pc = 0x10B2ECu;
    SET_GPR_U32(ctx, 31, 0x10B2F4u);
    ctx->pc = 0x10B2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B2ECu;
    // 0x10b2f0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A608u, 0x10B2ECu, 0x10B2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B2F4u;
label_10b2f4:
    // 0x10b2f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x10b2f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x10b2f8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10b2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10b2fc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x10b2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x10b300: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10b300u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10b304: 0x3e00008  jr          $ra
    ctx->pc = 0x10B304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B304u;
        // 0x10b308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B30Cu;
    // 0x10b30c: 0x0  nop
    ctx->pc = 0x10b30cu;
    // NOP
    ctx->pc = 0x10b310u;
}
