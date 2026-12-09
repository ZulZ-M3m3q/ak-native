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

// Function: sub_00115820
// Address: 0x115820 - 0x115860
void sub_00115820_0x115820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00115820_0x115820");
#endif

    ctx->pc = 0x115820u;

    // 0x115820: 0x240f053c  addiu       $t7, $zero, 0x53C
    ctx->pc = 0x115820u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x115824: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x115824u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x115828: 0xaf2818  mult        $a1, $a1, $t7
    ctx->pc = 0x115828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x11582c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x11582cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x115830: 0x8cae0364  lw          $t6, 0x364($a1)
    ctx->pc = 0x115830u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 868)));
    // 0x115834: 0x8cad0360  lw          $t5, 0x360($a1)
    ctx->pc = 0x115834u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 864)));
    // 0x115838: 0x8caf035c  lw          $t7, 0x35C($a1)
    ctx->pc = 0x115838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 860)));
    // 0x11583c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x11583cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x115840: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x115840u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x115844: 0xa0ac034c  sb          $t4, 0x34C($a1)
    ctx->pc = 0x115844u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 844), (uint8_t)GPR_U32(ctx, 12));
    // 0x115848: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x115848u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x11584c: 0xacae0364  sw          $t6, 0x364($a1)
    ctx->pc = 0x11584cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 868), GPR_U32(ctx, 14));
    // 0x115850: 0xacaf035c  sw          $t7, 0x35C($a1)
    ctx->pc = 0x115850u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 860), GPR_U32(ctx, 15));
    // 0x115854: 0xacad0360  sw          $t5, 0x360($a1)
    ctx->pc = 0x115854u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 864), GPR_U32(ctx, 13));
    // 0x115858: 0x3e00008  jr          $ra
    ctx->pc = 0x115858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115858u;
        // 0x11585c: 0xa0ac0368  sb          $t4, 0x368($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 872), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x115858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x115860u;
}
