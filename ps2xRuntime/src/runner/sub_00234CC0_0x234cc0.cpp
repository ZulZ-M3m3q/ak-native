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

// Function: sub_00234CC0
// Address: 0x234cc0 - 0x234e20
void sub_00234CC0_0x234cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234CC0_0x234cc0");
#endif

    switch (ctx->pc) {
        case 0x234d20u: goto label_234d20;
        case 0x234d2cu: goto label_234d2c;
        case 0x234d30u: goto label_234d30;
        case 0x234d38u: goto label_234d38;
        case 0x234d58u: goto label_234d58;
        case 0x234d5cu: goto label_234d5c;
        case 0x234d64u: goto label_234d64;
        case 0x234d6cu: goto label_234d6c;
        case 0x234d90u: goto label_234d90;
        case 0x234d98u: goto label_234d98;
        case 0x234da0u: goto label_234da0;
        case 0x234dfcu: goto label_234dfc;
        case 0x234e08u: goto label_234e08;
        case 0x234e14u: goto label_234e14;
        default: break;
    }

    ctx->pc = 0x234cc0u;

    // 0x234cc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x234cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x234cc4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x234cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x234cc8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x234cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x234ccc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x234cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x234cd0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x234cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234cd4: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x234cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x234cd8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x234cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234cdc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x234cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x234ce0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x234ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234ce4: 0x8cae0004  lw          $t6, 0x4($a1)
    ctx->pc = 0x234ce4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x234ce8: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x234ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x234cec: 0x8dcf0008  lw          $t7, 0x8($t6)
    ctx->pc = 0x234cecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
    // 0x234cf0: 0x14cf001e  bne         $a2, $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x234CF0u;
    {
        const bool branch_taken_0x234cf0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x234CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234CF0u;
        // 0x234cf4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234cf0) {
            ctx->pc = 0x234D6Cu;
            goto label_234d6c;
        }
    }
    ctx->pc = 0x234CF8u;
    // 0x234cf8: 0x8caf0008  lw          $t7, 0x8($a1)
    ctx->pc = 0x234cf8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x234cfc: 0x51e00008  beql        $t7, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x234CFCu;
    {
        const bool branch_taken_0x234cfc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x234cfc) {
            ctx->pc = 0x234D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234CFCu;
            // 0x234d00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234D20u;
            goto label_234d20;
        }
    }
    ctx->pc = 0x234D04u;
    // 0x234d04: 0x8cef0000  lw          $t7, 0x0($a3)
    ctx->pc = 0x234d04u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x234d08: 0x8cce0010  lw          $t6, 0x10($a2)
    ctx->pc = 0x234d08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x234d0c: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x234d0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x234d10: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234d10u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234d14: 0x15e00010  bnez        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x234D14u;
    {
        const bool branch_taken_0x234d14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x234D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D14u;
        // 0x234d18: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d14) {
            ctx->pc = 0x234D58u;
            goto label_234d58;
        }
    }
    ctx->pc = 0x234D1Cu;
    // 0x234d1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x234d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_234d20:
    // 0x234d20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x234d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234d24: 0xc08e4fc  jal         func_2393F0
    ctx->pc = 0x234D24u;
    SET_GPR_U32(ctx, 31, 0x234D2Cu);
    ctx->pc = 0x234D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D24u;
    // 0x234d28: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2393F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2393F0u, 0x234D24u, 0x234D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D2Cu;
label_234d2c:
    // 0x234d2c: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x234d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_234d30:
    // 0x234d30: 0xae6f0000  sw          $t7, 0x0($s3)
    ctx->pc = 0x234d30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    // 0x234d34: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x234d34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_234d38:
    // 0x234d38: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x234d38u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234d3c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x234d3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x234d40: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x234d40u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234d44: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x234d44u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x234d48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x234d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x234D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D4Cu;
        // 0x234d50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234D54u;
    // 0x234d54: 0x0  nop
    ctx->pc = 0x234d54u;
    // NOP
label_234d58:
    // 0x234d58: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x234d58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_234d5c:
    // 0x234d5c: 0xc08e49c  jal         func_239270
    ctx->pc = 0x234D5Cu;
    SET_GPR_U32(ctx, 31, 0x234D64u);
    ctx->pc = 0x239270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239270u, 0x234D5Cu, 0x234D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234D64u;
label_234d64:
    // 0x234d64: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x234D64u;
    {
        const bool branch_taken_0x234d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D64u;
        // 0x234d68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d64) {
            ctx->pc = 0x234D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d38;
        }
    }
    ctx->pc = 0x234D6Cu;
