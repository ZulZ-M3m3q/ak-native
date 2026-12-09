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

// Function: sub_00144D30
// Address: 0x144d30 - 0x144ee0
void sub_00144D30_0x144d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144D30_0x144d30");
#endif

    switch (ctx->pc) {
        case 0x144d5cu: goto label_144d5c;
        case 0x144d6cu: goto label_144d6c;
        case 0x144d80u: goto label_144d80;
        case 0x144d98u: goto label_144d98;
        case 0x144da8u: goto label_144da8;
        case 0x144db0u: goto label_144db0;
        case 0x144dd0u: goto label_144dd0;
        case 0x144dd4u: goto label_144dd4;
        case 0x144de8u: goto label_144de8;
        case 0x144df0u: goto label_144df0;
        case 0x144e00u: goto label_144e00;
        case 0x144e30u: goto label_144e30;
        case 0x144e38u: goto label_144e38;
        case 0x144e44u: goto label_144e44;
        case 0x144e50u: goto label_144e50;
        case 0x144e5cu: goto label_144e5c;
        case 0x144e70u: goto label_144e70;
        case 0x144e78u: goto label_144e78;
        case 0x144e84u: goto label_144e84;
        case 0x144e9cu: goto label_144e9c;
        case 0x144ea4u: goto label_144ea4;
        default: break;
    }

    ctx->pc = 0x144d30u;

    // 0x144d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x144d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x144d34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144d38: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x144d3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x144d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x144d40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x144d40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144d44: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x144d44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x144d48: 0x8c8f0138  lw          $t7, 0x138($a0)
    ctx->pc = 0x144d48u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 312)));
    // 0x144d4c: 0x11f10020  beq         $t7, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x144D4Cu;
    {
        const bool branch_taken_0x144d4c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 17));
        ctx->pc = 0x144D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144D4Cu;
        // 0x144d50: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144d4c) {
            ctx->pc = 0x144DD0u;
            goto label_144dd0;
        }
    }
    ctx->pc = 0x144D54u;
    // 0x144d54: 0xc043420  jal         func_10D080
    ctx->pc = 0x144D54u;
    SET_GPR_U32(ctx, 31, 0x144D5Cu);
    ctx->pc = 0x10D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D080u, 0x144D54u, 0x144D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144D5Cu;
label_144d5c:
    // 0x144d5c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x144D5Cu;
    {
        const bool branch_taken_0x144d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x144D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144D5Cu;
        // 0x144d60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144d5c) {
            ctx->pc = 0x144DD4u;
            goto label_144dd4;
        }
    }
    ctx->pc = 0x144D64u;
    // 0x144d64: 0xc043f5c  jal         func_10FD70
    ctx->pc = 0x144D64u;
    SET_GPR_U32(ctx, 31, 0x144D6Cu);
    ctx->pc = 0x10FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10FD70u, 0x144D64u, 0x144D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144D6Cu;
label_144d6c:
    // 0x144d6c: 0x27a00  sll         $t7, $v0, 8
    ctx->pc = 0x144d6cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x144d70: 0x8e040138  lw          $a0, 0x138($s0)
    ctx->pc = 0x144d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    // 0x144d74: 0xae020134  sw          $v0, 0x134($s0)
    ctx->pc = 0x144d74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 2));
    // 0x144d78: 0xc0433ea  jal         func_10CFA8
    ctx->pc = 0x144D78u;
    SET_GPR_U32(ctx, 31, 0x144D80u);
    ctx->pc = 0x144D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144D78u;
    // 0x144d7c: 0xae0f0130  sw          $t7, 0x130($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CFA8u, 0x144D78u, 0x144D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144D80u;
label_144d80:
    // 0x144d80: 0xae02013c  sw          $v0, 0x13C($s0)
    ctx->pc = 0x144d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
    // 0x144d84: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x144d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144d88: 0x8e050130  lw          $a1, 0x130($s0)
    ctx->pc = 0x144d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 304)));
    // 0x144d8c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x144d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x144d90: 0xc065a58  jal         func_196960
    ctx->pc = 0x144D90u;
    SET_GPR_U32(ctx, 31, 0x144D98u);
    ctx->pc = 0x144D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144D90u;
    // 0x144d94: 0x8e070134  lw          $a3, 0x134($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196960u, 0x144D90u, 0x144D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144D98u;
