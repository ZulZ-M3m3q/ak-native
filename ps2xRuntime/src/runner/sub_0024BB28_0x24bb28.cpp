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

// Function: sub_0024BB28
// Address: 0x24bb28 - 0x24bb58
void sub_0024BB28_0x24bb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024BB28_0x24bb28");
#endif

    ctx->pc = 0x24bb28u;

    // 0x24bb28: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x24bb28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x24bb2c: 0x240e000c  addiu       $t6, $zero, 0xC
    ctx->pc = 0x24bb2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24bb30: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x24bb30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x24bb34: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x24bb34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x24bb38: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x24bb38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x24bb3c: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x24bb3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x24bb40: 0xaf2821  addu        $a1, $a1, $t7
    ctx->pc = 0x24bb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 15)));
    // 0x24bb44: 0x24a5fff4  addiu       $a1, $a1, -0xC
    ctx->pc = 0x24bb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
    // 0x24bb48: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x24bb48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x24bb4c: 0x3e00008  jr          $ra
    ctx->pc = 0x24BB4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BB4Cu;
        // 0x24bb50: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BB4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BB54u;
    // 0x24bb54: 0x0  nop
    ctx->pc = 0x24bb54u;
    // NOP
    ctx->pc = 0x24bb58u;
}
