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

// Function: sub_001C4CD8
// Address: 0x1c4cd8 - 0x1c4dfc
void sub_001C4CD8_0x1c4cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C4CD8_0x1c4cd8");
#endif

    switch (ctx->pc) {
        case 0x1c4cd8u: goto label_1c4cd8;
        case 0x1c4cdcu: goto label_1c4cdc;
        case 0x1c4ce0u: goto label_1c4ce0;
        case 0x1c4ce4u: goto label_1c4ce4;
        case 0x1c4ce8u: goto label_1c4ce8;
        case 0x1c4cecu: goto label_1c4cec;
        case 0x1c4cf0u: goto label_1c4cf0;
        case 0x1c4cf4u: goto label_1c4cf4;
        case 0x1c4cf8u: goto label_1c4cf8;
        case 0x1c4cfcu: goto label_1c4cfc;
        case 0x1c4d00u: goto label_1c4d00;
        case 0x1c4d04u: goto label_1c4d04;
        case 0x1c4d08u: goto label_1c4d08;
        case 0x1c4d0cu: goto label_1c4d0c;
        case 0x1c4d10u: goto label_1c4d10;
        case 0x1c4d14u: goto label_1c4d14;
        case 0x1c4d18u: goto label_1c4d18;
        case 0x1c4d1cu: goto label_1c4d1c;
        case 0x1c4d20u: goto label_1c4d20;
        case 0x1c4d24u: goto label_1c4d24;
        case 0x1c4d28u: goto label_1c4d28;
        case 0x1c4d2cu: goto label_1c4d2c;
        case 0x1c4d30u: goto label_1c4d30;
        case 0x1c4d34u: goto label_1c4d34;
        case 0x1c4d38u: goto label_1c4d38;
        case 0x1c4d3cu: goto label_1c4d3c;
        case 0x1c4d40u: goto label_1c4d40;
        case 0x1c4d44u: goto label_1c4d44;
        case 0x1c4d48u: goto label_1c4d48;
        case 0x1c4d4cu: goto label_1c4d4c;
        case 0x1c4d50u: goto label_1c4d50;
        case 0x1c4d54u: goto label_1c4d54;
        case 0x1c4d58u: goto label_1c4d58;
        case 0x1c4d5cu: goto label_1c4d5c;
        case 0x1c4d60u: goto label_1c4d60;
        case 0x1c4d64u: goto label_1c4d64;
        case 0x1c4d68u: goto label_1c4d68;
        case 0x1c4d6cu: goto label_1c4d6c;
        case 0x1c4d70u: goto label_1c4d70;
        case 0x1c4d74u: goto label_1c4d74;
        case 0x1c4d78u: goto label_1c4d78;
        case 0x1c4d7cu: goto label_1c4d7c;
        case 0x1c4d80u: goto label_1c4d80;
        case 0x1c4d84u: goto label_1c4d84;
        case 0x1c4d88u: goto label_1c4d88;
        case 0x1c4d8cu: goto label_1c4d8c;
        case 0x1c4d90u: goto label_1c4d90;
        case 0x1c4d94u: goto label_1c4d94;
        case 0x1c4d98u: goto label_1c4d98;
        case 0x1c4d9cu: goto label_1c4d9c;
        case 0x1c4da0u: goto label_1c4da0;
        case 0x1c4da4u: goto label_1c4da4;
        case 0x1c4da8u: goto label_1c4da8;
        case 0x1c4dacu: goto label_1c4dac;
        case 0x1c4db0u: goto label_1c4db0;
        case 0x1c4db4u: goto label_1c4db4;
        case 0x1c4db8u: goto label_1c4db8;
        case 0x1c4dbcu: goto label_1c4dbc;
        case 0x1c4dc0u: goto label_1c4dc0;
        case 0x1c4dc4u: goto label_1c4dc4;
        case 0x1c4dc8u: goto label_1c4dc8;
        case 0x1c4dccu: goto label_1c4dcc;
        case 0x1c4dd0u: goto label_1c4dd0;
        case 0x1c4dd4u: goto label_1c4dd4;
        case 0x1c4dd8u: goto label_1c4dd8;
        case 0x1c4ddcu: goto label_1c4ddc;
        case 0x1c4de0u: goto label_1c4de0;
        case 0x1c4de4u: goto label_1c4de4;
        case 0x1c4de8u: goto label_1c4de8;
        case 0x1c4decu: goto label_1c4dec;
        case 0x1c4df0u: goto label_1c4df0;
        case 0x1c4df4u: goto label_1c4df4;
        case 0x1c4df8u: goto label_1c4df8;
        default: break;
    }

    ctx->pc = 0x1c4cd8u;

label_1c4cd8:
    // 0x1c4cd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c4cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1c4cdc:
    // 0x1c4cdc: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1c4cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
label_1c4ce0:
    // 0x1c4ce0: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1c4ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
