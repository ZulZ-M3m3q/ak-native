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

// Function: sub_00166D00
// Address: 0x166d00 - 0x166ee0
void sub_00166D00_0x166d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166D00_0x166d00");
#endif

    switch (ctx->pc) {
        case 0x166d48u: goto label_166d48;
        case 0x166d5cu: goto label_166d5c;
        case 0x166d78u: goto label_166d78;
        case 0x166d90u: goto label_166d90;
        case 0x166d9cu: goto label_166d9c;
        case 0x166ddcu: goto label_166ddc;
        case 0x166e38u: goto label_166e38;
        case 0x166e4cu: goto label_166e4c;
        case 0x166e68u: goto label_166e68;
        case 0x166e78u: goto label_166e78;
        case 0x166e8cu: goto label_166e8c;
        default: break;
    }

    ctx->pc = 0x166d00u;

    // 0x166d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166d04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166d04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166d08: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x166d0c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x166d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x166d10: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x166d14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x166d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166d18: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x166d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x166d1c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x166d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x166d20: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x166d20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x166d24: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x166d24u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x166d28: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x166D28u;
    {
        const bool branch_taken_0x166d28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D28u;
        // 0x166d2c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d28) {
            ctx->pc = 0x166D60u;
            goto label_166d60;
        }
    }
    ctx->pc = 0x166D30u;
    // 0x166d30: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x166d30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x166d34: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x166d34u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x166d38: 0x14a0000f  bnez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x166D38u;
    {
        const bool branch_taken_0x166d38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x166D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D38u;
        // 0x166d3c: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d38) {
            ctx->pc = 0x166D78u;
            goto label_166d78;
        }
    }
    ctx->pc = 0x166D40u;
    // 0x166d40: 0xc059b00  jal         func_166C00
    ctx->pc = 0x166D40u;
    SET_GPR_U32(ctx, 31, 0x166D48u);
    ctx->pc = 0x166D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166D40u;
    // 0x166d44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x166D40u, 0x166D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166D48u;
label_166d48:
    // 0x166d48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x166d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166d4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x166d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166d50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x166d50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166d54: 0xc059b12  jal         func_166C48
    ctx->pc = 0x166D54u;
    SET_GPR_U32(ctx, 31, 0x166D5Cu);
    ctx->pc = 0x166D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166D54u;
    // 0x166d58: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C48u, 0x166D54u, 0x166D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166D5Cu;
label_166d5c:
    // 0x166d5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x166d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166d60:
    // 0x166d60: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166d60u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166d64: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166d64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166d68: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x166d68u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166d6c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x166d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x166d70: 0x3e00008  jr          $ra
    ctx->pc = 0x166D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D70u;
        // 0x166d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166D78u;
label_166d78:
    // 0x166d78: 0x4c10018  bgez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x166D78u;
    {
        const bool branch_taken_0x166d78 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x166D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D78u;
        // 0x166d7c: 0x94ad0008  lhu         $t5, 0x8($a1) (Delay Slot)
        SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d78) {
            ctx->pc = 0x166DDCu;
            goto label_166ddc;
        }
    }
    ctx->pc = 0x166D80u;
    // 0x166d80: 0xcd7821  addu        $t7, $a2, $t5
    ctx->pc = 0x166d80u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x166d84: 0x25e60001  addiu       $a2, $t7, 0x1
    ctx->pc = 0x166d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x166d88: 0x4c20001  bltzl       $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x166D88u;
    {
        const bool branch_taken_0x166d88 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x166d88) {
            ctx->pc = 0x166D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166D88u;
            // 0x166d8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166D90u;
            goto label_166d90;
        }
    }
    ctx->pc = 0x166D90u;
label_166d90:
    // 0x166d90: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x166D90u;
    {
        const bool branch_taken_0x166d90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x166D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166D90u;
        // 0x166d94: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166d90) {
            ctx->pc = 0x166DB8u;
            goto label_166db8;
        }
    }
    ctx->pc = 0x166D98u;
    // 0x166d98: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x166d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_166d9c:
    // 0x166d9c: 0x944f0008  lhu         $t7, 0x8($v0)
    ctx->pc = 0x166d9cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x166da0: 0xcf7821  addu        $t7, $a2, $t7
    ctx->pc = 0x166da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x166da4: 0x25e6ffff  addiu       $a2, $t7, -0x1
    ctx->pc = 0x166da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x166da8: 0x0  nop
    ctx->pc = 0x166da8u;
    // NOP
    // 0x166dac: 0x0  nop
    ctx->pc = 0x166dacu;
    // NOP
    // 0x166db0: 0x54c0fffa  bnel        $a2, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x166DB0u;
    {
        const bool branch_taken_0x166db0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x166db0) {
            ctx->pc = 0x166DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166DB0u;
            // 0x166db4: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166D9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166d9c;
        }
    }
    ctx->pc = 0x166DB8u;
