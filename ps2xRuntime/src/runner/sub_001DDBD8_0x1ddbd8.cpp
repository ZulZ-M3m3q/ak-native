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

// Function: sub_001DDBD8
// Address: 0x1ddbd8 - 0x1dde90
void sub_001DDBD8_0x1ddbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDBD8_0x1ddbd8");
#endif

    switch (ctx->pc) {
        case 0x1ddcb4u: goto label_1ddcb4;
        case 0x1ddd10u: goto label_1ddd10;
        case 0x1ddd78u: goto label_1ddd78;
        case 0x1ddde8u: goto label_1ddde8;
        case 0x1dddfcu: goto label_1dddfc;
        default: break;
    }

    ctx->pc = 0x1ddbd8u;

    // 0x1ddbd8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1ddbd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbdc: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x1ddbdcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ddbe0: 0x8ce90184  lw          $t1, 0x184($a3)
    ctx->pc = 0x1ddbe0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x1ddbe4: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x1ddbe4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ddbe8: 0x8cea0160  lw          $t2, 0x160($a3)
    ctx->pc = 0x1ddbe8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 352)));
    // 0x1ddbec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ddbecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbf0: 0x39220003  xori        $v0, $t1, 0x3
    ctx->pc = 0x1ddbf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)3);
    // 0x1ddbf4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1ddbf4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbf8: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x1ddbf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ddbfc: 0x154e0044  bne         $t2, $t6, . + 4 + (0x44 << 2)
    ctx->pc = 0x1DDBFCu;
    {
        const bool branch_taken_0x1ddbfc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBFCu;
        // 0x1ddc00: 0x182580a  movz        $t3, $t4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddbfc) {
            ctx->pc = 0x1DDD10u;
            goto label_1ddd10;
        }
    }
    ctx->pc = 0x1DDC04u;
    // 0x1ddc04: 0x8ce200b4  lw          $v0, 0xB4($a3)
    ctx->pc = 0x1ddc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 180)));
    // 0x1ddc08: 0x8ce300b8  lw          $v1, 0xB8($a3)
    ctx->pc = 0x1ddc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 184)));
    // 0x1ddc0c: 0x8ce501d4  lw          $a1, 0x1D4($a3)
    ctx->pc = 0x1ddc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x1ddc10: 0x8ce601e4  lw          $a2, 0x1E4($a3)
    ctx->pc = 0x1ddc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 484)));
    // 0x1ddc14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ddc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ddc18: 0x8ce401f4  lw          $a0, 0x1F4($a3)
    ctx->pc = 0x1ddc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 500)));
    // 0x1ddc1c: 0x4b102a  slt         $v0, $v0, $t3
    ctx->pc = 0x1ddc1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x1ddc20: 0xace501d0  sw          $a1, 0x1D0($a3)
    ctx->pc = 0x1ddc20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 5));
    // 0x1ddc24: 0xace601e0  sw          $a2, 0x1E0($a3)
    ctx->pc = 0x1ddc24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 6));
    // 0x1ddc28: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDC28u;
    {
        const bool branch_taken_0x1ddc28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DDC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC28u;
        // 0x1ddc2c: 0xace401f0  sw          $a0, 0x1F0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 496), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc28) {
            ctx->pc = 0x1DDC3Cu;
            goto label_1ddc3c;
        }
    }
    ctx->pc = 0x1DDC30u;
    // 0x1ddc30: 0xace000fc  sw          $zero, 0xFC($a3)
    ctx->pc = 0x1ddc30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
    // 0x1ddc34: 0xace001b8  sw          $zero, 0x1B8($a3)
    ctx->pc = 0x1ddc34u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 440), GPR_U32(ctx, 0));
    // 0x1ddc38: 0xace001b4  sw          $zero, 0x1B4($a3)
    ctx->pc = 0x1ddc38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 436), GPR_U32(ctx, 0));
