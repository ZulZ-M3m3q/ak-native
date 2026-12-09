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

// Function: sub_001A1210
// Address: 0x1a1210 - 0x1a1228
void sub_001A1210_0x1a1210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1210_0x1a1210");
#endif

    ctx->pc = 0x1a1210u;

    // 0x1a1210: 0xaf849e00  sw          $a0, -0x6200($gp)
    ctx->pc = 0x1a1210u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942208), GPR_U32(ctx, 4));
    // 0x1a1214: 0xaf859e08  sw          $a1, -0x61F8($gp)
    ctx->pc = 0x1a1214u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942216), GPR_U32(ctx, 5));
    // 0x1a1218: 0xaf849dfc  sw          $a0, -0x6204($gp)
    ctx->pc = 0x1a1218u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942204), GPR_U32(ctx, 4));
    // 0x1a121c: 0x3e00008  jr          $ra
    ctx->pc = 0x1A121Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A121Cu;
        // 0x1a1220: 0xaf859e04  sw          $a1, -0x61FC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942212), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A121Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1224u;
    // 0x1a1224: 0x0  nop
    ctx->pc = 0x1a1224u;
    // NOP
    ctx->pc = 0x1a1228u;
}
