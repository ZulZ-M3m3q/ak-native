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

// Function: sub_001C8D28
// Address: 0x1c8d28 - 0x1c8e2c
void sub_001C8D28_0x1c8d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8D28_0x1c8d28");
#endif

    switch (ctx->pc) {
        case 0x1c8d28u: goto label_1c8d28;
        case 0x1c8d2cu: goto label_1c8d2c;
        case 0x1c8d30u: goto label_1c8d30;
        case 0x1c8d34u: goto label_1c8d34;
        case 0x1c8d38u: goto label_1c8d38;
        case 0x1c8d3cu: goto label_1c8d3c;
        case 0x1c8d40u: goto label_1c8d40;
        case 0x1c8d44u: goto label_1c8d44;
        case 0x1c8d48u: goto label_1c8d48;
        case 0x1c8d4cu: goto label_1c8d4c;
        case 0x1c8d50u: goto label_1c8d50;
        case 0x1c8d54u: goto label_1c8d54;
        case 0x1c8d58u: goto label_1c8d58;
        case 0x1c8d5cu: goto label_1c8d5c;
        case 0x1c8d60u: goto label_1c8d60;
        case 0x1c8d64u: goto label_1c8d64;
        case 0x1c8d68u: goto label_1c8d68;
        case 0x1c8d6cu: goto label_1c8d6c;
        case 0x1c8d70u: goto label_1c8d70;
        case 0x1c8d74u: goto label_1c8d74;
        case 0x1c8d78u: goto label_1c8d78;
        case 0x1c8d7cu: goto label_1c8d7c;
        case 0x1c8d80u: goto label_1c8d80;
        case 0x1c8d84u: goto label_1c8d84;
        case 0x1c8d88u: goto label_1c8d88;
        case 0x1c8d8cu: goto label_1c8d8c;
        case 0x1c8d90u: goto label_1c8d90;
        case 0x1c8d94u: goto label_1c8d94;
        case 0x1c8d98u: goto label_1c8d98;
        case 0x1c8d9cu: goto label_1c8d9c;
        case 0x1c8da0u: goto label_1c8da0;
        case 0x1c8da4u: goto label_1c8da4;
        case 0x1c8da8u: goto label_1c8da8;
        case 0x1c8dacu: goto label_1c8dac;
        case 0x1c8db0u: goto label_1c8db0;
        case 0x1c8db4u: goto label_1c8db4;
        case 0x1c8db8u: goto label_1c8db8;
        case 0x1c8dbcu: goto label_1c8dbc;
        case 0x1c8dc0u: goto label_1c8dc0;
        case 0x1c8dc4u: goto label_1c8dc4;
        case 0x1c8dc8u: goto label_1c8dc8;
        case 0x1c8dccu: goto label_1c8dcc;
        case 0x1c8dd0u: goto label_1c8dd0;
        case 0x1c8dd4u: goto label_1c8dd4;
        case 0x1c8dd8u: goto label_1c8dd8;
        case 0x1c8ddcu: goto label_1c8ddc;
        case 0x1c8de0u: goto label_1c8de0;
        case 0x1c8de4u: goto label_1c8de4;
        case 0x1c8de8u: goto label_1c8de8;
        case 0x1c8decu: goto label_1c8dec;
        case 0x1c8df0u: goto label_1c8df0;
        case 0x1c8df4u: goto label_1c8df4;
        case 0x1c8df8u: goto label_1c8df8;
        case 0x1c8dfcu: goto label_1c8dfc;
        case 0x1c8e00u: goto label_1c8e00;
        case 0x1c8e04u: goto label_1c8e04;
        case 0x1c8e08u: goto label_1c8e08;
        case 0x1c8e0cu: goto label_1c8e0c;
        case 0x1c8e10u: goto label_1c8e10;
        case 0x1c8e14u: goto label_1c8e14;
        case 0x1c8e18u: goto label_1c8e18;
        case 0x1c8e1cu: goto label_1c8e1c;
        case 0x1c8e20u: goto label_1c8e20;
        case 0x1c8e24u: goto label_1c8e24;
        case 0x1c8e28u: goto label_1c8e28;
        default: break;
    }

    ctx->pc = 0x1c8d28u;

