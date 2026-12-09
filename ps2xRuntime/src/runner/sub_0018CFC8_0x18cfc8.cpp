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

// Function: sub_0018CFC8
// Address: 0x18cfc8 - 0x18cff8
void sub_0018CFC8_0x18cfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CFC8_0x18cfc8");
#endif

    switch (ctx->pc) {
        case 0x18cff0u: goto label_18cff0;
        default: break;
    }

    ctx->pc = 0x18cfc8u;

    // 0x18cfc8: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x18cfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x18cfcc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x18cfccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18cfd0: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x18cfd0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x18cfd4: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x18cfd4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x18cfd8: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x18CFD8u;
    {
        const bool branch_taken_0x18cfd8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFD8u;
        // 0x18cfdc: 0x3c0f0001  lui         $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cfd8) {
            ctx->pc = 0x18CFF0u;
            goto label_18cff0;
        }
    }
    ctx->pc = 0x18CFE0u;
    // 0x18cfe0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18cfe0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cfe4: 0x8f7821  addu        $t7, $a0, $t7
    ctx->pc = 0x18cfe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
    // 0x18cfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x18CFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFE8u;
        // 0x18cfec: 0xa5e50008  sh          $a1, 0x8($t7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 15), 8), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CFF0u;
label_18cff0:
    // 0x18cff0: 0x3e00008  jr          $ra
    ctx->pc = 0x18CFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CFF0u;
        // 0x18cff4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CFF8u;
}
