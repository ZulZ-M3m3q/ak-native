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

// Function: sub_001926A0
// Address: 0x1926a0 - 0x1926c0
void sub_001926A0_0x1926a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001926A0_0x1926a0");
#endif

    switch (ctx->pc) {
        case 0x1926b4u: goto label_1926b4;
        default: break;
    }

    ctx->pc = 0x1926a0u;

    // 0x1926a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1926a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1926a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1926a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1926a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1926a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1926ac: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x1926ACu;
    SET_GPR_U32(ctx, 31, 0x1926B4u);
    ctx->pc = 0x1926B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1926ACu;
    // 0x1926b0: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x1926ACu, 0x1926B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1926B4u;
label_1926b4:
    // 0x1926b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1926b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1926b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1926B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1926BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1926B8u;
        // 0x1926bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1926B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1926C0u;
}
