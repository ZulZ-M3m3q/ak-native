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

// Function: sub_001DC560
// Address: 0x1dc560 - 0x1dca00
void sub_001DC560_0x1dc560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC560_0x1dc560");
#endif

    switch (ctx->pc) {
        case 0x1dc5fcu: goto label_1dc5fc;
        case 0x1dc648u: goto label_1dc648;
        case 0x1dc678u: goto label_1dc678;
        case 0x1dc688u: goto label_1dc688;
        case 0x1dc6b0u: goto label_1dc6b0;
        case 0x1dc6dcu: goto label_1dc6dc;
        case 0x1dc6f0u: goto label_1dc6f0;
        case 0x1dc700u: goto label_1dc700;
        case 0x1dc71cu: goto label_1dc71c;
        case 0x1dc728u: goto label_1dc728;
        case 0x1dc750u: goto label_1dc750;
        case 0x1dc78cu: goto label_1dc78c;
        case 0x1dc7f0u: goto label_1dc7f0;
        case 0x1dc828u: goto label_1dc828;
        case 0x1dc848u: goto label_1dc848;
        case 0x1dc850u: goto label_1dc850;
        case 0x1dc890u: goto label_1dc890;
        case 0x1dc8c4u: goto label_1dc8c4;
        case 0x1dc8d0u: goto label_1dc8d0;
        case 0x1dc8f0u: goto label_1dc8f0;
        case 0x1dc918u: goto label_1dc918;
        case 0x1dc948u: goto label_1dc948;
        case 0x1dc980u: goto label_1dc980;
        case 0x1dc9a0u: goto label_1dc9a0;
        case 0x1dc9a8u: goto label_1dc9a8;
        default: break;
    }

    ctx->pc = 0x1dc560u;

