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

// Function: sub_00226DD8
// Address: 0x226dd8 - 0x226e00
void sub_00226DD8_0x226dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226DD8_0x226dd8");
#endif

    switch (ctx->pc) {
        case 0x226dd8u: goto label_226dd8;
        case 0x226ddcu: goto label_226ddc;
        case 0x226de0u: goto label_226de0;
        case 0x226de4u: goto label_226de4;
        case 0x226de8u: goto label_226de8;
        case 0x226decu: goto label_226dec;
        case 0x226df0u: goto label_226df0;
        case 0x226df4u: goto label_226df4;
        case 0x226df8u: goto label_226df8;
        case 0x226dfcu: goto label_226dfc;
        default: break;
    }

    ctx->pc = 0x226dd8u;

label_226dd8:
    // 0x226dd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x226dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_226ddc:
    // 0x226ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x226ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_226de0:
    // 0x226de0: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x226de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_226de4:
    // 0x226de4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
label_226de8:
    if (ctx->pc == 0x226DE8u) {
        ctx->pc = 0x226DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DE4u;
        // 0x226de8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DECu;
        goto label_226dec;
    }
    ctx->pc = 0x226DE4u;
    {
        const bool branch_taken_0x226de4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x226DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DE4u;
        // 0x226de8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226de4) {
            ctx->pc = 0x226DF4u;
            goto label_226df4;
        }
    }
    ctx->pc = 0x226DECu;
label_226dec:
    // 0x226dec: 0x1e0f809  jalr        $t7
label_226df0:
    if (ctx->pc == 0x226DF0u) {
        ctx->pc = 0x226DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DECu;
        // 0x226df0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226DF4u;
        goto label_226df4;
    }
    ctx->pc = 0x226DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x226DF4u);
        ctx->pc = 0x226DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DECu;
        // 0x226df0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226DECu, 0x226DF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x226DF4u;
label_226df4:
    // 0x226df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_226df8:
    // 0x226df8: 0x3e00008  jr          $ra
label_226dfc:
    if (ctx->pc == 0x226DFCu) {
        ctx->pc = 0x226DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DF8u;
        // 0x226dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x226E00u;
        goto label_fallthrough_0x226df8;
    }
    ctx->pc = 0x226DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226DF8u;
        // 0x226dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x226df8:
    ctx->pc = 0x226E00u;
}
