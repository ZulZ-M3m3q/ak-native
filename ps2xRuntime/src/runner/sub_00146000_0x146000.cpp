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

// Function: sub_00146000
// Address: 0x146000 - 0x146020
void sub_00146000_0x146000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146000_0x146000");
#endif

    ctx->pc = 0x146000u;

    // 0x146000: 0x908f006c  lbu         $t7, 0x6C($a0)
    ctx->pc = 0x146000u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x146004: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x146004u;
    {
        const bool branch_taken_0x146004 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x146004) {
            ctx->pc = 0x146018u;
            goto label_146018;
        }
    }
    ctx->pc = 0x14600Cu;
    // 0x14600c: 0x948f002e  lhu         $t7, 0x2E($a0)
    ctx->pc = 0x14600cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x146010: 0x35ef8000  ori         $t7, $t7, 0x8000
    ctx->pc = 0x146010u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)32768);
    // 0x146014: 0xa48f002e  sh          $t7, 0x2E($a0)
    ctx->pc = 0x146014u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 15));
label_146018:
    // 0x146018: 0x3e00008  jr          $ra
    ctx->pc = 0x146018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146020u;
}