label_1ddc3c:
    // 0x1ddc3c: 0x8ce200fc  lw          $v0, 0xFC($a3)
    ctx->pc = 0x1ddc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 252)));
    // 0x1ddc40: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDC40u;
    {
        const bool branch_taken_0x1ddc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc40) {
            ctx->pc = 0x1DDC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDC40u;
            // 0x1ddc44: 0x8ce201b4  lw          $v0, 0x1B4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDC58u;
            goto label_1ddc58;
        }
    }
    ctx->pc = 0x1DDC48u;
    // 0x1ddc48: 0x8ce201b8  lw          $v0, 0x1B8($a3)
    ctx->pc = 0x1ddc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 440)));
    // 0x1ddc4c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1DDC4Cu;
    {
        const bool branch_taken_0x1ddc4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc4c) {
            ctx->pc = 0x1DDC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDC4Cu;
            // 0x1ddc50: 0xace000fc  sw          $zero, 0xFC($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDC80u;
            goto label_1ddc80;
        }
    }
    ctx->pc = 0x1DDC54u;
    // 0x1ddc54: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x1ddc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
label_1ddc58:
    // 0x1ddc58: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DDC58u;
    {
        const bool branch_taken_0x1ddc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddc58) {
            ctx->pc = 0x1DDC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDC58u;
            // 0x1ddc5c: 0xace000fc  sw          $zero, 0xFC($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDC80u;
            goto label_1ddc80;
        }
    }
    ctx->pc = 0x1DDC60u;
    // 0x1ddc60: 0x8ce201c8  lw          $v0, 0x1C8($a3)
    ctx->pc = 0x1ddc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x1ddc64: 0x8ce401d8  lw          $a0, 0x1D8($a3)
    ctx->pc = 0x1ddc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x1ddc68: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x1ddc68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x1ddc6c: 0x8ce301e8  lw          $v1, 0x1E8($a3)
    ctx->pc = 0x1ddc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x1ddc70: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x1ddc70u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x1ddc74: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x1ddc74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x1ddc78: 0x8ce90184  lw          $t1, 0x184($a3)
    ctx->pc = 0x1ddc78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x1ddc7c: 0xace000fc  sw          $zero, 0xFC($a3)
    ctx->pc = 0x1ddc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
label_1ddc80:
    // 0x1ddc80: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ddc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ddc84: 0x1522000b  bne         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DDC84u;
    {
        const bool branch_taken_0x1ddc84 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DDC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDC84u;
        // 0x1ddc88: 0xace001b8  sw          $zero, 0x1B8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddc84) {
            ctx->pc = 0x1DDCB4u;
            goto label_1ddcb4;
        }
    }
    ctx->pc = 0x1DDC8Cu;
    // 0x1ddc8c: 0x8ce301c8  lw          $v1, 0x1C8($a3)
    ctx->pc = 0x1ddc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x1ddc90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ddc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddc94: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1ddc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1ddc98: 0x50440018  beql        $v0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1DDC98u;
    {
        const bool branch_taken_0x1ddc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ddc98) {
            ctx->pc = 0x1DDC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDC98u;
            // 0x1ddc9c: 0x8ce301cc  lw          $v1, 0x1CC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDCFCu;
            goto label_1ddcfc;
        }
    }
    ctx->pc = 0x1DDCA0u;
    // 0x1ddca0: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x1ddca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
    // 0x1ddca4: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1DDCA4u;
    {
        const bool branch_taken_0x1ddca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDCA4u;
        // 0x1ddca8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddca4) {
            ctx->pc = 0x1DDDC8u;
            goto label_1dddc8;
        }
    }
    ctx->pc = 0x1DDCACu;
    // 0x1ddcac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1DDCACu;
    {
        const bool branch_taken_0x1ddcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDCACu;
        // 0x1ddcb0: 0x8ce301cc  lw          $v1, 0x1CC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddcac) {
            ctx->pc = 0x1DDCFCu;
            goto label_1ddcfc;
        }
    }
    ctx->pc = 0x1DDCB4u;
