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

// Function: sub_0024D760
// Address: 0x24d760 - 0x24d798
void sub_0024D760_0x24d760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D760_0x24d760");
#endif

    switch (ctx->pc) {
        case 0x24d788u: goto label_24d788;
        default: break;
    }

    ctx->pc = 0x24d760u;

    // 0x24d760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24d764: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x24d764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x24d768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24d768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24d76c: 0x8c8f0008  lw          $t7, 0x8($a0)
    ctx->pc = 0x24d76cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x24d770: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x24D770u;
    {
        const bool branch_taken_0x24d770 = (GPR_S64(ctx, 15) >= 0);
        ctx->pc = 0x24D774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D770u;
        // 0x24d774: 0x25ed0001  addiu       $t5, $t7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d770) {
            ctx->pc = 0x24D788u;
            goto label_24d788;
        }
    }
    ctx->pc = 0x24D778u;
    // 0x24d778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d77c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24d77cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d780: 0x8094200  j           func_250800
    ctx->pc = 0x24D780u;
    ctx->pc = 0x24D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D780u;
    // 0x24d784: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250800u;
    sub_00250800_0x250800(rdram, ctx, runtime); return;
    ctx->pc = 0x24D788u;
label_24d788:
    // 0x24d788: 0xac8d0008  sw          $t5, 0x8($a0)
    ctx->pc = 0x24d788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 13));
    // 0x24d78c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24d790: 0x3e00008  jr          $ra
    ctx->pc = 0x24D790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D790u;
        // 0x24d794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D798u;
}
