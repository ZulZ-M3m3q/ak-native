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

// Function: sub_001855D0
// Address: 0x1855d0 - 0x185608
void sub_001855D0_0x1855d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001855D0_0x1855d0");
#endif

    ctx->pc = 0x1855d0u;

    // 0x1855d0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1855d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1855d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x1855d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1855d8: 0x2c8f0040  sltiu       $t7, $a0, 0x40
    ctx->pc = 0x1855d8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1855dc: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1855DCu;
    {
        const bool branch_taken_0x1855dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1855E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1855DCu;
        // 0x1855e0: 0x3442001f  ori         $v0, $v0, 0x1F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1855dc) {
            ctx->pc = 0x1855FCu;
            goto label_1855fc;
        }
    }
    ctx->pc = 0x1855E4u;
    // 0x1855e4: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1855e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1855e8: 0x3c0e0041  lui         $t6, 0x41
    ctx->pc = 0x1855e8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)65 << 16));
    // 0x1855ec: 0x8f7818  mult        $t7, $a0, $t7
    ctx->pc = 0x1855ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x1855f0: 0x25cea490  addiu       $t6, $t6, -0x5B70
    ctx->pc = 0x1855f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294943888));
    // 0x1855f4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1855f4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1855f8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1855f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1855fc:
    // 0x1855fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1855FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1855FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185604u;
    // 0x185604: 0x0  nop
    ctx->pc = 0x185604u;
    // NOP
    ctx->pc = 0x185608u;
}
