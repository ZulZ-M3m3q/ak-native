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

// Function: sub_001EAFC8
// Address: 0x1eafc8 - 0x1eb030
void sub_001EAFC8_0x1eafc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EAFC8_0x1eafc8");
#endif

    switch (ctx->pc) {
        case 0x1eb004u: goto label_1eb004;
        case 0x1eb010u: goto label_1eb010;
        case 0x1eb02cu: goto label_1eb02c;
        default: break;
    }

    ctx->pc = 0x1eafc8u;

    // 0x1eafc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1eafc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1eafcc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1eafccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1eafd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1eafd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1eafd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1eafd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eafd8: 0x240f00ff  addiu       $t7, $zero, 0xFF
    ctx->pc = 0x1eafd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1eafdc: 0x108f0009  beq         $a0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EAFDCu;
    {
        const bool branch_taken_0x1eafdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFDCu;
        // 0x1eafe0: 0x308e0007  andi        $t6, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eafdc) {
            ctx->pc = 0x1EB004u;
            goto label_1eb004;
        }
    }
    ctx->pc = 0x1EAFE4u;
    // 0x1eafe4: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1eafe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1eafe8: 0x11cf0006  beq         $t6, $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAFE8u;
    {
        const bool branch_taken_0x1eafe8 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EAFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFE8u;
        // 0x1eafec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eafe8) {
            ctx->pc = 0x1EB004u;
            goto label_1eb004;
        }
    }
    ctx->pc = 0x1EAFF0u;
    // 0x1eaff0: 0x29cf0003  slti        $t7, $t6, 0x3
    ctx->pc = 0x1eaff0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1eaff4: 0x51e00006  beql        $t7, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EAFF4u;
    {
        const bool branch_taken_0x1eaff4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1eaff4) {
            ctx->pc = 0x1EAFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EAFF4u;
            // 0x1eaff8: 0x240f0003  addiu       $t7, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB010u;
            goto label_1eb010;
        }
    }
    ctx->pc = 0x1EAFFCu;
    // 0x1eaffc: 0x15c00009  bnez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EAFFCu;
    {
        const bool branch_taken_0x1eaffc = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EB000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EAFFCu;
        // 0x1eb000: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eaffc) {
            ctx->pc = 0x1EB024u;
            goto label_1eb024;
        }
    }
    ctx->pc = 0x1EB004u;
label_1eb004:
    // 0x1eb004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1eb004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1eb008: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB008u;
        // 0x1eb00c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB010u;
label_1eb010:
    // 0x1eb010: 0x11cffffc  beq         $t6, $t7, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1EB010u;
    {
        const bool branch_taken_0x1eb010 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB010u;
        // 0x1eb014: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb010) {
            ctx->pc = 0x1EB004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb004;
        }
    }
    ctx->pc = 0x1EB018u;
    // 0x1eb018: 0x240f0004  addiu       $t7, $zero, 0x4
    ctx->pc = 0x1eb018u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1eb01c: 0x11cffff9  beq         $t6, $t7, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EB01Cu;
    {
        const bool branch_taken_0x1eb01c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1EB020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB01Cu;
        // 0x1eb020: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb01c) {
            ctx->pc = 0x1EB004u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1eb004;
        }
    }
    ctx->pc = 0x1EB024u;
label_1eb024:
    // 0x1eb024: 0xc07f562  jal         func_1FD588
    ctx->pc = 0x1EB024u;
    SET_GPR_U32(ctx, 31, 0x1EB02Cu);
    ctx->pc = 0x1FD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD588u, 0x1EB024u, 0x1EB02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB02Cu;
label_1eb02c:
    // 0x1eb02c: 0x0  nop
    ctx->pc = 0x1eb02cu;
    // NOP
    ctx->pc = 0x1eb030u;
}
