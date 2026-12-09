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

// Function: sub_00232BE8
// Address: 0x232be8 - 0x232dd0
void sub_00232BE8_0x232be8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232BE8_0x232be8");
#endif

    switch (ctx->pc) {
        case 0x232be8u: goto label_232be8;
        case 0x232becu: goto label_232bec;
        case 0x232bf0u: goto label_232bf0;
        case 0x232bf4u: goto label_232bf4;
        case 0x232bf8u: goto label_232bf8;
        case 0x232bfcu: goto label_232bfc;
        case 0x232c00u: goto label_232c00;
        case 0x232c04u: goto label_232c04;
        case 0x232c08u: goto label_232c08;
        case 0x232c0cu: goto label_232c0c;
        case 0x232c10u: goto label_232c10;
        case 0x232c14u: goto label_232c14;
        case 0x232c18u: goto label_232c18;
        case 0x232c1cu: goto label_232c1c;
        case 0x232c20u: goto label_232c20;
        case 0x232c24u: goto label_232c24;
        case 0x232c28u: goto label_232c28;
        case 0x232c2cu: goto label_232c2c;
        case 0x232c30u: goto label_232c30;
        case 0x232c34u: goto label_232c34;
        case 0x232c38u: goto label_232c38;
        case 0x232c3cu: goto label_232c3c;
        case 0x232c40u: goto label_232c40;
        case 0x232c44u: goto label_232c44;
        case 0x232c48u: goto label_232c48;
        case 0x232c4cu: goto label_232c4c;
        case 0x232c50u: goto label_232c50;
        case 0x232c54u: goto label_232c54;
        case 0x232c58u: goto label_232c58;
        case 0x232c5cu: goto label_232c5c;
        case 0x232c60u: goto label_232c60;
        case 0x232c64u: goto label_232c64;
        case 0x232c68u: goto label_232c68;
        case 0x232c6cu: goto label_232c6c;
        case 0x232c70u: goto label_232c70;
        case 0x232c74u: goto label_232c74;
        case 0x232c78u: goto label_232c78;
        case 0x232c7cu: goto label_232c7c;
        case 0x232c80u: goto label_232c80;
        case 0x232c84u: goto label_232c84;
        case 0x232c88u: goto label_232c88;
        case 0x232c8cu: goto label_232c8c;
        case 0x232c90u: goto label_232c90;
        case 0x232c94u: goto label_232c94;
        case 0x232c98u: goto label_232c98;
        case 0x232c9cu: goto label_232c9c;
        case 0x232ca0u: goto label_232ca0;
        case 0x232ca4u: goto label_232ca4;
        case 0x232ca8u: goto label_232ca8;
        case 0x232cacu: goto label_232cac;
        case 0x232cb0u: goto label_232cb0;
        case 0x232cb4u: goto label_232cb4;
        case 0x232cb8u: goto label_232cb8;
        case 0x232cbcu: goto label_232cbc;
        case 0x232cc0u: goto label_232cc0;
        case 0x232cc4u: goto label_232cc4;
        case 0x232cc8u: goto label_232cc8;
        case 0x232cccu: goto label_232ccc;
        case 0x232cd0u: goto label_232cd0;
        case 0x232cd4u: goto label_232cd4;
        case 0x232cd8u: goto label_232cd8;
        case 0x232cdcu: goto label_232cdc;
        case 0x232ce0u: goto label_232ce0;
        case 0x232ce4u: goto label_232ce4;
        case 0x232ce8u: goto label_232ce8;
        case 0x232cecu: goto label_232cec;
        case 0x232cf0u: goto label_232cf0;
        case 0x232cf4u: goto label_232cf4;
        case 0x232cf8u: goto label_232cf8;
        case 0x232cfcu: goto label_232cfc;
        case 0x232d00u: goto label_232d00;
        case 0x232d04u: goto label_232d04;
        case 0x232d08u: goto label_232d08;
        case 0x232d0cu: goto label_232d0c;
        case 0x232d10u: goto label_232d10;
        case 0x232d14u: goto label_232d14;
        case 0x232d18u: goto label_232d18;
        case 0x232d1cu: goto label_232d1c;
        case 0x232d20u: goto label_232d20;
        case 0x232d24u: goto label_232d24;
        case 0x232d28u: goto label_232d28;
        case 0x232d2cu: goto label_232d2c;
        case 0x232d30u: goto label_232d30;
        case 0x232d34u: goto label_232d34;
        case 0x232d38u: goto label_232d38;
        case 0x232d3cu: goto label_232d3c;
        case 0x232d40u: goto label_232d40;
        case 0x232d44u: goto label_232d44;
        case 0x232d48u: goto label_232d48;
        case 0x232d4cu: goto label_232d4c;
        case 0x232d50u: goto label_232d50;
        case 0x232d54u: goto label_232d54;
        case 0x232d58u: goto label_232d58;
        case 0x232d5cu: goto label_232d5c;
        case 0x232d60u: goto label_232d60;
        case 0x232d64u: goto label_232d64;
        case 0x232d68u: goto label_232d68;
        case 0x232d6cu: goto label_232d6c;
        case 0x232d70u: goto label_232d70;
        case 0x232d74u: goto label_232d74;
        case 0x232d78u: goto label_232d78;
        case 0x232d7cu: goto label_232d7c;
        case 0x232d80u: goto label_232d80;
        case 0x232d84u: goto label_232d84;
        case 0x232d88u: goto label_232d88;
        case 0x232d8cu: goto label_232d8c;
        case 0x232d90u: goto label_232d90;
        case 0x232d94u: goto label_232d94;
        case 0x232d98u: goto label_232d98;
        case 0x232d9cu: goto label_232d9c;
        case 0x232da0u: goto label_232da0;
        case 0x232da4u: goto label_232da4;
        case 0x232da8u: goto label_232da8;
        case 0x232dacu: goto label_232dac;
        case 0x232db0u: goto label_232db0;
        case 0x232db4u: goto label_232db4;
        case 0x232db8u: goto label_232db8;
        case 0x232dbcu: goto label_232dbc;
        case 0x232dc0u: goto label_232dc0;
        case 0x232dc4u: goto label_232dc4;
        case 0x232dc8u: goto label_232dc8;
        case 0x232dccu: goto label_232dcc;
        default: break;
    }

    ctx->pc = 0x232be8u;

