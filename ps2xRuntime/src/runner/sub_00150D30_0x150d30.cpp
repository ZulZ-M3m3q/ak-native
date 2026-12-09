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

// Function: sub_00150D30
// Address: 0x150d30 - 0x150e78
void sub_00150D30_0x150d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150D30_0x150d30");
#endif

    switch (ctx->pc) {
        case 0x150d30u: goto label_150d30;
        case 0x150d34u: goto label_150d34;
        case 0x150d38u: goto label_150d38;
        case 0x150d3cu: goto label_150d3c;
        case 0x150d40u: goto label_150d40;
        case 0x150d44u: goto label_150d44;
        case 0x150d48u: goto label_150d48;
        case 0x150d4cu: goto label_150d4c;
        case 0x150d50u: goto label_150d50;
        case 0x150d54u: goto label_150d54;
        case 0x150d58u: goto label_150d58;
        case 0x150d5cu: goto label_150d5c;
        case 0x150d60u: goto label_150d60;
        case 0x150d64u: goto label_150d64;
        case 0x150d68u: goto label_150d68;
        case 0x150d6cu: goto label_150d6c;
        case 0x150d70u: goto label_150d70;
        case 0x150d74u: goto label_150d74;
        case 0x150d78u: goto label_150d78;
        case 0x150d7cu: goto label_150d7c;
        case 0x150d80u: goto label_150d80;
        case 0x150d84u: goto label_150d84;
        case 0x150d88u: goto label_150d88;
        case 0x150d8cu: goto label_150d8c;
        case 0x150d90u: goto label_150d90;
        case 0x150d94u: goto label_150d94;
        case 0x150d98u: goto label_150d98;
        case 0x150d9cu: goto label_150d9c;
        case 0x150da0u: goto label_150da0;
        case 0x150da4u: goto label_150da4;
        case 0x150da8u: goto label_150da8;
        case 0x150dacu: goto label_150dac;
        case 0x150db0u: goto label_150db0;
        case 0x150db4u: goto label_150db4;
        case 0x150db8u: goto label_150db8;
        case 0x150dbcu: goto label_150dbc;
        case 0x150dc0u: goto label_150dc0;
        case 0x150dc4u: goto label_150dc4;
        case 0x150dc8u: goto label_150dc8;
        case 0x150dccu: goto label_150dcc;
        case 0x150dd0u: goto label_150dd0;
        case 0x150dd4u: goto label_150dd4;
        case 0x150dd8u: goto label_150dd8;
        case 0x150ddcu: goto label_150ddc;
        case 0x150de0u: goto label_150de0;
        case 0x150de4u: goto label_150de4;
        case 0x150de8u: goto label_150de8;
        case 0x150decu: goto label_150dec;
        case 0x150df0u: goto label_150df0;
        case 0x150df4u: goto label_150df4;
        case 0x150df8u: goto label_150df8;
        case 0x150dfcu: goto label_150dfc;
        case 0x150e00u: goto label_150e00;
        case 0x150e04u: goto label_150e04;
        case 0x150e08u: goto label_150e08;
        case 0x150e0cu: goto label_150e0c;
        case 0x150e10u: goto label_150e10;
        case 0x150e14u: goto label_150e14;
        case 0x150e18u: goto label_150e18;
        case 0x150e1cu: goto label_150e1c;
        case 0x150e20u: goto label_150e20;
        case 0x150e24u: goto label_150e24;
        case 0x150e28u: goto label_150e28;
        case 0x150e2cu: goto label_150e2c;
        case 0x150e30u: goto label_150e30;
        case 0x150e34u: goto label_150e34;
        case 0x150e38u: goto label_150e38;
        case 0x150e3cu: goto label_150e3c;
        case 0x150e40u: goto label_150e40;
        case 0x150e44u: goto label_150e44;
        case 0x150e48u: goto label_150e48;
        case 0x150e4cu: goto label_150e4c;
        case 0x150e50u: goto label_150e50;
        case 0x150e54u: goto label_150e54;
        case 0x150e58u: goto label_150e58;
        case 0x150e5cu: goto label_150e5c;
        case 0x150e60u: goto label_150e60;
        case 0x150e64u: goto label_150e64;
        case 0x150e68u: goto label_150e68;
        case 0x150e6cu: goto label_150e6c;
        case 0x150e70u: goto label_150e70;
        case 0x150e74u: goto label_150e74;
        default: break;
    }

    ctx->pc = 0x150d30u;

label_150d30:
    // 0x150d30: 0x340c8070  ori         $t4, $zero, 0x8070
    ctx->pc = 0x150d30u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32880);
label_150d34:
    // 0x150d34: 0x340d8030  ori         $t5, $zero, 0x8030
    ctx->pc = 0x150d34u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32816);