label_234d6c:
    // 0x234d6c: 0x54ce000a  bnel        $a2, $t6, . + 4 + (0xA << 2)
    ctx->pc = 0x234D6Cu;
    {
        const bool branch_taken_0x234d6c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 14));
        if (branch_taken_0x234d6c) {
            ctx->pc = 0x234D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234D6Cu;
            // 0x234d70: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234D98u;
            goto label_234d98;
        }
    }
    ctx->pc = 0x234D74u;
    // 0x234d74: 0x8cc7000c  lw          $a3, 0xC($a2)
    ctx->pc = 0x234d74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x234d78: 0x8e2e0000  lw          $t6, 0x0($s1)
    ctx->pc = 0x234d78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x234d7c: 0x8cef0010  lw          $t7, 0x10($a3)
    ctx->pc = 0x234d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x234d80: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x234d80u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x234d84: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234d84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234d88: 0x11e0ffe5  beqz        $t7, . + 4 + (-0x1B << 2)
    ctx->pc = 0x234D88u;
    {
        const bool branch_taken_0x234d88 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x234D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D88u;
        // 0x234d8c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d88) {
            ctx->pc = 0x234D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d20;
        }
    }
    ctx->pc = 0x234D90u;
label_234d90:
    // 0x234d90: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x234D90u;
    {
        const bool branch_taken_0x234d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234D90u;
        // 0x234d94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234d90) {
            ctx->pc = 0x234D5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d5c;
        }
    }
    ctx->pc = 0x234D98u;
label_234d98:
    // 0x234d98: 0xc085c38  jal         func_2170E0
    ctx->pc = 0x234D98u;
    SET_GPR_U32(ctx, 31, 0x234DA0u);
    ctx->pc = 0x234D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234D98u;
    // 0x234d9c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2170E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2170E0u, 0x234D98u, 0x234DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234DA0u;
label_234da0:
    // 0x234da0: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x234da0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234da4: 0x8e2d0000  lw          $t5, 0x0($s1)
    ctx->pc = 0x234da4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x234da8: 0x8cef0010  lw          $t7, 0x10($a3)
    ctx->pc = 0x234da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x234dac: 0x1ed782b  sltu        $t7, $t7, $t5
    ctx->pc = 0x234dacu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x234db0: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234db0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234db4: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x234DB4u;
    {
        const bool branch_taken_0x234db4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x234DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DB4u;
        // 0x234db8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234db4) {
            ctx->pc = 0x234DD4u;
            goto label_234dd4;
        }
    }
    ctx->pc = 0x234DBCu;
    // 0x234dbc: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x234dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x234dc0: 0x8dcf0010  lw          $t7, 0x10($t6)
    ctx->pc = 0x234dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x234dc4: 0x1af782b  sltu        $t7, $t5, $t7
    ctx->pc = 0x234dc4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x234dc8: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x234dc8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x234dcc: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x234DCCu;
    {
        const bool branch_taken_0x234dcc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x234dcc) {
            ctx->pc = 0x234DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234DCCu;
            // 0x234dd0: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234DD4u;
            goto label_234dd4;
        }
    }
    ctx->pc = 0x234DD4u;
label_234dd4:
    // 0x234dd4: 0x318f00ff  andi        $t7, $t4, 0xFF
    ctx->pc = 0x234dd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)255);
    // 0x234dd8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x234DD8u;
    {
        const bool branch_taken_0x234dd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x234DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DD8u;
        // 0x234ddc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234dd8) {
            ctx->pc = 0x234E08u;
            goto label_234e08;
        }
    }
    ctx->pc = 0x234DE0u;
    // 0x234de0: 0x8cef000c  lw          $t7, 0xC($a3)
    ctx->pc = 0x234de0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x234de4: 0x55e00005  bnel        $t7, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x234DE4u;
    {
        const bool branch_taken_0x234de4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x234de4) {
            ctx->pc = 0x234DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234DE4u;
            // 0x234de8: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x234DFCu;
            goto label_234dfc;
        }
    }
    ctx->pc = 0x234DECu;
    // 0x234dec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x234decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234df0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x234df0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234df4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x234DF4u;
    {
        const bool branch_taken_0x234df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234DF4u;
        // 0x234df8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234df4) {
            ctx->pc = 0x234D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d90;
        }
    }
    ctx->pc = 0x234DFCu;
label_234dfc:
    // 0x234dfc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x234dfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234e00: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x234E00u;
    {
        const bool branch_taken_0x234e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E00u;
        // 0x234e04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e00) {
            ctx->pc = 0x234D58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d58;
        }
    }
    ctx->pc = 0x234E08u;
label_234e08:
    // 0x234e08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x234e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x234e0c: 0xc08e4fc  jal         func_2393F0
    ctx->pc = 0x234E0Cu;
    SET_GPR_U32(ctx, 31, 0x234E14u);
    ctx->pc = 0x234E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234E0Cu;
    // 0x234e10: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2393F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2393F0u, 0x234E0Cu, 0x234E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234E14u;
label_234e14:
    // 0x234e14: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x234E14u;
    {
        const bool branch_taken_0x234e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234E14u;
        // 0x234e18: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234e14) {
            ctx->pc = 0x234D30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_234d30;
        }
    }
    ctx->pc = 0x234E1Cu;
    // 0x234e1c: 0x0  nop
    ctx->pc = 0x234e1cu;
    // NOP
    ctx->pc = 0x234e20u;
}
