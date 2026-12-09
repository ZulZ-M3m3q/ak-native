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

// Function: sub_00100D18
// Address: 0x100d18 - 0x100f08
void sub_00100D18_0x100d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00100D18_0x100d18");
#endif

    switch (ctx->pc) {
        case 0x100d54u: goto label_100d54;
        case 0x100d68u: goto label_100d68;
        case 0x100d78u: goto label_100d78;
        case 0x100d80u: goto label_100d80;
        case 0x100d90u: goto label_100d90;
        case 0x100d98u: goto label_100d98;
        case 0x100da0u: goto label_100da0;
        case 0x100da8u: goto label_100da8;
        case 0x100dacu: goto label_100dac;
        case 0x100db0u: goto label_100db0;
        case 0x100dc0u: goto label_100dc0;
        case 0x100dc8u: goto label_100dc8;
        case 0x100dd0u: goto label_100dd0;
        case 0x100dd8u: goto label_100dd8;
        case 0x100de8u: goto label_100de8;
        case 0x100df0u: goto label_100df0;
        case 0x100e04u: goto label_100e04;
        case 0x100e10u: goto label_100e10;
        case 0x100e18u: goto label_100e18;
        case 0x100e28u: goto label_100e28;
        case 0x100e30u: goto label_100e30;
        case 0x100e38u: goto label_100e38;
        case 0x100e44u: goto label_100e44;
        case 0x100e4cu: goto label_100e4c;
        case 0x100e54u: goto label_100e54;
        case 0x100e5cu: goto label_100e5c;
        case 0x100e64u: goto label_100e64;
        case 0x100e6cu: goto label_100e6c;
        case 0x100e74u: goto label_100e74;
        case 0x100e7cu: goto label_100e7c;
        case 0x100e84u: goto label_100e84;
        case 0x100e9cu: goto label_100e9c;
        case 0x100eacu: goto label_100eac;
        case 0x100eb8u: goto label_100eb8;
        case 0x100ec0u: goto label_100ec0;
        case 0x100ec8u: goto label_100ec8;
        case 0x100ed0u: goto label_100ed0;
        case 0x100ee0u: goto label_100ee0;
        case 0x100ef0u: goto label_100ef0;
        default: break;
    }

    ctx->pc = 0x100d18u;

    // 0x100d18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x100d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x100d1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x100d1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x100d20: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x100d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x100d24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x100d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x100d28: 0x8c8e0030  lw          $t6, 0x30($a0)
    ctx->pc = 0x100d28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x100d2c: 0x2dcf0006  sltiu       $t7, $t6, 0x6
    ctx->pc = 0x100d2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x100d30: 0x11e0001e  beqz        $t7, . + 4 + (0x1E << 2)
    ctx->pc = 0x100D30u;
    {
        const bool branch_taken_0x100d30 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x100D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100D30u;
        // 0x100d34: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100d30) {
            ctx->pc = 0x100DACu;
            goto label_100dac;
        }
    }
    ctx->pc = 0x100D38u;
    // 0x100d38: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x100d38u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x100d3c: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x100d3cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
    // 0x100d40: 0x25ce3084  addiu       $t6, $t6, 0x3084
    ctx->pc = 0x100d40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 12420));
    // 0x100d44: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x100d44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x100d48: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x100d48u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x100d4c: 0x1a00008  jr          $t5
    ctx->pc = 0x100D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x100D54u: goto label_100d54;
            case 0x100DC8u: goto label_100dc8;
            case 0x100DD0u: goto label_100dd0;
            case 0x100E38u: goto label_100e38;
            case 0x100E9Cu: goto label_100e9c;
            case 0x100EC0u: goto label_100ec0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100D4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x100D54u;
label_100d54:
    // 0x100d54: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x100d54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x100d58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x100d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100d5c: 0x24e73058  addiu       $a3, $a3, 0x3058
    ctx->pc = 0x100d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12376));
    // 0x100d60: 0xc059d6c  jal         func_1675B0
    ctx->pc = 0x100D60u;
    SET_GPR_U32(ctx, 31, 0x100D68u);
    ctx->pc = 0x100D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100D60u;
    // 0x100d64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1675B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1675B0u, 0x100D60u, 0x100D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100D68u;
