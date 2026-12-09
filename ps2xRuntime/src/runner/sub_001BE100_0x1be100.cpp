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

// Function: sub_001BE100
// Address: 0x1be100 - 0x1be148
void sub_001BE100_0x1be100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BE100_0x1be100");
#endif

    switch (ctx->pc) {
        case 0x1be128u: goto label_1be128;
        default: break;
    }

    ctx->pc = 0x1be100u;

    // 0x1be100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1be100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1be104: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1be104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1be108: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1be108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1be10c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be10cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be110: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1be110u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1be114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1be114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be118: 0x5e00007  bltz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE118u;
    {
        const bool branch_taken_0x1be118 = (GPR_S64(ctx, 15) < 0);
        ctx->pc = 0x1BE11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE118u;
        // 0x1be11c: 0xf2943  sra         $a1, $t7, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 15), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be118) {
            ctx->pc = 0x1BE138u;
            goto label_1be138;
        }
    }
    ctx->pc = 0x1BE120u;
    // 0x1be120: 0xc06cf62  jal         func_1B3D88
    ctx->pc = 0x1BE120u;
    SET_GPR_U32(ctx, 31, 0x1BE128u);
    ctx->pc = 0x1B3D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3D88u, 0x1BE120u, 0x1BE128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE128u;
label_1be128:
    // 0x1be128: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1be128u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1be12c: 0x240efff7  addiu       $t6, $zero, -0x9
    ctx->pc = 0x1be12cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1be130: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1be130u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
    // 0x1be134: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x1be134u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_1be138:
    // 0x1be138: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1be138u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be13c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1be13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1be140: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE140u;
        // 0x1be144: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE148u;
}
