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

// Function: sub_00238DB8
// Address: 0x238db8 - 0x238e80
void sub_00238DB8_0x238db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00238DB8_0x238db8");
#endif

    switch (ctx->pc) {
        case 0x238db8u: goto label_238db8;
        case 0x238dbcu: goto label_238dbc;
        case 0x238dc0u: goto label_238dc0;
        case 0x238dc4u: goto label_238dc4;
        case 0x238dc8u: goto label_238dc8;
        case 0x238dccu: goto label_238dcc;
        case 0x238dd0u: goto label_238dd0;
        case 0x238dd4u: goto label_238dd4;
        case 0x238dd8u: goto label_238dd8;
        case 0x238ddcu: goto label_238ddc;
        case 0x238de0u: goto label_238de0;
        case 0x238de4u: goto label_238de4;
        case 0x238de8u: goto label_238de8;
        case 0x238decu: goto label_238dec;
        case 0x238df0u: goto label_238df0;
        case 0x238df4u: goto label_238df4;
        case 0x238df8u: goto label_238df8;
        case 0x238dfcu: goto label_238dfc;
        case 0x238e00u: goto label_238e00;
        case 0x238e04u: goto label_238e04;
        case 0x238e08u: goto label_238e08;
        case 0x238e0cu: goto label_238e0c;
        case 0x238e10u: goto label_238e10;
        case 0x238e14u: goto label_238e14;
        case 0x238e18u: goto label_238e18;
        case 0x238e1cu: goto label_238e1c;
        case 0x238e20u: goto label_238e20;
        case 0x238e24u: goto label_238e24;
        case 0x238e28u: goto label_238e28;
        case 0x238e2cu: goto label_238e2c;
        case 0x238e30u: goto label_238e30;
        case 0x238e34u: goto label_238e34;
        case 0x238e38u: goto label_238e38;
        case 0x238e3cu: goto label_238e3c;
        case 0x238e40u: goto label_238e40;
        case 0x238e44u: goto label_238e44;
        case 0x238e48u: goto label_238e48;
        case 0x238e4cu: goto label_238e4c;
        case 0x238e50u: goto label_238e50;
        case 0x238e54u: goto label_238e54;
        case 0x238e58u: goto label_238e58;
        case 0x238e5cu: goto label_238e5c;
        case 0x238e60u: goto label_238e60;
        case 0x238e64u: goto label_238e64;
        case 0x238e68u: goto label_238e68;
        case 0x238e6cu: goto label_238e6c;
        case 0x238e70u: goto label_238e70;
        case 0x238e74u: goto label_238e74;
        case 0x238e78u: goto label_238e78;
        case 0x238e7cu: goto label_238e7c;
        default: break;
    }

    ctx->pc = 0x238db8u;

label_238db8:
    // 0x238db8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x238db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_238dbc:
    // 0x238dbc: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x238dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_238dc0:
    // 0x238dc0: 0xffbf0068  sd          $ra, 0x68($sp)
    ctx->pc = 0x238dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 31));
label_238dc4:
    // 0x238dc4: 0xffa50000  sd          $a1, 0x0($sp)
    ctx->pc = 0x238dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
label_238dc8:
    // 0x238dc8: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x238dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_238dcc:
    // 0x238dcc: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x238dccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238dd0:
    // 0x238dd0: 0xafaf0020  sw          $t7, 0x20($sp)
    ctx->pc = 0x238dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
label_238dd4:
    // 0x238dd4: 0x11cf0023  beq         $t6, $t7, . + 4 + (0x23 << 2)
label_238dd8:
    if (ctx->pc == 0x238DD8u) {
        ctx->pc = 0x238DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DD4u;
        // 0x238dd8: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238DDCu;
        goto label_238ddc;
    }
    ctx->pc = 0x238DD4u;
    {
        const bool branch_taken_0x238dd4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x238DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DD4u;
        // 0x238dd8: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238dd4) {
            ctx->pc = 0x238E64u;
            goto label_238e64;
        }
    }
    ctx->pc = 0x238DDCu;
label_238ddc:
    // 0x238ddc: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x238ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_238de0:
    // 0x238de0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x238de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_238de4:
    // 0x238de4: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x238de4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238de8:
    // 0x238de8: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x238de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
label_238dec:
    // 0x238dec: 0x8df00008  lw          $s0, 0x8($t7)
    ctx->pc = 0x238decu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_238df0:
    // 0x238df0: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x238df0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_238df4:
    // 0x238df4: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x238df4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_238df8:
    // 0x238df8: 0x15cf001e  bne         $t6, $t7, . + 4 + (0x1E << 2)
label_238dfc:
    if (ctx->pc == 0x238DFCu) {
        ctx->pc = 0x238DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DF8u;
        // 0x238dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E00u;
        goto label_238e00;
    }
    ctx->pc = 0x238DF8u;
    {
        const bool branch_taken_0x238df8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x238DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DF8u;
        // 0x238dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238df8) {
            ctx->pc = 0x238E74u;
            goto label_238e74;
        }
    }
    ctx->pc = 0x238E00u;
