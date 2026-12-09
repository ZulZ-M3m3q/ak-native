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

// Function: sub_00234E20
// Address: 0x234e20 - 0x234e98
void sub_00234E20_0x234e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234E20_0x234e20");
#endif

    switch (ctx->pc) {
        case 0x234e44u: goto label_234e44;
        default: break;
    }

    ctx->pc = 0x234e20u;

    // 0x234e20: 0x8cad0004  lw          $t5, 0x4($a1)
    ctx->pc = 0x234e20u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x234e24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x234e24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x234e28: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x234e28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e2c: 0x8dae0004  lw          $t6, 0x4($t5)
    ctx->pc = 0x234e2cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x234e30: 0x11c0000d  beqz        $t6, . + 4 + (0xD << 2)
    ctx->pc = 0x234E30u;
    {
        const bool branch_taken_0x234e30 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x234E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E30u;
        // 0x234e34: 0x1a0582d  daddu       $t3, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e30) {
            ctx->pc = 0x234E68u;
            goto label_234e68;
        }
    }
    ctx->pc = 0x234E38u;
    // 0x234e38: 0x1a0602d  daddu       $t4, $t5, $zero
    ctx->pc = 0x234e38u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e3c: 0x8ccd0000  lw          $t5, 0x0($a2)
    ctx->pc = 0x234e3cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234e40: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x234e40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
label_234e44:
    // 0x234e44: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x234e44u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x234e48: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234e4c: 0x55e00003  bnel        $t7, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x234E4Cu;
    {
        const bool branch_taken_0x234e4c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x234e4c) {
            ctx->pc = 0x234E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234E4Cu;
            // 0x234e50: 0x8dce000c  lw          $t6, 0xC($t6) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234E5Cu;
            goto label_234e5c;
        }
    }
    ctx->pc = 0x234E54u;
    // 0x234e54: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x234e54u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e58: 0x8dce0008  lw          $t6, 0x8($t6)
    ctx->pc = 0x234e58u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_234e5c:
    // 0x234e5c: 0x55c0fff9  bnel        $t6, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x234E5Cu;
    {
        const bool branch_taken_0x234e5c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x234e5c) {
            ctx->pc = 0x234E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234E5Cu;
            // 0x234e60: 0x8dcf0010  lw          $t7, 0x10($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234E44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234e44;
        }
    }
    ctx->pc = 0x234E64u;
    // 0x234e64: 0x180682d  daddu       $t5, $t4, $zero
    ctx->pc = 0x234e64u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_234e68:
    // 0x234e68: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x234e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x234e6c: 0x11ab0007  beq         $t5, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x234E6Cu;
    {
        const bool branch_taken_0x234e6c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 11));
        ctx->pc = 0x234E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E6Cu;
        // 0x234e70: 0xafab0010  sw          $t3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e6c) {
            ctx->pc = 0x234E8Cu;
            goto label_234e8c;
        }
    }
    ctx->pc = 0x234E74u;
    // 0x234e74: 0x8ccf0000  lw          $t7, 0x0($a2)
    ctx->pc = 0x234e74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234e78: 0x8dae0010  lw          $t6, 0x10($t5)
    ctx->pc = 0x234e78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x234e7c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x234e7cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x234e80: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234e80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234e84: 0x51e00002  beql        $t7, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x234E84u;
    {
        const bool branch_taken_0x234e84 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x234e84) {
            ctx->pc = 0x234E88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234E84u;
            // 0x234e88: 0xac4d0000  sw          $t5, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234E90u;
            goto label_234e90;
        }
    }
    ctx->pc = 0x234E8Cu;
label_234e8c:
    // 0x234e8c: 0xac4b0000  sw          $t3, 0x0($v0)
    ctx->pc = 0x234e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 11));
label_234e90:
    // 0x234e90: 0x3e00008  jr          $ra
    ctx->pc = 0x234E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E90u;
        // 0x234e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234E98u;
}