label_1ddcb4:
    // 0x1ddcb4: 0x8ce201d8  lw          $v0, 0x1D8($a3)
    ctx->pc = 0x1ddcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x1ddcb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ddcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddcbc: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x1ddcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ddcc0: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DDCC0u;
    {
        const bool branch_taken_0x1ddcc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ddcc0) {
            ctx->pc = 0x1DDCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDCC0u;
            // 0x1ddcc4: 0x8ce201b4  lw          $v0, 0x1B4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDCDCu;
            goto label_1ddcdc;
        }
    }
    ctx->pc = 0x1DDCC8u;
    // 0x1ddcc8: 0x8ce201e8  lw          $v0, 0x1E8($a3)
    ctx->pc = 0x1ddcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x1ddccc: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x1ddcccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ddcd0: 0x50640005  beql        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDCD0u;
    {
        const bool branch_taken_0x1ddcd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x1ddcd0) {
            ctx->pc = 0x1DDCD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDCD0u;
            // 0x1ddcd4: 0x8ce201dc  lw          $v0, 0x1DC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDCE8u;
            goto label_1ddce8;
        }
    }
    ctx->pc = 0x1DDCD8u;
    // 0x1ddcd8: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x1ddcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
label_1ddcdc:
    // 0x1ddcdc: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1DDCDCu;
    {
        const bool branch_taken_0x1ddcdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDCDCu;
        // 0x1ddce0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddcdc) {
            ctx->pc = 0x1DDDC8u;
            goto label_1dddc8;
        }
    }
    ctx->pc = 0x1DDCE4u;
    // 0x1ddce4: 0x8ce201dc  lw          $v0, 0x1DC($a3)
    ctx->pc = 0x1ddce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
label_1ddce8:
    // 0x1ddce8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ddce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddcec: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x1ddcecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ddcf0: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1DDCF0u;
    {
        const bool branch_taken_0x1ddcf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1DDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDCF0u;
        // 0x1ddcf4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddcf0) {
            ctx->pc = 0x1DDDC8u;
            goto label_1dddc8;
        }
    }
    ctx->pc = 0x1DDCF8u;
    // 0x1ddcf8: 0x8ce301ec  lw          $v1, 0x1EC($a3)
    ctx->pc = 0x1ddcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
label_1ddcfc:
    // 0x1ddcfc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x1ddcfcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddd00: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x1ddd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x1ddd04: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1ddd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1ddd08: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1DDD08u;
    {
        const bool branch_taken_0x1ddd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD08u;
        // 0x1ddd0c: 0x2680b  movn        $t5, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd08) {
            ctx->pc = 0x1DDDC4u;
            goto label_1dddc4;
        }
    }
    ctx->pc = 0x1DDD10u;
label_1ddd10:
    // 0x1ddd10: 0x54a0000e  bnel        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1DDD10u;
    {
        const bool branch_taken_0x1ddd10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd10) {
            ctx->pc = 0x1DDD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDD10u;
            // 0x1ddd14: 0x8ce201cc  lw          $v0, 0x1CC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDD4Cu;
            goto label_1ddd4c;
        }
    }
    ctx->pc = 0x1DDD18u;
    // 0x1ddd18: 0x8ce601c8  lw          $a2, 0x1C8($a3)
    ctx->pc = 0x1ddd18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x1ddd1c: 0x8ce401cc  lw          $a0, 0x1CC($a3)
    ctx->pc = 0x1ddd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
    // 0x1ddd20: 0xace601cc  sw          $a2, 0x1CC($a3)
    ctx->pc = 0x1ddd20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 460), GPR_U32(ctx, 6));
    // 0x1ddd24: 0x8ce601d8  lw          $a2, 0x1D8($a3)
    ctx->pc = 0x1ddd24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x1ddd28: 0x8ce301dc  lw          $v1, 0x1DC($a3)
    ctx->pc = 0x1ddd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x1ddd2c: 0xace601dc  sw          $a2, 0x1DC($a3)
    ctx->pc = 0x1ddd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 476), GPR_U32(ctx, 6));
    // 0x1ddd30: 0x8ce601e8  lw          $a2, 0x1E8($a3)
    ctx->pc = 0x1ddd30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x1ddd34: 0x8ce201ec  lw          $v0, 0x1EC($a3)
    ctx->pc = 0x1ddd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
    // 0x1ddd38: 0xace401c8  sw          $a0, 0x1C8($a3)
    ctx->pc = 0x1ddd38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 456), GPR_U32(ctx, 4));
    // 0x1ddd3c: 0xace301d8  sw          $v1, 0x1D8($a3)
    ctx->pc = 0x1ddd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 472), GPR_U32(ctx, 3));
    // 0x1ddd40: 0xace201e8  sw          $v0, 0x1E8($a3)
    ctx->pc = 0x1ddd40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 488), GPR_U32(ctx, 2));
    // 0x1ddd44: 0xace601ec  sw          $a2, 0x1EC($a3)
    ctx->pc = 0x1ddd44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 492), GPR_U32(ctx, 6));
    // 0x1ddd48: 0x8ce201cc  lw          $v0, 0x1CC($a3)
    ctx->pc = 0x1ddd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
