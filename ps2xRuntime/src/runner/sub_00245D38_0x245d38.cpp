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

// Function: sub_00245D38
// Address: 0x245d38 - 0x245ea8
void sub_00245D38_0x245d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245D38_0x245d38");
#endif

    switch (ctx->pc) {
        case 0x245d38u: goto label_245d38;
        case 0x245d3cu: goto label_245d3c;
        case 0x245d40u: goto label_245d40;
        case 0x245d44u: goto label_245d44;
        case 0x245d48u: goto label_245d48;
        case 0x245d4cu: goto label_245d4c;
        case 0x245d50u: goto label_245d50;
        case 0x245d54u: goto label_245d54;
        case 0x245d58u: goto label_245d58;
        case 0x245d5cu: goto label_245d5c;
        case 0x245d60u: goto label_245d60;
        case 0x245d64u: goto label_245d64;
        case 0x245d68u: goto label_245d68;
        case 0x245d6cu: goto label_245d6c;
        case 0x245d70u: goto label_245d70;
        case 0x245d74u: goto label_245d74;
        case 0x245d78u: goto label_245d78;
        case 0x245d7cu: goto label_245d7c;
        case 0x245d80u: goto label_245d80;
        case 0x245d84u: goto label_245d84;
        case 0x245d88u: goto label_245d88;
        case 0x245d8cu: goto label_245d8c;
        case 0x245d90u: goto label_245d90;
        case 0x245d94u: goto label_245d94;
        case 0x245d98u: goto label_245d98;
        case 0x245d9cu: goto label_245d9c;
        case 0x245da0u: goto label_245da0;
        case 0x245da4u: goto label_245da4;
        case 0x245da8u: goto label_245da8;
        case 0x245dacu: goto label_245dac;
        case 0x245db0u: goto label_245db0;
        case 0x245db4u: goto label_245db4;
        case 0x245db8u: goto label_245db8;
        case 0x245dbcu: goto label_245dbc;
        case 0x245dc0u: goto label_245dc0;
        case 0x245dc4u: goto label_245dc4;
        case 0x245dc8u: goto label_245dc8;
        case 0x245dccu: goto label_245dcc;
        case 0x245dd0u: goto label_245dd0;
        case 0x245dd4u: goto label_245dd4;
        case 0x245dd8u: goto label_245dd8;
        case 0x245ddcu: goto label_245ddc;
        case 0x245de0u: goto label_245de0;
        case 0x245de4u: goto label_245de4;
        case 0x245de8u: goto label_245de8;
        case 0x245decu: goto label_245dec;
        case 0x245df0u: goto label_245df0;
        case 0x245df4u: goto label_245df4;
        case 0x245df8u: goto label_245df8;
        case 0x245dfcu: goto label_245dfc;
        case 0x245e00u: goto label_245e00;
        case 0x245e04u: goto label_245e04;
        case 0x245e08u: goto label_245e08;
        case 0x245e0cu: goto label_245e0c;
        case 0x245e10u: goto label_245e10;
        case 0x245e14u: goto label_245e14;
        case 0x245e18u: goto label_245e18;
        case 0x245e1cu: goto label_245e1c;
        case 0x245e20u: goto label_245e20;
        case 0x245e24u: goto label_245e24;
        case 0x245e28u: goto label_245e28;
        case 0x245e2cu: goto label_245e2c;
        case 0x245e30u: goto label_245e30;
        case 0x245e34u: goto label_245e34;
        case 0x245e38u: goto label_245e38;
        case 0x245e3cu: goto label_245e3c;
        case 0x245e40u: goto label_245e40;
        case 0x245e44u: goto label_245e44;
        case 0x245e48u: goto label_245e48;
        case 0x245e4cu: goto label_245e4c;
        case 0x245e50u: goto label_245e50;
        case 0x245e54u: goto label_245e54;
        case 0x245e58u: goto label_245e58;
        case 0x245e5cu: goto label_245e5c;
        case 0x245e60u: goto label_245e60;
        case 0x245e64u: goto label_245e64;
        case 0x245e68u: goto label_245e68;
        case 0x245e6cu: goto label_245e6c;
        case 0x245e70u: goto label_245e70;
        case 0x245e74u: goto label_245e74;
        case 0x245e78u: goto label_245e78;
        case 0x245e7cu: goto label_245e7c;
        case 0x245e80u: goto label_245e80;
        case 0x245e84u: goto label_245e84;
        case 0x245e88u: goto label_245e88;
        case 0x245e8cu: goto label_245e8c;
        case 0x245e90u: goto label_245e90;
        case 0x245e94u: goto label_245e94;
        case 0x245e98u: goto label_245e98;
        case 0x245e9cu: goto label_245e9c;
        case 0x245ea0u: goto label_245ea0;
        case 0x245ea4u: goto label_245ea4;
        default: break;
    }

    ctx->pc = 0x245d38u;