label_150d38:
    // 0x150d38: 0x3ace823  subu        $sp, $sp, $t4
    ctx->pc = 0x150d38u;
    SET_GPR_S32(ctx, 29, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
label_150d3c:
    // 0x150d3c: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x150d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_150d40:
    // 0x150d40: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x150d40u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_150d44:
    // 0x150d44: 0xfdb30018  sd          $s3, 0x18($t5)
    ctx->pc = 0x150d44u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 24), GPR_U64(ctx, 19));
label_150d48:
    // 0x150d48: 0xfdb20010  sd          $s2, 0x10($t5)
    ctx->pc = 0x150d48u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 16), GPR_U64(ctx, 18));
label_150d4c:
    // 0x150d4c: 0xfdb50028  sd          $s5, 0x28($t5)
    ctx->pc = 0x150d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 40), GPR_U64(ctx, 21));
label_150d50:
    // 0x150d50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x150d50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_150d54:
    // 0x150d54: 0xfdb00000  sd          $s0, 0x0($t5)
    ctx->pc = 0x150d54u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 0), GPR_U64(ctx, 16));
label_150d58:
    // 0x150d58: 0xfdb10008  sd          $s1, 0x8($t5)
    ctx->pc = 0x150d58u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 8), GPR_U64(ctx, 17));
label_150d5c:
    // 0x150d5c: 0xfdb40020  sd          $s4, 0x20($t5)
    ctx->pc = 0x150d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 13), 32), GPR_U64(ctx, 20));
label_150d60:
    // 0x150d60: 0xfdbf0030  sd          $ra, 0x30($t5)
    ctx->pc = 0x150d60u;
    WRITE64(ADD32(GPR_U32(ctx, 13), 48), GPR_U64(ctx, 31));
label_150d64:
    // 0x150d64: 0x8de49ef8  lw          $a0, -0x6108($t7)
    ctx->pc = 0x150d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294942456)));
label_150d68:
    // 0x150d68: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x150d68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_150d6c:
    // 0x150d6c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x150d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_150d70:
    // 0x150d70: 0x40f809  jalr        $v0
label_150d74:
    if (ctx->pc == 0x150D74u) {
        ctx->pc = 0x150D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D70u;
        // 0x150d74: 0x8e650048  lw          $a1, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150D78u;
        goto label_150d78;
    }
    ctx->pc = 0x150D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x150D78u);
        ctx->pc = 0x150D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D70u;
        // 0x150d74: 0x8e650048  lw          $a1, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150D70u, 0x150D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x150D78u;
label_150d78:
    // 0x150d78: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x150d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_150d7c:
    // 0x150d7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x150d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_150d80:
    // 0x150d80: 0xc069012  jal         func_1A4048
label_150d84:
    if (ctx->pc == 0x150D84u) {
        ctx->pc = 0x150D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D80u;
        // 0x150d84: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150D88u;
        goto label_150d88;
    }
    ctx->pc = 0x150D80u;
    SET_GPR_U32(ctx, 31, 0x150D88u);
    ctx->pc = 0x150D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150D80u;
    // 0x150d84: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A4048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A4048u, 0x150D80u, 0x150D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D88u;
label_150d88:
    // 0x150d88: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x150d88u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_150d8c:
    // 0x150d8c: 0x8e6400fc  lw          $a0, 0xFC($s3)
    ctx->pc = 0x150d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 252)));
label_150d90:
    // 0x150d90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_150d94:
    if (ctx->pc == 0x150D94u) {
        ctx->pc = 0x150D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D90u;
        // 0x150d94: 0x85f20012  lh          $s2, 0x12($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150D98u;
        goto label_150d98;
    }
    ctx->pc = 0x150D90u;
    {
        const bool branch_taken_0x150d90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x150D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D90u;
        // 0x150d94: 0x85f20012  lh          $s2, 0x12($t7) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 15), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150d90) {
            ctx->pc = 0x150DA0u;
            goto label_150da0;
        }
    }
    ctx->pc = 0x150D98u;
label_150d98:
    // 0x150d98: 0xc0598dc  jal         func_166370
label_150d9c:
    if (ctx->pc == 0x150D9Cu) {
        ctx->pc = 0x150DA0u;
        goto label_150da0;
    }
    ctx->pc = 0x150D98u;
    SET_GPR_U32(ctx, 31, 0x150DA0u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x150D98u, 0x150DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DA0u;
label_150da0:
    // 0x150da0: 0x8e640100  lw          $a0, 0x100($s3)
    ctx->pc = 0x150da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 256)));
