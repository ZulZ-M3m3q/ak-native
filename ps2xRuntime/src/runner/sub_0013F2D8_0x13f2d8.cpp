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

// Function: sub_0013F2D8
// Address: 0x13f2d8 - 0x13f338
void sub_0013F2D8_0x13f2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F2D8_0x13f2d8");
#endif

    switch (ctx->pc) {
        case 0x13f308u: goto label_13f308;
        case 0x13f328u: goto label_13f328;
        default: break;
    }

    ctx->pc = 0x13f2d8u;

    // 0x13f2d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13f2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13f2dc: 0x8f8f8c08  lw          $t7, -0x73F8($gp)
    ctx->pc = 0x13f2dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f2e0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x13f2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x13f2e4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13f2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f2e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x13f2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x13f2ec: 0x11e0000e  beqz        $t7, . + 4 + (0xE << 2)
    ctx->pc = 0x13F2ECu;
    {
        const bool branch_taken_0x13f2ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13F2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F2ECu;
        // 0x13f2f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13f2ec) {
            ctx->pc = 0x13F328u;
            goto label_13f328;
        }
    }
    ctx->pc = 0x13F2F4u;
    // 0x13f2f4: 0x3c0f0028  lui         $t7, 0x28
    ctx->pc = 0x13f2f4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)40 << 16));
    // 0x13f2f8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x13f2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x13f2fc: 0x8de67990  lw          $a2, 0x7990($t7)
    ctx->pc = 0x13f2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x287990u));
    // 0x13f300: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x13F300u;
    SET_GPR_U32(ctx, 31, 0x13F308u);
    ctx->pc = 0x13F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F300u;
    // 0x13f304: 0x2484f678  addiu       $a0, $a0, -0x988 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x13F300u, 0x13F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F308u;
label_13f308:
    // 0x13f308: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13f308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f30c: 0x8f848c08  lw          $a0, -0x73F8($gp)
    ctx->pc = 0x13f30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937608)));
    // 0x13f310: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f310u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f314: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x13f314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13f318: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13f318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f31c: 0x24840074  addiu       $a0, $a0, 0x74
    ctx->pc = 0x13f31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 116));
    // 0x13f320: 0x804fffa  j           func_13FFE8
    ctx->pc = 0x13F320u;
    ctx->pc = 0x13F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F320u;
    // 0x13f324: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FFE8u;
    sub_0013FFE8_0x13ffe8(rdram, ctx, runtime); return;
    ctx->pc = 0x13F328u;
label_13f328:
    // 0x13f328: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13f328u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13f32c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x13f32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x13f330: 0x3e00008  jr          $ra
    ctx->pc = 0x13F330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13F330u;
        // 0x13f334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13F330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13F338u;
}