label_245d38:
    // 0x245d38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x245d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_245d3c:
    // 0x245d3c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x245d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_245d40:
    // 0x245d40: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x245d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_245d44:
    // 0x245d44: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x245d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_245d48:
    // 0x245d48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x245d48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_245d4c:
    // 0x245d4c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x245d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_245d50:
    // 0x245d50: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x245d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_245d54:
    // 0x245d54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x245d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_245d58:
    // 0x245d58: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x245d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_245d5c:
    // 0x245d5c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x245d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245d60:
    // 0x245d60: 0x8de20034  lw          $v0, 0x34($t7)
    ctx->pc = 0x245d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 52)));
label_245d64:
    // 0x245d64: 0x40f809  jalr        $v0
label_245d68:
    if (ctx->pc == 0x245D68u) {
        ctx->pc = 0x245D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D64u;
        // 0x245d68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245D6Cu;
        goto label_245d6c;
    }
    ctx->pc = 0x245D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245D6Cu);
        ctx->pc = 0x245D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D64u;
        // 0x245d68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245D64u, 0x245D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245D6Cu;
label_245d6c:
    // 0x245d6c: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
label_245d70:
    if (ctx->pc == 0x245D70u) {
        ctx->pc = 0x245D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D6Cu;
        // 0x245d70: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245D74u;
        goto label_245d74;
    }
    ctx->pc = 0x245D6Cu;
    {
        const bool branch_taken_0x245d6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x245D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D6Cu;
        // 0x245d70: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d6c) {
            ctx->pc = 0x245E0Cu;
            goto label_245e0c;
        }
    }
    ctx->pc = 0x245D74u;
label_245d74:
    // 0x245d74: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x245d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_245d78:
    // 0x245d78: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_245d7c:
    if (ctx->pc == 0x245D7Cu) {
        ctx->pc = 0x245D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D78u;
        // 0x245d7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245D80u;
        goto label_245d80;
    }
    ctx->pc = 0x245D78u;
    {
        const bool branch_taken_0x245d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x245D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D78u;
        // 0x245d7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245d78) {
            ctx->pc = 0x245D98u;
            goto label_245d98;
        }
    }
    ctx->pc = 0x245D80u;
label_245d80:
    // 0x245d80: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x245d80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_245d84:
    // 0x245d84: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x245d84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_245d88:
    // 0x245d88: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x245d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_245d8c:
    // 0x245d8c: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x245d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_245d90:
    // 0x245d90: 0xc07b2c6  jal         func_1ECB18
label_245d94:
    if (ctx->pc == 0x245D94u) {
        ctx->pc = 0x245D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D90u;
        // 0x245d94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245D98u;
        goto label_245d98;
    }
    ctx->pc = 0x245D90u;
    SET_GPR_U32(ctx, 31, 0x245D98u);
    ctx->pc = 0x245D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D90u;
    // 0x245d94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x245D90u, 0x245D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245D98u;
label_245d98:
    // 0x245d98: 0x24450054  addiu       $a1, $v0, 0x54
    ctx->pc = 0x245d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
label_245d9c:
    // 0x245d9c: 0xc089e34  jal         func_2278D0
