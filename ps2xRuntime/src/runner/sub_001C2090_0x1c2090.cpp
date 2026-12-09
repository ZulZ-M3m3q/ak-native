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

// Function: sub_001C2090
// Address: 0x1c2090 - 0x1c20b8
void sub_001C2090_0x1c2090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2090_0x1c2090");
#endif

    ctx->pc = 0x1c2090u;

    // 0x1c2090: 0x3c0f0027  lui         $t7, 0x27
    ctx->pc = 0x1c2090u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)39 << 16));
    // 0x1c2094: 0x8c8d0018  lw          $t5, 0x18($a0)
    ctx->pc = 0x1c2094u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1c2098: 0x3c0e0027  lui         $t6, 0x27
    ctx->pc = 0x1c2098u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)39 << 16));
    // 0x1c209c: 0x25efe2f0  addiu       $t7, $t7, -0x1D10
    ctx->pc = 0x1c209cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959856));
    // 0x1c20a0: 0x25ced260  addiu       $t6, $t6, -0x2DA0
    ctx->pc = 0x1c20a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294955616));
    // 0x1c20a4: 0x1ee7823  subu        $t7, $t7, $t6
    ctx->pc = 0x1c20a4u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1c20a8: 0xf78c3  sra         $t7, $t7, 3
    ctx->pc = 0x1c20a8u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 3));
    // 0x1c20ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1C20ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C20B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20ACu;
        // 0x1c20b0: 0xadaf0000  sw          $t7, 0x0($t5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C20ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C20B4u;
    // 0x1c20b4: 0x0  nop
    ctx->pc = 0x1c20b4u;
    // NOP
    ctx->pc = 0x1c20b8u;
}