label_1dc560:
    // 0x1dc560: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x1dc560u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc564: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x1dc564u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1dc568: 0x2ca20080  sltiu       $v0, $a1, 0x80
    ctx->pc = 0x1dc568u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x1dc56c: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DC56Cu;
    {
        const bool branch_taken_0x1dc56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC56Cu;
        // 0x1dc570: 0x8d460000  lw          $a2, 0x0($t2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc56c) {
            ctx->pc = 0x1DC5FCu;
            goto label_1dc5fc;
        }
    }
    ctx->pc = 0x1DC574u;
    // 0x1dc574: 0x24a2ff60  addiu       $v0, $a1, -0xA0
    ctx->pc = 0x1dc574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    // 0x1dc578: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x1dc578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1dc57c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DC57Cu;
    {
        const bool branch_taken_0x1dc57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC57Cu;
        // 0x1dc580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc57c) {
            ctx->pc = 0x1DC600u;
            goto label_1dc600;
        }
    }
    ctx->pc = 0x1DC584u;
    // 0x1dc584: 0x51202  srl         $v0, $a1, 8
    ctx->pc = 0x1dc584u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
    // 0x1dc588: 0x53bc2  srl         $a3, $a1, 15
    ctx->pc = 0x1dc588u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 15));
    // 0x1dc58c: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1dc58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dc590: 0x2462ffdf  addiu       $v0, $v1, -0x21
    ctx->pc = 0x1dc590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x1dc594: 0x2c42005e  sltiu       $v0, $v0, 0x5E
    ctx->pc = 0x1dc594u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)94) ? 1 : 0);
    // 0x1dc598: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DC598u;
    {
        const bool branch_taken_0x1dc598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC598u;
        // 0x1dc59c: 0x30a4007f  andi        $a0, $a1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc598) {
            ctx->pc = 0x1DC5F4u;
            goto label_1dc5f4;
        }
    }
    ctx->pc = 0x1DC5A0u;
    // 0x1dc5a0: 0x2c820021  sltiu       $v0, $a0, 0x21
    ctx->pc = 0x1dc5a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x1dc5a4: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DC5A4u;
    {
        const bool branch_taken_0x1dc5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5A4u;
        // 0x1dc5a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5a4) {
            ctx->pc = 0x1DC600u;
            goto label_1dc600;
        }
    }
    ctx->pc = 0x1DC5ACu;
    // 0x1dc5ac: 0x2c82007f  sltiu       $v0, $a0, 0x7F
    ctx->pc = 0x1dc5acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)127) ? 1 : 0);
    // 0x1dc5b0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DC5B0u;
    {
        const bool branch_taken_0x1dc5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5B0u;
        // 0x1dc5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5b0) {
            ctx->pc = 0x1DC600u;
            goto label_1dc600;
        }
    }
    ctx->pc = 0x1DC5B8u;
    // 0x1dc5b8: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DC5B8u;
    {
        const bool branch_taken_0x1dc5b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5B8u;
        // 0x1dc5bc: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5b8) {
            ctx->pc = 0x1DC5FCu;
            goto label_1dc5fc;
        }
    }
    ctx->pc = 0x1DC5C0u;
    // 0x1dc5c0: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DC5C0u;
    {
        const bool branch_taken_0x1dc5c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5C0u;
        // 0x1dc5c4: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5c0) {
            ctx->pc = 0x1DC5F4u;
            goto label_1dc5f4;
        }
    }
    ctx->pc = 0x1DC5C8u;
    // 0x1dc5c8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DC5C8u;
    {
        const bool branch_taken_0x1dc5c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5C8u;
        // 0x1dc5cc: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5c8) {
            ctx->pc = 0x1DC5F4u;
            goto label_1dc5f4;
        }
    }
    ctx->pc = 0x1DC5D0u;
    // 0x1dc5d0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC5D0u;
    {
        const bool branch_taken_0x1dc5d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5D0u;
        // 0x1dc5d4: 0x2462ffd7  addiu       $v0, $v1, -0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5d0) {
            ctx->pc = 0x1DC5F4u;
            goto label_1dc5f4;
        }
    }
    ctx->pc = 0x1DC5D8u;
    // 0x1dc5d8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1dc5d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dc5dc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC5DCu;
    {
        const bool branch_taken_0x1dc5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5DCu;
        // 0x1dc5e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5dc) {
            ctx->pc = 0x1DC600u;
            goto label_1dc600;
        }
    }
    ctx->pc = 0x1DC5E4u;
    // 0x1dc5e4: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x1dc5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x1dc5e8: 0x2c42003e  sltiu       $v0, $v0, 0x3E
    ctx->pc = 0x1dc5e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)62) ? 1 : 0);
    // 0x1dc5ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC5ECu;
    {
        const bool branch_taken_0x1dc5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5ECu;
        // 0x1dc5f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5ec) {
            ctx->pc = 0x1DC600u;
            goto label_1dc600;
        }
    }
    ctx->pc = 0x1DC5F4u;
label_1dc5f4:
    // 0x1dc5f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC5F4u;
    {
        const bool branch_taken_0x1dc5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC5F4u;
        // 0x1dc5f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc5f4) {
            ctx->pc = 0x1DC600u;
            goto label_1dc600;
        }
    }
    ctx->pc = 0x1DC5FCu;
label_1dc5fc:
    // 0x1dc5fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dc5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1dc600:
    // 0x1dc600: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC600u;
    {
        const bool branch_taken_0x1dc600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC600u;
        // 0x1dc604: 0x2ca20080  sltiu       $v0, $a1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc600) {
            ctx->pc = 0x1DC614u;
            goto label_1dc614;
        }
    }
    ctx->pc = 0x1DC608u;
    // 0x1dc608: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dc608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dc60c: 0x94451090  lhu         $a1, 0x1090($v0)
    ctx->pc = 0x1dc60cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x341090u));
    // 0x1dc610: 0x2ca20080  sltiu       $v0, $a1, 0x80
    ctx->pc = 0x1dc610u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