label_232be8:
    // 0x232be8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x232be8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_232bec:
    // 0x232bec: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x232becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_232bf0:
    // 0x232bf0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x232bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_232bf4:
    // 0x232bf4: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x232bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_232bf8:
    // 0x232bf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x232bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232bfc:
    // 0x232bfc: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x232bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_232c00:
    // 0x232c00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x232c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_232c04:
    // 0x232c04: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x232c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
label_232c08:
    // 0x232c08: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x232c08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_232c0c:
    // 0x232c0c: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x232c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_232c10:
    // 0x232c10: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x232c10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_232c14:
    // 0x232c14: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x232c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
label_232c18:
    // 0x232c18: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x232c18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_232c1c:
    // 0x232c1c: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x232c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
label_232c20:
    // 0x232c20: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_232c24:
    if (ctx->pc == 0x232C24u) {
        ctx->pc = 0x232C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C20u;
        // 0x232c24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C28u;
        goto label_232c28;
    }
    ctx->pc = 0x232C20u;
    {
        const bool branch_taken_0x232c20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C20u;
        // 0x232c24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c20) {
            ctx->pc = 0x232C44u;
            goto label_232c44;
        }
    }
    ctx->pc = 0x232C28u;
label_232c28:
    // 0x232c28: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x232c28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
label_232c2c:
    // 0x232c2c: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x232c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
label_232c30:
    // 0x232c30: 0x24a5bda0  addiu       $a1, $a1, -0x4260
    ctx->pc = 0x232c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950304));
label_232c34:
    // 0x232c34: 0x24c681b0  addiu       $a2, $a2, -0x7E50
    ctx->pc = 0x232c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934960));
label_232c38:
    // 0x232c38: 0xc07b2c6  jal         func_1ECB18
label_232c3c:
    if (ctx->pc == 0x232C3Cu) {
        ctx->pc = 0x232C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C38u;
        // 0x232c3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C40u;
        goto label_232c40;
    }
    ctx->pc = 0x232C38u;
    SET_GPR_U32(ctx, 31, 0x232C40u);
    ctx->pc = 0x232C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C38u;
    // 0x232c3c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECB18u, 0x232C38u, 0x232C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C40u;
label_232c40:
    // 0x232c40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x232c40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_232c44:
    // 0x232c44: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_232c48:
    if (ctx->pc == 0x232C48u) {
        ctx->pc = 0x232C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C44u;
        // 0x232c48: 0x27b60010  addiu       $s6, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C4Cu;
        goto label_232c4c;
    }
    ctx->pc = 0x232C44u;
    {
        const bool branch_taken_0x232c44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x232C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C44u;
        // 0x232c48: 0x27b60010  addiu       $s6, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c44) {
            ctx->pc = 0x232CF4u;
            goto label_232cf4;
        }
    }
    ctx->pc = 0x232C4Cu;
