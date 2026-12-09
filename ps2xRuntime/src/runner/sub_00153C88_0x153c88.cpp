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

// Function: sub_00153C88
// Address: 0x153c88 - 0x153d18
void sub_00153C88_0x153c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153C88_0x153c88");
#endif

    switch (ctx->pc) {
        case 0x153cacu: goto label_153cac;
        case 0x153cb8u: goto label_153cb8;
        case 0x153cdcu: goto label_153cdc;
        case 0x153ce8u: goto label_153ce8;
        case 0x153d04u: goto label_153d04;
        default: break;
    }

    ctx->pc = 0x153c88u;

    // 0x153c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153c8c: 0x8f8f91f4  lw          $t7, -0x6E0C($gp)
    ctx->pc = 0x153c8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x153c90: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x153c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153c98: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x153C98u;
    {
        const bool branch_taken_0x153c98 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x153C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153C98u;
        // 0x153c9c: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153c98) {
            ctx->pc = 0x153CACu;
            goto label_153cac;
        }
    }
    ctx->pc = 0x153CA0u;
    // 0x153ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153ca4: 0x8054e2a  j           func_1538A8
    ctx->pc = 0x153CA4u;
    ctx->pc = 0x153CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153CA4u;
    // 0x153ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1538A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1538A8u, 0x153CA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153CACu;
label_153cac:
    // 0x153cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x153CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153CB0u;
        // 0x153cb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153CB8u;
label_153cb8:
    // 0x153cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153cbc: 0x8f8f91f4  lw          $t7, -0x6E0C($gp)
    ctx->pc = 0x153cbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x153cc0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x153cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153cc8: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x153CC8u;
    {
        const bool branch_taken_0x153cc8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x153CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153CC8u;
        // 0x153ccc: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153cc8) {
            ctx->pc = 0x153CDCu;
            goto label_153cdc;
        }
    }
    ctx->pc = 0x153CD0u;
    // 0x153cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153cd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153cd4: 0x8054e4c  j           func_153930
    ctx->pc = 0x153CD4u;
    ctx->pc = 0x153CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153CD4u;
    // 0x153cd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x153930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153930u, 0x153CD4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153CDCu;
label_153cdc:
    // 0x153cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x153CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153CE0u;
        // 0x153ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153CE8u;
label_153ce8:
    // 0x153ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153cec: 0x8f8f91f4  lw          $t7, -0x6E0C($gp)
    ctx->pc = 0x153cecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x153cf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153cf4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x153CF4u;
    {
        const bool branch_taken_0x153cf4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x153CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153CF4u;
        // 0x153cf8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x153cf4) {
            ctx->pc = 0x153D08u;
            goto label_153d08;
        }
    }
    ctx->pc = 0x153CFCu;
    // 0x153cfc: 0xc054c98  jal         func_153260
    ctx->pc = 0x153CFCu;
    SET_GPR_U32(ctx, 31, 0x153D04u);
    ctx->pc = 0x153260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x153260u, 0x153CFCu, 0x153D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153D04u;
label_153d04:
    // 0x153d04: 0xaf8091f4  sw          $zero, -0x6E0C($gp)
    ctx->pc = 0x153d04u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939124), GPR_U32(ctx, 0));
label_153d08:
    // 0x153d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x153d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x153d10: 0x3e00008  jr          $ra
    ctx->pc = 0x153D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153D10u;
        // 0x153d14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153D18u;
}