label_1dc614:
    // 0x1dc614: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1DC614u;
    {
        const bool branch_taken_0x1dc614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc614) {
            ctx->pc = 0x1DC618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC614u;
            // 0x1dc618: 0xa0c50000  sb          $a1, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC640u;
            goto label_1dc640;
        }
    }
    ctx->pc = 0x1DC61Cu;
    // 0x1dc61c: 0x24a2ff60  addiu       $v0, $a1, -0xA0
    ctx->pc = 0x1dc61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    // 0x1dc620: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x1dc620u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1dc624: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DC624u;
    {
        const bool branch_taken_0x1dc624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dc624) {
            ctx->pc = 0x1DC628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC624u;
            // 0x1dc628: 0xa0c50000  sb          $a1, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC640u;
            goto label_1dc640;
        }
    }
    ctx->pc = 0x1DC62Cu;
    // 0x1dc62c: 0x24a2ff03  addiu       $v0, $a1, -0xFD
    ctx->pc = 0x1dc62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967043));
    // 0x1dc630: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x1dc630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1dc634: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC634u;
    {
        const bool branch_taken_0x1dc634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC634u;
        // 0x1dc638: 0x51202  srl         $v0, $a1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc634) {
            ctx->pc = 0x1DC648u;
            goto label_1dc648;
        }
    }
    ctx->pc = 0x1DC63Cu;
    // 0x1dc63c: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x1dc63cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
label_1dc640:
    // 0x1dc640: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1DC640u;
    {
        const bool branch_taken_0x1dc640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC640u;
        // 0x1dc644: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc640) {
            ctx->pc = 0x1DC6F8u;
            goto label_1dc6f8;
        }
    }
    ctx->pc = 0x1DC648u;
label_1dc648:
    // 0x1dc648: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x1dc648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x1dc64c: 0x3047007f  andi        $a3, $v0, 0x7F
    ctx->pc = 0x1dc64cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1dc650: 0x2469ffe0  addiu       $t1, $v1, -0x20
    ctx->pc = 0x1dc650u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
    // 0x1dc654: 0x513c2  srl         $v0, $a1, 15
    ctx->pc = 0x1dc654u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 15));
    // 0x1dc658: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DC658u;
    {
        const bool branch_taken_0x1dc658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC658u;
        // 0x1dc65c: 0x24e8ffe0  addiu       $t0, $a3, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc658) {
            ctx->pc = 0x1DC688u;
            goto label_1dc688;
        }
    }
    ctx->pc = 0x1DC660u;
    // 0x1dc660: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1dc660u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc664: 0x2d02003f  sltiu       $v0, $t0, 0x3F
    ctx->pc = 0x1dc664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x1dc668: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC668u;
    {
        const bool branch_taken_0x1dc668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC668u;
        // 0x1dc66c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc668) {
            ctx->pc = 0x1DC678u;
            goto label_1dc678;
        }
    }
    ctx->pc = 0x1DC670u;
    // 0x1dc670: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC670u;
    {
        const bool branch_taken_0x1dc670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC670u;
        // 0x1dc674: 0x24e200e1  addiu       $v0, $a3, 0xE1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 225));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc670) {
            ctx->pc = 0x1DC67Cu;
            goto label_1dc67c;
        }
    }
    ctx->pc = 0x1DC678u;
label_1dc678:
    // 0x1dc678: 0x24e20161  addiu       $v0, $a3, 0x161
    ctx->pc = 0x1dc678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 353));
label_1dc67c:
    // 0x1dc67c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1dc67cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1dc680: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1DC680u;
    {
        const bool branch_taken_0x1dc680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC680u;
        // 0x1dc684: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc680) {
            ctx->pc = 0x1DC6C0u;
            goto label_1dc6c0;
        }
    }
    ctx->pc = 0x1DC688u;
label_1dc688:
    // 0x1dc688: 0x2d020010  sltiu       $v0, $t0, 0x10
    ctx->pc = 0x1dc688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1dc68c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC68Cu;
    {
        const bool branch_taken_0x1dc68c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC68Cu;
        // 0x1dc690: 0x820c2  srl         $a0, $t0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 8), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc68c) {
            ctx->pc = 0x1DC6B0u;
            goto label_1dc6b0;
        }
    }
    ctx->pc = 0x1DC694u;
    // 0x1dc694: 0x24e301bf  addiu       $v1, $a3, 0x1BF
    ctx->pc = 0x1dc694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 447));
    // 0x1dc698: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x1dc698u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1dc69c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1dc69cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1dc6a0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1dc6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1dc6a4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1dc6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1dc6a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC6A8u;
    {
        const bool branch_taken_0x1dc6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6A8u;
        // 0x1dc6ac: 0xa0c30000  sb          $v1, 0x0($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6a8) {
            ctx->pc = 0x1DC6BCu;
            goto label_1dc6bc;
        }
    }
    ctx->pc = 0x1DC6B0u;
