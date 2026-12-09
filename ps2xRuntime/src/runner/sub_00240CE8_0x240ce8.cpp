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

// Function: sub_00240CE8
// Address: 0x240ce8 - 0x240e00
void sub_00240CE8_0x240ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240CE8_0x240ce8");
#endif

    switch (ctx->pc) {
        case 0x240ce8u: goto label_240ce8;
        case 0x240cecu: goto label_240cec;
        case 0x240cf0u: goto label_240cf0;
        case 0x240cf4u: goto label_240cf4;
        case 0x240cf8u: goto label_240cf8;
        case 0x240cfcu: goto label_240cfc;
        case 0x240d00u: goto label_240d00;
        case 0x240d04u: goto label_240d04;
        case 0x240d08u: goto label_240d08;
        case 0x240d0cu: goto label_240d0c;
        case 0x240d10u: goto label_240d10;
        case 0x240d14u: goto label_240d14;
        case 0x240d18u: goto label_240d18;
        case 0x240d1cu: goto label_240d1c;
        case 0x240d20u: goto label_240d20;
        case 0x240d24u: goto label_240d24;
        case 0x240d28u: goto label_240d28;
        case 0x240d2cu: goto label_240d2c;
        case 0x240d30u: goto label_240d30;
        case 0x240d34u: goto label_240d34;
        case 0x240d38u: goto label_240d38;
        case 0x240d3cu: goto label_240d3c;
        case 0x240d40u: goto label_240d40;
        case 0x240d44u: goto label_240d44;
        case 0x240d48u: goto label_240d48;
        case 0x240d4cu: goto label_240d4c;
        case 0x240d50u: goto label_240d50;
        case 0x240d54u: goto label_240d54;
        case 0x240d58u: goto label_240d58;
        case 0x240d5cu: goto label_240d5c;
        case 0x240d60u: goto label_240d60;
        case 0x240d64u: goto label_240d64;
        case 0x240d68u: goto label_240d68;
        case 0x240d6cu: goto label_240d6c;
        case 0x240d70u: goto label_240d70;
        case 0x240d74u: goto label_240d74;
        case 0x240d78u: goto label_240d78;
        case 0x240d7cu: goto label_240d7c;
        case 0x240d80u: goto label_240d80;
        case 0x240d84u: goto label_240d84;
        case 0x240d88u: goto label_240d88;
        case 0x240d8cu: goto label_240d8c;
        case 0x240d90u: goto label_240d90;
        case 0x240d94u: goto label_240d94;
        case 0x240d98u: goto label_240d98;
        case 0x240d9cu: goto label_240d9c;
        case 0x240da0u: goto label_240da0;
        case 0x240da4u: goto label_240da4;
        case 0x240da8u: goto label_240da8;
        case 0x240dacu: goto label_240dac;
        case 0x240db0u: goto label_240db0;
        case 0x240db4u: goto label_240db4;
        case 0x240db8u: goto label_240db8;
        case 0x240dbcu: goto label_240dbc;
        case 0x240dc0u: goto label_240dc0;
        case 0x240dc4u: goto label_240dc4;
        case 0x240dc8u: goto label_240dc8;
        case 0x240dccu: goto label_240dcc;
        case 0x240dd0u: goto label_240dd0;
        case 0x240dd4u: goto label_240dd4;
        case 0x240dd8u: goto label_240dd8;
        case 0x240ddcu: goto label_240ddc;
        case 0x240de0u: goto label_240de0;
        case 0x240de4u: goto label_240de4;
        case 0x240de8u: goto label_240de8;
        case 0x240decu: goto label_240dec;
        case 0x240df0u: goto label_240df0;
        case 0x240df4u: goto label_240df4;
        case 0x240df8u: goto label_240df8;
        case 0x240dfcu: goto label_240dfc;
        default: break;
    }

    ctx->pc = 0x240ce8u;

label_240ce8:
    // 0x240ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x240ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_240cec:
    // 0x240cec: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x240cecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_240cf0:
    // 0x240cf0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x240cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_240cf4:
    // 0x240cf4: 0x25ef7460  addiu       $t7, $t7, 0x7460
    ctx->pc = 0x240cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 29792));
