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

// Function: sub_001DCA00
// Address: 0x1dca00 - 0x1dd040
void sub_001DCA00_0x1dca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DCA00_0x1dca00");
#endif

    switch (ctx->pc) {
        case 0x1dca34u: goto label_1dca34;
        case 0x1dca40u: goto label_1dca40;
        case 0x1dca64u: goto label_1dca64;
        case 0x1dca78u: goto label_1dca78;
        case 0x1dcac8u: goto label_1dcac8;
        case 0x1dcb30u: goto label_1dcb30;
        case 0x1dcb58u: goto label_1dcb58;
        case 0x1dcbb0u: goto label_1dcbb0;
        case 0x1dcbe8u: goto label_1dcbe8;
        case 0x1dcbf8u: goto label_1dcbf8;
        case 0x1dcc40u: goto label_1dcc40;
        case 0x1dcc74u: goto label_1dcc74;
        case 0x1dccd0u: goto label_1dccd0;
        case 0x1dccf8u: goto label_1dccf8;
        case 0x1dcd28u: goto label_1dcd28;
        case 0x1dcd5cu: goto label_1dcd5c;
        case 0x1dcd68u: goto label_1dcd68;
        case 0x1dcd88u: goto label_1dcd88;
        case 0x1dcdb0u: goto label_1dcdb0;
        case 0x1dcde0u: goto label_1dcde0;
        case 0x1dce3cu: goto label_1dce3c;
        case 0x1dce88u: goto label_1dce88;
        case 0x1dcea4u: goto label_1dcea4;
        case 0x1dceb0u: goto label_1dceb0;
        case 0x1dceecu: goto label_1dceec;
        case 0x1dcef8u: goto label_1dcef8;
        case 0x1dcf48u: goto label_1dcf48;
        case 0x1dcfb0u: goto label_1dcfb0;
        case 0x1dd00cu: goto label_1dd00c;
        default: break;
    }

    ctx->pc = 0x1dca00u;

    // 0x1dca00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1dca04: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1dca04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x1dca08: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1dca08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1dca0c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dca0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca10: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1dca10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1dca14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dca14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca18: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1dca18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1dca1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dca1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dca20: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1dca20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1dca24: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCA24u;
    {
        const bool branch_taken_0x1dca24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA24u;
        // 0x1dca28: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca24) {
            ctx->pc = 0x1DCA34u;
            goto label_1dca34;
        }
    }
    ctx->pc = 0x1DCA2Cu;
    // 0x1dca2c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1DCA2Cu;
    {
        const bool branch_taken_0x1dca2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA2Cu;
        // 0x1dca30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca2c) {
            ctx->pc = 0x1DCB94u;
            goto label_1dcb94;
        }
    }
    ctx->pc = 0x1DCA34u;
label_1dca34:
    // 0x1dca34: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1dca34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1dca38: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x1DCA38u;
    {
        const bool branch_taken_0x1dca38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA38u;
        // 0x1dca3c: 0x27b20014  addiu       $s2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca38) {
            ctx->pc = 0x1DCB50u;
            goto label_1dcb50;
        }
    }
    ctx->pc = 0x1DCA40u;
label_1dca40:
    // 0x1dca40: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1dca40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dca44: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x1dca44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1dca48: 0xc3280a  movz        $a1, $a2, $v1
    ctx->pc = 0x1dca48u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x1dca4c: 0x2ca20080  sltiu       $v0, $a1, 0x80
    ctx->pc = 0x1dca4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1dca50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCA50u;
    {
        const bool branch_taken_0x1dca50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA50u;
        // 0x1dca54: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca50) {
            ctx->pc = 0x1DCA64u;
            goto label_1dca64;
        }
    }
    ctx->pc = 0x1DCA58u;
    // 0x1dca58: 0xa0e50000  sb          $a1, 0x0($a3)
    ctx->pc = 0x1dca58u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1dca5c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1DCA5Cu;
    {
        const bool branch_taken_0x1dca5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA5Cu;
        // 0x1dca60: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca5c) {
            ctx->pc = 0x1DCAFCu;
            goto label_1dcafc;
        }
    }
    ctx->pc = 0x1DCA64u;
label_1dca64:
    // 0x1dca64: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x1dca64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x1dca68: 0x2ca20800  sltiu       $v0, $a1, 0x800
    ctx->pc = 0x1dca68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1dca6c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCA6Cu;
    {
        const bool branch_taken_0x1dca6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCA6Cu;
        // 0x1dca70: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dca6c) {
            ctx->pc = 0x1DCA94u;
            goto label_1dca94;
        }
    }
    ctx->pc = 0x1DCA74u;
    // 0x1dca74: 0x0  nop
    ctx->pc = 0x1dca74u;
    // NOP