label_166db8:
    // 0x166db8: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x166db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x166dbc: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x166dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x166dc0: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x166dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x166dc4: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x166dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x166dc8: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x166DC8u;
    {
        const bool branch_taken_0x166dc8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x166dc8) {
            ctx->pc = 0x166DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166DC8u;
            // 0x166dcc: 0xadf00010  sw          $s0, 0x10($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166DD0u;
            goto label_166dd0;
        }
    }
    ctx->pc = 0x166DD0u;
label_166dd0:
    // 0x166dd0: 0x25af0001  addiu       $t7, $t5, 0x1
    ctx->pc = 0x166dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x166dd4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x166DD4u;
    {
        const bool branch_taken_0x166dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DD4u;
        // 0x166dd8: 0xa64f0008  sh          $t7, 0x8($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166dd4) {
            ctx->pc = 0x166D48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166d48;
        }
    }
    ctx->pc = 0x166DDCu;
label_166ddc:
    // 0x166ddc: 0x31aeffff  andi        $t6, $t5, 0xFFFF
    ctx->pc = 0x166ddcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)65535);
    // 0x166de0: 0x1c6782a  slt         $t7, $t6, $a2
    ctx->pc = 0x166de0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x166de4: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x166DE4u;
    {
        const bool branch_taken_0x166de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166DE4u;
        // 0x166de8: 0x1cf300b  movn        $a2, $t6, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166de4) {
            ctx->pc = 0x166D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166d90;
        }
    }
    ctx->pc = 0x166DECu;
    // 0x166dec: 0x0  nop
    ctx->pc = 0x166decu;
    // NOP
    // 0x166df0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x166df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x166df4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x166df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166df8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x166df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x166dfc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x166dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x166e00: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x166e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x166e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x166e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e08: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x166e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x166e0c: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x166e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x166e10: 0x8c8e0014  lw          $t6, 0x14($a0)
    ctx->pc = 0x166e10u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x166e14: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x166e14u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x166e18: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x166E18u;
    {
        const bool branch_taken_0x166e18 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x166E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E18u;
        // 0x166e1c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e18) {
            ctx->pc = 0x166E50u;
            goto label_166e50;
        }
    }
    ctx->pc = 0x166E20u;
    // 0x166e20: 0x8c90000c  lw          $s0, 0xC($a0)
    ctx->pc = 0x166e20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x166e24: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x166e24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x166e28: 0x14a0000f  bnez        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x166E28u;
    {
        const bool branch_taken_0x166e28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x166E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E28u;
        // 0x166e2c: 0xac8f000c  sw          $t7, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e28) {
            ctx->pc = 0x166E68u;
            goto label_166e68;
        }
    }
    ctx->pc = 0x166E30u;
    // 0x166e30: 0xc059b00  jal         func_166C00
    ctx->pc = 0x166E30u;
    SET_GPR_U32(ctx, 31, 0x166E38u);
    ctx->pc = 0x166E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166E30u;
    // 0x166e34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C00u, 0x166E30u, 0x166E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E38u;
label_166e38:
    // 0x166e38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x166e38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x166e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x166e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166e44: 0xc059b12  jal         func_166C48
    ctx->pc = 0x166E44u;
    SET_GPR_U32(ctx, 31, 0x166E4Cu);
    ctx->pc = 0x166E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166E44u;
    // 0x166e48: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166C48u, 0x166E44u, 0x166E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166E4Cu;
label_166e4c:
    // 0x166e4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x166e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_166e50:
    // 0x166e50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x166e50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166e54: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x166e54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x166e58: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x166e58u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166e5c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x166e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x166e60: 0x3e00008  jr          $ra
    ctx->pc = 0x166E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E60u;
        // 0x166e64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166E68u;