label_100d68:
    // 0x100d68: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x100D68u;
    {
        const bool branch_taken_0x100d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x100D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100D68u;
        // 0x100d6c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100d68) {
            ctx->pc = 0x100DB0u;
            goto label_100db0;
        }
    }
    ctx->pc = 0x100D70u;
    // 0x100d70: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100D70u;
    SET_GPR_U32(ctx, 31, 0x100D78u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100D70u, 0x100D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100D78u;
label_100d78:
    // 0x100d78: 0xc041254  jal         func_104950
    ctx->pc = 0x100D78u;
    SET_GPR_U32(ctx, 31, 0x100D80u);
    ctx->pc = 0x100D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100D78u;
    // 0x100d7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x100D78u, 0x100D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100D80u;
label_100d80:
    // 0x100d80: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x100D80u;
    {
        const bool branch_taken_0x100d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x100D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100D80u;
        // 0x100d84: 0x3c0e0038  lui         $t6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100d80) {
            ctx->pc = 0x100DC0u;
            goto label_100dc0;
        }
    }
    ctx->pc = 0x100D88u;
    // 0x100d88: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x100d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100d8c: 0xa1cfa090  sb          $t7, -0x5F70($t6)
    ctx->pc = 0x100d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294942864), (uint8_t)GPR_U32(ctx, 15));
label_100d90:
    // 0x100d90: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x100D90u;
    SET_GPR_U32(ctx, 31, 0x100D98u);
    ctx->pc = 0x100D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100D90u;
    // 0x100d94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106DF0u, 0x100D90u, 0x100D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100D98u;
label_100d98:
    // 0x100d98: 0xc04dae4  jal         func_136B90
    ctx->pc = 0x100D98u;
    SET_GPR_U32(ctx, 31, 0x100DA0u);
    ctx->pc = 0x100D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100D98u;
    // 0x100d9c: 0x8f848038  lw          $a0, -0x7FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B90u, 0x100D98u, 0x100DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100DA0u;
label_100da0:
    // 0x100da0: 0x240f0003  addiu       $t7, $zero, 0x3
    ctx->pc = 0x100da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x100da4: 0x0  nop
    ctx->pc = 0x100da4u;
    // NOP
label_100da8:
    // 0x100da8: 0xae2f0030  sw          $t7, 0x30($s1)
    ctx->pc = 0x100da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
label_100dac:
    // 0x100dac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100dacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_100db0:
    // 0x100db0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x100db0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100db4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x100db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x100db8: 0x3e00008  jr          $ra
    ctx->pc = 0x100DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x100DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100DB8u;
        // 0x100dbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x100DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x100DC0u;
label_100dc0:
    // 0x100dc0: 0xc0403c4  jal         func_100F10
    ctx->pc = 0x100DC0u;
    SET_GPR_U32(ctx, 31, 0x100DC8u);
    ctx->pc = 0x100DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100DC0u;
    // 0x100dc4: 0x8f848038  lw          $a0, -0x7FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F10u, 0x100DC0u, 0x100DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100DC8u;
label_100dc8:
    // 0x100dc8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x100DC8u;
    {
        const bool branch_taken_0x100dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100DC8u;
        // 0x100dcc: 0x240f0002  addiu       $t7, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100dc8) {
            ctx->pc = 0x100DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100da8;
        }
    }
    ctx->pc = 0x100DD0u;
label_100dd0:
    // 0x100dd0: 0xc041a70  jal         func_1069C0
    ctx->pc = 0x100DD0u;
    SET_GPR_U32(ctx, 31, 0x100DD8u);
    ctx->pc = 0x1069C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1069C0u, 0x100DD0u, 0x100DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100DD8u;
label_100dd8:
    // 0x100dd8: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x100DD8u;
    {
        const bool branch_taken_0x100dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x100dd8) {
            ctx->pc = 0x100DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x100DD8u;
            // 0x100ddc: 0x962f0006  lhu         $t7, 0x6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x100E04u;
            goto label_100e04;
        }
    }
    ctx->pc = 0x100DE0u;
    // 0x100de0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100DE0u;
    SET_GPR_U32(ctx, 31, 0x100DE8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100DE0u, 0x100DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100DE8u;
label_100de8:
    // 0x100de8: 0xc041254  jal         func_104950
    ctx->pc = 0x100DE8u;
    SET_GPR_U32(ctx, 31, 0x100DF0u);
    ctx->pc = 0x100DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100DE8u;
    // 0x100dec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x100DE8u, 0x100DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100DF0u;
label_100df0:
    // 0x100df0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x100DF0u;
    {
        const bool branch_taken_0x100df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x100DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100DF0u;
        // 0x100df4: 0x962f0006  lhu         $t7, 0x6($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100df0) {
            ctx->pc = 0x100E04u;
            goto label_100e04;
        }
    }
    ctx->pc = 0x100DF8u;
    // 0x100df8: 0x35ef4000  ori         $t7, $t7, 0x4000
    ctx->pc = 0x100df8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)16384);
    // 0x100dfc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x100DFCu;
    {
        const bool branch_taken_0x100dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100DFCu;
        // 0x100e00: 0xa62f0006  sh          $t7, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100dfc) {
            ctx->pc = 0x100DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100dac;
        }
    }
    ctx->pc = 0x100E04u;