label_1dca78:
    // 0x1dca78: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1dca78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1dca7c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dca7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dca80: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x1dca80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1dca84: 0x0  nop
    ctx->pc = 0x1dca84u;
    // NOP
    // 0x1dca88: 0x0  nop
    ctx->pc = 0x1dca88u;
    // NOP
    // 0x1dca8c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCA8Cu;
    {
        const bool branch_taken_0x1dca8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dca8c) {
            ctx->pc = 0x1DCA78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dca78;
        }
    }
    ctx->pc = 0x1DCA94u;
label_1dca94:
    // 0x1dca94: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1dca94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dca98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dca98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dca9c: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x1dca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1dcaa0: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x1dcaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1dcaa4: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x1dcaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1dcaa8: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x1dcaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x1dcaac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dcaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dcab0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1dcab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcab4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1dcab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1dcab8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dcab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dcabc: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCABCu;
    {
        const bool branch_taken_0x1dcabc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DCAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCABCu;
        // 0x1dcac0: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcabc) {
            ctx->pc = 0x1DCAE8u;
            goto label_1dcae8;
        }
    }
    ctx->pc = 0x1DCAC4u;
    // 0x1dcac4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1dcac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dcac8:
    // 0x1dcac8: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x1dcac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x1dcacc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcad0: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1dcad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1dcad4: 0x52982  srl         $a1, $a1, 6
    ctx->pc = 0x1dcad4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
    // 0x1dcad8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1dcad8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dcadc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1dcadcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1dcae0: 0x14c8fff9  bne         $a2, $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DCAE0u;
    {
        const bool branch_taken_0x1dcae0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        if (branch_taken_0x1dcae0) {
            ctx->pc = 0x1DCAC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcac8;
        }
    }
    ctx->pc = 0x1DCAE8u;
label_1dcae8:
    // 0x1dcae8: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x1dcae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1dcaec: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1dcaecu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x1dcaf0: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1dcaf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1dcaf4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dcaf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dcaf8: 0xa083ffff  sb          $v1, -0x1($a0)
    ctx->pc = 0x1dcaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294967295), (uint8_t)GPR_U32(ctx, 3));
label_1dcafc:
    // 0x1dcafc: 0xad270000  sw          $a3, 0x0($t1)
    ctx->pc = 0x1dcafcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
    // 0x1dcb00: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1dcb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcb04: 0x5d2023  subu        $a0, $v0, $sp
    ctx->pc = 0x1dcb04u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1dcb08: 0x224182b  sltu        $v1, $s1, $a0
    ctx->pc = 0x1dcb08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dcb0c: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1DCB0Cu;
    {
        const bool branch_taken_0x1dcb0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB0Cu;
        // 0x1dcb10: 0x2248823  subu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb0c) {
            ctx->pc = 0x1DCB8Cu;
            goto label_1dcb8c;
        }
    }
    ctx->pc = 0x1DCB14u;
    // 0x1dcb14: 0x26660001  addiu       $a2, $s3, 0x1
    ctx->pc = 0x1dcb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dcb18: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcb1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dcb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dcb20: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCB20u;
    {
        const bool branch_taken_0x1dcb20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DCB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB20u;
        // 0x1dcb24: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb20) {
            ctx->pc = 0x1DCB4Cu;
            goto label_1dcb4c;
        }
    }
    ctx->pc = 0x1DCB28u;
    // 0x1dcb28: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1dcb28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dcb2c: 0x0  nop
    ctx->pc = 0x1dcb2cu;
    // NOP
label_1dcb30:
    // 0x1dcb30: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1dcb30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dcb34: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcb38: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dcb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dcb3c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1dcb3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dcb40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dcb40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dcb44: 0x1485fffa  bne         $a0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCB44u;
    {
        const bool branch_taken_0x1dcb44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1dcb44) {
            ctx->pc = 0x1DCB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcb30;
        }
    }
    ctx->pc = 0x1DCB4Cu;
label_1dcb4c:
    // 0x1dcb4c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1dcb4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1dcb50:
    // 0x1dcb50: 0xc0770fa  jal         func_1DC3E8
    ctx->pc = 0x1DCB50u;
    SET_GPR_U32(ctx, 31, 0x1DCB58u);
    ctx->pc = 0x1DCB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCB50u;
    // 0x1dcb54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC3E8u, 0x1DCB50u, 0x1DCB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCB58u;