label_1c4ce4:
    // 0x1c4ce4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c4ce4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1c4ce8:
    // 0x1c4ce8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c4ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1c4cec:
    // 0x1c4cec: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c4cecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1c4cf0:
    // 0x1c4cf0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c4cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1c4cf4:
    // 0x1c4cf4: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c4cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
label_1c4cf8:
    // 0x1c4cf8: 0xafc80010  sw          $t0, 0x10($fp)
    ctx->pc = 0x1c4cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 8));
label_1c4cfc:
    // 0x1c4cfc: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c4cfcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c4d00:
    // 0x1c4d00: 0x27ce0018  addiu       $t6, $fp, 0x18
    ctx->pc = 0x1c4d00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 24));
label_1c4d04:
    // 0x1c4d04: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c4d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4d08:
    // 0x1c4d08: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1c4d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c4d0c:
    // 0x1c4d0c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1c4d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_1c4d10:
    // 0x1c4d10: 0x1c0382d  daddu       $a3, $t6, $zero
    ctx->pc = 0x1c4d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1c4d14:
    // 0x1c4d14: 0xc071736  jal         func_1C5CD8
label_1c4d18:
    if (ctx->pc == 0x1C4D18u) {
        ctx->pc = 0x1C4D1Cu;
        goto label_1c4d1c;
    }
    ctx->pc = 0x1C4D14u;
    SET_GPR_U32(ctx, 31, 0x1C4D1Cu);
    ctx->pc = 0x1C5CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5CD8u, 0x1C4D14u, 0x1C4D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D1Cu;
label_1c4d1c:
    // 0x1c4d1c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4d1cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4d20:
    // 0x1c4d20: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c4d20u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c4d24:
    // 0x1c4d24: 0x8fcf0040  lw          $t7, 0x40($fp)
    ctx->pc = 0x1c4d24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c4d28:
    // 0x1c4d28: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c4d2c:
    if (ctx->pc == 0x1C4D2Cu) {
        ctx->pc = 0x1C4D30u;
        goto label_1c4d30;
    }
    ctx->pc = 0x1C4D28u;
    {
        const bool branch_taken_0x1c4d28 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4d28) {
            ctx->pc = 0x1C4D4Cu;
            goto label_1c4d4c;
        }
    }
    ctx->pc = 0x1C4D30u;
label_1c4d30:
    // 0x1c4d30: 0x3c0ffeff  lui         $t7, 0xFEFF
    ctx->pc = 0x1c4d30u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)65279 << 16));
label_1c4d34:
    // 0x1c4d34: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c4d34u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c4d38:
    // 0x1c4d38: 0x8fcf0048  lw          $t7, 0x48($fp)
    ctx->pc = 0x1c4d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c4d3c:
    // 0x1c4d3c: 0x35effffe  ori         $t7, $t7, 0xFFFE
    ctx->pc = 0x1c4d3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65534);
label_1c4d40:
    // 0x1c4d40: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c4d40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c4d44:
    // 0x1c4d44: 0x10000026  b           . + 4 + (0x26 << 2)
label_1c4d48:
    if (ctx->pc == 0x1C4D48u) {
        ctx->pc = 0x1C4D4Cu;
        goto label_1c4d4c;
    }
    ctx->pc = 0x1C4D44u;
    {
        const bool branch_taken_0x1c4d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4d44) {
            ctx->pc = 0x1C4DE0u;
            goto label_1c4de0;
        }
    }
    ctx->pc = 0x1C4D4Cu;
label_1c4d4c:
    // 0x1c4d4c: 0x27cf0020  addiu       $t7, $fp, 0x20
    ctx->pc = 0x1c4d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
label_1c4d50:
    // 0x1c4d50: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x1c4d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1c4d54:
    // 0x1c4d54: 0xc0726ba  jal         func_1C9AE8
label_1c4d58:
    if (ctx->pc == 0x1C4D58u) {
        ctx->pc = 0x1C4D5Cu;
        goto label_1c4d5c;
    }
    ctx->pc = 0x1C4D54u;
    SET_GPR_U32(ctx, 31, 0x1C4D5Cu);
    ctx->pc = 0x1C9AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AE8u, 0x1C4D54u, 0x1C4D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4D5Cu;
label_1c4d5c:
    // 0x1c4d5c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4d5cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4d60:
    // 0x1c4d60: 0xafcf0044  sw          $t7, 0x44($fp)
    ctx->pc = 0x1c4d60u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 15));
label_1c4d64:
    // 0x1c4d64: 0x8fcf0044  lw          $t7, 0x44($fp)
    ctx->pc = 0x1c4d64u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c4d68:
    // 0x1c4d68: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