label_100e04:
    // 0x100e04: 0x31efbfff  andi        $t7, $t7, 0xBFFF
    ctx->pc = 0x100e04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)49151);
    // 0x100e08: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100E08u;
    SET_GPR_U32(ctx, 31, 0x100E10u);
    ctx->pc = 0x100E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100E08u;
    // 0x100e0c: 0xa62f0006  sh          $t7, 0x6($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100E08u, 0x100E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E10u;
label_100e10:
    // 0x100e10: 0xc041254  jal         func_104950
    ctx->pc = 0x100E10u;
    SET_GPR_U32(ctx, 31, 0x100E18u);
    ctx->pc = 0x100E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100E10u;
    // 0x100e14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x100E10u, 0x100E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E18u;
label_100e18:
    // 0x100e18: 0x1040ffe5  beqz        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x100E18u;
    {
        const bool branch_taken_0x100e18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x100E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E18u;
        // 0x100e1c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100e18) {
            ctx->pc = 0x100DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100db0;
        }
    }
    ctx->pc = 0x100E20u;
    // 0x100e20: 0xc0429a6  jal         func_10A698
    ctx->pc = 0x100E20u;
    SET_GPR_U32(ctx, 31, 0x100E28u);
    ctx->pc = 0x10A698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A698u, 0x100E20u, 0x100E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E28u;
label_100e28:
    // 0x100e28: 0xc04042a  jal         func_1010A8
    ctx->pc = 0x100E28u;
    SET_GPR_U32(ctx, 31, 0x100E30u);
    ctx->pc = 0x1010A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010A8u, 0x100E28u, 0x100E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E30u;
label_100e30:
    // 0x100e30: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x100E30u;
    {
        const bool branch_taken_0x100e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x100e30) {
            ctx->pc = 0x100D90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100d90;
        }
    }
    ctx->pc = 0x100E38u;
label_100e38:
    // 0x100e38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x100e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100e3c: 0xc04feb8  jal         func_13FAE0
    ctx->pc = 0x100E3Cu;
    SET_GPR_U32(ctx, 31, 0x100E44u);
    ctx->pc = 0x100E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100E3Cu;
    // 0x100e40: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FAE0u, 0x100E3Cu, 0x100E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E44u;
label_100e44:
    // 0x100e44: 0xc04ff56  jal         func_13FD58
    ctx->pc = 0x100E44u;
    SET_GPR_U32(ctx, 31, 0x100E4Cu);
    ctx->pc = 0x13FD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FD58u, 0x100E44u, 0x100E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E4Cu;
label_100e4c:
    // 0x100e4c: 0xc04fdba  jal         func_13F6E8
    ctx->pc = 0x100E4Cu;
    SET_GPR_U32(ctx, 31, 0x100E54u);
    ctx->pc = 0x13F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F6E8u, 0x100E4Cu, 0x100E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E54u;
label_100e54:
    // 0x100e54: 0xc0427ca  jal         func_109F28
    ctx->pc = 0x100E54u;
    SET_GPR_U32(ctx, 31, 0x100E5Cu);
    ctx->pc = 0x109F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F28u, 0x100E54u, 0x100E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E5Cu;
label_100e5c:
    // 0x100e5c: 0xc0427c2  jal         func_109F08
    ctx->pc = 0x100E5Cu;
    SET_GPR_U32(ctx, 31, 0x100E64u);
    ctx->pc = 0x109F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109F08u, 0x100E5Cu, 0x100E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E64u;
