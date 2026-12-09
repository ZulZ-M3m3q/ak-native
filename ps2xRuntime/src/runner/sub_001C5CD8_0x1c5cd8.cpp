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

// Function: sub_001C5CD8
// Address: 0x1c5cd8 - 0x1c5ea4
void sub_001C5CD8_0x1c5cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5CD8_0x1c5cd8");
#endif

    switch (ctx->pc) {
        case 0x1c5d08u: goto label_1c5d08;
        case 0x1c5d28u: goto label_1c5d28;
        case 0x1c5d34u: goto label_1c5d34;
        case 0x1c5d6cu: goto label_1c5d6c;
        case 0x1c5d78u: goto label_1c5d78;
        case 0x1c5d8cu: goto label_1c5d8c;
        case 0x1c5db0u: goto label_1c5db0;
        case 0x1c5dccu: goto label_1c5dcc;
        case 0x1c5e00u: goto label_1c5e00;
        case 0x1c5e14u: goto label_1c5e14;
        case 0x1c5e44u: goto label_1c5e44;
        case 0x1c5e50u: goto label_1c5e50;
        default: break;
    }

    ctx->pc = 0x1c5cd8u;

    // 0x1c5cd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c5cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c5cdc: 0xffbe0030  sd          $fp, 0x30($sp)
    ctx->pc = 0x1c5cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 30));
    // 0x1c5ce0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1c5ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1c5ce4: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1c5ce4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ce8: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1c5ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
    // 0x1c5cec: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x1c5cecu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
    // 0x1c5cf0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1c5cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
    // 0x1c5cf4: 0xafc7000c  sw          $a3, 0xC($fp)
    ctx->pc = 0x1c5cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 7));
    // 0x1c5cf8: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x1c5cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c5cfc: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x1c5cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1c5d00: 0xc080519  jal         func_201464
    ctx->pc = 0x1C5D00u;
    SET_GPR_U32(ctx, 31, 0x1C5D08u);
    ctx->pc = 0x201464u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201464u, 0x1C5D00u, 0x1C5D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D08u;
label_1c5d08:
    // 0x1c5d08: 0xafc20018  sw          $v0, 0x18($fp)
    ctx->pc = 0x1c5d08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 2));
    // 0x1c5d0c: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c5d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c5d10: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5D10u;
    {
        const bool branch_taken_0x1c5d10 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5d10) {
            ctx->pc = 0x1C5D34u;
            goto label_1c5d34;
        }
    }
    ctx->pc = 0x1C5D18u;
    // 0x1c5d18: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c5d18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c5d1c: 0x2484ec18  addiu       $a0, $a0, -0x13E8
    ctx->pc = 0x1c5d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962200));
    // 0x1c5d20: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C5D20u;
    SET_GPR_U32(ctx, 31, 0x1C5D28u);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C5D20u, 0x1C5D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D28u;
label_1c5d28:
    // 0x1c5d28: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1c5d28u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1c5d2c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1C5D2Cu;
    {
        const bool branch_taken_0x1c5d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5d2c) {
            ctx->pc = 0x1C5E88u;
            goto label_1c5e88;
        }
    }
    ctx->pc = 0x1C5D34u;
label_1c5d34:
    // 0x1c5d34: 0x8fce0018  lw          $t6, 0x18($fp)
    ctx->pc = 0x1c5d34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c5d38: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1c5d38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c5d3c: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1c5d3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c5d40: 0xafcf0010  sw          $t7, 0x10($fp)
    ctx->pc = 0x1c5d40u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 15));
    // 0x1c5d44: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1c5d44u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    // 0x1c5d48: 0x25eeffff  addiu       $t6, $t7, -0x1
    ctx->pc = 0x1c5d48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c5d4c: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c5d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c5d50: 0x1ee782a  slt         $t7, $t7, $t6
    ctx->pc = 0x1c5d50u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1c5d54: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5D54u;
    {
        const bool branch_taken_0x1c5d54 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5d54) {
            ctx->pc = 0x1C5D78u;
            goto label_1c5d78;
        }
    }
    ctx->pc = 0x1C5D5Cu;
    // 0x1c5d5c: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x1c5d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x1c5d60: 0x2484ec30  addiu       $a0, $a0, -0x13D0
    ctx->pc = 0x1c5d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962224));
    // 0x1c5d64: 0xc0833b4  jal         func_20CED0
    ctx->pc = 0x1C5D64u;
    SET_GPR_U32(ctx, 31, 0x1C5D6Cu);
    ctx->pc = 0x20CED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CED0u, 0x1C5D64u, 0x1C5D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D6Cu;
