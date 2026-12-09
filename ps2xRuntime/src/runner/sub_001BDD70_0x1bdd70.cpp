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

// Function: sub_001BDD70
// Address: 0x1bdd70 - 0x1bdda8
void sub_001BDD70_0x1bdd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDD70_0x1bdd70");
#endif

    switch (ctx->pc) {
        case 0x1bdd94u: goto label_1bdd94;
        default: break;
    }

    ctx->pc = 0x1bdd70u;

    // 0x1bdd70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1bdd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1bdd74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bdd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bdd78: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1bdd78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bdd7c: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x1bdd7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bdd80: 0x31ce0021  andi        $t6, $t6, 0x21
    ctx->pc = 0x1bdd80u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)33);
    // 0x1bdd84: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BDD84u;
    {
        const bool branch_taken_0x1bdd84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x1BDD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD84u;
        // 0x1bdd88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdd84) {
            ctx->pc = 0x1BDD98u;
            goto label_1bdd98;
        }
    }
    ctx->pc = 0x1BDD8Cu;
    // 0x1bdd8c: 0xc06f7fc  jal         func_1BDFF0
    ctx->pc = 0x1BDD8Cu;
    SET_GPR_U32(ctx, 31, 0x1BDD94u);
    ctx->pc = 0x1BDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDFF0u, 0x1BDD8Cu, 0x1BDD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDD94u;
label_1bdd94:
    // 0x1bdd94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bdd94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bdd98:
    // 0x1bdd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bdd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bdd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BDD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BDDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDD9Cu;
        // 0x1bdda0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BDD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BDDA4u;
    // 0x1bdda4: 0x0  nop
    ctx->pc = 0x1bdda4u;
    // NOP
    ctx->pc = 0x1bdda8u;
}