label_1c4d6c:
    if (ctx->pc == 0x1C4D6Cu) {
        ctx->pc = 0x1C4D70u;
        goto label_1c4d70;
    }
    ctx->pc = 0x1C4D68u;
    {
        const bool branch_taken_0x1c4d68 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c4d68) {
            ctx->pc = 0x1C4D8Cu;
            goto label_1c4d8c;
        }
    }
    ctx->pc = 0x1C4D70u;
label_1c4d70:
    // 0x1c4d70: 0xafc0001c  sw          $zero, 0x1C($fp)
    ctx->pc = 0x1c4d70u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 0));
label_1c4d74:
    // 0x1c4d74: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1c4d74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c4d78:
    // 0x1c4d78: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c4d78u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
label_1c4d7c:
    // 0x1c4d7c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c4d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1c4d80:
    // 0x1c4d80: 0xafcf0040  sw          $t7, 0x40($fp)
    ctx->pc = 0x1c4d80u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 64), GPR_U32(ctx, 15));
label_1c4d84:
    // 0x1c4d84: 0x10000003  b           . + 4 + (0x3 << 2)
label_1c4d88:
    if (ctx->pc == 0x1C4D88u) {
        ctx->pc = 0x1C4D8Cu;
        goto label_1c4d8c;
    }
    ctx->pc = 0x1C4D84u;
    {
        const bool branch_taken_0x1c4d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4d84) {
            ctx->pc = 0x1C4D94u;
            goto label_1c4d94;
        }
    }
    ctx->pc = 0x1C4D8Cu;
label_1c4d8c:
    // 0x1c4d8c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1c4d8cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c4d90:
    // 0x1c4d90: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c4d90u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c4d94:
    // 0x1c4d94: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c4d94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_1c4d98:
    // 0x1c4d98: 0xf7180  sll         $t6, $t7, 6
    ctx->pc = 0x1c4d98u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
label_1c4d9c:
    // 0x1c4d9c: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x1c4d9cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_1c4da0:
    // 0x1c4da0: 0x25ef09e0  addiu       $t7, $t7, 0x9E0
    ctx->pc = 0x1c4da0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2528));
label_1c4da4:
    // 0x1c4da4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c4da4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1c4da8:
    // 0x1c4da8: 0x8def0000  lw          $t7, 0x0($t7)
    ctx->pc = 0x1c4da8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1c4dac:
    // 0x1c4dac: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x1c4dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_1c4db0:
    // 0x1c4db0: 0x8fc50018  lw          $a1, 0x18($fp)
    ctx->pc = 0x1c4db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_1c4db4:
    // 0x1c4db4: 0x8fc60040  lw          $a2, 0x40($fp)
    ctx->pc = 0x1c4db4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 64)));
label_1c4db8:
    // 0x1c4db8: 0x8fc70004  lw          $a3, 0x4($fp)
    ctx->pc = 0x1c4db8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1c4dbc:
    // 0x1c4dbc: 0x8fc80008  lw          $t0, 0x8($fp)
    ctx->pc = 0x1c4dbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1c4dc0:
    // 0x1c4dc0: 0x8fc9000c  lw          $t1, 0xC($fp)
    ctx->pc = 0x1c4dc0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1c4dc4:
    // 0x1c4dc4: 0x8fca0010  lw          $t2, 0x10($fp)
    ctx->pc = 0x1c4dc4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
label_1c4dc8:
    // 0x1c4dc8: 0x1e0f809  jalr        $t7
label_1c4dcc:
    if (ctx->pc == 0x1C4DCCu) {
        ctx->pc = 0x1C4DD0u;
        goto label_1c4dd0;
    }
    ctx->pc = 0x1C4DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x1C4DD0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4DC8u, 0x1C4DD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C4DD0u;
label_1c4dd0:
    // 0x1c4dd0: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x1c4dd0u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c4dd4:
    // 0x1c4dd4: 0xafcf0014  sw          $t7, 0x14($fp)
    ctx->pc = 0x1c4dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 15));
label_1c4dd8:
    // 0x1c4dd8: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c4dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_1c4ddc:
    // 0x1c4ddc: 0xafcf0048  sw          $t7, 0x48($fp)
    ctx->pc = 0x1c4ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 72), GPR_U32(ctx, 15));
label_1c4de0:
    // 0x1c4de0: 0x8fc20048  lw          $v0, 0x48($fp)
    ctx->pc = 0x1c4de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 72)));
label_1c4de4:
    // 0x1c4de4: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c4de4u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1c4de8:
    // 0x1c4de8: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1c4de8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1c4dec:
    // 0x1c4dec: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1c4decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_1c4df0:
    // 0x1c4df0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x1c4df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1c4df4:
    // 0x1c4df4: 0x3e00008  jr          $ra
label_1c4df8:
    if (ctx->pc == 0x1C4DF8u) {
        ctx->pc = 0x1C4DFCu;
        goto label_fallthrough_0x1c4df4;
    }
    ctx->pc = 0x1C4DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C4DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c4df4:
    ctx->pc = 0x1C4DFCu;
}
