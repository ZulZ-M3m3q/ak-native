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

// Function: sub_0012DBB8
// Address: 0x12dbb8 - 0x12dd08
void sub_0012DBB8_0x12dbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DBB8_0x12dbb8");
#endif

    switch (ctx->pc) {
        case 0x12dbf4u: goto label_12dbf4;
        case 0x12dc0cu: goto label_12dc0c;
        case 0x12dc1cu: goto label_12dc1c;
        case 0x12dc2cu: goto label_12dc2c;
        case 0x12dc30u: goto label_12dc30;
        case 0x12dc3cu: goto label_12dc3c;
        case 0x12dc50u: goto label_12dc50;
        case 0x12dc68u: goto label_12dc68;
        case 0x12dc80u: goto label_12dc80;
        case 0x12dc98u: goto label_12dc98;
        case 0x12dcacu: goto label_12dcac;
        case 0x12dcbcu: goto label_12dcbc;
        case 0x12dcc8u: goto label_12dcc8;
        case 0x12dce8u: goto label_12dce8;
        case 0x12dcf0u: goto label_12dcf0;
        case 0x12dcf8u: goto label_12dcf8;
        case 0x12dd00u: goto label_12dd00;
        default: break;
    }

    ctx->pc = 0x12dbb8u;

    // 0x12dbb8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x12dbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x12dbbc: 0xffb00100  sd          $s0, 0x100($sp)
    ctx->pc = 0x12dbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 16));
    // 0x12dbc0: 0xffb10108  sd          $s1, 0x108($sp)
    ctx->pc = 0x12dbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 17));
    // 0x12dbc4: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x12dbc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x12dbc8: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x12dbc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12dbcc: 0x2d8f0007  sltiu       $t7, $t4, 0x7
    ctx->pc = 0x12dbccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x12dbd0: 0x11e00019  beqz        $t7, . + 4 + (0x19 << 2)
    ctx->pc = 0x12DBD0u;
    {
        const bool branch_taken_0x12dbd0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DBD0u;
        // 0x12dbd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dbd0) {
            ctx->pc = 0x12DC38u;
            goto label_12dc38;
        }
    }
    ctx->pc = 0x12DBD8u;
    // 0x12dbd8: 0x3c0e0036  lui         $t6, 0x36
    ctx->pc = 0x12dbd8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)54 << 16));
    // 0x12dbdc: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x12dbdcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x12dbe0: 0x25ceb1b4  addiu       $t6, $t6, -0x4E4C
    ctx->pc = 0x12dbe0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294947252));
    // 0x12dbe4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x12dbe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x12dbe8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x12dbe8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x12dbec: 0x1a00008  jr          $t5
    ctx->pc = 0x12DBECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12DBF4u: goto label_12dbf4;
            case 0x12DBFCu: goto label_12dbfc;
            case 0x12DC50u: goto label_12dc50;
            case 0x12DCD4u: goto label_12dcd4;
            case 0x12DCF0u: goto label_12dcf0;
            case 0x12DCF8u: goto label_12dcf8;
            case 0x12DD00u: goto label_12dd00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DBECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12DBF4u;
label_12dbf4:
    // 0x12dbf4: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x12dbf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x12dbf8: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x12dbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
label_12dbfc:
    // 0x12dbfc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x12dbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12dc00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x12dc00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dc04: 0xc04b6b0  jal         func_12DAC0
    ctx->pc = 0x12DC04u;
    SET_GPR_U32(ctx, 31, 0x12DC0Cu);
    ctx->pc = 0x12DC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DC04u;
    // 0x12dc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DAC0u, 0x12DC04u, 0x12DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DC0Cu;
label_12dc0c:
    // 0x12dc0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x12dc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dc10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12dc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12dc14: 0xc0429f0  jal         func_10A7C0
    ctx->pc = 0x12DC14u;
    SET_GPR_U32(ctx, 31, 0x12DC1Cu);
    ctx->pc = 0x12DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DC14u;
    // 0x12dc18: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A7C0u, 0x12DC14u, 0x12DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DC1Cu;