label_240cf8:
    // 0x240cf8: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x240cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_240cfc:
    // 0x240cfc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x240cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_240d00:
    // 0x240d00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x240d00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_240d04:
    // 0x240d04: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x240d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_240d08:
    // 0x240d08: 0x26300020  addiu       $s0, $s1, 0x20
    ctx->pc = 0x240d08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_240d0c:
    // 0x240d0c: 0x8c840020  lw          $a0, 0x20($a0)
    ctx->pc = 0x240d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_240d10:
    // 0x240d10: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_240d14:
    if (ctx->pc == 0x240D14u) {
        ctx->pc = 0x240D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D10u;
        // 0x240d14: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D18u;
        goto label_240d18;
    }
    ctx->pc = 0x240D10u;
    {
        const bool branch_taken_0x240d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D10u;
        // 0x240d14: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d10) {
            ctx->pc = 0x240D64u;
            goto label_240d64;
        }
    }
    ctx->pc = 0x240D18u;
label_240d18:
    // 0x240d18: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240d18u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240d1c:
    // 0x240d1c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x240d1cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_240d20:
    // 0x240d20: 0x1e0f809  jalr        $t7
label_240d24:
    if (ctx->pc == 0x240D24u) {
        ctx->pc = 0x240D28u;
        goto label_240d28;
    }
    ctx->pc = 0x240D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240D28u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240D20u, 0x240D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240D28u;
label_240d28:
    // 0x240d28: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x240d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_240d2c:
    // 0x240d2c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240d2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240d30:
    // 0x240d30: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x240d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_240d34:
    // 0x240d34: 0x40f809  jalr        $v0
label_240d38:
    if (ctx->pc == 0x240D38u) {
        ctx->pc = 0x240D3Cu;
        goto label_240d3c;
    }
    ctx->pc = 0x240D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240D3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240D34u, 0x240D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240D3Cu;
label_240d3c:
    // 0x240d3c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_240d40:
    if (ctx->pc == 0x240D40u) {
        ctx->pc = 0x240D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D3Cu;
        // 0x240d40: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D44u;
        goto label_240d44;
    }
    ctx->pc = 0x240D3Cu;
    {
        const bool branch_taken_0x240d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240d3c) {
            ctx->pc = 0x240D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240D3Cu;
            // 0x240d40: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240D64u;
            goto label_240d64;
        }
    }
    ctx->pc = 0x240D44u;
label_240d44:
    // 0x240d44: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x240d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_240d48:
    // 0x240d48: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_240d4c:
    if (ctx->pc == 0x240D4Cu) {
        ctx->pc = 0x240D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D48u;
        // 0x240d4c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D50u;
        goto label_240d50;
    }
    ctx->pc = 0x240D48u;
    {
        const bool branch_taken_0x240d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240d48) {
            ctx->pc = 0x240D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240D48u;
            // 0x240d4c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240D64u;
            goto label_240d64;
        }
    }
    ctx->pc = 0x240D50u;
label_240d50:
    // 0x240d50: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240d50u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240d54:
    // 0x240d54: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x240d54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_240d58:
    // 0x240d58: 0x1e0f809  jalr        $t7
label_240d5c:
    if (ctx->pc == 0x240D5Cu) {
        ctx->pc = 0x240D60u;
        goto label_240d60;
    }
    ctx->pc = 0x240D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240D60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240D58u, 0x240D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240D60u;
label_240d60:
    // 0x240d60: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x240d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_240d64:
    // 0x240d64: 0x26300018  addiu       $s0, $s1, 0x18
    ctx->pc = 0x240d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_240d68:
    // 0x240d68: 0x26320014  addiu       $s2, $s1, 0x14
    ctx->pc = 0x240d68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_240d6c:
    // 0x240d6c: 0xc089ee2  jal         func_227B88
label_240d70:
    if (ctx->pc == 0x240D70u) {
        ctx->pc = 0x240D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D6Cu;
        // 0x240d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D74u;
        goto label_240d74;
    }
    ctx->pc = 0x240D6Cu;
    SET_GPR_U32(ctx, 31, 0x240D74u);
    ctx->pc = 0x240D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D6Cu;
    // 0x240d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x240D6Cu, 0x240D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D74u;
label_240d74:
    // 0x240d74: 0xc089c6e  jal         func_2271B8
label_240d78:
    if (ctx->pc == 0x240D78u) {
        ctx->pc = 0x240D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D74u;
        // 0x240d78: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D7Cu;
        goto label_240d7c;
    }
    ctx->pc = 0x240D74u;
    SET_GPR_U32(ctx, 31, 0x240D7Cu);
    ctx->pc = 0x240D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D74u;
    // 0x240d78: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x240D74u, 0x240D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D7Cu;