label_1dc6b0:
    // 0x1dc6b0: 0x24e2017b  addiu       $v0, $a3, 0x17B
    ctx->pc = 0x1dc6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 379));
    // 0x1dc6b4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1dc6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1dc6b8: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1dc6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_1dc6bc:
    // 0x1dc6bc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1dc6bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1dc6c0:
    // 0x1dc6c0: 0x31020001  andi        $v0, $t0, 0x1
    ctx->pc = 0x1dc6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x1dc6c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC6C4u;
    {
        const bool branch_taken_0x1dc6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6C4u;
        // 0x1dc6c8: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6c4) {
            ctx->pc = 0x1DC6DCu;
            goto label_1dc6dc;
        }
    }
    ctx->pc = 0x1DC6CCu;
    // 0x1dc6cc: 0x2522009e  addiu       $v0, $t1, 0x9E
    ctx->pc = 0x1dc6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 158));
    // 0x1dc6d0: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x1dc6d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dc6d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DC6D4u;
    {
        const bool branch_taken_0x1dc6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6D4u;
        // 0x1dc6d8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6d4) {
            ctx->pc = 0x1DC6F8u;
            goto label_1dc6f8;
        }
    }
    ctx->pc = 0x1DC6DCu;
label_1dc6dc:
    // 0x1dc6dc: 0x2d220040  sltiu       $v0, $t1, 0x40
    ctx->pc = 0x1dc6dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x1dc6e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC6E0u;
    {
        const bool branch_taken_0x1dc6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6E0u;
        // 0x1dc6e4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6e0) {
            ctx->pc = 0x1DC6F0u;
            goto label_1dc6f0;
        }
    }
    ctx->pc = 0x1DC6E8u;
    // 0x1dc6e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DC6E8u;
    {
        const bool branch_taken_0x1dc6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6E8u;
        // 0x1dc6ec: 0x2522003f  addiu       $v0, $t1, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6e8) {
            ctx->pc = 0x1DC6F4u;
            goto label_1dc6f4;
        }
    }
    ctx->pc = 0x1DC6F0u;
label_1dc6f0:
    // 0x1dc6f0: 0x25220040  addiu       $v0, $t1, 0x40
    ctx->pc = 0x1dc6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 64));
label_1dc6f4:
    // 0x1dc6f4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1dc6f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_1dc6f8:
    // 0x1dc6f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC6F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6F8u;
        // 0x1dc6fc: 0xad460000  sw          $a2, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC6F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC700u;
label_1dc700:
    // 0x1dc700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc704: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1dc704u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc708: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x1dc708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dc70c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC70Cu;
    {
        const bool branch_taken_0x1dc70c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC70Cu;
        // 0x1dc710: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc70c) {
            ctx->pc = 0x1DC71Cu;
            goto label_1dc71c;
        }
    }
    ctx->pc = 0x1DC714u;
    // 0x1dc714: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x1DC714u;
    {
        const bool branch_taken_0x1dc714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC714u;
        // 0x1dc718: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc714) {
            ctx->pc = 0x1DC888u;
            goto label_1dc888;
        }
    }
    ctx->pc = 0x1DC71Cu;
label_1dc71c:
    // 0x1dc71c: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x1dc71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x1dc720: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1DC720u;
    {
        const bool branch_taken_0x1dc720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC720u;
        // 0x1dc724: 0x27aa0014  addiu       $t2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc720) {
            ctx->pc = 0x1DC810u;
            goto label_1dc810;
        }
    }
    ctx->pc = 0x1DC728u;
label_1dc728:
    // 0x1dc728: 0xafbd0010  sw          $sp, 0x10($sp)
    ctx->pc = 0x1dc728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 29));
    // 0x1dc72c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1dc72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1dc730: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1dc730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1dc734: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x1dc734u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dc738: 0x47102b  sltu        $v0, $v0, $a3
    ctx->pc = 0x1dc738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x1dc73c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x1dc73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc740: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC740u;
    {
        const bool branch_taken_0x1dc740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC740u;
        // 0x1dc744: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc740) {
            ctx->pc = 0x1DC750u;
            goto label_1dc750;
        }
    }
    ctx->pc = 0x1DC748u;
    // 0x1dc748: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DC748u;
    {
        const bool branch_taken_0x1dc748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC748u;
        // 0x1dc74c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc748) {
            ctx->pc = 0x1DC764u;
            goto label_1dc764;
        }
    }
    ctx->pc = 0x1DC750u;
