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

// Function: sub_001B1C18
// Address: 0x1b1c18 - 0x1b1cc0
void sub_001B1C18_0x1b1c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1C18_0x1b1c18");
#endif

    switch (ctx->pc) {
        case 0x1b1c50u: goto label_1b1c50;
        case 0x1b1c60u: goto label_1b1c60;
        case 0x1b1c90u: goto label_1b1c90;
        default: break;
    }

    ctx->pc = 0x1b1c18u;

    // 0x1b1c18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b1c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b1c1c: 0x47a82  srl         $t7, $a0, 10
    ctx->pc = 0x1b1c1cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x1b1c20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1b1c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1b1c24: 0x308e03ff  andi        $t6, $a0, 0x3FF
    ctx->pc = 0x1b1c24u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x1b1c28: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1b1c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1b1c2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b1c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b1c30: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1C30u;
    {
        const bool branch_taken_0x1b1c30 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x1B1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C30u;
        // 0x1b1c34: 0xf8180  sll         $s0, $t7, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1c30) {
            ctx->pc = 0x1B1C44u;
            goto label_1b1c44;
        }
    }
    ctx->pc = 0x1B1C38u;
    // 0x1b1c38: 0x8e0f0008  lw          $t7, 0x8($s0)
    ctx->pc = 0x1b1c38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1b1c3c: 0x11cf0008  beq         $t6, $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B1C3Cu;
    {
        const bool branch_taken_0x1b1c3c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1B1C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C3Cu;
        // 0x1b1c40: 0x3c0f0032  lui         $t7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)50 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1c3c) {
            ctx->pc = 0x1B1C60u;
            goto label_1b1c60;
        }
    }
    ctx->pc = 0x1B1C44u;
label_1b1c44:
    // 0x1b1c44: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1c48: 0x34428002  ori         $v0, $v0, 0x8002
    ctx->pc = 0x1b1c48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32770);
    // 0x1b1c4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1b1c4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1b1c50:
    // 0x1b1c50: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1b1c50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b1c54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b1c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1c58: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1C58u;
        // 0x1b1c5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1C60u;
label_1b1c60:
    // 0x1b1c60: 0x3c028106  lui         $v0, 0x8106
    ctx->pc = 0x1b1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33030 << 16));
    // 0x1b1c64: 0x25f15560  addiu       $s1, $t7, 0x5560
    ctx->pc = 0x1b1c64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 21856));
    // 0x1b1c68: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x1b1c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x1b1c6c: 0x8e2f001c  lw          $t7, 0x1C($s1)
    ctx->pc = 0x1b1c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1b1c70: 0x51e4fff7  beql        $t7, $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B1C70u;
    {
        const bool branch_taken_0x1b1c70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b1c70) {
            ctx->pc = 0x1B1C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B1C70u;
            // 0x1b1c74: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1c50;
        }
    }
    ctx->pc = 0x1B1C78u;
    // 0x1b1c78: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x1b1c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1b1c7c: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1b1c7cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
    // 0x1b1c80: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1C80u;
    {
        const bool branch_taken_0x1b1c80 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1c80) {
            ctx->pc = 0x1B1C90u;
            goto label_1b1c90;
        }
    }
    ctx->pc = 0x1B1C88u;
    // 0x1b1c88: 0xc06c5fc  jal         func_1B17F0
    ctx->pc = 0x1B1C88u;
    SET_GPR_U32(ctx, 31, 0x1B1C90u);
    ctx->pc = 0x1B1C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1C88u;
    // 0x1b1c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B17F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B17F0u, 0x1B1C88u, 0x1B1C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1C90u;
label_1b1c90:
    // 0x1b1c90: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x1b1c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x1b1c94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b1c94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1c98: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1b1c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1b1c9c: 0x8e2e0014  lw          $t6, 0x14($s1)
    ctx->pc = 0x1b1c9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1b1ca0: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x1b1ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x1b1ca4: 0x8e2f0010  lw          $t7, 0x10($s1)
    ctx->pc = 0x1b1ca4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b1ca8: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x1b1ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    // 0x1b1cac: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1b1cacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1b1cb0: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x1b1cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
    // 0x1b1cb4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1B1CB4u;
    {
        const bool branch_taken_0x1b1cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1CB4u;
        // 0x1b1cb8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1cb4) {
            ctx->pc = 0x1B1C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1c50;
        }
    }
    ctx->pc = 0x1B1CBCu;
    // 0x1b1cbc: 0x0  nop
    ctx->pc = 0x1b1cbcu;
    // NOP
    ctx->pc = 0x1b1cc0u;
}
