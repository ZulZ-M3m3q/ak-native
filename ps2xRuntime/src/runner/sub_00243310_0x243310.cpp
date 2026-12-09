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

// Function: sub_00243310
// Address: 0x243310 - 0x243370
void sub_00243310_0x243310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243310_0x243310");
#endif

    switch (ctx->pc) {
        case 0x243334u: goto label_243334;
        case 0x243348u: goto label_243348;
        case 0x243350u: goto label_243350;
        default: break;
    }

    ctx->pc = 0x243310u;

    // 0x243310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243314: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x243314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x243318: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x243318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x24331c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24331cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243320: 0x8c8f0030  lw          $t7, 0x30($a0)
    ctx->pc = 0x243320u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x243324: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x243324u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x243328: 0xafaf0010  sw          $t7, 0x10($sp)
    ctx->pc = 0x243328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 15));
    // 0x24332c: 0x11af000c  beq         $t5, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x24332Cu;
    {
        const bool branch_taken_0x24332c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 15));
        ctx->pc = 0x243330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24332Cu;
        // 0x243330: 0xafad0000  sw          $t5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24332c) {
            ctx->pc = 0x243360u;
            goto label_243360;
        }
    }
    ctx->pc = 0x243334u;
label_243334:
    // 0x243334: 0x8daf0014  lw          $t7, 0x14($t5)
    ctx->pc = 0x243334u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x243338: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x243338u;
    {
        const bool branch_taken_0x243338 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x24333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243338u;
        // 0x24333c: 0x1e0282d  daddu       $a1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243338) {
            ctx->pc = 0x243348u;
            goto label_243348;
        }
    }
    ctx->pc = 0x243340u;
    // 0x243340: 0xc05c13a  jal         func_1704E8
    ctx->pc = 0x243340u;
    SET_GPR_U32(ctx, 31, 0x243348u);
    ctx->pc = 0x243344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243340u;
    // 0x243344: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1704E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1704E8u, 0x243340u, 0x243348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243348u;
label_243348:
    // 0x243348: 0xc092118  jal         func_248460
    ctx->pc = 0x243348u;
    SET_GPR_U32(ctx, 31, 0x243350u);
    ctx->pc = 0x24334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243348u;
    // 0x24334c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x248460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x248460u, 0x243348u, 0x243350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243350u;
label_243350:
    // 0x243350: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x243350u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243354: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x243354u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243358: 0x15cffff6  bne         $t6, $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x243358u;
    {
        const bool branch_taken_0x243358 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x24335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243358u;
        // 0x24335c: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243358) {
            ctx->pc = 0x243334u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243334;
        }
    }
    ctx->pc = 0x243360u;
label_243360:
    // 0x243360: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x243360u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243364: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x243364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x243368: 0x3e00008  jr          $ra
    ctx->pc = 0x243368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24336Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243368u;
        // 0x24336c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243370u;
}