label_1ddd4c:
    // 0x1ddd4c: 0x8ce401dc  lw          $a0, 0x1DC($a3)
    ctx->pc = 0x1ddd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x1ddd50: 0x8ce301ec  lw          $v1, 0x1EC($a3)
    ctx->pc = 0x1ddd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
    // 0x1ddd54: 0xace201d0  sw          $v0, 0x1D0($a3)
    ctx->pc = 0x1ddd54u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 2));
    // 0x1ddd58: 0xace401e0  sw          $a0, 0x1E0($a3)
    ctx->pc = 0x1ddd58u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 4));
    // 0x1ddd5c: 0x152e0006  bne         $t1, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DDD5Cu;
    {
        const bool branch_taken_0x1ddd5c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 14));
        ctx->pc = 0x1DDD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD5Cu;
        // 0x1ddd60: 0xace301f0  sw          $v1, 0x1F0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 496), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd5c) {
            ctx->pc = 0x1DDD78u;
            goto label_1ddd78;
        }
    }
    ctx->pc = 0x1DDD64u;
    // 0x1ddd64: 0x554c0017  bnel        $t2, $t4, . + 4 + (0x17 << 2)
    ctx->pc = 0x1DDD64u;
    {
        const bool branch_taken_0x1ddd64 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 12));
        if (branch_taken_0x1ddd64) {
            ctx->pc = 0x1DDD68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDD64u;
            // 0x1ddd68: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDDC4u;
            goto label_1dddc4;
        }
    }
    ctx->pc = 0x1DDD6Cu;
    // 0x1ddd6c: 0x8ce201c8  lw          $v0, 0x1C8($a3)
    ctx->pc = 0x1ddd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x1ddd70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1DDD70u;
    {
        const bool branch_taken_0x1ddd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD70u;
        // 0x1ddd74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd70) {
            ctx->pc = 0x1DDDB4u;
            goto label_1dddb4;
        }
    }
    ctx->pc = 0x1DDD78u;
label_1ddd78:
    // 0x1ddd78: 0x39220001  xori        $v0, $t1, 0x1
    ctx->pc = 0x1ddd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
    // 0x1ddd7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ddd7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ddd80: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x1ddd80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x1ddd84: 0x154c000e  bne         $t2, $t4, . + 4 + (0xE << 2)
    ctx->pc = 0x1DDD84u;
    {
        const bool branch_taken_0x1ddd84 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 12));
        ctx->pc = 0x1DDD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDD84u;
        // 0x1ddd88: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddd84) {
            ctx->pc = 0x1DDDC0u;
            goto label_1dddc0;
        }
    }
    ctx->pc = 0x1DDD8Cu;
    // 0x1ddd8c: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDD8Cu;
    {
        const bool branch_taken_0x1ddd8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ddd8c) {
            ctx->pc = 0x1DDD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDD8Cu;
            // 0x1ddd90: 0x8ce201d8  lw          $v0, 0x1D8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDDA4u;
            goto label_1ddda4;
        }
    }
    ctx->pc = 0x1DDD94u;
    // 0x1ddd94: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1ddd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ddd98: 0x5046000a  beql        $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x1DDD98u;
    {
        const bool branch_taken_0x1ddd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x1ddd98) {
            ctx->pc = 0x1DDD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDD98u;
            // 0x1ddd9c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDDC4u;
            goto label_1dddc4;
        }
    }
    ctx->pc = 0x1DDDA0u;
    // 0x1ddda0: 0x8ce201d8  lw          $v0, 0x1D8($a3)
    ctx->pc = 0x1ddda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