label_1dc750:
    // 0x1dc750: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1dc750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1dc754: 0x240307ff  addiu       $v1, $zero, 0x7FF
    ctx->pc = 0x1dc754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1dc758: 0x34422800  ori         $v0, $v0, 0x2800
    ctx->pc = 0x1dc758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10240);
    // 0x1dc75c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x1dc75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x1dc760: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1dc760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1dc764:
    // 0x1dc764: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC764u;
    {
        const bool branch_taken_0x1dc764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC764u;
        // 0x1dc768: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc764) {
            ctx->pc = 0x1DC778u;
            goto label_1dc778;
        }
    }
    ctx->pc = 0x1DC76Cu;
    // 0x1dc76c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dc76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dc770: 0x8c461098  lw          $a2, 0x1098($v0)
    ctx->pc = 0x1dc770u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x341098u));
    // 0x1dc774: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1dc774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_1dc778:
    // 0x1dc778: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x1dc778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1dc77c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC77Cu;
    {
        const bool branch_taken_0x1dc77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC77Cu;
        // 0x1dc780: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc77c) {
            ctx->pc = 0x1DC78Cu;
            goto label_1dc78c;
        }
    }
    ctx->pc = 0x1DC784u;
    // 0x1dc784: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC784u;
    {
        const bool branch_taken_0x1dc784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC784u;
        // 0x1dc788: 0xa5060000  sh          $a2, 0x0($t0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc784) {
            ctx->pc = 0x1DC7ACu;
            goto label_1dc7ac;
        }
    }
    ctx->pc = 0x1DC78Cu;
label_1dc78c:
    // 0x1dc78c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x1dc78cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1dc790: 0x61a82  srl         $v1, $a2, 10
    ctx->pc = 0x1dc790u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 10));
    // 0x1dc794: 0x30c203ff  andi        $v0, $a2, 0x3FF
    ctx->pc = 0x1dc794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1023);
    // 0x1dc798: 0x2463d800  addiu       $v1, $v1, -0x2800
    ctx->pc = 0x1dc798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957056));
    // 0x1dc79c: 0x3442dc00  ori         $v0, $v0, 0xDC00
    ctx->pc = 0x1dc79cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)56320);
    // 0x1dc7a0: 0xa5030000  sh          $v1, 0x0($t0)
    ctx->pc = 0x1dc7a0u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1dc7a4: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x1dc7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1dc7a8: 0xa5020000  sh          $v0, 0x0($t0)
    ctx->pc = 0x1dc7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 2));
label_1dc7ac:
    // 0x1dc7ac: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x1dc7acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x1dc7b0: 0xad280000  sw          $t0, 0x0($t1)
    ctx->pc = 0x1dc7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 8));
    // 0x1dc7b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1dc7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc7b8: 0x5d1023  subu        $v0, $v0, $sp
    ctx->pc = 0x1dc7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1dc7bc: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x1dc7bcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1dc7c0: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1dc7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1dc7c4: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x1dc7c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1dc7c8: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1DC7C8u;
    {
        const bool branch_taken_0x1dc7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC7C8u;
        // 0x1dc7cc: 0x25690001  addiu       $t1, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc7c8) {
            ctx->pc = 0x1DC880u;
            goto label_1dc880;
        }
    }
    ctx->pc = 0x1DC7D0u;
    // 0x1dc7d0: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x1dc7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1dc7d4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1dc7d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc7d8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dc7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dc7dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dc7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc7e0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DC7E0u;
    {
        const bool branch_taken_0x1dc7e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC7E0u;
        // 0x1dc7e4: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc7e0) {
            ctx->pc = 0x1DC80Cu;
            goto label_1dc80c;
        }
    }
    ctx->pc = 0x1DC7E8u;
    // 0x1dc7e8: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1dc7e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc7ec: 0x0  nop
    ctx->pc = 0x1dc7ecu;
    // NOP