label_245da0:
    if (ctx->pc == 0x245DA0u) {
        ctx->pc = 0x245DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245D9Cu;
        // 0x245da0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245DA4u;
        goto label_245da4;
    }
    ctx->pc = 0x245D9Cu;
    SET_GPR_U32(ctx, 31, 0x245DA4u);
    ctx->pc = 0x245DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245D9Cu;
    // 0x245da0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x245D9Cu, 0x245DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DA4u;
label_245da4:
    // 0x245da4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x245da4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_245da8:
    // 0x245da8: 0x15e00014  bnez        $t7, . + 4 + (0x14 << 2)
label_245dac:
    if (ctx->pc == 0x245DACu) {
        ctx->pc = 0x245DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DA8u;
        // 0x245dac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245DB0u;
        goto label_245db0;
    }
    ctx->pc = 0x245DA8u;
    {
        const bool branch_taken_0x245da8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x245DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DA8u;
        // 0x245dac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245da8) {
            ctx->pc = 0x245DFCu;
            goto label_245dfc;
        }
    }
    ctx->pc = 0x245DB0u;
label_245db0:
    // 0x245db0: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x245db0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_245db4:
    // 0x245db4: 0x3c0d0046  lui         $t5, 0x46
    ctx->pc = 0x245db4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)70 << 16));
label_245db8:
    // 0x245db8: 0x25ef7820  addiu       $t7, $t7, 0x7820
    ctx->pc = 0x245db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 30752));
label_245dbc:
    // 0x245dbc: 0x25ae3750  addiu       $t6, $t5, 0x3750
    ctx->pc = 0x245dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), 14160));
label_245dc0:
    // 0x245dc0: 0xadaf3750  sw          $t7, 0x3750($t5)
    ctx->pc = 0x245dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 14160), GPR_U32(ctx, 15));
label_245dc4:
    // 0x245dc4: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x245dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_245dc8:
    // 0x245dc8: 0xadc00004  sw          $zero, 0x4($t6)
    ctx->pc = 0x245dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 0));
label_245dcc:
    // 0x245dcc: 0xc08ef5e  jal         func_23BD78
label_245dd0:
    if (ctx->pc == 0x245DD0u) {
        ctx->pc = 0x245DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DCCu;
        // 0x245dd0: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245DD4u;
        goto label_245dd4;
    }
    ctx->pc = 0x245DCCu;
    SET_GPR_U32(ctx, 31, 0x245DD4u);
    ctx->pc = 0x245DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245DCCu;
    // 0x245dd0: 0xadc00008  sw          $zero, 0x8($t6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 14), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x245DCCu, 0x245DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DD4u;
label_245dd4:
    // 0x245dd4: 0xc08eed0  jal         func_23BB40
label_245dd8:
    if (ctx->pc == 0x245DD8u) {
        ctx->pc = 0x245DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DD4u;
        // 0x245dd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245DDCu;
        goto label_245ddc;
    }
    ctx->pc = 0x245DD4u;
    SET_GPR_U32(ctx, 31, 0x245DDCu);
    ctx->pc = 0x245DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245DD4u;
    // 0x245dd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x245DD4u, 0x245DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245DDCu;
label_245ddc:
    // 0x245ddc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x245ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_245de0:
    // 0x245de0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x245de0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_245de4:
    // 0x245de4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x245de4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_245de8:
    // 0x245de8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x245de8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_245dec:
    // 0x245dec: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x245decu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_245df0:
    // 0x245df0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x245df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_245df4:
    // 0x245df4: 0x3e00008  jr          $ra
label_245df8:
    if (ctx->pc == 0x245DF8u) {
        ctx->pc = 0x245DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DF4u;
        // 0x245df8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245DFCu;
        goto label_245dfc;
    }
    ctx->pc = 0x245DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DF4u;
        // 0x245df8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x245DFCu;
label_245dfc:
    // 0x245dfc: 0xc089e34  jal         func_2278D0