label_1dcb58:
    // 0x1dcb58: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DCB58u;
    {
        const bool branch_taken_0x1dcb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB58u;
        // 0x1dcb5c: 0x3c030034  lui         $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb58) {
            ctx->pc = 0x1DCB8Cu;
            goto label_1dcb8c;
        }
    }
    ctx->pc = 0x1DCB60u;
    // 0x1dcb60: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1dcb60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dcb64: 0x8c65109c  lw          $a1, 0x109C($v1)
    ctx->pc = 0x1dcb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4252)));
    // 0x1dcb68: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dcb68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dcb6c: 0xafbd0010  sw          $sp, 0x10($sp)
    ctx->pc = 0x1dcb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 29));
    // 0x1dcb70: 0x8c461094  lw          $a2, 0x1094($v0)
    ctx->pc = 0x1dcb70u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x341094u));
    // 0x1dcb74: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1dcb74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1dcb78: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1dcb78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dcb7c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1dcb7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcb80: 0x42280b  movn        $a1, $v0, $v0
    ctx->pc = 0x1dcb80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x1dcb84: 0x14a0ffae  bnez        $a1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x1DCB84u;
    {
        const bool branch_taken_0x1dcb84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCB84u;
        // 0x1dcb88: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcb84) {
            ctx->pc = 0x1DCA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dca40;
        }
    }
    ctx->pc = 0x1DCB8Cu;
label_1dcb8c:
    // 0x1dcb8c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1dcb8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dcb90: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1dcb90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1dcb94:
    // 0x1dcb94: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1dcb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dcb98: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1dcb98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dcb9c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1dcb9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dcba0: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1dcba0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dcba4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1dcba4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcba8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBA8u;
        // 0x1dcbac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCBB0u;
label_1dcbb0:
    // 0x1dcbb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dcbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1dcbb4: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1dcbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1dcbb8: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1dcbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x1dcbbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dcbbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcbc0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1dcbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1dcbc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dcbc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcbc8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1dcbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1dcbcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dcbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcbd0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1dcbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1dcbd4: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x1dcbd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dcbd8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCBD8u;
    {
        const bool branch_taken_0x1dcbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBD8u;
        // 0x1dcbdc: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcbd8) {
            ctx->pc = 0x1DCBE8u;
            goto label_1dcbe8;
        }
    }
    ctx->pc = 0x1DCBE0u;
    // 0x1dcbe0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1DCBE0u;
    {
        const bool branch_taken_0x1dcbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBE0u;
        // 0x1dcbe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcbe0) {
            ctx->pc = 0x1DCD08u;
            goto label_1dcd08;
        }
    }
    ctx->pc = 0x1DCBE8u;
label_1dcbe8:
    // 0x1dcbe8: 0x2631fffe  addiu       $s1, $s1, -0x2
    ctx->pc = 0x1dcbe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x1dcbec: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1DCBECu;
    {
        const bool branch_taken_0x1dcbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCBECu;
        // 0x1dcbf0: 0x27b20014  addiu       $s2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcbec) {
            ctx->pc = 0x1DCCF0u;
            goto label_1dccf0;
        }
    }
    ctx->pc = 0x1DCBF4u;
    // 0x1dcbf4: 0x0  nop
    ctx->pc = 0x1dcbf4u;
    // NOP
label_1dcbf8:
    // 0x1dcbf8: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1dcbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1dcbfc: 0x8c65109c  lw          $a1, 0x109C($v1)
    ctx->pc = 0x1dcbfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4252)));
    // 0x1dcc00: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dcc00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dcc04: 0xafbd0010  sw          $sp, 0x10($sp)
    ctx->pc = 0x1dcc04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 29));
    // 0x1dcc08: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1dcc08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcc0c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1dcc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1dcc10: 0x8c431098  lw          $v1, 0x1098($v0)
    ctx->pc = 0x1dcc10u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x341098u));
    // 0x1dcc14: 0x94840000  lhu         $a0, 0x0($a0)
    ctx->pc = 0x1dcc14u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dcc18: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1dcc18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1dcc1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dcc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dcc20: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1dcc20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dcc24: 0x64200a  movz        $a0, $v1, $a0
    ctx->pc = 0x1dcc24u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x1dcc28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1dcc28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcc2c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1dcc2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dcc30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCC30u;
    {
        const bool branch_taken_0x1dcc30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC30u;
        // 0x1dcc34: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc30) {
            ctx->pc = 0x1DCC40u;
            goto label_1dcc40;
        }
    }
    ctx->pc = 0x1DCC38u;
    // 0x1dcc38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DCC38u;
    {
        const bool branch_taken_0x1dcc38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC38u;
        // 0x1dcc3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc38) {
            ctx->pc = 0x1DCC54u;
            goto label_1dcc54;
        }
    }
    ctx->pc = 0x1DCC40u;
