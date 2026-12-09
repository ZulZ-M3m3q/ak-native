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

// Function: sub_00243370
// Address: 0x243370 - 0x2433d0
void sub_00243370_0x243370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243370_0x243370");
#endif

    switch (ctx->pc) {
        case 0x243394u: goto label_243394;
        case 0x2433a8u: goto label_2433a8;
        case 0x2433b0u: goto label_2433b0;
        default: break;
    }

    ctx->pc = 0x243370u;

    // 0x243370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243374: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x243374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x243378: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x243378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24337c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24337cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243380: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x243380u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x243384: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x243384u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x243388: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x243388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x24338c: 0x11af000c  beq         $t5, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x24338Cu;
    {
        const bool branch_taken_0x24338c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x243390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24338Cu;
        // 0x243390: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24338c) {
            ctx->pc = 0x2433C0u;
            goto label_2433c0;
        }
    }
    ctx->pc = 0x243394u;
label_243394:
    // 0x243394: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x243394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x243398: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x243398u;
    {
        const bool branch_taken_0x243398 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24339Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243398u;
        // 0x24339c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243398) {
            ctx->pc = 0x2433A8u;
            goto label_2433a8;
        }
    }
    ctx->pc = 0x2433A0u;
    // 0x2433a0: 0xc05b526  jal         func_16D498
    ctx->pc = 0x2433A0u;
    SET_GPR_U32(ctx, 31, 0x2433A8u);
    ctx->pc = 0x2433A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433A0u;
    // 0x2433a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D498u, 0x2433A0u, 0x2433A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433A8u;
label_2433a8:
    // 0x2433a8: 0xc092118  jal         func_248460
    ctx->pc = 0x2433A8u;
    SET_GPR_U32(ctx, 31, 0x2433B0u);
    ctx->pc = 0x2433ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2433A8u;
    // 0x2433ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x2433A8u, 0x2433B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2433B0u;
label_2433b0:
    // 0x2433b0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x2433b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2433b4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2433b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2433b8: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x2433B8u;
    {
        const bool branch_taken_0x2433b8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x2433BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2433B8u;
        // 0x2433bc: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2433b8) {
            ctx->pc = 0x243394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243394;
        }
    }
    ctx->pc = 0x2433C0u;
label_2433c0:
    // 0x2433c0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x2433c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2433c4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x2433c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2433c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2433C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2433CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2433C8u;
        // 0x2433cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2433C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2433D0u;
}