label_12dc1c:
    // 0x12dc1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12DC1Cu;
    {
        const bool branch_taken_0x12dc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DC1Cu;
        // 0x12dc20: 0x26040012  addiu       $a0, $s0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dc1c) {
            ctx->pc = 0x12DC38u;
            goto label_12dc38;
        }
    }
    ctx->pc = 0x12DC24u;
    // 0x12dc24: 0xc0805d4  jal         func_201750
    ctx->pc = 0x12DC24u;
    SET_GPR_U32(ctx, 31, 0x12DC2Cu);
    ctx->pc = 0x12DC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DC24u;
    // 0x12dc28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201750u, 0x12DC24u, 0x12DC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DC2Cu;
label_12dc2c:
    // 0x12dc2c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x12dc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_12dc30:
    // 0x12dc30: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x12dc30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x12dc34: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12dc34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12dc38:
    // 0x12dc38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12dc38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12dc3c:
    // 0x12dc3c: 0xdfb00100  ld          $s0, 0x100($sp)
    ctx->pc = 0x12dc3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x12dc40: 0xdfb10108  ld          $s1, 0x108($sp)
    ctx->pc = 0x12dc40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x12dc44: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x12dc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x12dc48: 0x3e00008  jr          $ra
    ctx->pc = 0x12DC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DC48u;
        // 0x12dc4c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DC50u;
label_12dc50:
    // 0x12dc50: 0x908e0011  lbu         $t6, 0x11($a0)
    ctx->pc = 0x12dc50u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x12dc54: 0x11c00009  beqz        $t6, . + 4 + (0x9 << 2)
    ctx->pc = 0x12DC54u;
    {
        const bool branch_taken_0x12dc54 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DC54u;
        // 0x12dc58: 0x258f0001  addiu       $t7, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dc54) {
            ctx->pc = 0x12DC7Cu;
            goto label_12dc7c;
        }
    }
    ctx->pc = 0x12DC5Cu;
    // 0x12dc5c: 0x24910012  addiu       $s1, $a0, 0x12
    ctx->pc = 0x12dc5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 18));
    // 0x12dc60: 0xc042a06  jal         func_10A818
    ctx->pc = 0x12DC60u;
    SET_GPR_U32(ctx, 31, 0x12DC68u);
    ctx->pc = 0x12DC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DC60u;
    // 0x12dc64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A818u, 0x12DC60u, 0x12DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DC68u;
label_12dc68:
    // 0x12dc68: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x12DC68u;
    {
        const bool branch_taken_0x12dc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DC68u;
        // 0x12dc6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dc68) {
            ctx->pc = 0x12DC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc3c;
        }
    }
    ctx->pc = 0x12DC70u;
    // 0x12dc70: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x12dc70u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12dc74: 0x920e0011  lbu         $t6, 0x11($s0)
    ctx->pc = 0x12dc74u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x12dc78: 0x258f0001  addiu       $t7, $t4, 0x1
    ctx->pc = 0x12dc78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_12dc7c:
    // 0x12dc7c: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12dc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12dc80:
    // 0x12dc80: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x12dc80u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x12dc84: 0x15e0ffed  bnez        $t7, . + 4 + (-0x13 << 2)
    ctx->pc = 0x12DC84u;
    {
        const bool branch_taken_0x12dc84 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DC84u;
        // 0x12dc88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dc84) {
            ctx->pc = 0x12DC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc3c;
        }
    }
    ctx->pc = 0x12DC8Cu;
    // 0x12dc8c: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x12dc8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12dc90: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x12dc90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x12dc94: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12dc94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12dc98:
    // 0x12dc98: 0x31cf00ff  andi        $t7, $t6, 0xFF
    ctx->pc = 0x12dc98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x12dc9c: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x12DC9Cu;
    {
        const bool branch_taken_0x12dc9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x12DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DC9Cu;
        // 0x12dca0: 0x26110012  addiu       $s1, $s0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dc9c) {
            ctx->pc = 0x12DCB4u;
            goto label_12dcb4;
        }
    }
    ctx->pc = 0x12DCA4u;
    // 0x12dca4: 0xc042a16  jal         func_10A858
    ctx->pc = 0x12DCA4u;
    SET_GPR_U32(ctx, 31, 0x12DCACu);
    ctx->pc = 0x12DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DCA4u;
    // 0x12dca8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A858u, 0x12DCA4u, 0x12DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DCACu;