label_1c5d6c:
    // 0x1c5d6c: 0xafc00020  sw          $zero, 0x20($fp)
    ctx->pc = 0x1c5d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 0));
    // 0x1c5d70: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1C5D70u;
    {
        const bool branch_taken_0x1c5d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5d70) {
            ctx->pc = 0x1C5E88u;
            goto label_1c5e88;
        }
    }
    ctx->pc = 0x1C5D78u;
label_1c5d78:
    // 0x1c5d78: 0x8fc40004  lw          $a0, 0x4($fp)
    ctx->pc = 0x1c5d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c5d7c: 0x8fc50000  lw          $a1, 0x0($fp)
    ctx->pc = 0x1c5d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x1c5d80: 0x8fc60010  lw          $a2, 0x10($fp)
    ctx->pc = 0x1c5d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c5d84: 0xc08090e  jal         func_202438
    ctx->pc = 0x1C5D84u;
    SET_GPR_U32(ctx, 31, 0x1C5D8Cu);
    ctx->pc = 0x202438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202438u, 0x1C5D84u, 0x1C5D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5D8Cu;
label_1c5d8c:
    // 0x1c5d8c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c5d8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c5d90: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c5d90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c5d94: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5d94u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c5d98: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x1c5d98u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c5d9c: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c5d9cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c5da0: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c5da0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c5da4: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5da4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c5da8: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c5da8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c5dac: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5dacu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
label_1c5db0:
    // 0x1c5db0: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5db0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c5db4: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c5db4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c5db8: 0x1cf782b  sltu        $t7, $t6, $t7
    ctx->pc = 0x1c5db8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1c5dbc: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5DBCu;
    {
        const bool branch_taken_0x1c5dbc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5dbc) {
            ctx->pc = 0x1C5DCCu;
            goto label_1c5dcc;
        }
    }
    ctx->pc = 0x1C5DC4u;
    // 0x1c5dc4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C5DC4u;
    {
        const bool branch_taken_0x1c5dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5dc4) {
            ctx->pc = 0x1C5E14u;
            goto label_1c5e14;
        }
    }
    ctx->pc = 0x1C5DCCu;
label_1c5dcc:
    // 0x1c5dcc: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5dccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c5dd0: 0x81ee0000  lb          $t6, 0x0($t7)
    ctx->pc = 0x1c5dd0u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c5dd4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1c5dd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1c5dd8: 0x25ef4f18  addiu       $t7, $t7, 0x4F18
    ctx->pc = 0x1c5dd8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
    // 0x1c5ddc: 0x1cf7821  addu        $t7, $t6, $t7
    ctx->pc = 0x1c5ddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c5de0: 0x91ef0000  lbu         $t7, 0x0($t7)
    ctx->pc = 0x1c5de0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1c5de4: 0x31ef0004  andi        $t7, $t7, 0x4
    ctx->pc = 0x1c5de4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)4);
    // 0x1c5de8: 0xf7e00  sll         $t7, $t7, 24
    ctx->pc = 0x1c5de8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 24));
    // 0x1c5dec: 0xf7e03  sra         $t7, $t7, 24
    ctx->pc = 0x1c5decu;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 24));
    // 0x1c5df0: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5DF0u;
    {
        const bool branch_taken_0x1c5df0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5df0) {
            ctx->pc = 0x1C5E00u;
            goto label_1c5e00;
        }
    }
    ctx->pc = 0x1C5DF8u;
    // 0x1c5df8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C5DF8u;
    {
        const bool branch_taken_0x1c5df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5df8) {
            ctx->pc = 0x1C5E14u;
            goto label_1c5e14;
        }
    }
    ctx->pc = 0x1C5E00u;