label_100e64:
    // 0x100e64: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100E64u;
    SET_GPR_U32(ctx, 31, 0x100E6Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100E64u, 0x100E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E6Cu;
label_100e6c:
    // 0x100e6c: 0xc0410de  jal         func_104378
    ctx->pc = 0x100E6Cu;
    SET_GPR_U32(ctx, 31, 0x100E74u);
    ctx->pc = 0x100E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100E6Cu;
    // 0x100e70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104378u, 0x100E6Cu, 0x100E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E74u;
label_100e74:
    // 0x100e74: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100E74u;
    SET_GPR_U32(ctx, 31, 0x100E7Cu);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100E74u, 0x100E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E7Cu;
label_100e7c:
    // 0x100e7c: 0xc040f68  jal         func_103DA0
    ctx->pc = 0x100E7Cu;
    SET_GPR_U32(ctx, 31, 0x100E84u);
    ctx->pc = 0x100E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100E7Cu;
    // 0x100e80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DA0u, 0x100E7Cu, 0x100E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100E84u;
label_100e84:
    // 0x100e84: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x100e84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100e88: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x100e88u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x100e8c: 0xa1eda090  sb          $t5, -0x5F70($t7)
    ctx->pc = 0x100e8cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x37A090u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x37A090u, _value); } while (0);
    // 0x100e90: 0x240e0004  addiu       $t6, $zero, 0x4
    ctx->pc = 0x100e90u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x100e94: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x100E94u;
    {
        const bool branch_taken_0x100e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100E94u;
        // 0x100e98: 0xae2e0030  sw          $t6, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100e94) {
            ctx->pc = 0x100DACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100dac;
        }
    }
    ctx->pc = 0x100E9Cu;
label_100e9c:
    // 0x100e9c: 0x3c100035  lui         $s0, 0x35
    ctx->pc = 0x100e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
    // 0x100ea0: 0x26103068  addiu       $s0, $s0, 0x3068
    ctx->pc = 0x100ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12392));
    // 0x100ea4: 0xc04fc38  jal         func_13F0E0
    ctx->pc = 0x100EA4u;
    SET_GPR_U32(ctx, 31, 0x100EACu);
    ctx->pc = 0x100EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100EA4u;
    // 0x100ea8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F0E0u, 0x100EA4u, 0x100EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100EACu;
label_100eac:
    // 0x100eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x100eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100eb0: 0xc04fdf8  jal         func_13F7E0
    ctx->pc = 0x100EB0u;
    SET_GPR_U32(ctx, 31, 0x100EB8u);
    ctx->pc = 0x100EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100EB0u;
    // 0x100eb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F7E0u, 0x100EB0u, 0x100EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100EB8u;
label_100eb8:
    // 0x100eb8: 0x1000ffbb  b           . + 4 + (-0x45 << 2)
    ctx->pc = 0x100EB8u;
    {
        const bool branch_taken_0x100eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x100EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100EB8u;
        // 0x100ebc: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100eb8) {
            ctx->pc = 0x100DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100da8;
        }
    }
    ctx->pc = 0x100EC0u;
label_100ec0:
    // 0x100ec0: 0xc040df4  jal         func_1037D0
    ctx->pc = 0x100EC0u;
    SET_GPR_U32(ctx, 31, 0x100EC8u);
    ctx->pc = 0x1037D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1037D0u, 0x100EC0u, 0x100EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100EC8u;
label_100ec8:
    // 0x100ec8: 0xc041254  jal         func_104950
    ctx->pc = 0x100EC8u;
    SET_GPR_U32(ctx, 31, 0x100ED0u);
    ctx->pc = 0x100ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100EC8u;
    // 0x100ecc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x104950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104950u, 0x100EC8u, 0x100ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100ED0u;
label_100ed0:
    // 0x100ed0: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x100ED0u;
    {
        const bool branch_taken_0x100ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x100ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x100ED0u;
        // 0x100ed4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x100ed0) {
            ctx->pc = 0x100DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_100db0;
        }
    }
    ctx->pc = 0x100ED8u;
    // 0x100ed8: 0xc0403c4  jal         func_100F10
    ctx->pc = 0x100ED8u;
    SET_GPR_U32(ctx, 31, 0x100EE0u);
    ctx->pc = 0x100EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100ED8u;
    // 0x100edc: 0x8f848038  lw          $a0, -0x7FC8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100F10u, 0x100ED8u, 0x100EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100EE0u;
label_100ee0:
    // 0x100ee0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x100ee0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x100ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x100ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100ee8: 0xc041b7c  jal         func_106DF0
    ctx->pc = 0x100EE8u;
    SET_GPR_U32(ctx, 31, 0x100EF0u);
    ctx->pc = 0x100EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100EE8u;
    // 0x100eec: 0xae2f0030  sw          $t7, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106DF0u, 0x100EE8u, 0x100EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x100EF0u;
label_100ef0:
    // 0x100ef0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x100ef0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x100ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x100ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x100ef8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x100ef8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x100efc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x100efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x100f00: 0x8041b78  j           func_106DE0
    ctx->pc = 0x100F00u;
    ctx->pc = 0x100F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x100F00u;
    // 0x100f04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106DE0u;
    sub_00106DE0_0x106de0(rdram, ctx, runtime); return;
    ctx->pc = 0x100F08u;
}
