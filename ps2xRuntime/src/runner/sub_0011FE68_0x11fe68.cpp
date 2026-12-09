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

// Function: sub_0011FE68
// Address: 0x11fe68 - 0x11fe98
void sub_0011FE68_0x11fe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FE68_0x11fe68");
#endif

    switch (ctx->pc) {
        case 0x11fe8cu: goto label_11fe8c;
        default: break;
    }

    ctx->pc = 0x11fe68u;

    // 0x11fe68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11fe68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11fe6c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x11fe6cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fe70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11fe70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11fe74: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x11fe74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11fe78: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x11FE78u;
    {
        const bool branch_taken_0x11fe78 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x11FE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE78u;
        // 0x11fe7c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fe78) {
            ctx->pc = 0x11FE8Cu;
            goto label_11fe8c;
        }
    }
    ctx->pc = 0x11FE80u;
    // 0x11fe80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11fe80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fe84: 0x8050858  j           func_142160
    ctx->pc = 0x11FE84u;
    ctx->pc = 0x11FE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FE84u;
    // 0x11fe88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142160u;
    sub_00142160_0x142160(rdram, ctx, runtime); return;
    ctx->pc = 0x11FE8Cu;
label_11fe8c:
    // 0x11fe8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11fe8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fe90: 0x3e00008  jr          $ra
    ctx->pc = 0x11FE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FE90u;
        // 0x11fe94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FE98u;
}