label_245e00:
    if (ctx->pc == 0x245E00u) {
        ctx->pc = 0x245E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245DFCu;
        // 0x245e00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E04u;
        goto label_245e04;
    }
    ctx->pc = 0x245DFCu;
    SET_GPR_U32(ctx, 31, 0x245E04u);
    ctx->pc = 0x245E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245DFCu;
    // 0x245e00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x245DFCu, 0x245E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E04u;
label_245e04:
    // 0x245e04: 0x1000fff3  b           . + 4 + (-0xD << 2)
label_245e08:
    if (ctx->pc == 0x245E08u) {
        ctx->pc = 0x245E0Cu;
        goto label_245e0c;
    }
    ctx->pc = 0x245E04u;
    {
        const bool branch_taken_0x245e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x245e04) {
            ctx->pc = 0x245DD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245dd4;
        }
    }
    ctx->pc = 0x245E0Cu;
label_245e0c:
    // 0x245e0c: 0x8e2f003c  lw          $t7, 0x3C($s1)
    ctx->pc = 0x245e0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_245e10:
    // 0x245e10: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x245e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_245e14:
    // 0x245e14: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x245e14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_245e18:
    // 0x245e18: 0x8dc2001c  lw          $v0, 0x1C($t6)
    ctx->pc = 0x245e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 28)));
label_245e1c:
    // 0x245e1c: 0x40f809  jalr        $v0
label_245e20:
    if (ctx->pc == 0x245E20u) {
        ctx->pc = 0x245E24u;
        goto label_245e24;
    }
    ctx->pc = 0x245E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x245E24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245E1Cu, 0x245E24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x245E24u;
label_245e24:
    // 0x245e24: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x245e24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_245e28:
    // 0x245e28: 0x144f001a  bne         $v0, $t7, . + 4 + (0x1A << 2)
label_245e2c:
    if (ctx->pc == 0x245E2Cu) {
        ctx->pc = 0x245E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E28u;
        // 0x245e2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E30u;
        goto label_245e30;
    }
    ctx->pc = 0x245E28u;
    {
        const bool branch_taken_0x245e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x245E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E28u;
        // 0x245e2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e28) {
            ctx->pc = 0x245E94u;
            goto label_245e94;
        }
    }
    ctx->pc = 0x245E30u;
label_245e30:
    // 0x245e30: 0xc05b890  jal         func_16E240
label_245e34:
    if (ctx->pc == 0x245E34u) {
        ctx->pc = 0x245E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E30u;
        // 0x245e34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E38u;
        goto label_245e38;
    }
    ctx->pc = 0x245E30u;
    SET_GPR_U32(ctx, 31, 0x245E38u);
    ctx->pc = 0x245E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E30u;
    // 0x245e34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E240u, 0x245E30u, 0x245E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E38u;
label_245e38:
    // 0x245e38: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x245e38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_245e3c:
    // 0x245e3c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_245e40:
    if (ctx->pc == 0x245E40u) {
        ctx->pc = 0x245E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E3Cu;
        // 0x245e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E44u;
        goto label_245e44;
    }
    ctx->pc = 0x245E3Cu;
    {
        const bool branch_taken_0x245e3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x245E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E3Cu;
        // 0x245e40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e3c) {
            ctx->pc = 0x245E60u;
            goto label_245e60;
        }
    }
    ctx->pc = 0x245E44u;
label_245e44:
    // 0x245e44: 0x3c050035  lui         $a1, 0x35
    ctx->pc = 0x245e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)53 << 16));
label_245e48:
    // 0x245e48: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x245e48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_245e4c:
    // 0x245e4c: 0x24a581f0  addiu       $a1, $a1, -0x7E10
    ctx->pc = 0x245e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935024));
label_245e50:
    // 0x245e50: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x245e50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_245e54:
    // 0x245e54: 0xc07b2c6  jal         func_1ECB18
label_245e58:
    if (ctx->pc == 0x245E58u) {
        ctx->pc = 0x245E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E54u;
        // 0x245e58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E5Cu;
        goto label_245e5c;
    }
    ctx->pc = 0x245E54u;
    SET_GPR_U32(ctx, 31, 0x245E5Cu);
    ctx->pc = 0x245E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E54u;
    // 0x245e58: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x245E54u, 0x245E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E5Cu;