label_1dcc40:
    // 0x1dcc40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dcc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dcc44: 0x240307ff  addiu       $v1, $zero, 0x7FF
    ctx->pc = 0x1dcc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1dcc48: 0x34422800  ori         $v0, $v0, 0x2800
    ctx->pc = 0x1dcc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x1dcc4c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1dcc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1dcc50: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1dcc50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1dcc54:
    // 0x1dcc54: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DCC54u;
    {
        const bool branch_taken_0x1dcc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcc54) {
            ctx->pc = 0x1DCC58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCC54u;
            // 0x1dcc58: 0x8d051098  lw          $a1, 0x1098($t0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4248)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCC5Cu;
            goto label_1dcc5c;
        }
    }
    ctx->pc = 0x1DCC5Cu;
label_1dcc5c:
    // 0x1dcc5c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1dcc5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dcc60: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1dcc60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1dcc64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCC64u;
    {
        const bool branch_taken_0x1dcc64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC64u;
        // 0x1dcc68: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc64) {
            ctx->pc = 0x1DCC74u;
            goto label_1dcc74;
        }
    }
    ctx->pc = 0x1DCC6Cu;
    // 0x1dcc6c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCC6Cu;
    {
        const bool branch_taken_0x1dcc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCC6Cu;
        // 0x1dcc70: 0xa4c50000  sh          $a1, 0x0($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcc6c) {
            ctx->pc = 0x1DCC94u;
            goto label_1dcc94;
        }
    }
    ctx->pc = 0x1DCC74u;
label_1dcc74:
    // 0x1dcc74: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1dcc74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1dcc78: 0x51a82  srl         $v1, $a1, 10
    ctx->pc = 0x1dcc78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 10));
    // 0x1dcc7c: 0x30a203ff  andi        $v0, $a1, 0x3FF
    ctx->pc = 0x1dcc7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1023);
    // 0x1dcc80: 0x2463d800  addiu       $v1, $v1, -0x2800
    ctx->pc = 0x1dcc80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957056));
    // 0x1dcc84: 0x3442dc00  ori         $v0, $v0, 0xDC00
    ctx->pc = 0x1dcc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56320);
    // 0x1dcc88: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x1dcc88u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dcc8c: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1dcc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1dcc90: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1dcc90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_1dcc94:
    // 0x1dcc94: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1dcc94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1dcc98: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x1dcc98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x1dcc9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1dcc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcca0: 0x5d1023  subu        $v0, $v0, $sp
    ctx->pc = 0x1dcca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1dcca4: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1dcca4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1dcca8: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x1dcca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1dccac: 0x224102b  sltu        $v0, $s1, $a0
    ctx->pc = 0x1dccacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dccb0: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DCCB0u;
    {
        const bool branch_taken_0x1dccb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCB0u;
        // 0x1dccb4: 0x2248823  subu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccb0) {
            ctx->pc = 0x1DCD00u;
            goto label_1dcd00;
        }
    }
    ctx->pc = 0x1DCCB8u;
    // 0x1dccb8: 0x26660001  addiu       $a2, $s3, 0x1
    ctx->pc = 0x1dccb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dccbc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dccbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dccc0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dccc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dccc4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCCC4u;
    {
        const bool branch_taken_0x1dccc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DCCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCC4u;
        // 0x1dccc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccc4) {
            ctx->pc = 0x1DCCECu;
            goto label_1dccec;
        }
    }
    ctx->pc = 0x1DCCCCu;
    // 0x1dcccc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1dccccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dccd0:
    // 0x1dccd0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1dccd0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1dccd4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dccd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dccd8: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x1dccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1dccdc: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x1dccdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1dcce0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1dcce0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1dcce4: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCCE4u;
    {
        const bool branch_taken_0x1dcce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1dcce4) {
            ctx->pc = 0x1DCCD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dccd0;
        }
    }
    ctx->pc = 0x1DCCECu;
label_1dccec:
    // 0x1dccec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1dccecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1dccf0:
    // 0x1dccf0: 0xc0770fa  jal         func_1DC3E8
    ctx->pc = 0x1DCCF0u;
    SET_GPR_U32(ctx, 31, 0x1DCCF8u);
    ctx->pc = 0x1DCCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCCF0u;
    // 0x1dccf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC3E8u, 0x1DCCF0u, 0x1DCCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCCF8u;
label_1dccf8:
    // 0x1dccf8: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1DCCF8u;
    {
        const bool branch_taken_0x1dccf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCCF8u;
        // 0x1dccfc: 0x3c030034  lui         $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dccf8) {
            ctx->pc = 0x1DCBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcbf8;
        }
    }
    ctx->pc = 0x1DCD00u;
