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

// Function: sub_00171428
// Address: 0x171428 - 0x171450
void sub_00171428_0x171428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00171428_0x171428");
#endif

    switch (ctx->pc) {
        case 0x171428u: goto label_171428;
        case 0x17142cu: goto label_17142c;
        case 0x171430u: goto label_171430;
        case 0x171434u: goto label_171434;
        case 0x171438u: goto label_171438;
        case 0x17143cu: goto label_17143c;
        case 0x171440u: goto label_171440;
        case 0x171444u: goto label_171444;
        case 0x171448u: goto label_171448;
        case 0x17144cu: goto label_17144c;
        default: break;
    }

    ctx->pc = 0x171428u;

label_171428:
    // 0x171428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x171428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_17142c:
    // 0x17142c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_171430:
    // 0x171430: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x171430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_171434:
    // 0x171434: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x171434u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_171438:
    // 0x171438: 0x8dcf0074  lw          $t7, 0x74($t6)
    ctx->pc = 0x171438u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 116)));
label_17143c:
    // 0x17143c: 0x1e0f809  jalr        $t7
label_171440:
    if (ctx->pc == 0x171440u) {
        ctx->pc = 0x171440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17143Cu;
        // 0x171440: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171444u;
        goto label_171444;
    }
    ctx->pc = 0x17143Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x171444u);
        ctx->pc = 0x171440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17143Cu;
        // 0x171440: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17143Cu, 0x171444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x171444u;
label_171444:
    // 0x171444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x171444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_171448:
    // 0x171448: 0x3e00008  jr          $ra
label_17144c:
    if (ctx->pc == 0x17144Cu) {
        ctx->pc = 0x17144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171448u;
        // 0x17144c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x171450u;
        goto label_fallthrough_0x171448;
    }
    ctx->pc = 0x171448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x171448u;
        // 0x17144c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x171448:
    ctx->pc = 0x171450u;
}
