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

// Function: sub_001981F0
// Address: 0x1981f0 - 0x198210
void sub_001981F0_0x1981f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001981F0_0x1981f0");
#endif

    switch (ctx->pc) {
        case 0x198200u: goto label_198200;
        default: break;
    }

    ctx->pc = 0x1981f0u;

    // 0x1981f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1981f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1981f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1981f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1981f8: 0xc06d76c  jal         func_1B5DB0
    ctx->pc = 0x1981F8u;
    SET_GPR_U32(ctx, 31, 0x198200u);
    ctx->pc = 0x1981FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1981F8u;
    // 0x1981fc: 0x248400c0  addiu       $a0, $a0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5DB0u, 0x1981F8u, 0x198200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198200u;
label_198200:
    // 0x198200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198204: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198204u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198208: 0x3e00008  jr          $ra
    ctx->pc = 0x198208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198208u;
        // 0x19820c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198210u;
}
