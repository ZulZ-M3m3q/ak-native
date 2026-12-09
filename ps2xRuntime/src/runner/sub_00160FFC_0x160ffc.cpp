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

// Function: sub_00160FFC
// Address: 0x160ffc - 0x161024
void sub_00160FFC_0x160ffc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160FFC_0x160ffc");
#endif

    ctx->pc = 0x160ffcu;

    // 0x160ffc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160ffcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161000: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x161000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x161004: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x161004u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161008: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x161008u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x16100c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x16100cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x161010: 0xaf8f92e8  sw          $t7, -0x6D18($gp)
    ctx->pc = 0x161010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939368), GPR_U32(ctx, 15));
    // 0x161014: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x161014u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161018: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x161018u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16101c: 0x3e00008  jr          $ra
    ctx->pc = 0x16101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16101Cu;
        // 0x161020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161024u;
}