label_1dcd00:
    // 0x1dcd00: 0xa6000000  sh          $zero, 0x0($s0)
    ctx->pc = 0x1dcd00u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dcd04: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1dcd04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1dcd08:
    // 0x1dcd08: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1dcd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dcd0c: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1dcd0cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dcd10: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1dcd10u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dcd14: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1dcd14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dcd18: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1dcd18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dcd1c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD1Cu;
        // 0x1dcd20: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCD24u;
    // 0x1dcd24: 0x0  nop
    ctx->pc = 0x1dcd24u;
    // NOP
label_1dcd28:
    // 0x1dcd28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dcd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1dcd2c: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1dcd2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x1dcd30: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1dcd30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1dcd34: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dcd34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd38: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1dcd38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1dcd3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dcd3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd40: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1dcd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1dcd44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dcd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcd48: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1dcd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1dcd4c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCD4Cu;
    {
        const bool branch_taken_0x1dcd4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD4Cu;
        // 0x1dcd50: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd4c) {
            ctx->pc = 0x1DCD5Cu;
            goto label_1dcd5c;
        }
    }
    ctx->pc = 0x1DCD54u;
    // 0x1dcd54: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1DCD54u;
    {
        const bool branch_taken_0x1dcd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD54u;
        // 0x1dcd58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd54) {
            ctx->pc = 0x1DCE68u;
            goto label_1dce68;
        }
    }
    ctx->pc = 0x1DCD5Cu;
label_1dcd5c:
    // 0x1dcd5c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1dcd5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1dcd60: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1DCD60u;
    {
        const bool branch_taken_0x1dcd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD60u;
        // 0x1dcd64: 0x27b20014  addiu       $s2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd60) {
            ctx->pc = 0x1DCE00u;
            goto label_1dce00;
        }
    }
    ctx->pc = 0x1DCD68u;
label_1dcd68:
    // 0x1dcd68: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1dcd68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1dcd6c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1dcd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dcd70: 0x94651090  lhu         $a1, 0x1090($v1)
    ctx->pc = 0x1dcd70u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x341090u));
    // 0x1dcd74: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1dcd74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dcd78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCD78u;
    {
        const bool branch_taken_0x1dcd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD78u;
        // 0x1dcd7c: 0xafbd0010  sw          $sp, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd78) {
            ctx->pc = 0x1DCD88u;
            goto label_1dcd88;
        }
    }
    ctx->pc = 0x1DCD80u;
    // 0x1dcd80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DCD80u;
    {
        const bool branch_taken_0x1dcd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCD80u;
        // 0x1dcd84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcd80) {
            ctx->pc = 0x1DCD9Cu;
            goto label_1dcd9c;
        }
    }
    ctx->pc = 0x1DCD88u;
label_1dcd88:
    // 0x1dcd88: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dcd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dcd8c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1dcd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1dcd90: 0x8c4410a0  lw          $a0, 0x10A0($v0)
    ctx->pc = 0x1dcd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4256)));
    // 0x1dcd94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dcd94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dcd98: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1dcd98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1dcd9c:
    // 0x1dcd9c: 0x42280b  movn        $a1, $v0, $v0
    ctx->pc = 0x1dcd9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x1dcda0: 0x50a00030  beql        $a1, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x1DCDA0u;
    {
        const bool branch_taken_0x1dcda0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcda0) {
            ctx->pc = 0x1DCDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DCDA0u;
            // 0x1dcda4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DCE64u;
            goto label_1dce64;
        }
    }
    ctx->pc = 0x1DCDA8u;
    // 0x1dcda8: 0xc077158  jal         func_1DC560
    ctx->pc = 0x1DCDA8u;
    SET_GPR_U32(ctx, 31, 0x1DCDB0u);
    ctx->pc = 0x1DCDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DCDA8u;
    // 0x1dcdac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC560u, 0x1DCDA8u, 0x1DCDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DCDB0u;
label_1dcdb0:
    // 0x1dcdb0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1dcdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcdb4: 0x5d2023  subu        $a0, $v0, $sp
    ctx->pc = 0x1dcdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1dcdb8: 0x224182b  sltu        $v1, $s1, $a0
    ctx->pc = 0x1dcdb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dcdbc: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DCDBCu;
    {
        const bool branch_taken_0x1dcdbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCDBCu;
        // 0x1dcdc0: 0x2248823  subu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcdbc) {
            ctx->pc = 0x1DCE60u;
            goto label_1dce60;
        }
    }
    ctx->pc = 0x1DCDC4u;
    // 0x1dcdc4: 0x26670001  addiu       $a3, $s3, 0x1
    ctx->pc = 0x1dcdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dcdc8: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x1dcdc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcdcc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcdccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcdd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dcdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dcdd4: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCDD4u;
    {
        const bool branch_taken_0x1dcdd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCDD4u;
        // 0x1dcdd8: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcdd4) {
            ctx->pc = 0x1DCDFCu;
            goto label_1dcdfc;
        }
    }
    ctx->pc = 0x1DCDDCu;
    // 0x1dcddc: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1dcddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dcde0:
    // 0x1dcde0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1dcde0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dcde4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcde4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcde8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dcde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dcdec: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1dcdecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dcdf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dcdf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dcdf4: 0x1485fffa  bne         $a0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCDF4u;
    {
        const bool branch_taken_0x1dcdf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1dcdf4) {
            ctx->pc = 0x1DCDE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcde0;
        }
    }
    ctx->pc = 0x1DCDFCu;
