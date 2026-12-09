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

// Function: sub_002383F8
// Address: 0x2383f8 - 0x238440
void sub_002383F8_0x2383f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002383F8_0x2383f8");
#endif

    switch (ctx->pc) {
        case 0x238424u: goto label_238424;
        default: break;
    }

    ctx->pc = 0x2383f8u;

    // 0x2383f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2383f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2383fc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2383fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x238400: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x238400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x238404: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x238404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x238408: 0x8dcffffc  lw          $t7, -0x4($t6)
    ctx->pc = 0x238408u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
    // 0x23840c: 0x19e00006  blez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x23840Cu;
    {
        const bool branch_taken_0x23840c = (GPR_S64(ctx, 15) <= 0);
        ctx->pc = 0x238410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23840Cu;
        // 0x238410: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23840c) {
            ctx->pc = 0x238428u;
            goto label_238428;
        }
    }
    ctx->pc = 0x238414u;
    // 0x238414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x238414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238418: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23841c: 0xc08e82e  jal         func_23A0B8
    ctx->pc = 0x23841Cu;
    SET_GPR_U32(ctx, 31, 0x238424u);
    ctx->pc = 0x238420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23841Cu;
    // 0x238420: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A0B8u, 0x23841Cu, 0x238424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238424u;
label_238424:
    // 0x238424: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x238424u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_238428:
    // 0x238428: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x238428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23842c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x23842cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238430: 0xadcffffc  sw          $t7, -0x4($t6)
    ctx->pc = 0x238430u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4294967292), GPR_U32(ctx, 15));
    // 0x238434: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x238434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x238438: 0x3e00008  jr          $ra
    ctx->pc = 0x238438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238438u;
        // 0x23843c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238440u;
}
