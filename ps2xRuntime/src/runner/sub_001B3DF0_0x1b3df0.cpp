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

// Function: sub_001B3DF0
// Address: 0x1b3df0 - 0x1b3e58
void sub_001B3DF0_0x1b3df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3DF0_0x1b3df0");
#endif

    switch (ctx->pc) {
        case 0x1b3e24u: goto label_1b3e24;
        case 0x1b3e28u: goto label_1b3e28;
        case 0x1b3e38u: goto label_1b3e38;
        case 0x1b3e44u: goto label_1b3e44;
        case 0x1b3e4cu: goto label_1b3e4c;
        default: break;
    }

    ctx->pc = 0x1b3df0u;

    // 0x1b3df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b3df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b3df4: 0x3c0f0032  lui         $t7, 0x32
    ctx->pc = 0x1b3df4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
    // 0x1b3df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b3df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b3dfc: 0x2c8e003b  sltiu       $t6, $a0, 0x3B
    ctx->pc = 0x1b3dfcu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0);
    // 0x1b3e00: 0x11c00012  beqz        $t6, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B3E00u;
    {
        const bool branch_taken_0x1b3e00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E00u;
        // 0x1b3e04: 0x25ec2580  addiu       $t4, $t7, 0x2580 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 9600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e00) {
            ctx->pc = 0x1B3E4Cu;
            goto label_1b3e4c;
        }
    }
    ctx->pc = 0x1B3E08u;
    // 0x1b3e08: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1b3e08u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1b3e0c: 0x47880  sll         $t7, $a0, 2
    ctx->pc = 0x1b3e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1b3e10: 0x25cecdfc  addiu       $t6, $t6, -0x3204
    ctx->pc = 0x1b3e10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294954492));
    // 0x1b3e14: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1b3e14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1b3e18: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1b3e18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1b3e1c: 0x1a00008  jr          $t5
    ctx->pc = 0x1B3E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3E24u: goto label_1b3e24;
            case 0x1B3E44u: goto label_1b3e44;
            case 0x1B3E4Cu: goto label_1b3e4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3E1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B3E24u;
label_1b3e24:
    // 0x1b3e24: 0x258401bc  addiu       $a0, $t4, 0x1BC
    ctx->pc = 0x1b3e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 444));
label_1b3e28:
    // 0x1b3e28: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x1b3e28u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b3e2c: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x1b3e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x1b3e30: 0x40f809  jalr        $v0
    ctx->pc = 0x1B3E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B3E38u);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B3E24u: goto label_1b3e24;
            case 0x1B3E44u: goto label_1b3e44;
            case 0x1B3E4Cu: goto label_1b3e4c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3E30u, 0x1B3E38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B3E38u;
label_1b3e38:
    // 0x1b3e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E3Cu;
        // 0x1b3e40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3E44u;
label_1b3e44:
    // 0x1b3e44: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B3E44u;
    {
        const bool branch_taken_0x1b3e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E44u;
        // 0x1b3e48: 0x258401c8  addiu       $a0, $t4, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e44) {
            ctx->pc = 0x1B3E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3e28;
        }
    }
    ctx->pc = 0x1B3E4Cu;
label_1b3e4c:
    // 0x1b3e4c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x1B3E4Cu;
    {
        const bool branch_taken_0x1b3e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3E4Cu;
        // 0x1b3e50: 0x180202d  daddu       $a0, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3e4c) {
            ctx->pc = 0x1B3E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b3e28;
        }
    }
    ctx->pc = 0x1B3E54u;
    // 0x1b3e54: 0x0  nop
    ctx->pc = 0x1b3e54u;
    // NOP
    ctx->pc = 0x1b3e58u;
}
