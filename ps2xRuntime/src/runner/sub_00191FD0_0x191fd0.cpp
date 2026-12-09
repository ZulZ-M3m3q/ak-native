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

// Function: sub_00191FD0
// Address: 0x191fd0 - 0x191ff0
void sub_00191FD0_0x191fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191FD0_0x191fd0");
#endif

    switch (ctx->pc) {
        case 0x191fe4u: goto label_191fe4;
        default: break;
    }

    ctx->pc = 0x191fd0u;

    // 0x191fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x191fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x191fd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x191fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x191fd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x191fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191fdc: 0xc064c32  jal         func_1930C8
    ctx->pc = 0x191FDCu;
    SET_GPR_U32(ctx, 31, 0x191FE4u);
    ctx->pc = 0x191FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191FDCu;
    // 0x191fe0: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1930C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1930C8u, 0x191FDCu, 0x191FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191FE4u;
label_191fe4:
    // 0x191fe4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x191fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x191FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191FE8u;
        // 0x191fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191FF0u;
}