label_1dc7f0:
    // 0x1dc7f0: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x1dc7f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1dc7f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dc7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dc7f8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x1dc7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x1dc7fc: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x1dc7fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1dc800: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x1dc800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1dc804: 0x1468fffa  bne         $v1, $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DC804u;
    {
        const bool branch_taken_0x1dc804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x1dc804) {
            ctx->pc = 0x1DC7F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc7f0;
        }
    }
    ctx->pc = 0x1DC80Cu;
label_1dc80c:
    // 0x1dc80c: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x1dc80cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1dc810:
    // 0x1dc810: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1dc810u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dc814: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x1dc814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1dc818: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC818u;
    {
        const bool branch_taken_0x1dc818 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DC81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC818u;
        // 0x1dc81c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc818) {
            ctx->pc = 0x1DC828u;
            goto label_1dc828;
        }
    }
    ctx->pc = 0x1DC820u;
    // 0x1dc820: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DC820u;
    {
        const bool branch_taken_0x1dc820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC820u;
        // 0x1dc824: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc820) {
            ctx->pc = 0x1DC878u;
            goto label_1dc878;
        }
    }
    ctx->pc = 0x1DC828u;
label_1dc828:
    // 0x1dc828: 0x2462003e  addiu       $v0, $v1, 0x3E
    ctx->pc = 0x1dc828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 62));
    // 0x1dc82c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc830: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x1dc830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x1dc834: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC834u;
    {
        const bool branch_taken_0x1dc834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC834u;
        // 0x1dc838: 0x3067007f  andi        $a3, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc834) {
            ctx->pc = 0x1DC848u;
            goto label_1dc848;
        }
    }
    ctx->pc = 0x1DC83Cu;
    // 0x1dc83c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dc83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dc840: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DC840u;
    {
        const bool branch_taken_0x1dc840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC840u;
        // 0x1dc844: 0x8c471094  lw          $a3, 0x1094($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc840) {
            ctx->pc = 0x1DC878u;
            goto label_1dc878;
        }
    }
    ctx->pc = 0x1DC848u;
label_1dc848:
    // 0x1dc848: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1dc848u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1dc84c: 0x0  nop
    ctx->pc = 0x1dc84cu;
    // NOP
label_1dc850:
    // 0x1dc850: 0x2503ffff  addiu       $v1, $t0, -0x1
    ctx->pc = 0x1dc850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1dc854: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1dc854u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dc858: 0xe33824  and         $a3, $a3, $v1
    ctx->pc = 0x1dc858u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 3));
    // 0x1dc85c: 0x84140  sll         $t0, $t0, 5
    ctx->pc = 0x1dc85cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 5));
    // 0x1dc860: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dc860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dc864: 0x71980  sll         $v1, $a3, 6
    ctx->pc = 0x1dc864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 6));
    // 0x1dc868: 0x623825  or          $a3, $v1, $v0
    ctx->pc = 0x1dc868u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dc86c: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x1dc86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x1dc870: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DC870u;
    {
        const bool branch_taken_0x1dc870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC870u;
        // 0x1dc874: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc870) {
            ctx->pc = 0x1DC850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc850;
        }
    }
    ctx->pc = 0x1DC878u;
label_1dc878:
    // 0x1dc878: 0x14e0ffab  bnez        $a3, . + 4 + (-0x55 << 2)
    ctx->pc = 0x1DC878u;
    {
        const bool branch_taken_0x1dc878 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC878u;
        // 0x1dc87c: 0xad460000  sw          $a2, 0x0($t2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc878) {
            ctx->pc = 0x1DC728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc728;
        }
    }
    ctx->pc = 0x1DC880u;
label_1dc880:
    // 0x1dc880: 0xa4800000  sh          $zero, 0x0($a0)
    ctx->pc = 0x1dc880u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc884: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x1dc884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_1dc888:
    // 0x1dc888: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC888u;
        // 0x1dc88c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC890u;