label_245e5c:
    // 0x245e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x245e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_245e60:
    // 0x245e60: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x245e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_245e64:
    // 0x245e64: 0xc089e34  jal         func_2278D0
label_245e68:
    if (ctx->pc == 0x245E68u) {
        ctx->pc = 0x245E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E64u;
        // 0x245e68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E6Cu;
        goto label_245e6c;
    }
    ctx->pc = 0x245E64u;
    SET_GPR_U32(ctx, 31, 0x245E6Cu);
    ctx->pc = 0x245E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E64u;
    // 0x245e68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x245E64u, 0x245E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E6Cu;
label_245e6c:
    // 0x245e6c: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x245e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_245e70:
    // 0x245e70: 0xc08ef32  jal         func_23BCC8
label_245e74:
    if (ctx->pc == 0x245E74u) {
        ctx->pc = 0x245E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E70u;
        // 0x245e74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E78u;
        goto label_245e78;
    }
    ctx->pc = 0x245E70u;
    SET_GPR_U32(ctx, 31, 0x245E78u);
    ctx->pc = 0x245E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E70u;
    // 0x245e74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x245E70u, 0x245E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E78u;
label_245e78:
    // 0x245e78: 0xc08eed0  jal         func_23BB40
label_245e7c:
    if (ctx->pc == 0x245E7Cu) {
        ctx->pc = 0x245E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E78u;
        // 0x245e7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E80u;
        goto label_245e80;
    }
    ctx->pc = 0x245E78u;
    SET_GPR_U32(ctx, 31, 0x245E80u);
    ctx->pc = 0x245E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E78u;
    // 0x245e7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x245E78u, 0x245E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E80u;
label_245e80:
    // 0x245e80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x245e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_245e84:
    // 0x245e84: 0xc08ef5e  jal         func_23BD78
label_245e88:
    if (ctx->pc == 0x245E88u) {
        ctx->pc = 0x245E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E84u;
        // 0x245e88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E8Cu;
        goto label_245e8c;
    }
    ctx->pc = 0x245E84u;
    SET_GPR_U32(ctx, 31, 0x245E8Cu);
    ctx->pc = 0x245E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E84u;
    // 0x245e88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BD78u, 0x245E84u, 0x245E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245E8Cu;
label_245e8c:
    // 0x245e8c: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_245e90:
    if (ctx->pc == 0x245E90u) {
        ctx->pc = 0x245E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E8Cu;
        // 0x245e90: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245E94u;
        goto label_245e94;
    }
    ctx->pc = 0x245E8Cu;
    {
        const bool branch_taken_0x245e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E8Cu;
        // 0x245e90: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245e8c) {
            ctx->pc = 0x245DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245de0;
        }
    }
    ctx->pc = 0x245E94u;
label_245e94:
    // 0x245e94: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x245e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_245e98:
    // 0x245e98: 0xc05b88a  jal         func_16E228
label_245e9c:
    if (ctx->pc == 0x245E9Cu) {
        ctx->pc = 0x245E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245E98u;
        // 0x245e9c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245EA0u;
        goto label_245ea0;
    }
    ctx->pc = 0x245E98u;
    SET_GPR_U32(ctx, 31, 0x245EA0u);
    ctx->pc = 0x245E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x245E98u;
    // 0x245e9c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E228u, 0x245E98u, 0x245EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245EA0u;
label_245ea0:
    // 0x245ea0: 0x1000fff8  b           . + 4 + (-0x8 << 2)
label_245ea4:
    if (ctx->pc == 0x245EA4u) {
        ctx->pc = 0x245EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245EA0u;
        // 0x245ea4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x245EA8u;
        goto label_fallthrough_0x245ea0;
    }
    ctx->pc = 0x245EA0u;
    {
        const bool branch_taken_0x245ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245EA0u;
        // 0x245ea4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245ea0) {
            ctx->pc = 0x245E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_245e84;
        }
    }
label_fallthrough_0x245ea0:
    ctx->pc = 0x245EA8u;
}
