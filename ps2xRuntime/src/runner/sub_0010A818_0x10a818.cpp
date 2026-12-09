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

// Function: sub_0010A818
// Address: 0x10a818 - 0x10a858
void sub_0010A818_0x10a818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A818_0x10a818");
#endif

    switch (ctx->pc) {
        case 0x10a838u: goto label_10a838;
        default: break;
    }

    ctx->pc = 0x10a818u;

    // 0x10a818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x10a818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10a81c: 0x8f8f8288  lw          $t7, -0x7D78($gp)
    ctx->pc = 0x10a81cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935176)));
    // 0x10a820: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a824: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x10a824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x10a828: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A828u;
    {
        const bool branch_taken_0x10a828 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A828u;
        // 0x10a82c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a828) {
            ctx->pc = 0x10A840u;
            goto label_10a840;
        }
    }
    ctx->pc = 0x10A830u;
    // 0x10a830: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x10A830u;
    SET_GPR_U32(ctx, 31, 0x10A838u);
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x10A830u, 0x10A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A838u;
label_10a838:
    // 0x10a838: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10A838u;
    {
        const bool branch_taken_0x10a838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10a838) {
            ctx->pc = 0x10A83Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A838u;
            // 0x10a83c: 0x90500158  lbu         $s0, 0x158($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 344)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A840u;
            goto label_10a840;
        }
    }
    ctx->pc = 0x10A840u;
label_10a840:
    // 0x10a840: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10a840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a844: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x10a844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x10a848: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a848u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a84c: 0x3e00008  jr          $ra
    ctx->pc = 0x10A84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A84Cu;
        // 0x10a850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A854u;
    // 0x10a854: 0x0  nop
    ctx->pc = 0x10a854u;
    // NOP
    ctx->pc = 0x10a858u;
}
