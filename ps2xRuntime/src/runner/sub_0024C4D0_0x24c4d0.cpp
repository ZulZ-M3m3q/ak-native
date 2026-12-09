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

// Function: sub_0024C4D0
// Address: 0x24c4d0 - 0x24c518
void sub_0024C4D0_0x24c4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C4D0_0x24c4d0");
#endif

    switch (ctx->pc) {
        case 0x24c4f0u: goto label_24c4f0;
        case 0x24c504u: goto label_24c504;
        default: break;
    }

    ctx->pc = 0x24c4d0u;

    // 0x24c4d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24c4d4: 0x8c4e0000  lw          $t6, 0x0($v0)
    ctx->pc = 0x24c4d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24c4d8: 0xadc40004  sw          $a0, 0x4($t6)
    ctx->pc = 0x24c4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 4));
    // 0x24c4dc: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x24c4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x24c4e0: 0x8c8f0014  lw          $t7, 0x14($a0)
    ctx->pc = 0x24c4e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x24c4e4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x24c4e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x24c4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x24C4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C4E8u;
        // 0x24c4ec: 0xac8f0014  sw          $t7, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C4F0u;
label_24c4f0:
    // 0x24c4f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c4f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c4f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24c4f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24c4fc: 0xc09316c  jal         func_24C5B0
    ctx->pc = 0x24C4FCu;
    SET_GPR_U32(ctx, 31, 0x24C504u);
    ctx->pc = 0x24C500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C4FCu;
    // 0x24c500: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C5B0u, 0x24C4FCu, 0x24C504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C504u;
label_24c504:
    // 0x24c504: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x24c504u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x24c508: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24c508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c50c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c50cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c510: 0x3e00008  jr          $ra
    ctx->pc = 0x24C510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C510u;
        // 0x24c514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C518u;
}
