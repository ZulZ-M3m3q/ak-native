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

// Function: sub_00118B18
// Address: 0x118b18 - 0x118b40
void sub_00118B18_0x118b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00118B18_0x118b18");
#endif

    ctx->pc = 0x118b18u;

    // 0x118b18: 0x8c8f0068  lw          $t7, 0x68($a0)
    ctx->pc = 0x118b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
    // 0x118b1c: 0x240e053c  addiu       $t6, $zero, 0x53C
    ctx->pc = 0x118b1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
    // 0x118b20: 0x8c8d000c  lw          $t5, 0xC($a0)
    ctx->pc = 0x118b20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x118b24: 0x1ee7818  mult        $t7, $t7, $t6
    ctx->pc = 0x118b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x118b28: 0x8dac0018  lw          $t4, 0x18($t5)
    ctx->pc = 0x118b28u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 24)));
    // 0x118b2c: 0x1e47821  addu        $t7, $t7, $a0
    ctx->pc = 0x118b2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x118b30: 0x8de202f4  lw          $v0, 0x2F4($t7)
    ctx->pc = 0x118b30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 756)));
    // 0x118b34: 0x3e00008  jr          $ra
    ctx->pc = 0x118B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x118B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118B34u;
        // 0x118b38: 0x4c1023  subu        $v0, $v0, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x118B3Cu;
    // 0x118b3c: 0x0  nop
    ctx->pc = 0x118b3cu;
    // NOP
    ctx->pc = 0x118b40u;
}
