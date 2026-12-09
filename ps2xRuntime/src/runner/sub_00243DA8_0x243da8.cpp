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

// Function: sub_00243DA8
// Address: 0x243da8 - 0x243e80
void sub_00243DA8_0x243da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243DA8_0x243da8");
#endif

    switch (ctx->pc) {
        case 0x243de4u: goto label_243de4;
        case 0x243e28u: goto label_243e28;
        case 0x243e34u: goto label_243e34;
        case 0x243e3cu: goto label_243e3c;
        case 0x243e40u: goto label_243e40;
        case 0x243e50u: goto label_243e50;
        case 0x243e68u: goto label_243e68;
        case 0x243e74u: goto label_243e74;
        default: break;
    }

    ctx->pc = 0x243da8u;

    // 0x243da8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x243da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x243dac: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x243dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x243db0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x243db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x243db4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x243db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x243db8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x243db8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243dbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x243dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243dc0: 0x8caf0034  lw          $t7, 0x34($a1)
    ctx->pc = 0x243dc0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x243dc4: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x243DC4u;
    {
        const bool branch_taken_0x243dc4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x243DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243DC4u;
        // 0x243dc8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243dc4) {
            ctx->pc = 0x243DE8u;
            goto label_243de8;
        }
    }
    ctx->pc = 0x243DCCu;
    // 0x243dcc: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x243dccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
    // 0x243dd0: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x243dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
    // 0x243dd4: 0x24c68190  addiu       $a2, $a2, -0x7E70
    ctx->pc = 0x243dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934928));
    // 0x243dd8: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x243dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
    // 0x243ddc: 0xc07b2c6  jal         func_1ECB18
    ctx->pc = 0x243DDCu;
    SET_GPR_U32(ctx, 31, 0x243DE4u);
    ctx->pc = 0x243DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243DDCu;
    // 0x243de0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x243DDCu, 0x243DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243DE4u;
label_243de4:
    // 0x243de4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x243de4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_243de8:
    // 0x243de8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x243de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x243dec: 0x262f0024  addiu       $t7, $s1, 0x24
    ctx->pc = 0x243decu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x243df0: 0x8ded0008  lw          $t5, 0x8($t7)
    ctx->pc = 0x243df0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x243df4: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x243df4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
    // 0x243df8: 0x55cd001b  bnel        $t6, $t5, . + 4 + (0x1B << 2)
    ctx->pc = 0x243DF8u;
    {
        const bool branch_taken_0x243df8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 13));
        if (branch_taken_0x243df8) {
            ctx->pc = 0x243DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243DF8u;
            // 0x243dfc: 0x8e25002c  lw          $a1, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243E68u;
            goto label_243e68;
        }
    }
    ctx->pc = 0x243E00u;
    // 0x243e00: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x243e00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x243e04: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x243e04u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
    // 0x243e08: 0x25ef78e0  addiu       $t7, $t7, 0x78E0
    ctx->pc = 0x243e08u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30944));
    // 0x243e0c: 0x25ae34c0  addiu       $t6, $t5, 0x34C0
    ctx->pc = 0x243e0cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 13504));
    // 0x243e10: 0xadaf34c0  sw          $t7, 0x34C0($t5)
    ctx->pc = 0x243e10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 15)); ps2TraceGuestWrite(rdram, 0x4634C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634C0u, _value); } while (0);
    // 0x243e14: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x243e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x243e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e1c: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x243e1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4634C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4634C4u, _value); } while (0);
    // 0x243e20: 0xc08ef5e  jal         func_23BD78
    ctx->pc = 0x243E20u;
    SET_GPR_U32(ctx, 31, 0x243E28u);
    ctx->pc = 0x243E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E20u;
    // 0x243e24: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x243E20u, 0x243E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E28u;
label_243e28:
    // 0x243e28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e2c: 0xc08ef32  jal         func_23BCC8
    ctx->pc = 0x243E2Cu;
    SET_GPR_U32(ctx, 31, 0x243E34u);
    ctx->pc = 0x243E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E2Cu;
    // 0x243e30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x243E2Cu, 0x243E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E34u;
label_243e34:
    // 0x243e34: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x243E34u;
    SET_GPR_U32(ctx, 31, 0x243E3Cu);
    ctx->pc = 0x243E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E34u;
    // 0x243e38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x243E34u, 0x243E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E3Cu;
label_243e3c:
    // 0x243e3c: 0x262f0024  addiu       $t7, $s1, 0x24
    ctx->pc = 0x243e3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_243e40:
    // 0x243e40: 0x8de40008  lw          $a0, 0x8($t7)
    ctx->pc = 0x243e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
    // 0x243e44: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x243e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
    // 0x243e48: 0xc08eed0  jal         func_23BB40
    ctx->pc = 0x243E48u;
    SET_GPR_U32(ctx, 31, 0x243E50u);
    ctx->pc = 0x243E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E48u;
    // 0x243e4c: 0xade40008  sw          $a0, 0x8($t7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 15), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x243E48u, 0x243E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E50u;
label_243e50:
    // 0x243e50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x243e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e54: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x243e54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x243e58: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x243e58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243e5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x243e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243e60: 0x3e00008  jr          $ra
    ctx->pc = 0x243E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243E60u;
        // 0x243e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243E68u;
label_243e68:
    // 0x243e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x243e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x243e6c: 0xc08ef32  jal         func_23BCC8
    ctx->pc = 0x243E6Cu;
    SET_GPR_U32(ctx, 31, 0x243E74u);
    ctx->pc = 0x243E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x243E6Cu;
    // 0x243e70: 0x24a5fffc  addiu       $a1, $a1, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x243E6Cu, 0x243E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x243E74u;
label_243e74:
    // 0x243e74: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x243E74u;
    {
        const bool branch_taken_0x243e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243E74u;
        // 0x243e78: 0x262f0024  addiu       $t7, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243e74) {
            ctx->pc = 0x243E40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243e40;
        }
    }
    ctx->pc = 0x243E7Cu;
    // 0x243e7c: 0x0  nop
    ctx->pc = 0x243e7cu;
    // NOP
    ctx->pc = 0x243e80u;
}