label_1c8d28:
    // 0x1c8d28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c8d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c8d2c:
    // 0x1c8d2c: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c8d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
label_1c8d30:
    // 0x1c8d30: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c8d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
label_1c8d34:
    // 0x1c8d34: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c8d34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c8d38:
    // 0x1c8d38: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c8d38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c8d3c:
    // 0x1c8d3c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c8d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c8d40:
    // 0x1c8d40: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c8d40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c8d44:
    // 0x1c8d44: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c8d44u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_1c8d48:
    // 0x1c8d48: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c8d48u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
label_1c8d4c:
    // 0x1c8d4c: 0xc072574  jal         func_1C95D0
label_1c8d50:
    if (ctx->pc == 0x1C8D50u) {
        ctx->pc = 0x1C8D54u;
        goto label_1c8d54;
    }
    ctx->pc = 0x1C8D4Cu;
    SET_GPR_U32(ctx, 31, 0x1C8D54u);
    ctx->pc = 0x1C95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C95D0u, 0x1C8D4Cu, 0x1C8D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D54u;
label_1c8d54:
    // 0x1c8d54: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8d54u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8d58:
    // 0x1c8d58: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c8d58u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c8d5c:
    // 0x1c8d5c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8d5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8d60:
    // 0x1c8d60: 0x5e10005  bgez        $t7, . + 4 + (0x5 << 2)
label_1c8d64:
    if (ctx->pc == 0x1C8D64u) {
        ctx->pc = 0x1C8D68u;
        goto label_1c8d68;
    }
    ctx->pc = 0x1C8D60u;
    {
        const bool branch_taken_0x1c8d60 = (GPR_S64(ctx, 15) >= 0);
        if (branch_taken_0x1c8d60) {
            ctx->pc = 0x1C8D78u;
            goto label_1c8d78;
        }
    }
    ctx->pc = 0x1C8D68u;
label_1c8d68:
    // 0x1c8d68: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c8d68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8d6c:
    // 0x1c8d6c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c8d70:
    // 0x1c8d70: 0x10000027  b           . + 4 + (0x27 << 2)
label_1c8d74:
    if (ctx->pc == 0x1C8D74u) {
        ctx->pc = 0x1C8D78u;
        goto label_1c8d78;
    }
    ctx->pc = 0x1C8D70u;
    {
        const bool branch_taken_0x1c8d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d70) {
            ctx->pc = 0x1C8E10u;
            goto label_1c8e10;
        }
    }
    ctx->pc = 0x1C8D78u;
label_1c8d78:
    // 0x1c8d78: 0x8fc40018  lw          $a0, 0x18($fp)
    ctx->pc = 0x1c8d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c8d7c:
    // 0x1c8d7c: 0xc0725f0  jal         func_1C97C0
label_1c8d80:
    if (ctx->pc == 0x1C8D80u) {
        ctx->pc = 0x1C8D84u;
        goto label_1c8d84;
    }
    ctx->pc = 0x1C8D7Cu;
    SET_GPR_U32(ctx, 31, 0x1C8D84u);
    ctx->pc = 0x1C97C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C97C0u, 0x1C8D7Cu, 0x1C8D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D84u;
label_1c8d84:
    // 0x1c8d84: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8d84u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8d88:
    // 0x1c8d88: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8d88u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c8d8c:
    // 0x1c8d8c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c8d90:
    // 0x1c8d90: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c8d94:
    if (ctx->pc == 0x1C8D94u) {
        ctx->pc = 0x1C8D98u;
        goto label_1c8d98;
    }
    ctx->pc = 0x1C8D90u;
    {
        const bool branch_taken_0x1c8d90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d90) {
            ctx->pc = 0x1C8DB4u;
            goto label_1c8db4;
        }
    }
    ctx->pc = 0x1C8D98u;
label_1c8d98:
    // 0x1c8d98: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c8d98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c8d9c:
    // 0x1c8d9c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c8da0:
    // 0x1c8da0: 0x8fcf0020  lw          $t7, 0x20($fp)
    ctx->pc = 0x1c8da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1c8da4:
    // 0x1c8da4: 0x35effffc  ori         $t7, $t7, 0xFFFC
    ctx->pc = 0x1c8da4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65532);
