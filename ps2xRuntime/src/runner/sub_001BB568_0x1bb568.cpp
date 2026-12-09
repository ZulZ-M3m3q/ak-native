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

// Function: sub_001BB568
// Address: 0x1bb568 - 0x1bb598
void sub_001BB568_0x1bb568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB568_0x1bb568");
#endif

    ctx->pc = 0x1bb568u;

    // 0x1bb568: 0x8c8d0008  lw          $t5, 0x8($a0)
    ctx->pc = 0x1bb568u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bb56c: 0x240f000c  addiu       $t7, $zero, 0xC
    ctx->pc = 0x1bb56cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bb570: 0x8c8c000c  lw          $t4, 0xC($a0)
    ctx->pc = 0x1bb570u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1bb574: 0x91ae0002  lbu         $t6, 0x2($t5)
    ctx->pc = 0x1bb574u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 2)));
    // 0x1bb578: 0x258cfffc  addiu       $t4, $t4, -0x4
    ctx->pc = 0x1bb578u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967292));
    // 0x1bb57c: 0x1cf7018  mult        $t6, $t6, $t7
    ctx->pc = 0x1bb57cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1bb580: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x1bb580u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x1bb584: 0x18e6023  subu        $t4, $t4, $t6
    ctx->pc = 0x1bb584u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1bb588: 0x1ae6821  addu        $t5, $t5, $t6
    ctx->pc = 0x1bb588u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x1bb58c: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x1bb58cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
    // 0x1bb590: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB590u;
        // 0x1bb594: 0xac8c000c  sw          $t4, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB598u;
}