label_1dcdfc:
    // 0x1dcdfc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1dcdfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1dce00:
    // 0x1dce00: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x1dce00u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dce04: 0x24622800  addiu       $v0, $v1, 0x2800
    ctx->pc = 0x1dce04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10240));
    // 0x1dce08: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dce08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dce0c: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dce0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dce10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCE10u;
    {
        const bool branch_taken_0x1dce10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE10u;
        // 0x1dce14: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce10) {
            ctx->pc = 0x1DCE3Cu;
            goto label_1dce3c;
        }
    }
    ctx->pc = 0x1DCE18u;
    // 0x1dce18: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x1dce18u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dce1c: 0x24822400  addiu       $v0, $a0, 0x2400
    ctx->pc = 0x1dce1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1dce20: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dce20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dce24: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dce24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dce28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCE28u;
    {
        const bool branch_taken_0x1dce28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE28u;
        // 0x1dce2c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce28) {
            ctx->pc = 0x1DCE50u;
            goto label_1dce50;
        }
    }
    ctx->pc = 0x1DCE30u;
    // 0x1dce30: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x1dce30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1dce34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCE34u;
    {
        const bool branch_taken_0x1dce34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE34u;
        // 0x1dce38: 0x442025  or          $a0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce34) {
            ctx->pc = 0x1DCE58u;
            goto label_1dce58;
        }
    }
    ctx->pc = 0x1DCE3Cu;
label_1dce3c:
    // 0x1dce3c: 0x24622400  addiu       $v0, $v1, 0x2400
    ctx->pc = 0x1dce3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1dce40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dce40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dce44: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dce44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dce48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCE48u;
    {
        const bool branch_taken_0x1dce48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE48u;
        // 0x1dce4c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce48) {
            ctx->pc = 0x1DCE58u;
            goto label_1dce58;
        }
    }
    ctx->pc = 0x1DCE50u;
label_1dce50:
    // 0x1dce50: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dce50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dce54: 0x8c441098  lw          $a0, 0x1098($v0)
    ctx->pc = 0x1dce54u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x341098u));
label_1dce58:
    // 0x1dce58: 0x1480ffc3  bnez        $a0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1DCE58u;
    {
        const bool branch_taken_0x1dce58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE58u;
        // 0x1dce5c: 0xae460000  sw          $a2, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce58) {
            ctx->pc = 0x1DCD68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcd68;
        }
    }
    ctx->pc = 0x1DCE60u;
label_1dce60:
    // 0x1dce60: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1dce60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_1dce64:
    // 0x1dce64: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1dce64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1dce68:
    // 0x1dce68: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1dce68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dce6c: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1dce6cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dce70: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1dce70u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dce74: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1dce74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dce78: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1dce78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dce7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DCE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DCE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE7Cu;
        // 0x1dce80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DCE84u;
    // 0x1dce84: 0x0  nop
    ctx->pc = 0x1dce84u;
    // NOP
label_1dce88:
    // 0x1dce88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dce88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dce8c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x1dce8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dce90: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x1dce90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x1dce94: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCE94u;
    {
        const bool branch_taken_0x1dce94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE94u;
        // 0x1dce98: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce94) {
            ctx->pc = 0x1DCEA4u;
            goto label_1dcea4;
        }
    }
    ctx->pc = 0x1DCE9Cu;
    // 0x1dce9c: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x1DCE9Cu;
    {
        const bool branch_taken_0x1dce9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCE9Cu;
        // 0x1dcea0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dce9c) {
            ctx->pc = 0x1DD038u;
            goto label_1dd038;
        }
    }
    ctx->pc = 0x1DCEA4u;
label_1dcea4:
    // 0x1dcea4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1dcea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1dcea8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1DCEA8u;
    {
        const bool branch_taken_0x1dcea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCEA8u;
        // 0x1dceac: 0x27ac0014  addiu       $t4, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcea8) {
            ctx->pc = 0x1DCFD0u;
            goto label_1dcfd0;
        }
    }
    ctx->pc = 0x1DCEB0u;
