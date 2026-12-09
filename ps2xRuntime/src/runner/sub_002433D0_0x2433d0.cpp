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

// Function: sub_002433D0
// Address: 0x2433d0 - 0x243428
void sub_002433D0_0x2433d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002433D0_0x2433d0");
#endif

    switch (ctx->pc) {
        case 0x2433ecu: goto label_2433ec;
        case 0x243400u: goto label_243400;
        case 0x243408u: goto label_243408;
        default: break;
    }

    ctx->pc = 0x2433d0u;

    // 0x2433d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2433d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2433d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2433d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2433d8: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x2433d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2433dc: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x2433dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x2433e0: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x2433e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x2433e4: 0x11af000c  beq         $t5, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x2433E4u;
    {
        const bool branch_taken_0x2433e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x2433E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2433E4u;
        // 0x2433e8: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2433e4) {
            ctx->pc = 0x243418u;
            goto label_243418;
        }
    }
    ctx->pc = 0x2433ECu;
label_2433ec:
    // 0x2433ec: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x2433ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x2433f0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2433F0u;
    {
        const bool branch_taken_0x2433f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2433F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2433F0u;
        // 0x2433f4: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2433f0) {
            ctx->pc = 0x243400u;
            goto label_243400;
        }
    }
    ctx->pc = 0x2433F8u;
    // 0x2433f8: 0xc05baba  jal         func_16EAE8
    ctx->pc = 0x2433F8u;
    SET_GPR_U32(ctx, 31, 0x243400u);
    ctx->pc = 0x2433FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433F8u;
    // 0x2433fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EAE8u, 0x2433F8u, 0x243400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243400u;
label_243400:
    // 0x243400: 0xc092118  jal         func_248460
    ctx->pc = 0x243400u;
    SET_GPR_U32(ctx, 31, 0x243408u);
    ctx->pc = 0x243404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243400u;
    // 0x243404: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x243400u, 0x243408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243408u;
label_243408:
    // 0x243408: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x243408u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24340c: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x24340cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243410: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x243410u;
    {
        const bool branch_taken_0x243410 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x243414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243410u;
        // 0x243414: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243410) {
            ctx->pc = 0x2433ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2433ec;
        }
    }
    ctx->pc = 0x243418u;
label_243418:
    // 0x243418: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x243418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24341c: 0x3e00008  jr          $ra
    ctx->pc = 0x24341Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24341Cu;
        // 0x243420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24341Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243424u;
    // 0x243424: 0x0  nop
    ctx->pc = 0x243424u;
    // NOP
    ctx->pc = 0x243428u;
}
