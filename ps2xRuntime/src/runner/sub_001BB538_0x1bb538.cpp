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

// Function: sub_001BB538
// Address: 0x1bb538 - 0x1bb568
void sub_001BB538_0x1bb538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB538_0x1bb538");
#endif

    ctx->pc = 0x1bb538u;

    // 0x1bb538: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bb538u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb53c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1bb53cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bb540: 0x8c8c000c  lw          $t4, 0xC($a0)
    ctx->pc = 0x1bb540u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bb544: 0x91ae0002  lbu         $t6, 0x2($t5)
    ctx->pc = 0x1bb544u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1bb548: 0x258cfffc  addiu       $t4, $t4, -0x4
    ctx->pc = 0x1bb548u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967292));
    // 0x1bb54c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1bb54cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1bb550: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1bb550u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1bb554: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x1bb554u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1bb558: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1bb558u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1bb55c: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x1bb55cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
    // 0x1bb560: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB560u;
        // 0x1bb564: 0xac8c000c  sw          $t4, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB568u;
}