label_166e68:
    // 0x166e68: 0x94ad0008  lhu         $t5, 0x8($a1)
    ctx->pc = 0x166e68u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x166e6c: 0x19a00011  blez        $t5, . + 4 + (0x11 << 2)
    ctx->pc = 0x166E6Cu;
    {
        const bool branch_taken_0x166e6c = (GPR_S64(ctx, 13) <= 0);
        ctx->pc = 0x166E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E6Cu;
        // 0x166e70: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e6c) {
            ctx->pc = 0x166EB4u;
            goto label_166eb4;
        }
    }
    ctx->pc = 0x166E74u;
    // 0x166e74: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x166e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_166e78:
    // 0x166e78: 0x467826  xor         $t7, $v0, $a2
    ctx->pc = 0x166e78u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 6));
    // 0x166e7c: 0x944e0008  lhu         $t6, 0x8($v0)
    ctx->pc = 0x166e7cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x166e80: 0x19c00009  blez        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x166E80u;
    {
        const bool branch_taken_0x166e80 = (GPR_S64(ctx, 14) <= 0);
        ctx->pc = 0x166E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166E80u;
        // 0x166e84: 0xf680a  movz        $t5, $zero, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166e80) {
            ctx->pc = 0x166EA8u;
            goto label_166ea8;
        }
    }
    ctx->pc = 0x166E88u;
    // 0x166e88: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x166e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_166e8c:
    // 0x166e8c: 0x944f0008  lhu         $t7, 0x8($v0)
    ctx->pc = 0x166e8cu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x166e90: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x166e90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x166e94: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x166e94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x166e98: 0x0  nop
    ctx->pc = 0x166e98u;
    // NOP
    // 0x166e9c: 0x0  nop
    ctx->pc = 0x166e9cu;
    // NOP
    // 0x166ea0: 0x5dc0fffa  bgtzl       $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x166EA0u;
    {
        const bool branch_taken_0x166ea0 = (GPR_S64(ctx, 14) > 0);
        if (branch_taken_0x166ea0) {
            ctx->pc = 0x166EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166EA0u;
            // 0x166ea4: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166e8c;
        }
    }
    ctx->pc = 0x166EA8u;
label_166ea8:
    // 0x166ea8: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x166ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x166eac: 0x5da0fff2  bgtzl       $t5, . + 4 + (-0xE << 2)
    ctx->pc = 0x166EACu;
    {
        const bool branch_taken_0x166eac = (GPR_S64(ctx, 13) > 0);
        if (branch_taken_0x166eac) {
            ctx->pc = 0x166EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166EACu;
            // 0x166eb0: 0x8c420014  lw          $v0, 0x14($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166E78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166e78;
        }
    }
    ctx->pc = 0x166EB4u;
label_166eb4:
    // 0x166eb4: 0x8c4f0014  lw          $t7, 0x14($v0)
    ctx->pc = 0x166eb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x166eb8: 0xae0f0014  sw          $t7, 0x14($s0)
    ctx->pc = 0x166eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 15));
    // 0x166ebc: 0xac500014  sw          $s0, 0x14($v0)
    ctx->pc = 0x166ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 16));
    // 0x166ec0: 0x8e0f0014  lw          $t7, 0x14($s0)
    ctx->pc = 0x166ec0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x166ec4: 0x55e00001  bnel        $t7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x166EC4u;
    {
        const bool branch_taken_0x166ec4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x166ec4) {
            ctx->pc = 0x166EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x166EC4u;
            // 0x166ec8: 0xadf00010  sw          $s0, 0x10($t7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 15), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x166ECCu;
            goto label_166ecc;
        }
    }
    ctx->pc = 0x166ECCu;
label_166ecc:
    // 0x166ecc: 0x964f0008  lhu         $t7, 0x8($s2)
    ctx->pc = 0x166eccu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x166ed0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x166ed0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x166ed4: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x166ED4u;
    {
        const bool branch_taken_0x166ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166ED4u;
        // 0x166ed8: 0xa64f0008  sh          $t7, 0x8($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166ed4) {
            ctx->pc = 0x166E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166e38;
        }
    }
    ctx->pc = 0x166EDCu;
    // 0x166edc: 0x0  nop
    ctx->pc = 0x166edcu;
    // NOP
    ctx->pc = 0x166ee0u;
}