label_150da4:
    // 0x150da4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_150da8:
    if (ctx->pc == 0x150DA8u) {
        ctx->pc = 0x150DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DA4u;
        // 0x150da8: 0x128180  sll         $s0, $s2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150DACu;
        goto label_150dac;
    }
    ctx->pc = 0x150DA4u;
    {
        const bool branch_taken_0x150da4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x150DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DA4u;
        // 0x150da8: 0x128180  sll         $s0, $s2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150da4) {
            ctx->pc = 0x150DB4u;
            goto label_150db4;
        }
    }
    ctx->pc = 0x150DACu;
label_150dac:
    // 0x150dac: 0xc0598dc  jal         func_166370
label_150db0:
    if (ctx->pc == 0x150DB0u) {
        ctx->pc = 0x150DB4u;
        goto label_150db4;
    }
    ctx->pc = 0x150DACu;
    SET_GPR_U32(ctx, 31, 0x150DB4u);
    ctx->pc = 0x166370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166370u, 0x150DACu, 0x150DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DB4u;
label_150db4:
    // 0x150db4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x150db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_150db8:
    // 0x150db8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x150db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150dbc:
    // 0x150dbc: 0x248432f0  addiu       $a0, $a0, 0x32F0
    ctx->pc = 0x150dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13040));
label_150dc0:
    // 0x150dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x150dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150dc4:
    // 0x150dc4: 0xc059838  jal         func_1660E0
label_150dc8:
    if (ctx->pc == 0x150DC8u) {
        ctx->pc = 0x150DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DC4u;
        // 0x150dc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150DCCu;
        goto label_150dcc;
    }
    ctx->pc = 0x150DC4u;
    SET_GPR_U32(ctx, 31, 0x150DCCu);
    ctx->pc = 0x150DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150DC4u;
    // 0x150dc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x150DC4u, 0x150DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DCCu;
label_150dcc:
    // 0x150dcc: 0xae6200fc  sw          $v0, 0xFC($s3)
    ctx->pc = 0x150dccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 252), GPR_U32(ctx, 2));
label_150dd0:
    // 0x150dd0: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x150dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
label_150dd4:
    // 0x150dd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x150dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150dd8:
    // 0x150dd8: 0x24843300  addiu       $a0, $a0, 0x3300
    ctx->pc = 0x150dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13056));
label_150ddc:
    // 0x150ddc: 0xc059838  jal         func_1660E0
label_150de0:
    if (ctx->pc == 0x150DE0u) {
        ctx->pc = 0x150DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DDCu;
        // 0x150de0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150DE4u;
        goto label_150de4;
    }
    ctx->pc = 0x150DDCu;
    SET_GPR_U32(ctx, 31, 0x150DE4u);
    ctx->pc = 0x150DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150DDCu;
    // 0x150de0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1660E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1660E0u, 0x150DDCu, 0x150DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DE4u;
label_150de4:
    // 0x150de4: 0xae620100  sw          $v0, 0x100($s3)
    ctx->pc = 0x150de4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 256), GPR_U32(ctx, 2));
label_150de8:
    // 0x150de8: 0x8eaf000c  lw          $t7, 0xC($s5)
    ctx->pc = 0x150de8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_150dec:
    // 0x150dec: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
label_150df0:
    if (ctx->pc == 0x150DF0u) {
        ctx->pc = 0x150DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DECu;
        // 0x150df0: 0x8df40000  lw          $s4, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150DF4u;
        goto label_150df4;
    }
    ctx->pc = 0x150DECu;
    {
        const bool branch_taken_0x150dec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x150DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DECu;
        // 0x150df0: 0x8df40000  lw          $s4, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150dec) {
            ctx->pc = 0x150E18u;
            goto label_150e18;
        }
    }
    ctx->pc = 0x150DF4u;
label_150df4:
    // 0x150df4: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x150df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_150df8:
    // 0x150df8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x150df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150dfc:
    // 0x150dfc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x150dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_150e00:
    // 0x150e00: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x150e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_150e04:
    // 0x150e04: 0xc06acd6  jal         func_1AB358
label_150e08:
    if (ctx->pc == 0x150E08u) {
        ctx->pc = 0x150E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E04u;
        // 0x150e08: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E0Cu;
        goto label_150e0c;
    }
    ctx->pc = 0x150E04u;
    SET_GPR_U32(ctx, 31, 0x150E0Cu);
    ctx->pc = 0x150E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E04u;
    // 0x150e08: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB358u, 0x150E04u, 0x150E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E0Cu;
label_150e0c:
    // 0x150e0c: 0x232782b  sltu        $t7, $s1, $s2
    ctx->pc = 0x150e0cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_150e10:
    // 0x150e10: 0x15e0fff9  bnez        $t7, . + 4 + (-0x7 << 2)
label_150e14:
    if (ctx->pc == 0x150E14u) {
        ctx->pc = 0x150E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E10u;
        // 0x150e14: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E18u;
        goto label_150e18;
    }
    ctx->pc = 0x150E10u;
    {
        const bool branch_taken_0x150e10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x150E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E10u;
        // 0x150e14: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150e10) {
            ctx->pc = 0x150DF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_150df8;
        }
    }
    ctx->pc = 0x150E18u;