label_1c8da8:
    // 0x1c8da8: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8da8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c8dac:
    // 0x1c8dac: 0x10000018  b           . + 4 + (0x18 << 2)
label_1c8db0:
    if (ctx->pc == 0x1C8DB0u) {
        ctx->pc = 0x1C8DB4u;
        goto label_1c8db4;
    }
    ctx->pc = 0x1C8DACu;
    {
        const bool branch_taken_0x1c8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8dac) {
            ctx->pc = 0x1C8E10u;
            goto label_1c8e10;
        }
    }
    ctx->pc = 0x1C8DB4u;
label_1c8db4:
    // 0x1c8db4: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c8db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c8db8:
    // 0x1c8db8: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1c8db8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c8dbc:
    // 0x1c8dbc: 0xadcf0004  sw          $t7, 0x4($t6)
    ctx->pc = 0x1c8dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 4), GPR_U32(ctx, 15));
label_1c8dc0:
    // 0x1c8dc0: 0x8fce001c  lw          $t6, 0x1C($fp)
    ctx->pc = 0x1c8dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c8dc4:
    // 0x1c8dc4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8dc4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8dc8:
    // 0x1c8dc8: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8dc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8dcc:
    // 0x1c8dcc: 0xadcf0018  sw          $t7, 0x18($t6)
    ctx->pc = 0x1c8dccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 24), GPR_U32(ctx, 15));
label_1c8dd0:
    // 0x1c8dd0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c8dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c8dd4:
    // 0x1c8dd4: 0x8def0004  lw          $t7, 0x4($t7)
    ctx->pc = 0x1c8dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1c8dd8:
    // 0x1c8dd8: 0x8def001c  lw          $t7, 0x1C($t7)
    ctx->pc = 0x1c8dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 28)));
label_1c8ddc:
    // 0x1c8ddc: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x1c8ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c8de0:
    // 0x1c8de0: 0x8fc5000c  lw          $a1, 0xC($fp)
    ctx->pc = 0x1c8de0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c8de4:
    // 0x1c8de4: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c8de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c8de8:
    // 0x1c8de8: 0x1e0f809  jalr        $t7
label_1c8dec:
    if (ctx->pc == 0x1C8DECu) {
        ctx->pc = 0x1C8DF0u;
        goto label_1c8df0;
    }
    ctx->pc = 0x1C8DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C8DF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8DE8u, 0x1C8DF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C8DF0u;
label_1c8df0:
    // 0x1c8df0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c8df0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c8df4:
    // 0x1c8df4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c8df4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c8df8:
    // 0x1c8df8: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c8df8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c8dfc:
    // 0x1c8dfc: 0x8de40000  lw          $a0, 0x0($t7)
    ctx->pc = 0x1c8dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c8e00:
    // 0x1c8e00: 0xc0725bc  jal         func_1C96F0
label_1c8e04:
    if (ctx->pc == 0x1C8E04u) {
        ctx->pc = 0x1C8E08u;
        goto label_1c8e08;
    }
    ctx->pc = 0x1C8E00u;
    SET_GPR_U32(ctx, 31, 0x1C8E08u);
    ctx->pc = 0x1C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96F0u, 0x1C8E00u, 0x1C8E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E08u;
label_1c8e08:
    // 0x1c8e08: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c8e08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c8e0c:
    // 0x1c8e0c: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c8e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c8e10:
    // 0x1c8e10: 0x8fc20020  lw          $v0, 0x20($fp)
    ctx->pc = 0x1c8e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
label_1c8e14:
    // 0x1c8e14: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c8e14u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c8e18:
    // 0x1c8e18: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c8e18u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1c8e1c:
    // 0x1c8e1c: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c8e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1c8e20:
    // 0x1c8e20: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c8e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1c8e24:
    // 0x1c8e24: 0x3e00008  jr          $ra
label_1c8e28:
    if (ctx->pc == 0x1C8E28u) {
        ctx->pc = 0x1C8E2Cu;
        goto label_fallthrough_0x1c8e24;
    }
    ctx->pc = 0x1C8E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c8e24:
    ctx->pc = 0x1C8E2Cu;
}