label_1dc890:
    // 0x1dc890: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1dc890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1dc894: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x1dc894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
    // 0x1dc898: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x1dc898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
    // 0x1dc89c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1dc89cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc8a0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1dc8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x1dc8a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dc8a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc8a8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1dc8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1dc8ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dc8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc8b0: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1dc8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
    // 0x1dc8b4: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC8B4u;
    {
        const bool branch_taken_0x1dc8b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8B4u;
        // 0x1dc8b8: 0xafa60014  sw          $a2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc8b4) {
            ctx->pc = 0x1DC8C4u;
            goto label_1dc8c4;
        }
    }
    ctx->pc = 0x1DC8BCu;
    // 0x1dc8bc: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1DC8BCu;
    {
        const bool branch_taken_0x1dc8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8BCu;
        // 0x1dc8c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc8bc) {
            ctx->pc = 0x1DC9E0u;
            goto label_1dc9e0;
        }
    }
    ctx->pc = 0x1DC8C4u;
label_1dc8c4:
    // 0x1dc8c4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1dc8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1dc8c8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1DC8C8u;
    {
        const bool branch_taken_0x1dc8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8C8u;
        // 0x1dc8cc: 0x27b20014  addiu       $s2, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc8c8) {
            ctx->pc = 0x1DC968u;
            goto label_1dc968;
        }
    }
    ctx->pc = 0x1DC8D0u;
label_1dc8d0:
    // 0x1dc8d0: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x1dc8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x1dc8d4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1dc8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc8d8: 0x94651090  lhu         $a1, 0x1090($v1)
    ctx->pc = 0x1dc8d8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x341090u));
    // 0x1dc8dc: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1dc8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dc8e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC8E0u;
    {
        const bool branch_taken_0x1dc8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8E0u;
        // 0x1dc8e4: 0xafbd0010  sw          $sp, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc8e0) {
            ctx->pc = 0x1DC8F0u;
            goto label_1dc8f0;
        }
    }
    ctx->pc = 0x1DC8E8u;
    // 0x1dc8e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DC8E8u;
    {
        const bool branch_taken_0x1dc8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC8E8u;
        // 0x1dc8ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc8e8) {
            ctx->pc = 0x1DC904u;
            goto label_1dc904;
        }
    }
    ctx->pc = 0x1DC8F0u;
label_1dc8f0:
    // 0x1dc8f0: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dc8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dc8f4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1dc8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1dc8f8: 0x8c4410a0  lw          $a0, 0x10A0($v0)
    ctx->pc = 0x1dc8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4256)));
    // 0x1dc8fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1dc8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1dc900: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1dc900u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_1dc904:
    // 0x1dc904: 0x42280b  movn        $a1, $v0, $v0
    ctx->pc = 0x1dc904u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x1dc908: 0x50a00034  beql        $a1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x1DC908u;
    {
        const bool branch_taken_0x1dc908 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc908) {
            ctx->pc = 0x1DC90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC908u;
            // 0x1dc90c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC9DCu;
            goto label_1dc9dc;
        }
    }
    ctx->pc = 0x1DC910u;
    // 0x1dc910: 0xc077158  jal         func_1DC560
    ctx->pc = 0x1DC910u;
    SET_GPR_U32(ctx, 31, 0x1DC918u);
    ctx->pc = 0x1DC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC910u;
    // 0x1dc914: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC560u;
    goto label_1dc560;
    ctx->pc = 0x1DC918u;
label_1dc918:
    // 0x1dc918: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1dc918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc91c: 0x5d2023  subu        $a0, $v0, $sp
    ctx->pc = 0x1dc91cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1dc920: 0x224182b  sltu        $v1, $s1, $a0
    ctx->pc = 0x1dc920u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1dc924: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1DC924u;
    {
        const bool branch_taken_0x1dc924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC924u;
        // 0x1dc928: 0x2248823  subu        $s1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc924) {
            ctx->pc = 0x1DC9D8u;
            goto label_1dc9d8;
        }
    }
    ctx->pc = 0x1DC92Cu;
    // 0x1dc92c: 0x26670001  addiu       $a3, $s3, 0x1
    ctx->pc = 0x1dc92cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1dc930: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x1dc930u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc934: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dc934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dc938: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1dc938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1dc93c: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DC93Cu;
    {
        const bool branch_taken_0x1dc93c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DC940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC93Cu;
        // 0x1dc940: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc93c) {
            ctx->pc = 0x1DC964u;
            goto label_1dc964;
        }
    }
    ctx->pc = 0x1DC944u;
    // 0x1dc944: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1dc944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1dc948:
    // 0x1dc948: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1dc948u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1dc94c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1dc94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1dc950: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1dc950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1dc954: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1dc954u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dc958: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1dc958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1dc95c: 0x1485fffa  bne         $a0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DC95Cu;
    {
        const bool branch_taken_0x1dc95c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x1dc95c) {
            ctx->pc = 0x1DC948u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc948;
        }
    }
    ctx->pc = 0x1DC964u;