label_232c4c:
    // 0x232c4c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x232c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_232c50:
    // 0x232c50: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x232c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_232c54:
    // 0x232c54: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x232c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_232c58:
    // 0x232c58: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x232c58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_232c5c:
    // 0x232c5c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x232c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_232c60:
    // 0x232c60: 0xc05af22  jal         func_16BC88
label_232c64:
    if (ctx->pc == 0x232C64u) {
        ctx->pc = 0x232C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C60u;
        // 0x232c64: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C68u;
        goto label_232c68;
    }
    ctx->pc = 0x232C60u;
    SET_GPR_U32(ctx, 31, 0x232C68u);
    ctx->pc = 0x232C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C60u;
    // 0x232c64: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16BC88u, 0x232C60u, 0x232C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C68u;
label_232c68:
    // 0x232c68: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x232c68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_232c6c:
    // 0x232c6c: 0x144f0018  bne         $v0, $t7, . + 4 + (0x18 << 2)
label_232c70:
    if (ctx->pc == 0x232C70u) {
        ctx->pc = 0x232C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C6Cu;
        // 0x232c70: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C74u;
        goto label_232c74;
    }
    ctx->pc = 0x232C6Cu;
    {
        const bool branch_taken_0x232c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        ctx->pc = 0x232C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C6Cu;
        // 0x232c70: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232c6c) {
            ctx->pc = 0x232CD0u;
            goto label_232cd0;
        }
    }
    ctx->pc = 0x232C74u;
label_232c74:
    // 0x232c74: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x232c74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_232c78:
    // 0x232c78: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x232c78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232c7c:
    // 0x232c7c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x232c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_232c80:
    // 0x232c80: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x232c80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_232c84:
    // 0x232c84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x232c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_232c88:
    // 0x232c88: 0xc08d2a2  jal         func_234A88
label_232c8c:
    if (ctx->pc == 0x232C8Cu) {
        ctx->pc = 0x232C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C88u;
        // 0x232c8c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232C90u;
        goto label_232c90;
    }
    ctx->pc = 0x232C88u;
    SET_GPR_U32(ctx, 31, 0x232C90u);
    ctx->pc = 0x232C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C88u;
    // 0x232c8c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A88u, 0x232C88u, 0x232C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232C90u;
label_232c90:
    // 0x232c90: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x232c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_232c94:
    // 0x232c94: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x232c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_232c98:
    // 0x232c98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x232c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_232c9c:
    // 0x232c9c: 0xc08d2bc  jal         func_234AF0
label_232ca0:
    if (ctx->pc == 0x232CA0u) {
        ctx->pc = 0x232CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232C9Cu;
        // 0x232ca0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CA4u;
        goto label_232ca4;
    }
    ctx->pc = 0x232C9Cu;
    SET_GPR_U32(ctx, 31, 0x232CA4u);
    ctx->pc = 0x232CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232C9Cu;
    // 0x232ca0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234AF0u, 0x232C9Cu, 0x232CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CA4u;
label_232ca4:
    // 0x232ca4: 0x8fac0060  lw          $t4, 0x60($sp)
    ctx->pc = 0x232ca4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_232ca8:
    // 0x232ca8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x232ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_232cac:
    // 0x232cac: 0x93af0064  lbu         $t7, 0x64($sp)
    ctx->pc = 0x232cacu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 100)));
label_232cb0:
    // 0x232cb0: 0x8fae0020  lw          $t6, 0x20($sp)
    ctx->pc = 0x232cb0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_232cb4:
    // 0x232cb4: 0x258d0010  addiu       $t5, $t4, 0x10
    ctx->pc = 0x232cb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 12), 16));
label_232cb8:
    // 0x232cb8: 0xa3af0054  sb          $t7, 0x54($sp)
    ctx->pc = 0x232cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 84), (uint8_t)GPR_U32(ctx, 15));
label_232cbc:
    // 0x232cbc: 0xafae0018  sw          $t6, 0x18($sp)
    ctx->pc = 0x232cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 14));
label_232cc0:
    // 0x232cc0: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x232cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
label_232cc4:
    // 0x232cc4: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x232cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
label_232cc8:
    // 0x232cc8: 0xc08f056  jal         func_23C158
label_232ccc:
    if (ctx->pc == 0x232CCCu) {
        ctx->pc = 0x232CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CC8u;
        // 0x232ccc: 0xafad0024  sw          $t5, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CD0u;
        goto label_232cd0;
    }
    ctx->pc = 0x232CC8u;
    SET_GPR_U32(ctx, 31, 0x232CD0u);
    ctx->pc = 0x232CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232CC8u;
    // 0x232ccc: 0xafad0024  sw          $t5, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C158u, 0x232CC8u, 0x232CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232CD0u;