label_1ddda4:
    // 0x1ddda4: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x1ddda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1ddda8: 0x14860007  bne         $a0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DDDA8u;
    {
        const bool branch_taken_0x1ddda8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x1DDDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDA8u;
        // 0x1dddac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddda8) {
            ctx->pc = 0x1DDDC8u;
            goto label_1dddc8;
        }
    }
    ctx->pc = 0x1DDDB0u;
    // 0x1dddb0: 0x8ce201e8  lw          $v0, 0x1E8($a3)
    ctx->pc = 0x1dddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
label_1dddb4:
    // 0x1dddb4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x1dddb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1dddb8: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDDB8u;
    {
        const bool branch_taken_0x1dddb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1DDDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDB8u;
        // 0x1dddbc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddb8) {
            ctx->pc = 0x1DDDC8u;
            goto label_1dddc8;
        }
    }
    ctx->pc = 0x1DDDC0u;
label_1dddc0:
    // 0x1dddc0: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x1dddc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dddc4:
    // 0x1dddc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1dddc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1dddc8:
    // 0x1dddc8: 0x1122000c  beq         $t1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DDDC8u;
    {
        const bool branch_taken_0x1dddc8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDC8u;
        // 0x1dddcc: 0x29220003  slti        $v0, $t1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddc8) {
            ctx->pc = 0x1DDDFCu;
            goto label_1dddfc;
        }
    }
    ctx->pc = 0x1DDDD0u;
    // 0x1dddd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DDDD0u;
    {
        const bool branch_taken_0x1dddd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDD0u;
        // 0x1dddd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddd0) {
            ctx->pc = 0x1DDDE8u;
            goto label_1ddde8;
        }
    }
    ctx->pc = 0x1DDDD8u;
    // 0x1dddd8: 0x51220009  beql        $t1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DDDD8u;
    {
        const bool branch_taken_0x1dddd8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dddd8) {
            ctx->pc = 0x1DDDDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDDD8u;
            // 0x1ddddc: 0x8ce801e0  lw          $t0, 0x1E0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDE00u;
            goto label_1dde00;
        }
    }
    ctx->pc = 0x1DDDE0u;
    // 0x1ddde0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DDDE0u;
    {
        const bool branch_taken_0x1ddde0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDE0u;
        // 0x1ddde4: 0xad000028  sw          $zero, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddde0) {
            ctx->pc = 0x1DDE04u;
            goto label_1dde04;
        }
    }
    ctx->pc = 0x1DDDE8u;
label_1ddde8:
    // 0x1ddde8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ddde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1dddec: 0x51220004  beql        $t1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDDECu;
    {
        const bool branch_taken_0x1dddec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x1dddec) {
            ctx->pc = 0x1DDDF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DDDECu;
            // 0x1dddf0: 0x8ce801d0  lw          $t0, 0x1D0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DDE00u;
            goto label_1dde00;
        }
    }
    ctx->pc = 0x1DDDF4u;
    // 0x1dddf4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DDDF4u;
    {
        const bool branch_taken_0x1dddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDDF4u;
        // 0x1dddf8: 0xad000028  sw          $zero, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dddf4) {
            ctx->pc = 0x1DDE04u;
            goto label_1dde04;
        }
    }
    ctx->pc = 0x1DDDFCu;
label_1dddfc:
    // 0x1dddfc: 0x8ce801f0  lw          $t0, 0x1F0($a3)
    ctx->pc = 0x1dddfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 496)));
label_1dde00:
    // 0x1dde00: 0xad000028  sw          $zero, 0x28($t0)
    ctx->pc = 0x1dde00u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
