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

// Function: sub_0024C5B0
// Address: 0x24c5b0 - 0x24c5e0
void sub_0024C5B0_0x24c5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C5B0_0x24c5b0");
#endif

    switch (ctx->pc) {
        case 0x24c5b8u: goto label_24c5b8;
        case 0x24c5ccu: goto label_24c5cc;
        default: break;
    }

    ctx->pc = 0x24c5b0u;

    // 0x24c5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x24C5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C5B0u;
        // 0x24c5b4: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C5B8u;
label_24c5b8:
    // 0x24c5b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c5bc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x24c5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x24c5c0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x24c5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x24c5c4: 0xc09319e  jal         func_24C678
    ctx->pc = 0x24C5C4u;
    SET_GPR_U32(ctx, 31, 0x24C5CCu);
    ctx->pc = 0x24C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C5C4u;
    // 0x24c5c8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C678u, 0x24C5C4u, 0x24C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C5CCu;
label_24c5cc:
    // 0x24c5cc: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x24c5ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x24c5d0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x24c5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24c5d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x24c5d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c5d8: 0x3e00008  jr          $ra
    ctx->pc = 0x24C5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C5D8u;
        // 0x24c5dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C5E0u;
}
