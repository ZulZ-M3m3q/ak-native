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

// Function: sub_00261DA0
// Address: 0x261da0 - 0x261e08
void sub_00261DA0_0x261da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261DA0_0x261da0");
#endif

    switch (ctx->pc) {
        case 0x261dccu: goto label_261dcc;
        case 0x261de8u: goto label_261de8;
        default: break;
    }

    ctx->pc = 0x261da0u;

    // 0x261da0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x261da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x261da4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x261da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x261da8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x261da8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x261dac: 0x908f0084  lbu         $t7, 0x84($a0)
    ctx->pc = 0x261dacu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x261db0: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x261DB0u;
    {
        const bool branch_taken_0x261db0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261DB0u;
        // 0x261db4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261db0) {
            ctx->pc = 0x261DF4u;
            goto label_261df4;
        }
    }
    ctx->pc = 0x261DB8u;
    // 0x261db8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x261db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x261dbc: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x261DBCu;
    {
        const bool branch_taken_0x261dbc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x261DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261DBCu;
        // 0x261dc0: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261dbc) {
            ctx->pc = 0x261DCCu;
            goto label_261dcc;
        }
    }
    ctx->pc = 0x261DC4u;
    // 0x261dc4: 0xc07c634  jal         func_1F18D0
    ctx->pc = 0x261DC4u;
    SET_GPR_U32(ctx, 31, 0x261DCCu);
    ctx->pc = 0x1F18D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F18D0u, 0x261DC4u, 0x261DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DCCu;
label_261dcc:
    // 0x261dcc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x261dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x261dd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x261dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261dd4: 0xa2000084  sb          $zero, 0x84($s0)
    ctx->pc = 0x261dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 132), (uint8_t)GPR_U32(ctx, 0));
    // 0x261dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x261dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ddc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x261ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261de0: 0xc097e90  jal         func_25FA40
    ctx->pc = 0x261DE0u;
    SET_GPR_U32(ctx, 31, 0x261DE8u);
    ctx->pc = 0x261DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DE0u;
    // 0x261de4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA40u, 0x261DE0u, 0x261DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DE8u;
label_261de8:
    // 0x261de8: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x261de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x261dec: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x261decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x261df0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x261df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_261df4:
    // 0x261df4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x261df4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x261df8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x261df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x261dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x261DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x261E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261DFCu;
        // 0x261e00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261E04u;
    // 0x261e04: 0x0  nop
    ctx->pc = 0x261e04u;
    // NOP
    ctx->pc = 0x261e08u;
}