label_232cd0:
    // 0x232cd0: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x232cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_232cd4:
    // 0x232cd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x232cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_232cd8:
    // 0x232cd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x232cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_232cdc:
    // 0x232cdc: 0x8dcf0044  lw          $t7, 0x44($t6)
    ctx->pc = 0x232cdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 68)));
label_232ce0:
    // 0x232ce0: 0x1e0f809  jalr        $t7
label_232ce4:
    if (ctx->pc == 0x232CE4u) {
        ctx->pc = 0x232CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CE0u;
        // 0x232ce4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CE8u;
        goto label_232ce8;
    }
    ctx->pc = 0x232CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232CE8u);
        ctx->pc = 0x232CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CE0u;
        // 0x232ce4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232CE0u, 0x232CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232CE8u;
label_232ce8:
    // 0x232ce8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x232ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232cec:
    // 0x232cec: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_232cf0:
    if (ctx->pc == 0x232CF0u) {
        ctx->pc = 0x232CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232CECu;
        // 0x232cf0: 0x8cae0000  lw          $t6, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232CF4u;
        goto label_232cf4;
    }
    ctx->pc = 0x232CECu;
    {
        const bool branch_taken_0x232cec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x232cec) {
            ctx->pc = 0x232CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232CECu;
            // 0x232cf0: 0x8cae0000  lw          $t6, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232D24u;
            goto label_232d24;
        }
    }
    ctx->pc = 0x232CF4u;
label_232cf4:
    // 0x232cf4: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x232cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
label_232cf8:
    // 0x232cf8: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x232cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_232cfc:
    // 0x232cfc: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x232cfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_232d00:
    // 0x232d00: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x232d00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_232d04:
    // 0x232d04: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x232d04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_232d08:
    // 0x232d08: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x232d08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_232d0c:
    // 0x232d0c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x232d0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_232d10:
    // 0x232d10: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x232d10u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_232d14:
    // 0x232d14: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x232d14u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_232d18:
    // 0x232d18: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x232d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_232d1c:
    // 0x232d1c: 0x3e00008  jr          $ra
label_232d20:
    if (ctx->pc == 0x232D20u) {
        ctx->pc = 0x232D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D1Cu;
        // 0x232d20: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D24u;
        goto label_232d24;
    }
    ctx->pc = 0x232D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D1Cu;
        // 0x232d20: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232D24u;
label_232d24:
    // 0x232d24: 0x8dcf0064  lw          $t7, 0x64($t6)
    ctx->pc = 0x232d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 100)));
label_232d28:
    // 0x232d28: 0x1e0f809  jalr        $t7
label_232d2c:
    if (ctx->pc == 0x232D2Cu) {
        ctx->pc = 0x232D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D28u;
        // 0x232d2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D30u;
        goto label_232d30;
    }
    ctx->pc = 0x232D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232D30u);
        ctx->pc = 0x232D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D28u;
        // 0x232d2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232D28u, 0x232D30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232D30u;
label_232d30:
    // 0x232d30: 0x8fae0010  lw          $t6, 0x10($sp)
    ctx->pc = 0x232d30u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232d34:
    // 0x232d34: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x232d34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
label_232d38:
    // 0x232d38: 0x91ecbdb4  lbu         $t4, -0x424C($t7)
    ctx->pc = 0x232d38u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 4294950324)));
label_232d3c:
    // 0x232d3c: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x232d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
label_232d40:
    // 0x232d40: 0x8dcdfff4  lw          $t5, -0xC($t6)
    ctx->pc = 0x232d40u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967284)));
label_232d44:
    // 0x232d44: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x232d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_232d48:
    // 0x232d48: 0x24c6aeb0  addiu       $a2, $a2, -0x5150
    ctx->pc = 0x232d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946480));
label_232d4c:
    // 0x232d4c: 0x1cd7021  addu        $t6, $t6, $t5
    ctx->pc = 0x232d4cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 13)));
label_232d50:
    // 0x232d50: 0xa1cc0000  sb          $t4, 0x0($t6)
    ctx->pc = 0x232d50u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 12));
label_232d54:
    // 0x232d54: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x232d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_232d58:
    // 0x232d58: 0xc0803d2  jal         func_200F48
label_232d5c:
    if (ctx->pc == 0x232D5Cu) {
        ctx->pc = 0x232D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D58u;
        // 0x232d5c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D60u;
        goto label_232d60;
    }
    ctx->pc = 0x232D58u;
    SET_GPR_U32(ctx, 31, 0x232D60u);
    ctx->pc = 0x232D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232D58u;
    // 0x232d5c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200F48u, 0x232D58u, 0x232D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D60u;