label_12dcac:
    // 0x12dcac: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x12DCACu;
    {
        const bool branch_taken_0x12dcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCACu;
        // 0x12dcb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcac) {
            ctx->pc = 0x12DC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc3c;
        }
    }
    ctx->pc = 0x12DCB4u;
label_12dcb4:
    // 0x12dcb4: 0xc0429e0  jal         func_10A780
    ctx->pc = 0x12DCB4u;
    SET_GPR_U32(ctx, 31, 0x12DCBCu);
    ctx->pc = 0x12DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DCB4u;
    // 0x12dcb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A780u, 0x12DCB4u, 0x12DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DCBCu;
label_12dcbc:
    // 0x12dcbc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x12dcbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dcc0: 0xc04b742  jal         func_12DD08
    ctx->pc = 0x12DCC0u;
    SET_GPR_U32(ctx, 31, 0x12DCC8u);
    ctx->pc = 0x12DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DCC0u;
    // 0x12dcc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DD08u, 0x12DCC0u, 0x12DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DCC8u;
label_12dcc8:
    // 0x12dcc8: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x12dcc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12dccc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x12dcccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x12dcd0: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x12dcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
label_12dcd4:
    // 0x12dcd4: 0x920f0010  lbu         $t7, 0x10($s0)
    ctx->pc = 0x12dcd4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x12dcd8: 0x11e0ffd8  beqz        $t7, . + 4 + (-0x28 << 2)
    ctx->pc = 0x12DCD8u;
    {
        const bool branch_taken_0x12dcd8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCD8u;
        // 0x12dcdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcd8) {
            ctx->pc = 0x12DC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc3c;
        }
    }
    ctx->pc = 0x12DCE0u;
    // 0x12dce0: 0xc042a66  jal         func_10A998
    ctx->pc = 0x12DCE0u;
    SET_GPR_U32(ctx, 31, 0x12DCE8u);
    ctx->pc = 0x12DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DCE0u;
    // 0x12dce4: 0x26040012  addiu       $a0, $s0, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A998u, 0x12DCE0u, 0x12DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DCE8u;
label_12dce8:
    // 0x12dce8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x12DCE8u;
    {
        const bool branch_taken_0x12dce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCE8u;
        // 0x12dcec: 0x8e0f0000  lw          $t7, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dce8) {
            ctx->pc = 0x12DC30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc30;
        }
    }
    ctx->pc = 0x12DCF0u;
label_12dcf0:
    // 0x12dcf0: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x12DCF0u;
    {
        const bool branch_taken_0x12dcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCF0u;
        // 0x12dcf4: 0x908e0011  lbu         $t6, 0x11($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcf0) {
            ctx->pc = 0x12DC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc80;
        }
    }
    ctx->pc = 0x12DCF8u;
label_12dcf8:
    // 0x12dcf8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x12DCF8u;
    {
        const bool branch_taken_0x12dcf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DCF8u;
        // 0x12dcfc: 0x908e0011  lbu         $t6, 0x11($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dcf8) {
            ctx->pc = 0x12DC98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc98;
        }
    }
    ctx->pc = 0x12DD00u;
label_12dd00:
    // 0x12dd00: 0x1000ffce  b           . + 4 + (-0x32 << 2)
    ctx->pc = 0x12DD00u;
    {
        const bool branch_taken_0x12dd00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DD00u;
        // 0x12dd04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12dd00) {
            ctx->pc = 0x12DC3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dc3c;
        }
    }
    ctx->pc = 0x12DD08u;
}
