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

// Function: sub_0015E6DC
// Address: 0x15e6dc - 0x15e730
void sub_0015E6DC_0x15e6dc(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E6DC_0x15e6dc");
#endif

    ctx->pc = 0x15e6dcu;

    // 0x15e6dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15e6dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15e6e0: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x15e6e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
    // 0x15e6e4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x15e6e4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e6e8: 0x8f8f9318  lw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e6e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x15e6ec: 0xafcf0000  sw          $t7, 0x0($fp)
    ctx->pc = 0x15e6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 15));
    // 0x15e6f0: 0x8f8f9318  lw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x15e6f4: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x15e6f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x15e6f8: 0xaf8f9318  sw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939416), GPR_U32(ctx, 15));
    // 0x15e6fc: 0x8f8f9318  lw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e6fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x15e700: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x15E700u;
    {
        const bool branch_taken_0x15e700 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x15e700) {
            ctx->pc = 0x15E710u;
            goto label_15e710;
        }
    }
    ctx->pc = 0x15E708u;
    // 0x15e708: 0x8f8f9318  lw          $t7, -0x6CE8($gp)
    ctx->pc = 0x15e708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
    // 0x15e70c: 0xade00000  sw          $zero, 0x0($t7)
    ctx->pc = 0x15e70cu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 0));
label_15e710:
    // 0x15e710: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e714: 0xade00004  sw          $zero, 0x4($t7)
    ctx->pc = 0x15e714u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 0));
    // 0x15e718: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15e718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x15e71c: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x15e71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e720: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x15e720u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e724: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x15e724u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e728: 0x3e00008  jr          $ra
    ctx->pc = 0x15E728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15E728u;
        // 0x15e72c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15E728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15E730u;
}