label_1dc964:
    // 0x1dc964: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1dc964u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1dc968:
    // 0x1dc968: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1dc968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dc96c: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x1dc96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x1dc970: 0x4400003  bltz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC970u;
    {
        const bool branch_taken_0x1dc970 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1DC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC970u;
        // 0x1dc974: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc970) {
            ctx->pc = 0x1DC980u;
            goto label_1dc980;
        }
    }
    ctx->pc = 0x1DC978u;
    // 0x1dc978: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1DC978u;
    {
        const bool branch_taken_0x1dc978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC978u;
        // 0x1dc97c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc978) {
            ctx->pc = 0x1DC9D0u;
            goto label_1dc9d0;
        }
    }
    ctx->pc = 0x1DC980u;
label_1dc980:
    // 0x1dc980: 0x2462003e  addiu       $v0, $v1, 0x3E
    ctx->pc = 0x1dc980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 62));
    // 0x1dc984: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dc984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dc988: 0x2c420033  sltiu       $v0, $v0, 0x33
    ctx->pc = 0x1dc988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x1dc98c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC98Cu;
    {
        const bool branch_taken_0x1dc98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC98Cu;
        // 0x1dc990: 0x3064007f  andi        $a0, $v1, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc98c) {
            ctx->pc = 0x1DC9A0u;
            goto label_1dc9a0;
        }
    }
    ctx->pc = 0x1DC994u;
    // 0x1dc994: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x1dc994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x1dc998: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1DC998u;
    {
        const bool branch_taken_0x1dc998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC998u;
        // 0x1dc99c: 0x8c441094  lw          $a0, 0x1094($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc998) {
            ctx->pc = 0x1DC9D0u;
            goto label_1dc9d0;
        }
    }
    ctx->pc = 0x1DC9A0u;
label_1dc9a0:
    // 0x1dc9a0: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1dc9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1dc9a4: 0x0  nop
    ctx->pc = 0x1dc9a4u;
    // NOP
label_1dc9a8:
    // 0x1dc9a8: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1dc9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1dc9ac: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x1dc9acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1dc9b0: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1dc9b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1dc9b4: 0x52940  sll         $a1, $a1, 5
    ctx->pc = 0x1dc9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x1dc9b8: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1dc9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1dc9bc: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x1dc9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1dc9c0: 0x622025  or          $a0, $v1, $v0
    ctx->pc = 0x1dc9c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1dc9c4: 0x85102b  sltu        $v0, $a0, $a1
    ctx->pc = 0x1dc9c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1dc9c8: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DC9C8u;
    {
        const bool branch_taken_0x1dc9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC9C8u;
        // 0x1dc9cc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc9c8) {
            ctx->pc = 0x1DC9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc9a8;
        }
    }
    ctx->pc = 0x1DC9D0u;
label_1dc9d0:
    // 0x1dc9d0: 0x1480ffbf  bnez        $a0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1DC9D0u;
    {
        const bool branch_taken_0x1dc9d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC9D0u;
        // 0x1dc9d4: 0xae460000  sw          $a2, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc9d0) {
            ctx->pc = 0x1DC8D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dc8d0;
        }
    }
    ctx->pc = 0x1DC9D8u;
label_1dc9d8:
    // 0x1dc9d8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1dc9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_1dc9dc:
    // 0x1dc9dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1dc9dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1dc9e0:
    // 0x1dc9e0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1dc9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1dc9e4: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x1dc9e4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dc9e8: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x1dc9e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc9ec: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x1dc9ecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc9f0: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x1dc9f0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC9F4u;
        // 0x1dc9f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC9FCu;
    // 0x1dc9fc: 0x0  nop
    ctx->pc = 0x1dc9fcu;
    // NOP
    ctx->pc = 0x1dca00u;
}
