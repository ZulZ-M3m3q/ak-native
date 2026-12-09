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

// Function: sub_00204FA0
// Address: 0x204fa0 - 0x204fe8
void sub_00204FA0_0x204fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204FA0_0x204fa0");
#endif

    switch (ctx->pc) {
        case 0x204fc0u: goto label_204fc0;
        case 0x204fd0u: goto label_204fd0;
        case 0x204fd8u: goto label_204fd8;
        default: break;
    }

    ctx->pc = 0x204fa0u;

    // 0x204fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x204fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x204fa4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x204fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x204fa8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x204fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x204fac: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x204facu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x204fb0: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x204FB0u;
    {
        const bool branch_taken_0x204fb0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x204FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204FB0u;
        // 0x204fb4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204fb0) {
            ctx->pc = 0x204FD0u;
            goto label_204fd0;
        }
    }
    ctx->pc = 0x204FB8u;
    // 0x204fb8: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x204fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x204fbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x204fbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_204fc0:
    // 0x204fc0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x204fc0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x204fc4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x204fc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x204fc8: 0x3e00008  jr          $ra
    ctx->pc = 0x204FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204FC8u;
        // 0x204fcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x204FC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204FD0u;
label_204fd0:
    // 0x204fd0: 0xc07fa36  jal         func_1FE8D8
    ctx->pc = 0x204FD0u;
    SET_GPR_U32(ctx, 31, 0x204FD8u);
    ctx->pc = 0x1FE8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE8D8u, 0x204FD0u, 0x204FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204FD8u;
label_204fd8:
    // 0x204fd8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x204fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x204fdc: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x204FDCu;
    {
        const bool branch_taken_0x204fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204FDCu;
        // 0x204fe0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204fdc) {
            ctx->pc = 0x204FC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204fc0;
        }
    }
    ctx->pc = 0x204FE4u;
    // 0x204fe4: 0x0  nop
    ctx->pc = 0x204fe4u;
    // NOP
    ctx->pc = 0x204fe8u;
}