label_144d98:
    // 0x144d98: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x144D98u;
    {
        const bool branch_taken_0x144d98 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x144d98) {
            ctx->pc = 0x144DE8u;
            goto label_144de8;
        }
    }
    ctx->pc = 0x144DA0u;
    // 0x144da0: 0xc04340e  jal         func_10D038
    ctx->pc = 0x144DA0u;
    SET_GPR_U32(ctx, 31, 0x144DA8u);
    ctx->pc = 0x144DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DA0u;
    // 0x144da4: 0x8e040138  lw          $a0, 0x138($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x144DA0u, 0x144DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DA8u;
label_144da8:
    // 0x144da8: 0xc0598dc  jal         func_166370
    ctx->pc = 0x144DA8u;
    SET_GPR_U32(ctx, 31, 0x144DB0u);
    ctx->pc = 0x144DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DA8u;
    // 0x144dac: 0x8e04013c  lw          $a0, 0x13C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x144DA8u, 0x144DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DB0u;
label_144db0:
    // 0x144db0: 0xae110134  sw          $s1, 0x134($s0)
    ctx->pc = 0x144db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 17));
    // 0x144db4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x144db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144db8: 0xae000130  sw          $zero, 0x130($s0)
    ctx->pc = 0x144db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 304), GPR_U32(ctx, 0));
    // 0x144dbc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x144dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x144dc0: 0x248404a8  addiu       $a0, $a0, 0x4A8
    ctx->pc = 0x144dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1192));
    // 0x144dc4: 0x24a50490  addiu       $a1, $a1, 0x490
    ctx->pc = 0x144dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1168));
    // 0x144dc8: 0xc0594ae  jal         func_1652B8
    ctx->pc = 0x144DC8u;
    SET_GPR_U32(ctx, 31, 0x144DD0u);
    ctx->pc = 0x144DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DC8u;
    // 0x144dcc: 0x2406017d  addiu       $a2, $zero, 0x17D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 381));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1652B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1652B8u, 0x144DC8u, 0x144DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DD0u;
label_144dd0:
    // 0x144dd0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x144dd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144dd4:
    // 0x144dd4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144dd4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144dd8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144dd8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144ddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x144ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144de0: 0x3e00008  jr          $ra
    ctx->pc = 0x144DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144DE0u;
        // 0x144de4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144DE8u;
label_144de8:
    // 0x144de8: 0xc04340e  jal         func_10D038
    ctx->pc = 0x144DE8u;
    SET_GPR_U32(ctx, 31, 0x144DF0u);
    ctx->pc = 0x144DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144DE8u;
    // 0x144dec: 0x8e040138  lw          $a0, 0x138($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 312)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D038u, 0x144DE8u, 0x144DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144DF0u;
label_144df0:
    // 0x144df0: 0xae110138  sw          $s1, 0x138($s0)
    ctx->pc = 0x144df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 312), GPR_U32(ctx, 17));
    // 0x144df4: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x144DF4u;
    {
        const bool branch_taken_0x144df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144DF4u;
        // 0x144df8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144df4) {
            ctx->pc = 0x144DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144dd4;
        }
    }
    ctx->pc = 0x144DFCu;
    // 0x144dfc: 0x0  nop
    ctx->pc = 0x144dfcu;
    // NOP
label_144e00:
    // 0x144e00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x144e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x144e04: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x144e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x144e08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x144e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x144e0c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x144e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x144e10: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x144e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x144e14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x144e14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144e18: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x144e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x144e1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x144e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x144e20: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x144e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x144e24: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x144e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x144e28: 0xc059508  jal         func_165420
    ctx->pc = 0x144E28u;
    SET_GPR_U32(ctx, 31, 0x144E30u);
    ctx->pc = 0x144E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E28u;
    // 0x144e2c: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165420u, 0x144E28u, 0x144E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E30u;
label_144e30:
    // 0x144e30: 0xc05950e  jal         func_165438
    ctx->pc = 0x144E30u;
    SET_GPR_U32(ctx, 31, 0x144E38u);
    ctx->pc = 0x144E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E30u;
    // 0x144e34: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165438u, 0x144E30u, 0x144E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E38u;
label_144e38:
    // 0x144e38: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x144e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x144e3c: 0xc05951e  jal         func_165478
    ctx->pc = 0x144E3Cu;
    SET_GPR_U32(ctx, 31, 0x144E44u);
    ctx->pc = 0x144E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E3Cu;
    // 0x144e40: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165478u, 0x144E3Cu, 0x144E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E44u;