label_1dde04:
    // 0x1dde04: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x1dde04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dde08: 0xdce30838  ld          $v1, 0x838($a3)
    ctx->pc = 0x1dde08u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 2104)));
    // 0x1dde0c: 0x8ce40160  lw          $a0, 0x160($a3)
    ctx->pc = 0x1dde0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 352)));
    // 0x1dde10: 0xfd030018  sd          $v1, 0x18($t0)
    ctx->pc = 0x1dde10u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 3));
    // 0x1dde14: 0xad04002c  sw          $a0, 0x2C($t0)
    ctx->pc = 0x1dde14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 44), GPR_U32(ctx, 4));
    // 0x1dde18: 0xdce30840  ld          $v1, 0x840($a3)
    ctx->pc = 0x1dde18u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 2112)));
    // 0x1dde1c: 0x8ce40184  lw          $a0, 0x184($a3)
    ctx->pc = 0x1dde1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x1dde20: 0xfd030020  sd          $v1, 0x20($t0)
    ctx->pc = 0x1dde20u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 3));
    // 0x1dde24: 0xad040030  sw          $a0, 0x30($t0)
    ctx->pc = 0x1dde24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 4));
    // 0x1dde28: 0x8ce3014c  lw          $v1, 0x14C($a3)
    ctx->pc = 0x1dde28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 332)));
    // 0x1dde2c: 0xad030034  sw          $v1, 0x34($t0)
    ctx->pc = 0x1dde2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 52), GPR_U32(ctx, 3));
    // 0x1dde30: 0x8ce40198  lw          $a0, 0x198($a3)
    ctx->pc = 0x1dde30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 408)));
    // 0x1dde34: 0xad040038  sw          $a0, 0x38($t0)
    ctx->pc = 0x1dde34u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 4));
    // 0x1dde38: 0x8ce30188  lw          $v1, 0x188($a3)
    ctx->pc = 0x1dde38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 392)));
    // 0x1dde3c: 0xad03003c  sw          $v1, 0x3C($t0)
    ctx->pc = 0x1dde3cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 3));
    // 0x1dde40: 0x8ce40194  lw          $a0, 0x194($a3)
    ctx->pc = 0x1dde40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 404)));
    // 0x1dde44: 0xad040040  sw          $a0, 0x40($t0)
    ctx->pc = 0x1dde44u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 64), GPR_U32(ctx, 4));
    // 0x1dde48: 0x8ce3019c  lw          $v1, 0x19C($a3)
    ctx->pc = 0x1dde48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 412)));
    // 0x1dde4c: 0xad030044  sw          $v1, 0x44($t0)
    ctx->pc = 0x1dde4cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 3));
    // 0x1dde50: 0x8ce401a0  lw          $a0, 0x1A0($a3)
    ctx->pc = 0x1dde50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 416)));
    // 0x1dde54: 0xad040048  sw          $a0, 0x48($t0)
    ctx->pc = 0x1dde54u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 4));
    // 0x1dde58: 0x8ce301a4  lw          $v1, 0x1A4($a3)
    ctx->pc = 0x1dde58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 420)));
    // 0x1dde5c: 0xad03004c  sw          $v1, 0x4C($t0)
    ctx->pc = 0x1dde5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 76), GPR_U32(ctx, 3));
    // 0x1dde60: 0x8ce401a8  lw          $a0, 0x1A8($a3)
    ctx->pc = 0x1dde60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 424)));
    // 0x1dde64: 0xad040050  sw          $a0, 0x50($t0)
    ctx->pc = 0x1dde64u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 4));
    // 0x1dde68: 0x8ce301ac  lw          $v1, 0x1AC($a3)
    ctx->pc = 0x1dde68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 428)));
    // 0x1dde6c: 0xad030054  sw          $v1, 0x54($t0)
    ctx->pc = 0x1dde6cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 84), GPR_U32(ctx, 3));
    // 0x1dde70: 0x8ce401b0  lw          $a0, 0x1B0($a3)
    ctx->pc = 0x1dde70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
    // 0x1dde74: 0xad040058  sw          $a0, 0x58($t0)
    ctx->pc = 0x1dde74u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 88), GPR_U32(ctx, 4));
    // 0x1dde78: 0x8ce30158  lw          $v1, 0x158($a3)
    ctx->pc = 0x1dde78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 344)));
    // 0x1dde7c: 0xad03005c  sw          $v1, 0x5C($t0)
    ctx->pc = 0x1dde7cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 92), GPR_U32(ctx, 3));
    // 0x1dde80: 0x8ce4015c  lw          $a0, 0x15C($a3)
    ctx->pc = 0x1dde80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 348)));
    // 0x1dde84: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDE84u;
        // 0x1dde88: 0xad040060  sw          $a0, 0x60($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDE8Cu;
    // 0x1dde8c: 0x0  nop
    ctx->pc = 0x1dde8cu;
    // NOP
    ctx->pc = 0x1dde90u;
}