label_1dceb0:
    // 0x1dceb0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1dceb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dceb4: 0xafbd0010  sw          $sp, 0x10($sp)
    ctx->pc = 0x1dceb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 29));
    // 0x1dceb8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dceb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dcebc: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x1dcebcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dcec0: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x1dcec0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1dcec4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DCEC4u;
    {
        const bool branch_taken_0x1dcec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCEC4u;
        // 0x1dcec8: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcec4) {
            ctx->pc = 0x1DCED4u;
            goto label_1dced4;
        }
    }
    ctx->pc = 0x1DCECCu;
    // 0x1dcecc: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dceccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dced0: 0x8c461094  lw          $a2, 0x1094($v0)
    ctx->pc = 0x1dced0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x341094u));
label_1dced4:
    // 0x1dced4: 0x2cc20080  sltiu       $v0, $a2, 0x80
    ctx->pc = 0x1dced4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1dced8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DCED8u;
    {
        const bool branch_taken_0x1dced8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCED8u;
        // 0x1dcedc: 0x24030800  addiu       $v1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dced8) {
            ctx->pc = 0x1DCEECu;
            goto label_1dceec;
        }
    }
    ctx->pc = 0x1DCEE0u;
    // 0x1dcee0: 0xa1060000  sb          $a2, 0x0($t0)
    ctx->pc = 0x1dcee0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1dcee4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1DCEE4u;
    {
        const bool branch_taken_0x1dcee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCEE4u;
        // 0x1dcee8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcee4) {
            ctx->pc = 0x1DCF7Cu;
            goto label_1dcf7c;
        }
    }
    ctx->pc = 0x1DCEECu;
label_1dceec:
    // 0x1dceec: 0x2cc20800  sltiu       $v0, $a2, 0x800
    ctx->pc = 0x1dceecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2048) ? 1 : 0);
    // 0x1dcef0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DCEF0u;
    {
        const bool branch_taken_0x1dcef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCEF0u;
        // 0x1dcef4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcef0) {
            ctx->pc = 0x1DCF14u;
            goto label_1dcf14;
        }
    }
    ctx->pc = 0x1DCEF8u;
label_1dcef8:
    // 0x1dcef8: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1dcef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1dcefc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1dcefcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dcf00: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x1dcf00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1dcf04: 0x0  nop
    ctx->pc = 0x1dcf04u;
    // NOP
    // 0x1dcf08: 0x0  nop
    ctx->pc = 0x1dcf08u;
    // NOP
    // 0x1dcf0c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCF0Cu;
    {
        const bool branch_taken_0x1dcf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dcf0c) {
            ctx->pc = 0x1DCEF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcef8;
        }
    }
    ctx->pc = 0x1DCF14u;
label_1dcf14:
    // 0x1dcf14: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1dcf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1dcf18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dcf18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dcf1c: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1dcf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1dcf20: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x1dcf20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1dcf24: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x1dcf24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x1dcf28: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x1dcf28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x1dcf2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dcf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dcf30: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1dcf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcf34: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1dcf34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1dcf38: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dcf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dcf3c: 0x10e2000a  beq         $a3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCF3Cu;
    {
        const bool branch_taken_0x1dcf3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DCF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF3Cu;
        // 0x1dcf40: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf3c) {
            ctx->pc = 0x1DCF68u;
            goto label_1dcf68;
        }
    }
    ctx->pc = 0x1DCF44u;
    // 0x1dcf44: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x1dcf44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dcf48:
    // 0x1dcf48: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x1dcf48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x1dcf4c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcf50: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1dcf50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1dcf54: 0x63182  srl         $a2, $a2, 6
    ctx->pc = 0x1dcf54u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 6));
    // 0x1dcf58: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1dcf58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dcf5c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1dcf5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1dcf60: 0x14e9fff9  bne         $a3, $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DCF60u;
    {
        const bool branch_taken_0x1dcf60 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 9));
        if (branch_taken_0x1dcf60) {
            ctx->pc = 0x1DCF48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcf48;
        }
    }
    ctx->pc = 0x1DCF68u;
label_1dcf68:
    // 0x1dcf68: 0x31042  srl         $v0, $v1, 1
    ctx->pc = 0x1dcf68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1dcf6c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1dcf6cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x1dcf70: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1dcf70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1dcf74: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1dcf74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dcf78: 0xa083ffff  sb          $v1, -0x1($a0)
    ctx->pc = 0x1dcf78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294967295), (uint8_t)GPR_U32(ctx, 3));