label_1c5e00:
    // 0x1c5e00: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5e00u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c5e04: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x1c5e04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x1c5e08: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5e08u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c5e0c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1C5E0Cu;
    {
        const bool branch_taken_0x1c5e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5e0c) {
            ctx->pc = 0x1C5DB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c5db0;
        }
    }
    ctx->pc = 0x1C5E14u;
label_1c5e14:
    // 0x1c5e14: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5e14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c5e18: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c5e18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c5e1c: 0xafcf001c  sw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 28), GPR_U32(ctx, 15));
    // 0x1c5e20: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1c5e20u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x1c5e24: 0x8fcf0010  lw          $t7, 0x10($fp)
    ctx->pc = 0x1c5e24u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1c5e28: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1c5e28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1c5e2c: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5e2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c5e30: 0x15ee0004  bne         $t7, $t6, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5E30u;
    {
        const bool branch_taken_0x1c5e30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 14));
        if (branch_taken_0x1c5e30) {
            ctx->pc = 0x1C5E44u;
            goto label_1c5e44;
        }
    }
    ctx->pc = 0x1C5E38u;
    // 0x1c5e38: 0xafc00014  sw          $zero, 0x14($fp)
    ctx->pc = 0x1c5e38u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 0));
    // 0x1c5e3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5E3Cu;
    {
        const bool branch_taken_0x1c5e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5e3c) {
            ctx->pc = 0x1C5E54u;
            goto label_1c5e54;
        }
    }
    ctx->pc = 0x1C5E44u;
label_1c5e44:
    // 0x1c5e44: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x1c5e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c5e48: 0xc07f5a4  jal         func_1FD690
    ctx->pc = 0x1C5E48u;
    SET_GPR_U32(ctx, 31, 0x1C5E50u);
    ctx->pc = 0x1FD690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD690u, 0x1C5E48u, 0x1C5E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5E50u;
label_1c5e50:
    // 0x1c5e50: 0xafc20014  sw          $v0, 0x14($fp)
    ctx->pc = 0x1c5e50u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 2));
label_1c5e54:
    // 0x1c5e54: 0x8fcf001c  lw          $t7, 0x1C($fp)
    ctx->pc = 0x1c5e54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
    // 0x1c5e58: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x1c5e58u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c5e5c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1c5e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c5e60: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C5E60u;
    {
        const bool branch_taken_0x1c5e60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5e60) {
            ctx->pc = 0x1C5E74u;
            goto label_1c5e74;
        }
    }
    ctx->pc = 0x1C5E68u;
    // 0x1c5e68: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1c5e68u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
    // 0x1c5e6c: 0x8fcf0014  lw          $t7, 0x14($fp)
    ctx->pc = 0x1c5e6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x1c5e70: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x1c5e70u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_1c5e74:
    // 0x1c5e74: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c5e74u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c5e78: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c5e78u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c5e7c: 0xafcf0018  sw          $t7, 0x18($fp)
    ctx->pc = 0x1c5e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
    // 0x1c5e80: 0x8fcf0018  lw          $t7, 0x18($fp)
    ctx->pc = 0x1c5e80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
    // 0x1c5e84: 0xafcf0020  sw          $t7, 0x20($fp)
    ctx->pc = 0x1c5e84u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 32), GPR_U32(ctx, 15));
label_1c5e88:
    // 0x1c5e88: 0x8fc20020  lw          $v0, 0x20($fp)
    ctx->pc = 0x1c5e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 32)));
    // 0x1c5e8c: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1c5e8cu;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5e90: 0xdfbe0030  ld          $fp, 0x30($sp)
    ctx->pc = 0x1c5e90u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c5e94: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1c5e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1c5e98: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x1c5e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c5e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5EA4u;
}