label_144e44:
    // 0x144e44: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x144e44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144e48: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144E48u;
    SET_GPR_U32(ctx, 31, 0x144E50u);
    ctx->pc = 0x144E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E48u;
    // 0x144e4c: 0x248404d8  addiu       $a0, $a0, 0x4D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144E48u, 0x144E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E50u;
label_144e50:
    // 0x144e50: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x144e50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x144e54: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144E54u;
    SET_GPR_U32(ctx, 31, 0x144E5Cu);
    ctx->pc = 0x144E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E54u;
    // 0x144e58: 0x248404f0  addiu       $a0, $a0, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144E54u, 0x144E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E5Cu;
label_144e5c:
    // 0x144e5c: 0x920f003c  lbu         $t7, 0x3C($s0)
    ctx->pc = 0x144e5cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x144e60: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
    ctx->pc = 0x144E60u;
    {
        const bool branch_taken_0x144e60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x144E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E60u;
        // 0x144e64: 0x3c040036  lui         $a0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e60) {
            ctx->pc = 0x144ED8u;
            goto label_144ed8;
        }
    }
    ctx->pc = 0x144E68u;
    // 0x144e68: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x144e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x144e6c: 0x2484a9c8  addiu       $a0, $a0, -0x5638
    ctx->pc = 0x144e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945224));
label_144e70:
    // 0x144e70: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144E70u;
    SET_GPR_U32(ctx, 31, 0x144E78u);
    ctx->pc = 0x144E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E70u;
    // 0x144e74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144E70u, 0x144E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E78u;
label_144e78:
    // 0x144e78: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x144e78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144e7c: 0x3c140036  lui         $s4, 0x36
    ctx->pc = 0x144e7cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)54 << 16));
    // 0x144e80: 0x920f0040  lbu         $t7, 0x40($s0)
    ctx->pc = 0x144e80u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
label_144e84:
    // 0x144e84: 0x26120040  addiu       $s2, $s0, 0x40
    ctx->pc = 0x144e84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x144e88: 0x15f30006  bne         $t7, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x144E88u;
    {
        const bool branch_taken_0x144e88 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        ctx->pc = 0x144E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144E88u;
        // 0x144e8c: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144e88) {
            ctx->pc = 0x144EA4u;
            goto label_144ea4;
        }
    }
    ctx->pc = 0x144E90u;
    // 0x144e90: 0x26840510  addiu       $a0, $s4, 0x510
    ctx->pc = 0x144e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1296));
    // 0x144e94: 0xc0594e8  jal         func_1653A0
    ctx->pc = 0x144E94u;
    SET_GPR_U32(ctx, 31, 0x144E9Cu);
    ctx->pc = 0x144E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E94u;
    // 0x144e98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1653A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1653A0u, 0x144E94u, 0x144E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144E9Cu;
label_144e9c:
    // 0x144e9c: 0xc051244  jal         func_144910
    ctx->pc = 0x144E9Cu;
    SET_GPR_U32(ctx, 31, 0x144EA4u);
    ctx->pc = 0x144EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144E9Cu;
    // 0x144ea0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144910u, 0x144E9Cu, 0x144EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144EA4u;
label_144ea4:
    // 0x144ea4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x144ea4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x144ea8: 0x2a2f0004  slti        $t7, $s1, 0x4
    ctx->pc = 0x144ea8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x144eac: 0x55e0fff5  bnel        $t7, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x144EACu;
    {
        const bool branch_taken_0x144eac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x144eac) {
            ctx->pc = 0x144EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x144EACu;
            // 0x144eb0: 0x920f0040  lbu         $t7, 0x40($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x144E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144e84;
        }
    }
    ctx->pc = 0x144EB4u;
    // 0x144eb4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x144eb4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x144eb8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x144eb8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x144ebc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x144ebcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x144ec0: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x144ec0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x144ec4: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x144ec4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x144ec8: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x144ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x144ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x144ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x144ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144ECCu;
        // 0x144ed0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x144ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x144ED4u;
    // 0x144ed4: 0x0  nop
    ctx->pc = 0x144ed4u;
    // NOP
label_144ed8:
    // 0x144ed8: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x144ED8u;
    {
        const bool branch_taken_0x144ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144ED8u;
        // 0x144edc: 0x24840500  addiu       $a0, $a0, 0x500 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144ed8) {
            ctx->pc = 0x144E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144e70;
        }
    }
    ctx->pc = 0x144EE0u;
}