label_1dcf7c:
    // 0x1dcf7c: 0xad680000  sw          $t0, 0x0($t3)
    ctx->pc = 0x1dcf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 8));
    // 0x1dcf80: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1dcf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dcf84: 0x5d2023  subu        $a0, $v0, $sp
    ctx->pc = 0x1dcf84u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1dcf88: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x1dcf88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dcf8c: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DCF8Cu;
    {
        const bool branch_taken_0x1dcf8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DCF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCF8Cu;
        // 0x1dcf90: 0x25a80001  addiu       $t0, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcf8c) {
            ctx->pc = 0x1DD030u;
            goto label_1dd030;
        }
    }
    ctx->pc = 0x1DCF94u;
    // 0x1dcf94: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x1dcf94u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1dcf98: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x1dcf98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dcf9c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcfa0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dcfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dcfa4: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCFA4u;
    {
        const bool branch_taken_0x1dcfa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DCFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFA4u;
        // 0x1dcfa8: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcfa4) {
            ctx->pc = 0x1DCFCCu;
            goto label_1dcfcc;
        }
    }
    ctx->pc = 0x1DCFACu;
    // 0x1dcfac: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1dcfacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dcfb0:
    // 0x1dcfb0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1dcfb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dcfb4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dcfb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dcfb8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dcfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dcfbc: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x1dcfbcu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dcfc0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1dcfc0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1dcfc4: 0x1487fffa  bne         $a0, $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DCFC4u;
    {
        const bool branch_taken_0x1dcfc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        if (branch_taken_0x1dcfc4) {
            ctx->pc = 0x1DCFB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dcfb0;
        }
    }
    ctx->pc = 0x1DCFCCu;
label_1dcfcc:
    // 0x1dcfcc: 0x100682d  daddu       $t5, $t0, $zero
    ctx->pc = 0x1dcfccu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1dcfd0:
    // 0x1dcfd0: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x1dcfd0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dcfd4: 0x24622800  addiu       $v0, $v1, 0x2800
    ctx->pc = 0x1dcfd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 10240));
    // 0x1dcfd8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dcfd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dcfdc: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dcfdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dcfe0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DCFE0u;
    {
        const bool branch_taken_0x1dcfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFE0u;
        // 0x1dcfe4: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcfe0) {
            ctx->pc = 0x1DD00Cu;
            goto label_1dd00c;
        }
    }
    ctx->pc = 0x1DCFE8u;
    // 0x1dcfe8: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x1dcfe8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dcfec: 0x24822400  addiu       $v0, $a0, 0x2400
    ctx->pc = 0x1dcfecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1dcff0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dcff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dcff4: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dcff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dcff8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DCFF8u;
    {
        const bool branch_taken_0x1dcff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DCFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DCFF8u;
        // 0x1dcffc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dcff8) {
            ctx->pc = 0x1DD020u;
            goto label_1dd020;
        }
    }
    ctx->pc = 0x1DD000u;
    // 0x1dd000: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x1dd000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x1dd004: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD004u;
    {
        const bool branch_taken_0x1dd004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD004u;
        // 0x1dd008: 0x441025  or          $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd004) {
            ctx->pc = 0x1DD028u;
            goto label_1dd028;
        }
    }
    ctx->pc = 0x1DD00Cu;
label_1dd00c:
    // 0x1dd00c: 0x24622400  addiu       $v0, $v1, 0x2400
    ctx->pc = 0x1dd00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 9216));
    // 0x1dd010: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1dd010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dd014: 0x2c420400  sltiu       $v0, $v0, 0x400
    ctx->pc = 0x1dd014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1dd018: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD018u;
    {
        const bool branch_taken_0x1dd018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd018) {
            ctx->pc = 0x1DD01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD018u;
            // 0x1dd01c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD028u;
            goto label_1dd028;
        }
    }
    ctx->pc = 0x1DD020u;
label_1dd020:
    // 0x1dd020: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dd020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dd024: 0x8c421098  lw          $v0, 0x1098($v0)
    ctx->pc = 0x1dd024u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x341098u));
label_1dd028:
    // 0x1dd028: 0x1440ffa1  bnez        $v0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1DD028u;
    {
        const bool branch_taken_0x1dd028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DD02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD028u;
        // 0x1dd02c: 0xad860000  sw          $a2, 0x0($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd028) {
            ctx->pc = 0x1DCEB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dceb0;
        }
    }
    ctx->pc = 0x1DD030u;
label_1dd030:
    // 0x1dd030: 0xa1400000  sb          $zero, 0x0($t2)
    ctx->pc = 0x1dd030u;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dd034: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1dd034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1dd038:
    // 0x1dd038: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD038u;
        // 0x1dd03c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD040u;
}
