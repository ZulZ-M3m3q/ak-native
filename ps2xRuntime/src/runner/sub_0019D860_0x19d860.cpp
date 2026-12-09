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

// Function: sub_0019D860
// Address: 0x19d860 - 0x19d888
void sub_0019D860_0x19d860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019D860_0x19d860");
#endif

    switch (ctx->pc) {
        case 0x19d87cu: goto label_19d87c;
        default: break;
    }

    ctx->pc = 0x19d860u;

    // 0x19d860: 0x2caf0008  sltiu       $t7, $a1, 0x8
    ctx->pc = 0x19d860u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x19d864: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D864u;
    {
        const bool branch_taken_0x19d864 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D864u;
        // 0x19d868: 0x240f0060  addiu       $t7, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d864) {
            ctx->pc = 0x19D87Cu;
            goto label_19d87c;
        }
    }
    ctx->pc = 0x19D86Cu;
    // 0x19d86c: 0xaf7818  mult        $t7, $a1, $t7
    ctx->pc = 0x19d86cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 15, (int32_t)result); }
    // 0x19d870: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x19d870u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x19d874: 0x3e00008  jr          $ra
    ctx->pc = 0x19D874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D874u;
        // 0x19d878: 0x25e202a0  addiu       $v0, $t7, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D87Cu;
label_19d87c:
    // 0x19d87c: 0x3e00008  jr          $ra
    ctx->pc = 0x19D87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D87Cu;
        // 0x19d880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19D884u;
    // 0x19d884: 0x0  nop
    ctx->pc = 0x19d884u;
    // NOP
    ctx->pc = 0x19d888u;
}
