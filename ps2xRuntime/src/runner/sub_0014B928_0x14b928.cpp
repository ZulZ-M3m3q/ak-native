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

// Function: sub_0014B928
// Address: 0x14b928 - 0x14b970
void sub_0014B928_0x14b928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B928_0x14b928");
#endif

    ctx->pc = 0x14b928u;

    // 0x14b928: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b928u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b92c: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x14B92Cu;
    {
        const bool branch_taken_0x14b92c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B92Cu;
        // 0x14b930: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b92c) {
            ctx->pc = 0x14B964u;
            goto label_14b964;
        }
    }
    ctx->pc = 0x14B934u;
    // 0x14b934: 0xade00218  sw          $zero, 0x218($t7)
    ctx->pc = 0x14b934u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 536), GPR_U32(ctx, 0));
    // 0x14b938: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x14b938u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14b93c: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b93cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b940: 0xe5ec021c  swc1        $f12, 0x21C($t7)
    ctx->pc = 0x14b940u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 540), bits); }
    // 0x14b944: 0x8f8e8f00  lw          $t6, -0x7100($gp)
    ctx->pc = 0x14b944u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b948: 0xe5cc0220  swc1        $f12, 0x220($t6)
    ctx->pc = 0x14b948u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 14), 544), bits); }
    // 0x14b94c: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b94cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b950: 0xe5ed0224  swc1        $f13, 0x224($t7)
    ctx->pc = 0x14b950u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 15), 548), bits); }
    // 0x14b954: 0x8f8e8f00  lw          $t6, -0x7100($gp)
    ctx->pc = 0x14b954u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b958: 0xa1c4022c  sb          $a0, 0x22C($t6)
    ctx->pc = 0x14b958u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 556), (uint8_t)GPR_U32(ctx, 4));
    // 0x14b95c: 0x8f8f8f00  lw          $t7, -0x7100($gp)
    ctx->pc = 0x14b95cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938368)));
    // 0x14b960: 0xaded0030  sw          $t5, 0x30($t7)
    ctx->pc = 0x14b960u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 48), GPR_U32(ctx, 13));
label_14b964:
    // 0x14b964: 0x3e00008  jr          $ra
    ctx->pc = 0x14B964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B96Cu;
    // 0x14b96c: 0x0  nop
    ctx->pc = 0x14b96cu;
    // NOP
    ctx->pc = 0x14b970u;
}
