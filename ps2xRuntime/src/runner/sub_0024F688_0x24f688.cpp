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

// Function: sub_0024F688
// Address: 0x24f688 - 0x24f6b8
void sub_0024F688_0x24f688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F688_0x24f688");
#endif

    switch (ctx->pc) {
        case 0x24f6a8u: goto label_24f6a8;
        default: break;
    }

    ctx->pc = 0x24f688u;

    // 0x24f688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f68c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24f68cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24f690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f694: 0xc53023  subu        $a2, $a2, $a1
    ctx->pc = 0x24f694u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x24f698: 0xae2823  subu        $a1, $a1, $t6
    ctx->pc = 0x24f698u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 14)));
    // 0x24f69c: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x24f69cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x24f6a0: 0xc093c90  jal         func_24F240
    ctx->pc = 0x24F6A0u;
    SET_GPR_U32(ctx, 31, 0x24F6A8u);
    ctx->pc = 0x24F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F6A0u;
    // 0x24f6a4: 0x8ce8fff4  lw          $t0, -0xC($a3) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F240u, 0x24F6A0u, 0x24F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F6A8u;
label_24f6a8:
    // 0x24f6a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f6a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f6ac: 0x3e00008  jr          $ra
    ctx->pc = 0x24F6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F6ACu;
        // 0x24f6b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F6ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F6B4u;
    // 0x24f6b4: 0x0  nop
    ctx->pc = 0x24f6b4u;
    // NOP
    ctx->pc = 0x24f6b8u;
}
