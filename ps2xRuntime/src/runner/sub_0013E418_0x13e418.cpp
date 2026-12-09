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

// Function: sub_0013E418
// Address: 0x13e418 - 0x13e468
void sub_0013E418_0x13e418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E418_0x13e418");
#endif

    switch (ctx->pc) {
        case 0x13e43cu: goto label_13e43c;
        default: break;
    }

    ctx->pc = 0x13e418u;

    // 0x13e418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x13e418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x13e41c: 0x8f8f8bc8  lw          $t7, -0x7438($gp)
    ctx->pc = 0x13e41cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e420: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x13e420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13e424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13e428: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x13e428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x13e42c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E42Cu;
    {
        const bool branch_taken_0x13e42c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E42Cu;
        // 0x13e430: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e42c) {
            ctx->pc = 0x13E440u;
            goto label_13e440;
        }
    }
    ctx->pc = 0x13E434u;
    // 0x13e434: 0xc04f5ac  jal         func_13D6B0
    ctx->pc = 0x13E434u;
    SET_GPR_U32(ctx, 31, 0x13E43Cu);
    ctx->pc = 0x13D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6B0u, 0x13E434u, 0x13E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E43Cu;
label_13e43c:
    // 0x13e43c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13e440:
    // 0x13e440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13e440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e444: 0x3e00008  jr          $ra
    ctx->pc = 0x13E444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E444u;
        // 0x13e448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E44Cu;
    // 0x13e44c: 0x0  nop
    ctx->pc = 0x13e44cu;
    // NOP
    // 0x13e450: 0x8f8e8bc8  lw          $t6, -0x7438($gp)
    ctx->pc = 0x13e450u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937544)));
    // 0x13e454: 0x11c00002  beqz        $t6, . + 4 + (0x2 << 2)
    ctx->pc = 0x13E454u;
    {
        const bool branch_taken_0x13e454 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E454u;
        // 0x13e458: 0x240f0008  addiu       $t7, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e454) {
            ctx->pc = 0x13E460u;
            goto label_13e460;
        }
    }
    ctx->pc = 0x13E45Cu;
    // 0x13e45c: 0xadcf0030  sw          $t7, 0x30($t6)
    ctx->pc = 0x13e45cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 48), GPR_U32(ctx, 15));
label_13e460:
    // 0x13e460: 0x3e00008  jr          $ra
    ctx->pc = 0x13E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E468u;
}
