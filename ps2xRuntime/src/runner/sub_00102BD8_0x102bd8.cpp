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

// Function: sub_00102BD8
// Address: 0x102bd8 - 0x102bf0
void sub_00102BD8_0x102bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00102BD8_0x102bd8");
#endif

    ctx->pc = 0x102bd8u;

    // 0x102bd8: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x102bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x102bdc: 0x52a03  sra         $a1, $a1, 8
    ctx->pc = 0x102bdcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 8));
    // 0x102be0: 0xa21006  srlv        $v0, $v0, $a1
    ctx->pc = 0x102be0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x102be4: 0x3e00008  jr          $ra
    ctx->pc = 0x102BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x102BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x102BE4u;
        // 0x102be8: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x102BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x102BECu;
    // 0x102bec: 0x0  nop
    ctx->pc = 0x102becu;
    // NOP
    ctx->pc = 0x102bf0u;
}