label_150e18:
    // 0x150e18: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x150e18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_150e1c:
    // 0x150e1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x150e1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_150e20:
    // 0x150e20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x150e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_150e24:
    // 0x150e24: 0xc06af76  jal         func_1ABDD8
label_150e28:
    if (ctx->pc == 0x150E28u) {
        ctx->pc = 0x150E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E24u;
        // 0x150e28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E2Cu;
        goto label_150e2c;
    }
    ctx->pc = 0x150E24u;
    SET_GPR_U32(ctx, 31, 0x150E2Cu);
    ctx->pc = 0x150E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E24u;
    // 0x150e28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABDD8u, 0x150E24u, 0x150E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E2Cu;
label_150e2c:
    // 0x150e2c: 0x8ea5001c  lw          $a1, 0x1C($s5)
    ctx->pc = 0x150e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_150e30:
    // 0x150e30: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_150e34:
    if (ctx->pc == 0x150E34u) {
        ctx->pc = 0x150E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E30u;
        // 0x150e34: 0x26700108  addiu       $s0, $s3, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E38u;
        goto label_150e38;
    }
    ctx->pc = 0x150E30u;
    {
        const bool branch_taken_0x150e30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x150E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E30u;
        // 0x150e34: 0x26700108  addiu       $s0, $s3, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150e30) {
            ctx->pc = 0x150E40u;
            goto label_150e40;
        }
    }
    ctx->pc = 0x150E38u;
label_150e38:
    // 0x150e38: 0xc0567ca  jal         func_159F28
label_150e3c:
    if (ctx->pc == 0x150E3Cu) {
        ctx->pc = 0x150E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E38u;
        // 0x150e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E40u;
        goto label_150e40;
    }
    ctx->pc = 0x150E38u;
    SET_GPR_U32(ctx, 31, 0x150E40u);
    ctx->pc = 0x150E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E38u;
    // 0x150e3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159F28u, 0x150E38u, 0x150E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E40u;
label_150e40:
    // 0x150e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x150e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_150e44:
    // 0x150e44: 0xc05694c  jal         func_15A530
label_150e48:
    if (ctx->pc == 0x150E48u) {
        ctx->pc = 0x150E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E44u;
        // 0x150e48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E4Cu;
        goto label_150e4c;
    }
    ctx->pc = 0x150E44u;
    SET_GPR_U32(ctx, 31, 0x150E4Cu);
    ctx->pc = 0x150E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150E44u;
    // 0x150e48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A530u, 0x150E44u, 0x150E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150E4Cu;
label_150e4c:
    // 0x150e4c: 0x340c8070  ori         $t4, $zero, 0x8070
    ctx->pc = 0x150e4cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32880);
label_150e50:
    // 0x150e50: 0x19d6821  addu        $t5, $t4, $sp
    ctx->pc = 0x150e50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_150e54:
    // 0x150e54: 0xddb0ffc0  ld          $s0, -0x40($t5)
    ctx->pc = 0x150e54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 13), 4294967232)));
label_150e58:
    // 0x150e58: 0xddb1ffc8  ld          $s1, -0x38($t5)
    ctx->pc = 0x150e58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 13), 4294967240)));
label_150e5c:
    // 0x150e5c: 0xddb2ffd0  ld          $s2, -0x30($t5)
    ctx->pc = 0x150e5cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 13), 4294967248)));
label_150e60:
    // 0x150e60: 0xddb3ffd8  ld          $s3, -0x28($t5)
    ctx->pc = 0x150e60u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 13), 4294967256)));
label_150e64:
    // 0x150e64: 0xddb4ffe0  ld          $s4, -0x20($t5)
    ctx->pc = 0x150e64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 13), 4294967264)));
label_150e68:
    // 0x150e68: 0xddb5ffe8  ld          $s5, -0x18($t5)
    ctx->pc = 0x150e68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 13), 4294967272)));
label_150e6c:
    // 0x150e6c: 0xddbffff0  ld          $ra, -0x10($t5)
    ctx->pc = 0x150e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 13), 4294967280)));
label_150e70:
    // 0x150e70: 0x3e00008  jr          $ra
label_150e74:
    if (ctx->pc == 0x150E74u) {
        ctx->pc = 0x150E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E70u;
        // 0x150e74: 0x3ace821  addu        $sp, $sp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x150E78u;
        goto label_fallthrough_0x150e70;
    }
    ctx->pc = 0x150E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E70u;
        // 0x150e74: 0x3ace821  addu        $sp, $sp, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x150e70:
    ctx->pc = 0x150E78u;
}