label_238e00:
    // 0x238e00: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x238e00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_238e04:
    // 0x238e04: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x238e04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238e08:
    // 0x238e08: 0x1c0f809  jalr        $t6
label_238e0c:
    if (ctx->pc == 0x238E0Cu) {
        ctx->pc = 0x238E10u;
        goto label_238e10;
    }
    ctx->pc = 0x238E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x238E10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E08u, 0x238E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238E10u;
label_238e10:
    // 0x238e10: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x238e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_238e14:
    // 0x238e14: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x238e14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_238e18:
    // 0x238e18: 0x8dcf000c  lw          $t7, 0xC($t6)
    ctx->pc = 0x238e18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_238e1c:
    // 0x238e1c: 0x1e0f809  jalr        $t7
label_238e20:
    if (ctx->pc == 0x238E20u) {
        ctx->pc = 0x238E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E1Cu;
        // 0x238e20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E24u;
        goto label_238e24;
    }
    ctx->pc = 0x238E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x238E24u);
        ctx->pc = 0x238E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E1Cu;
        // 0x238e20: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E1Cu, 0x238E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238E24u;
label_238e24:
    // 0x238e24: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x238e24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_238e28:
    // 0x238e28: 0x31ef00ff  andi        $t7, $t7, 0xFF
    ctx->pc = 0x238e28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
label_238e2c:
    // 0x238e2c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_238e30:
    if (ctx->pc == 0x238E30u) {
        ctx->pc = 0x238E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E2Cu;
        // 0x238e30: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E34u;
        goto label_238e34;
    }
    ctx->pc = 0x238E2Cu;
    {
        const bool branch_taken_0x238e2c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x238E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E2Cu;
        // 0x238e30: 0x8faf0010  lw          $t7, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238e2c) {
            ctx->pc = 0x238E54u;
            goto label_238e54;
        }
    }
    ctx->pc = 0x238E34u;
label_238e34:
    // 0x238e34: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x238e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_238e38:
    // 0x238e38: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x238e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_238e3c:
    // 0x238e3c: 0x8df00000  lw          $s0, 0x0($t7)
    ctx->pc = 0x238e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_238e40:
    // 0x238e40: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x238e40u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_238e44:
    // 0x238e44: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x238e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
label_238e48:
    // 0x238e48: 0xc089c6e  jal         func_2271B8
label_238e4c:
    if (ctx->pc == 0x238E4Cu) {
        ctx->pc = 0x238E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E48u;
        // 0x238e4c: 0xadd00000  sw          $s0, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E50u;
        goto label_238e50;
    }
    ctx->pc = 0x238E48u;
    SET_GPR_U32(ctx, 31, 0x238E50u);
    ctx->pc = 0x238E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238E48u;
    // 0x238e4c: 0xadd00000  sw          $s0, 0x0($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x238E48u, 0x238E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238E50u;
label_238e50:
    // 0x238e50: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x238e50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
label_238e54:
    // 0x238e54: 0x8fae0030  lw          $t6, 0x30($sp)
    ctx->pc = 0x238e54u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_238e58:
    // 0x238e58: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x238e58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_238e5c:
    // 0x238e5c: 0x15cfffdf  bne         $t6, $t7, . + 4 + (-0x21 << 2)
label_238e60:
    if (ctx->pc == 0x238E60u) {
        ctx->pc = 0x238E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E5Cu;
        // 0x238e60: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E64u;
        goto label_238e64;
    }
    ctx->pc = 0x238E5Cu;
    {
        const bool branch_taken_0x238e5c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        ctx->pc = 0x238E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E5Cu;
        // 0x238e60: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238e5c) {
            ctx->pc = 0x238DDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238ddc;
        }
    }
    ctx->pc = 0x238E64u;
label_238e64:
    // 0x238e64: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x238e64u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_238e68:
    // 0x238e68: 0xdfbf0068  ld          $ra, 0x68($sp)
    ctx->pc = 0x238e68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_238e6c:
    // 0x238e6c: 0x3e00008  jr          $ra
label_238e70:
    if (ctx->pc == 0x238E70u) {
        ctx->pc = 0x238E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E6Cu;
        // 0x238e70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E74u;
        goto label_238e74;
    }
    ctx->pc = 0x238E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E6Cu;
        // 0x238e70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238E6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238E74u;
label_238e74:
    // 0x238e74: 0x1000ffec  b           . + 4 + (-0x14 << 2)
label_238e78:
    if (ctx->pc == 0x238E78u) {
        ctx->pc = 0x238E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E74u;
        // 0x238e78: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238E7Cu;
        goto label_238e7c;
    }
    ctx->pc = 0x238E74u;
    {
        const bool branch_taken_0x238e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x238E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238E74u;
        // 0x238e78: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238e74) {
            ctx->pc = 0x238E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_238e28;
        }
    }
    ctx->pc = 0x238E7Cu;
label_238e7c:
    // 0x238e7c: 0x0  nop
    ctx->pc = 0x238e7cu;
    // NOP
    ctx->pc = 0x238e80u;
}