label_232d60:
    // 0x232d60: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x232d60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_232d64:
    // 0x232d64: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x232d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_232d68:
    // 0x232d68: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x232d68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_232d6c:
    // 0x232d6c: 0xc089f48  jal         func_227D20
label_232d70:
    if (ctx->pc == 0x232D70u) {
        ctx->pc = 0x232D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D6Cu;
        // 0x232d70: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D74u;
        goto label_232d74;
    }
    ctx->pc = 0x232D6Cu;
    SET_GPR_U32(ctx, 31, 0x232D74u);
    ctx->pc = 0x232D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232D6Cu;
    // 0x232d70: 0x2484fff4  addiu       $a0, $a0, -0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227D20u, 0x232D6Cu, 0x232D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232D74u;
label_232d74:
    // 0x232d74: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232d78:
    // 0x232d78: 0x1080ffe1  beqz        $a0, . + 4 + (-0x1F << 2)
label_232d7c:
    if (ctx->pc == 0x232D7Cu) {
        ctx->pc = 0x232D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D78u;
        // 0x232d7c: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232D80u;
        goto label_232d80;
    }
    ctx->pc = 0x232D78u;
    {
        const bool branch_taken_0x232d78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x232D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232D78u;
        // 0x232d7c: 0xdfb00070  ld          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232d78) {
            ctx->pc = 0x232D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232d00;
        }
    }
    ctx->pc = 0x232D80u;
label_232d80:
    // 0x232d80: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232d80u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232d84:
    // 0x232d84: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x232d84u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_232d88:
    // 0x232d88: 0x1e0f809  jalr        $t7
label_232d8c:
    if (ctx->pc == 0x232D8Cu) {
        ctx->pc = 0x232D90u;
        goto label_232d90;
    }
    ctx->pc = 0x232D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232D90u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232D88u, 0x232D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232D90u;
label_232d90:
    // 0x232d90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232d94:
    // 0x232d94: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x232d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232d98:
    // 0x232d98: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x232d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_232d9c:
    // 0x232d9c: 0x40f809  jalr        $v0
label_232da0:
    if (ctx->pc == 0x232DA0u) {
        ctx->pc = 0x232DA4u;
        goto label_232da4;
    }
    ctx->pc = 0x232D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232DA4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232D9Cu, 0x232DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232DA4u;
label_232da4:
    // 0x232da4: 0x5440ffd5  bnel        $v0, $zero, . + 4 + (-0x2B << 2)
label_232da8:
    if (ctx->pc == 0x232DA8u) {
        ctx->pc = 0x232DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DA4u;
        // 0x232da8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232DACu;
        goto label_232dac;
    }
    ctx->pc = 0x232DA4u;
    {
        const bool branch_taken_0x232da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232da4) {
            ctx->pc = 0x232DA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232DA4u;
            // 0x232da8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232cfc;
        }
    }
    ctx->pc = 0x232DACu;
label_232dac:
    // 0x232dac: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x232dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_232db0:
    // 0x232db0: 0x5080ffd2  beql        $a0, $zero, . + 4 + (-0x2E << 2)
label_232db4:
    if (ctx->pc == 0x232DB4u) {
        ctx->pc = 0x232DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DB0u;
        // 0x232db4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232DB8u;
        goto label_232db8;
    }
    ctx->pc = 0x232DB0u;
    {
        const bool branch_taken_0x232db0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x232db0) {
            ctx->pc = 0x232DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232DB0u;
            // 0x232db4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232cfc;
        }
    }
    ctx->pc = 0x232DB8u;
label_232db8:
    // 0x232db8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x232db8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_232dbc:
    // 0x232dbc: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x232dbcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_232dc0:
    // 0x232dc0: 0x1e0f809  jalr        $t7
label_232dc4:
    if (ctx->pc == 0x232DC4u) {
        ctx->pc = 0x232DC8u;
        goto label_232dc8;
    }
    ctx->pc = 0x232DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x232DC8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232DC0u, 0x232DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232DC8u;
label_232dc8:
    // 0x232dc8: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
label_232dcc:
    if (ctx->pc == 0x232DCCu) {
        ctx->pc = 0x232DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DC8u;
        // 0x232dcc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232DD0u;
        goto label_fallthrough_0x232dc8;
    }
    ctx->pc = 0x232DC8u;
    {
        const bool branch_taken_0x232dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232DC8u;
        // 0x232dcc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232dc8) {
            ctx->pc = 0x232CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_232cfc;
        }
    }
label_fallthrough_0x232dc8:
    ctx->pc = 0x232DD0u;
}
