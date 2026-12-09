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

// Function: sub_001BB418
// Address: 0x1bb418 - 0x1bb458
void sub_001BB418_0x1bb418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB418_0x1bb418");
#endif

    switch (ctx->pc) {
        case 0x1bb42cu: goto label_1bb42c;
        case 0x1bb440u: goto label_1bb440;
        default: break;
    }

    ctx->pc = 0x1bb418u;

    // 0x1bb418: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1bb418u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1bb41c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1bb41cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb420: 0x8dee56c8  lw          $t6, 0x56C8($t7)
    ctx->pc = 0x1bb420u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3256C8u));
    // 0x1bb424: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BB424u;
    {
        const bool branch_taken_0x1bb424 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB424u;
        // 0x1bb428: 0x25ed56c8  addiu       $t5, $t7, 0x56C8 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 22216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb424) {
            ctx->pc = 0x1BB44Cu;
            goto label_1bb44c;
        }
    }
    ctx->pc = 0x1BB42Cu;
label_1bb42c:
    // 0x1bb42c: 0x55c20004  bnel        $t6, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BB42Cu;
    {
        const bool branch_taken_0x1bb42c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bb42c) {
            ctx->pc = 0x1BB430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BB42Cu;
            // 0x1bb430: 0x25ad0004  addiu       $t5, $t5, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BB440u;
            goto label_1bb440;
        }
    }
    ctx->pc = 0x1BB434u;
    // 0x1bb434: 0x240fff7f  addiu       $t7, $zero, -0x81
    ctx->pc = 0x1bb434u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1bb438: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB438u;
        // 0x1bb43c: 0x4f1024  and         $v0, $v0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB440u;
label_1bb440:
    // 0x1bb440: 0x8daf0000  lw          $t7, 0x0($t5)
    ctx->pc = 0x1bb440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x1bb444: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1BB444u;
    {
        const bool branch_taken_0x1bb444 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BB448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB444u;
        // 0x1bb448: 0x1e0702d  daddu       $t6, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb444) {
            ctx->pc = 0x1BB42Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bb42c;
        }
    }
    ctx->pc = 0x1BB44Cu;
label_1bb44c:
    // 0x1bb44c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB454u;
    // 0x1bb454: 0x0  nop
    ctx->pc = 0x1bb454u;
    // NOP
    ctx->pc = 0x1bb458u;
}
