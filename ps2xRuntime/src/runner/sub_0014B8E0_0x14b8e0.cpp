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

// Function: sub_0014B8E0
// Address: 0x14b8e0 - 0x14b928
void sub_0014B8E0_0x14b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B8E0_0x14b8e0");
#endif

    ctx->pc = 0x14b8e0u;

    // 0x14b8e0: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b8e4: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x14B8E4u;
    {
        const bool branch_taken_0x14b8e4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B8E4u;
        // 0x14b8e8: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b8e4) {
            ctx->pc = 0x14B91Cu;
            goto label_14b91c;
        }
    }
    ctx->pc = 0x14B8ECu;
    // 0x14b8ec: 0xe5ec0218  swc1        $f12, 0x218($t7)
    ctx->pc = 0x14b8ecu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 536), bits); }
    // 0x14b8f0: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b8f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b8f4: 0xe5ec021c  swc1        $f12, 0x21C($t7)
    ctx->pc = 0x14b8f4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 540), bits); }
    // 0x14b8f8: 0x8f8e8f00  lw          $t6, -0x7100($gp)
    ctx->pc = 0x14b8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b8fc: 0xadc00220  sw          $zero, 0x220($t6)
    ctx->pc = 0x14b8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 544), GPR_U32(ctx, 0));
    // 0x14b900: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b900u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b904: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x14b904u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14b908: 0xade00224  sw          $zero, 0x224($t7)
    ctx->pc = 0x14b908u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 548), GPR_U32(ctx, 0));
    // 0x14b90c: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b90cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b910: 0xa1ee022c  sb          $t6, 0x22C($t7)
    ctx->pc = 0x14b910u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 556), (uint8_t)GPR_U32(ctx, 14));
    // 0x14b914: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b918: 0xaded0030  sw          $t5, 0x30($t7)
    ctx->pc = 0x14b918u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 13));
label_14b91c:
    // 0x14b91c: 0x3e00008  jr          $ra
    ctx->pc = 0x14B91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B924u;
    // 0x14b924: 0x0  nop
    ctx->pc = 0x14b924u;
    // NOP
    ctx->pc = 0x14b928u;
}
