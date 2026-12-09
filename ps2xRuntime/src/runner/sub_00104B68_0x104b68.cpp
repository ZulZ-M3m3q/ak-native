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

// Function: sub_00104B68
// Address: 0x104b68 - 0x104b98
void sub_00104B68_0x104b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00104B68_0x104b68");
#endif

    switch (ctx->pc) {
        case 0x104b88u: goto label_104b88;
        default: break;
    }

    ctx->pc = 0x104b68u;

    // 0x104b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x104b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x104b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x104b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x104b70: 0x8c8f0078  lw          $t7, 0x78($a0)
    ctx->pc = 0x104b70u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x104b74: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x104B74u;
    {
        const bool branch_taken_0x104b74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x104B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B74u;
        // 0x104b78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x104b74) {
            ctx->pc = 0x104B8Cu;
            goto label_104b8c;
        }
    }
    ctx->pc = 0x104B7Cu;
    // 0x104b7c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x104b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x104b80: 0xc0405d6  jal         func_101758
    ctx->pc = 0x104B80u;
    SET_GPR_U32(ctx, 31, 0x104B88u);
    ctx->pc = 0x104B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x104B80u;
    // 0x104b84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101758u, 0x104B80u, 0x104B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x104B88u;
label_104b88:
    // 0x104b88: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x104b88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_104b8c:
    // 0x104b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x104b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x104b90: 0x3e00008  jr          $ra
    ctx->pc = 0x104B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x104B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x104B90u;
        // 0x104b94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x104B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x104B98u;
}
