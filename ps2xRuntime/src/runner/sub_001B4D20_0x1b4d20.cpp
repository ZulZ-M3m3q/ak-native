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

// Function: sub_001B4D20
// Address: 0x1b4d20 - 0x1b4da8
void sub_001B4D20_0x1b4d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4D20_0x1b4d20");
#endif

    switch (ctx->pc) {
        case 0x1b4d38u: goto label_1b4d38;
        default: break;
    }

    ctx->pc = 0x1b4d20u;

    // 0x1b4d20: 0x8c8f081c  lw          $t7, 0x81C($a0)
    ctx->pc = 0x1b4d20u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2076)));
    // 0x1b4d24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b4d24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b4d28: 0x24840818  addiu       $a0, $a0, 0x818
    ctx->pc = 0x1b4d28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2072));
    // 0x1b4d2c: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x1b4d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x1b4d30: 0x11e40019  beq         $t7, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1B4D30u;
    {
        const bool branch_taken_0x1b4d30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D30u;
        // 0x1b4d34: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d30) {
            ctx->pc = 0x1B4D98u;
            goto label_1b4d98;
        }
    }
    ctx->pc = 0x1B4D38u;
label_1b4d38:
    // 0x1b4d38: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1b4d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4d3c: 0x1e0702d  daddu       $t6, $t7, $zero
    ctx->pc = 0x1b4d3cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4d40: 0x25e20008  addiu       $v0, $t7, 0x8
    ctx->pc = 0x1b4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 8));
    // 0x1b4d44: 0x8c4f0004  lw          $t7, 0x4($v0)
    ctx->pc = 0x1b4d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1b4d48: 0x55e50010  bnel        $t7, $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B4D48u;
    {
        const bool branch_taken_0x1b4d48 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 5));
        if (branch_taken_0x1b4d48) {
            ctx->pc = 0x1B4D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4D48u;
            // 0x1b4d4c: 0x8dcf0004  lw          $t7, 0x4($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4D8Cu;
            goto label_1b4d8c;
        }
    }
    ctx->pc = 0x1B4D50u;
    // 0x1b4d50: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4D50u;
    {
        const bool branch_taken_0x1b4d50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d50) {
            ctx->pc = 0x1B4D6Cu;
            goto label_1b4d6c;
        }
    }
    ctx->pc = 0x1B4D58u;
    // 0x1b4d58: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x1b4d58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b4d5c: 0xf7a02  srl         $t7, $t7, 8
    ctx->pc = 0x1b4d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 8));
    // 0x1b4d60: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b4d60u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b4d64: 0x51e00009  beql        $t7, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4D64u;
    {
        const bool branch_taken_0x1b4d64 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d64) {
            ctx->pc = 0x1B4D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4D64u;
            // 0x1b4d68: 0x8dcf0004  lw          $t7, 0x4($t6) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4D8Cu;
            goto label_1b4d8c;
        }
    }
    ctx->pc = 0x1B4D6Cu;
label_1b4d6c:
    // 0x1b4d6c: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x1B4D6Cu;
    {
        const bool branch_taken_0x1b4d6c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d6c) {
            ctx->pc = 0x1B4D9Cu;
            goto label_1b4d9c;
        }
    }
    ctx->pc = 0x1B4D74u;
    // 0x1b4d74: 0x8c4f0008  lw          $t7, 0x8($v0)
    ctx->pc = 0x1b4d74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b4d78: 0xf7a42  srl         $t7, $t7, 9
    ctx->pc = 0x1b4d78u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 15), 9));
    // 0x1b4d7c: 0x31ef0001  andi        $t7, $t7, 0x1
    ctx->pc = 0x1b4d7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)1);
    // 0x1b4d80: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B4D80u;
    {
        const bool branch_taken_0x1b4d80 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4d80) {
            ctx->pc = 0x1B4D9Cu;
            goto label_1b4d9c;
        }
    }
    ctx->pc = 0x1B4D88u;
    // 0x1b4d88: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x1b4d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_1b4d8c:
    // 0x1b4d8c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1b4d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1b4d90: 0x15e4ffe9  bne         $t7, $a0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B4D90u;
    {
        const bool branch_taken_0x1b4d90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 4));
        ctx->pc = 0x1B4D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D90u;
        // 0x1b4d94: 0xafaf0000  sw          $t7, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4d90) {
            ctx->pc = 0x1B4D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4d38;
        }
    }
    ctx->pc = 0x1B4D98u;
label_1b4d98:
    // 0x1b4d98: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b4d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4d9c:
    // 0x1b4d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4D9Cu;
        // 0x1b4da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4DA4u;
    // 0x1b4da4: 0x0  nop
    ctx->pc = 0x1b4da4u;
    // NOP
    ctx->pc = 0x1b4da8u;
}