label_240d7c:
    // 0x240d7c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x240d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_240d80:
    // 0x240d80: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_240d84:
    if (ctx->pc == 0x240D84u) {
        ctx->pc = 0x240D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D80u;
        // 0x240d84: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D88u;
        goto label_240d88;
    }
    ctx->pc = 0x240D80u;
    {
        const bool branch_taken_0x240d80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D80u;
        // 0x240d84: 0x3c0f0035  lui         $t7, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d80) {
            ctx->pc = 0x240DD8u;
            goto label_240dd8;
        }
    }
    ctx->pc = 0x240D88u;
label_240d88:
    // 0x240d88: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240d88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240d8c:
    // 0x240d8c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x240d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_240d90:
    // 0x240d90: 0x1e0f809  jalr        $t7
label_240d94:
    if (ctx->pc == 0x240D94u) {
        ctx->pc = 0x240D98u;
        goto label_240d98;
    }
    ctx->pc = 0x240D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240D98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240D90u, 0x240D98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240D98u;
label_240d98:
    // 0x240d98: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x240d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_240d9c:
    // 0x240d9c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x240d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240da0:
    // 0x240da0: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x240da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_240da4:
    // 0x240da4: 0x40f809  jalr        $v0
label_240da8:
    if (ctx->pc == 0x240DA8u) {
        ctx->pc = 0x240DACu;
        goto label_240dac;
    }
    ctx->pc = 0x240DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240DACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240DA4u, 0x240DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240DACu;
label_240dac:
    // 0x240dac: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_240db0:
    if (ctx->pc == 0x240DB0u) {
        ctx->pc = 0x240DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DACu;
        // 0x240db0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240DB4u;
        goto label_240db4;
    }
    ctx->pc = 0x240DACu;
    {
        const bool branch_taken_0x240dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240dac) {
            ctx->pc = 0x240DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240DACu;
            // 0x240db0: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240DD4u;
            goto label_240dd4;
        }
    }
    ctx->pc = 0x240DB4u;
label_240db4:
    // 0x240db4: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x240db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_240db8:
    // 0x240db8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_240dbc:
    if (ctx->pc == 0x240DBCu) {
        ctx->pc = 0x240DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DB8u;
        // 0x240dbc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240DC0u;
        goto label_240dc0;
    }
    ctx->pc = 0x240DB8u;
    {
        const bool branch_taken_0x240db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240db8) {
            ctx->pc = 0x240DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240DB8u;
            // 0x240dbc: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240DD4u;
            goto label_240dd4;
        }
    }
    ctx->pc = 0x240DC0u;
label_240dc0:
    // 0x240dc0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x240dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_240dc4:
    // 0x240dc4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x240dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_240dc8:
    // 0x240dc8: 0x1e0f809  jalr        $t7
label_240dcc:
    if (ctx->pc == 0x240DCCu) {
        ctx->pc = 0x240DD0u;
        goto label_240dd0;
    }
    ctx->pc = 0x240DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x240DD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240DC8u, 0x240DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240DD0u;
label_240dd0:
    // 0x240dd0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x240dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_240dd4:
    // 0x240dd4: 0x3c0f0035  lui         $t7, 0x35
    ctx->pc = 0x240dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)53 << 16));
label_240dd8:
    // 0x240dd8: 0x2624fffc  addiu       $a0, $s1, -0x4
    ctx->pc = 0x240dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_240ddc:
    // 0x240ddc: 0x25ef8600  addiu       $t7, $t7, -0x7A00
    ctx->pc = 0x240ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294936064));
label_240de0:
    // 0x240de0: 0xc089c6e  jal         func_2271B8
label_240de4:
    if (ctx->pc == 0x240DE4u) {
        ctx->pc = 0x240DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DE0u;
        // 0x240de4: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240DE8u;
        goto label_240de8;
    }
    ctx->pc = 0x240DE0u;
    SET_GPR_U32(ctx, 31, 0x240DE8u);
    ctx->pc = 0x240DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240DE0u;
    // 0x240de4: 0xae2f0000  sw          $t7, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x240DE0u, 0x240DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240DE8u;
label_240de8:
    // 0x240de8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x240de8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_240dec:
    // 0x240dec: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x240decu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_240df0:
    // 0x240df0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x240df0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_240df4:
    // 0x240df4: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x240df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_240df8:
    // 0x240df8: 0x3e00008  jr          $ra
label_240dfc:
    if (ctx->pc == 0x240DFCu) {
        ctx->pc = 0x240DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DF8u;
        // 0x240dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240E00u;
        goto label_fallthrough_0x240df8;
    }
    ctx->pc = 0x240DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DF8u;
        // 0x240dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240df8:
    ctx->pc = 0x240E00u;
}
