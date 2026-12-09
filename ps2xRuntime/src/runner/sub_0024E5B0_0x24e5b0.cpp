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

// Function: sub_0024E5B0
// Address: 0x24e5b0 - 0x24e5f8
void sub_0024E5B0_0x24e5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024E5B0_0x24e5b0");
#endif

    switch (ctx->pc) {
        case 0x24e5e8u: goto label_24e5e8;
        default: break;
    }

    ctx->pc = 0x24e5b0u;

    // 0x24e5b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24e5b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x24e5b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e5b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24e5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24e5bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24e5bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24e5c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24e5c4: 0x8dc6fff4  lw          $a2, -0xC($t6)
    ctx->pc = 0x24e5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
    // 0x24e5c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24e5cc: 0x8093516  j           func_24D458
    ctx->pc = 0x24E5CCu;
    ctx->pc = 0x24E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E5CCu;
    // 0x24e5d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24D458u;
    sub_0024D458_0x24d458(rdram, ctx, runtime); return;
    ctx->pc = 0x24E5D4u;
    // 0x24e5d4: 0x0  nop
    ctx->pc = 0x24e5d4u;
    // NOP
    // 0x24e5d8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x24e5d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e5dc: 0x8de2fff4  lw          $v0, -0xC($t7)
    ctx->pc = 0x24e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967284)));
    // 0x24e5e0: 0x3e00008  jr          $ra
    ctx->pc = 0x24E5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5E0u;
        // 0x24e5e4: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E5E8u;
label_24e5e8:
    // 0x24e5e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x24e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x24e5ec: 0x3e00008  jr          $ra
    ctx->pc = 0x24E5ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E5ECu;
        // 0x24e5f0: 0x451021  addu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E5ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E5F4u;
    // 0x24e5f4: 0x0  nop
    ctx->pc = 0x24e5f4u;
    // NOP
    ctx->pc = 0x24e5f8u;
}
