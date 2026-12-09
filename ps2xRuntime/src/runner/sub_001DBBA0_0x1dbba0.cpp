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

// Function: sub_001DBBA0
// Address: 0x1dbba0 - 0x1dbfe0
void sub_001DBBA0_0x1dbba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DBBA0_0x1dbba0");
#endif

    switch (ctx->pc) {
        case 0x1dbbdcu: goto label_1dbbdc;
        case 0x1dbc40u: goto label_1dbc40;
        case 0x1dbc48u: goto label_1dbc48;
        case 0x1dbca8u: goto label_1dbca8;
        case 0x1dbcb0u: goto label_1dbcb0;
        case 0x1dbd04u: goto label_1dbd04;
        case 0x1dbd10u: goto label_1dbd10;
        case 0x1dbd3cu: goto label_1dbd3c;
        case 0x1dbd44u: goto label_1dbd44;
        case 0x1dbd50u: goto label_1dbd50;
        case 0x1dbd88u: goto label_1dbd88;
        case 0x1dbdacu: goto label_1dbdac;
        case 0x1dbdd0u: goto label_1dbdd0;
        case 0x1dbddcu: goto label_1dbddc;
        case 0x1dbdecu: goto label_1dbdec;
        case 0x1dbe30u: goto label_1dbe30;
        case 0x1dbe6cu: goto label_1dbe6c;
        case 0x1dbe74u: goto label_1dbe74;
        case 0x1dbeacu: goto label_1dbeac;
        case 0x1dbef0u: goto label_1dbef0;
        case 0x1dbf34u: goto label_1dbf34;
        case 0x1dbf40u: goto label_1dbf40;
        case 0x1dbf68u: goto label_1dbf68;
        case 0x1dbfd0u: goto label_1dbfd0;
        default: break;
    }

    ctx->pc = 0x1dbba0u;

    // 0x1dbba0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dbba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dbba4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dbba4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dbba8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1dbba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1dbbac: 0x3c0e0044  lui         $t6, 0x44
    ctx->pc = 0x1dbbacu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)68 << 16));
    // 0x1dbbb0: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1dbbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1dbbb4: 0x25ea18f8  addiu       $t2, $t7, 0x18F8
    ctx->pc = 0x1dbbb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 6392));
    // 0x1dbbb8: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1dbbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1dbbbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1dbbbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbbc0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1dbbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1dbbc4: 0x25cb6580  addiu       $t3, $t6, 0x6580
    ctx->pc = 0x1dbbc4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 25984));
    // 0x1dbbc8: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1dbbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1dbbcc: 0x3c08ff00  lui         $t0, 0xFF00
    ctx->pc = 0x1dbbccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
    // 0x1dbbd0: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1dbbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1dbbd4: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x1dbbd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x1dbbd8: 0x24090009  addiu       $t1, $zero, 0x9
    ctx->pc = 0x1dbbd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1dbbdc:
    // 0x1dbbdc: 0x8d4c0000  lw          $t4, 0x0($t2)
    ctx->pc = 0x1dbbdcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1dbbe0: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1dbbe0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1dbbe4: 0x1876824  and         $t5, $t4, $a3
    ctx->pc = 0x1dbbe4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & GPR_U64(ctx, 7));
    // 0x1dbbe8: 0x1887024  and         $t6, $t4, $t0
    ctx->pc = 0x1dbbe8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 12) & GPR_U64(ctx, 8));
    // 0x1dbbec: 0x318fff00  andi        $t7, $t4, 0xFF00
    ctx->pc = 0x1dbbecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65280);
    // 0x1dbbf0: 0xe7602  srl         $t6, $t6, 24
    ctx->pc = 0x1dbbf0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x1dbbf4: 0xc6600  sll         $t4, $t4, 24
    ctx->pc = 0x1dbbf4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
    // 0x1dbbf8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1dbbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1dbbfc: 0xd6a02  srl         $t5, $t5, 8
    ctx->pc = 0x1dbbfcu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 8));
    // 0x1dbc00: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1dbc00u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1dbc04: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1dbc04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1dbc08: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1dbc08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1dbc0c: 0x1cf6025  or          $t4, $t6, $t7
    ctx->pc = 0x1dbc0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1dbc10: 0xad6c0000  sw          $t4, 0x0($t3)
    ctx->pc = 0x1dbc10u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 12));
    // 0x1dbc14: 0x521fff1  bgez        $t1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DBC14u;
    {
        const bool branch_taken_0x1dbc14 = (GPR_S64(ctx, 9) >= 0);
        ctx->pc = 0x1DBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC14u;
        // 0x1dbc18: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc14) {
            ctx->pc = 0x1DBBDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbbdc;
        }
    }
    ctx->pc = 0x1DBC1Cu;
    // 0x1dbc1c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x1dbc1cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x1dbc20: 0x3c0e0044  lui         $t6, 0x44
    ctx->pc = 0x1dbc20u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)68 << 16));
    // 0x1dbc24: 0x25ef18f8  addiu       $t7, $t7, 0x18F8
    ctx->pc = 0x1dbc24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 6392));
    // 0x1dbc28: 0x25c765a8  addiu       $a3, $t6, 0x65A8
    ctx->pc = 0x1dbc28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 14), 26024));
    // 0x1dbc2c: 0x25ea0028  addiu       $t2, $t7, 0x28
    ctx->pc = 0x1dbc2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 40));
    // 0x1dbc30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dbc30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbc34: 0x3c08ff00  lui         $t0, 0xFF00
    ctx->pc = 0x1dbc34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
    // 0x1dbc38: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x1dbc38u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x1dbc3c: 0x127a80  sll         $t7, $s2, 10
    ctx->pc = 0x1dbc3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
label_1dbc40:
    // 0x1dbc40: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1dbc40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1dbc44: 0x1e75821  addu        $t3, $t7, $a3
    ctx->pc = 0x1dbc44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
label_1dbc48:
    // 0x1dbc48: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x1dbc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1dbc4c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1dbc4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1dbc50: 0x896824  and         $t5, $a0, $t1
    ctx->pc = 0x1dbc50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 4) & GPR_U64(ctx, 9));
    // 0x1dbc54: 0x887024  and         $t6, $a0, $t0
    ctx->pc = 0x1dbc54u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x1dbc58: 0x308fff00  andi        $t7, $a0, 0xFF00
    ctx->pc = 0x1dbc58u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x1dbc5c: 0x46600  sll         $t4, $a0, 24
    ctx->pc = 0x1dbc5cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1dbc60: 0xe7602  srl         $t6, $t6, 24
    ctx->pc = 0x1dbc60u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 24));
    // 0x1dbc64: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1dbc64u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1dbc68: 0xd6a02  srl         $t5, $t5, 8
    ctx->pc = 0x1dbc68u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), 8));
    // 0x1dbc6c: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1dbc6cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1dbc70: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1dbc70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1dbc74: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1dbc74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1dbc78: 0x1cf2025  or          $a0, $t6, $t7
    ctx->pc = 0x1dbc78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1dbc7c: 0xad640000  sw          $a0, 0x0($t3)
    ctx->pc = 0x1dbc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 4));
    // 0x1dbc80: 0x621fff1  bgez        $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DBC80u;
    {
        const bool branch_taken_0x1dbc80 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1DBC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC80u;
        // 0x1dbc84: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc80) {
            ctx->pc = 0x1DBC48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbc48;
        }
    }
    ctx->pc = 0x1DBC88u;
    // 0x1dbc88: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1dbc88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dbc8c: 0x2a4f0004  slti        $t7, $s2, 0x4
    ctx->pc = 0x1dbc8cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dbc90: 0x15e0ffeb  bnez        $t7, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1DBC90u;
    {
        const bool branch_taken_0x1dbc90 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBC90u;
        // 0x1dbc94: 0x127a80  sll         $t7, $s2, 10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbc90) {
            ctx->pc = 0x1DBC40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbc40;
        }
    }
    ctx->pc = 0x1DBC98u;
    // 0x1dbc98: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbc98u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbc9c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dbc9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbca0: 0x25ec6580  addiu       $t4, $t7, 0x6580
    ctx->pc = 0x1dbca0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), 25984));
    // 0x1dbca4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1dbca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dbca8:
    // 0x1dbca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbcac: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x1dbcacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1dbcb0:
    // 0x1dbcb0: 0x2717821  addu        $t7, $s3, $s1
    ctx->pc = 0x1dbcb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1dbcb4: 0x46a00  sll         $t5, $a0, 8
    ctx->pc = 0x1dbcb4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1dbcb8: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1dbcb8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1dbcbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1dbcbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1dbcc0: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1dbcc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x1dbcc4: 0x225782a  slt         $t7, $s1, $a1
    ctx->pc = 0x1dbcc4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1dbcc8: 0x1ae2025  or          $a0, $t5, $t6
    ctx->pc = 0x1dbcc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1dbccc: 0x561fff8  bgez        $t3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DBCCCu;
    {
        const bool branch_taken_0x1dbccc = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x1DBCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCCCu;
        // 0x1dbcd0: 0xf880a  movz        $s1, $zero, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbccc) {
            ctx->pc = 0x1DBCB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbcb0;
        }
    }
    ctx->pc = 0x1DBCD4u;
    // 0x1dbcd4: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x1dbcd4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x1dbcd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1dbcd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dbcdc: 0x2a4e000a  slti        $t6, $s2, 0xA
    ctx->pc = 0x1dbcdcu;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x1dbce0: 0x1e47826  xor         $t7, $t7, $a0
    ctx->pc = 0x1dbce0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 4));
    // 0x1dbce4: 0xad8f0000  sw          $t7, 0x0($t4)
    ctx->pc = 0x1dbce4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 0), GPR_U32(ctx, 15));
    // 0x1dbce8: 0x15c0ffef  bnez        $t6, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1DBCE8u;
    {
        const bool branch_taken_0x1dbce8 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBCE8u;
        // 0x1dbcec: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbce8) {
            ctx->pc = 0x1DBCA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbca8;
        }
    }
    ctx->pc = 0x1DBCF0u;
    // 0x1dbcf0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbcf0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbcf4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1dbcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1dbcf8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1dbcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1dbcfc: 0x25f06580  addiu       $s0, $t7, 0x6580
    ctx->pc = 0x1dbcfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 25984));
    // 0x1dbd00: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x1dbd00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1dbd04:
    // 0x1dbd04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1dbd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd08: 0xc076e82  jal         func_1DBA08
    ctx->pc = 0x1DBD08u;
    SET_GPR_U32(ctx, 31, 0x1DBD10u);
    ctx->pc = 0x1DBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD08u;
    // 0x1dbd0c: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBA08u, 0x1DBD08u, 0x1DBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD10u;
label_1dbd10:
    // 0x1dbd10: 0x2631fffe  addiu       $s1, $s1, -0x2
    ctx->pc = 0x1dbd10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x1dbd14: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1dbd14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbd18: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1dbd18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1dbd1c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1dbd1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dbd20: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1dbd20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1dbd24: 0x621fff7  bgez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DBD24u;
    {
        const bool branch_taken_0x1dbd24 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1DBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBD24u;
        // 0x1dbd28: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbd24) {
            ctx->pc = 0x1DBD04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbd04;
        }
    }
    ctx->pc = 0x1DBD2Cu;
    // 0x1dbd2c: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbd2cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbd30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dbd30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd34: 0x25f465a8  addiu       $s4, $t7, 0x65A8
    ctx->pc = 0x1dbd34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 15), 26024));
    // 0x1dbd38: 0x127a80  sll         $t7, $s2, 10
    ctx->pc = 0x1dbd38u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
label_1dbd3c:
    // 0x1dbd3c: 0x241100fe  addiu       $s1, $zero, 0xFE
    ctx->pc = 0x1dbd3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x1dbd40: 0x1f48021  addu        $s0, $t7, $s4
    ctx->pc = 0x1dbd40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 20)));
label_1dbd44:
    // 0x1dbd44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1dbd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd48: 0xc076e82  jal         func_1DBA08
    ctx->pc = 0x1DBD48u;
    SET_GPR_U32(ctx, 31, 0x1DBD50u);
    ctx->pc = 0x1DBD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBD48u;
    // 0x1dbd4c: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBA08u, 0x1DBD48u, 0x1DBD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBD50u;
label_1dbd50:
    // 0x1dbd50: 0x2631fffe  addiu       $s1, $s1, -0x2
    ctx->pc = 0x1dbd50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
    // 0x1dbd54: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x1dbd54u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbd58: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1dbd58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1dbd5c: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x1dbd5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1dbd60: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1dbd60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1dbd64: 0x621fff7  bgez        $s1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1DBD64u;
    {
        const bool branch_taken_0x1dbd64 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1DBD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBD64u;
        // 0x1dbd68: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbd64) {
            ctx->pc = 0x1DBD44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbd44;
        }
    }
    ctx->pc = 0x1DBD6Cu;
    // 0x1dbd6c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1dbd6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dbd70: 0x2a4f0004  slti        $t7, $s2, 0x4
    ctx->pc = 0x1dbd70u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dbd74: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x1DBD74u;
    {
        const bool branch_taken_0x1dbd74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBD74u;
        // 0x1dbd78: 0x127a80  sll         $t7, $s2, 10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbd74) {
            ctx->pc = 0x1DBD3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbd3c;
        }
    }
    ctx->pc = 0x1DBD7Cu;
    // 0x1dbd7c: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbd7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbd80: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1dbd80u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbd84: 0x25ee75a8  addiu       $t6, $t7, 0x75A8
    ctx->pc = 0x1dbd84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 30120));
label_1dbd88:
    // 0x1dbd88: 0xadcd0000  sw          $t5, 0x0($t6)
    ctx->pc = 0x1dbd88u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 13));
    // 0x1dbd8c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1dbd8cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1dbd90: 0x29af0100  slti        $t7, $t5, 0x100
    ctx->pc = 0x1dbd90u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1dbd94: 0x0  nop
    ctx->pc = 0x1dbd94u;
    // NOP
    // 0x1dbd98: 0x0  nop
    ctx->pc = 0x1dbd98u;
    // NOP
    // 0x1dbd9c: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DBD9Cu;
    {
        const bool branch_taken_0x1dbd9c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBD9Cu;
        // 0x1dbda0: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbd9c) {
            ctx->pc = 0x1DBD88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbd88;
        }
    }
    ctx->pc = 0x1DBDA4u;
    // 0x1dbda4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dbda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbda8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1dbda8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dbdac:
    // 0x1dbdac: 0x26b7821  addu        $t7, $s3, $t3
    ctx->pc = 0x1dbdacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 11)));
    // 0x1dbdb0: 0x46a00  sll         $t5, $a0, 8
    ctx->pc = 0x1dbdb0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x1dbdb4: 0x91ee0000  lbu         $t6, 0x0($t7)
    ctx->pc = 0x1dbdb4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1dbdb8: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1dbdb8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1dbdbc: 0x296f0004  slti        $t7, $t3, 0x4
    ctx->pc = 0x1dbdbcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1dbdc0: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DBDC0u;
    {
        const bool branch_taken_0x1dbdc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBDC0u;
        // 0x1dbdc4: 0x1ae2025  or          $a0, $t5, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbdc0) {
            ctx->pc = 0x1DBDACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbdac;
        }
    }
    ctx->pc = 0x1DBDC8u;
    // 0x1dbdc8: 0xc076ff8  jal         func_1DBFE0
    ctx->pc = 0x1DBDC8u;
    SET_GPR_U32(ctx, 31, 0x1DBDD0u);
    ctx->pc = 0x1DBDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDC8u;
    // 0x1dbdcc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBFE0u, 0x1DBDC8u, 0x1DBDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDD0u;
label_1dbdd0:
    // 0x1dbdd0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbdd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbdd4: 0x25f175a8  addiu       $s1, $t7, 0x75A8
    ctx->pc = 0x1dbdd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 30120));
    // 0x1dbdd8: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x1dbdd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_1dbddc:
    // 0x1dbddc: 0x264f0001  addiu       $t7, $s2, 0x1
    ctx->pc = 0x1dbddcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1dbde0: 0x1e0902d  daddu       $s2, $t7, $zero
    ctx->pc = 0x1dbde0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbde4: 0xc076ffc  jal         func_1DBFF0
    ctx->pc = 0x1DBDE4u;
    SET_GPR_U32(ctx, 31, 0x1DBDECu);
    ctx->pc = 0x1DBDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBDE4u;
    // 0x1dbde8: 0x1e0202d  daddu       $a0, $t7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBFF0u, 0x1DBDE4u, 0x1DBDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBDECu;
label_1dbdec:
    // 0x1dbdec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1dbdecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1dbdf0: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1dbdf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dbdf4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1dbdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1dbdf8: 0x2a4d0100  slti        $t5, $s2, 0x100
    ctx->pc = 0x1dbdf8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x1dbdfc: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1dbdfcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dbe00: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1dbe00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1dbe04: 0xac4e0000  sw          $t6, 0x0($v0)
    ctx->pc = 0x1dbe04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
    // 0x1dbe08: 0x15a0fff4  bnez        $t5, . + 4 + (-0xC << 2)
    ctx->pc = 0x1DBE08u;
    {
        const bool branch_taken_0x1dbe08 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE08u;
        // 0x1dbe0c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbe08) {
            ctx->pc = 0x1DBDDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbddc;
        }
    }
    ctx->pc = 0x1DBE10u;
    // 0x1dbe10: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1dbe10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbe14: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1dbe14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbe18: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1dbe18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbe1c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1dbe1cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbe20: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1dbe20u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbe24: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1dbe24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dbe28: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE28u;
        // 0x1dbe2c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBE30u;
label_1dbe30:
    // 0x1dbe30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1dbe30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1dbe34: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1dbe34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1dbe38: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1dbe38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1dbe3c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1dbe3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1dbe40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1dbe40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe44: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1dbe44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1dbe48: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1dbe48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe4c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1dbe4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1dbe50: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1dbe50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1dbe54: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1dbe54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
    // 0x1dbe58: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x1dbe58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x1dbe5c: 0x18a0001a  blez        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DBE5Cu;
    {
        const bool branch_taken_0x1dbe5c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1DBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBE5Cu;
        // 0x1dbe60: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbe5c) {
            ctx->pc = 0x1DBEC8u;
            goto label_1dbec8;
        }
    }
    ctx->pc = 0x1DBE64u;
    // 0x1dbe64: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbe64u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbe68: 0x25f675a8  addiu       $s6, $t7, 0x75A8
    ctx->pc = 0x1dbe68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 30120));
label_1dbe6c:
    // 0x1dbe6c: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x1dbe6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe70: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x1dbe70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1dbe74:
    // 0x1dbe74: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x1dbe74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1dbe78: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1dbe78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1dbe7c: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x1dbe7cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1dbe80: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1dbe80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1dbe84: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x1dbe84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1dbe88: 0x8e0e0000  lw          $t6, 0x0($s0)
    ctx->pc = 0x1dbe88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dbe8c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x1dbe8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1dbe90: 0x8e0f0004  lw          $t7, 0x4($s0)
    ctx->pc = 0x1dbe90u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dbe94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dbe94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbe98: 0x1c67026  xor         $t6, $t6, $a2
    ctx->pc = 0x1dbe98u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 6));
    // 0x1dbe9c: 0x1e77826  xor         $t7, $t7, $a3
    ctx->pc = 0x1dbe9cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 7));
    // 0x1dbea0: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x1dbea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x1dbea4: 0xc076e82  jal         func_1DBA08
    ctx->pc = 0x1DBEA4u;
    SET_GPR_U32(ctx, 31, 0x1DBEACu);
    ctx->pc = 0x1DBEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBEA4u;
    // 0x1dbea8: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBA08u, 0x1DBEA4u, 0x1DBEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBEACu;
label_1dbeac:
    // 0x1dbeac: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1dbeacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dbeb0: 0x641fff0  bgez        $s2, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1DBEB0u;
    {
        const bool branch_taken_0x1dbeb0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x1DBEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBEB0u;
        // 0x1dbeb4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbeb0) {
            ctx->pc = 0x1DBE74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbe74;
        }
    }
    ctx->pc = 0x1DBEB8u;
    // 0x1dbeb8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1dbeb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1dbebc: 0x295782a  slt         $t7, $s4, $s5
    ctx->pc = 0x1dbebcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1dbec0: 0x15e0ffea  bnez        $t7, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1DBEC0u;
    {
        const bool branch_taken_0x1dbec0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBEC0u;
        // 0x1dbec4: 0x26730800  addiu       $s3, $s3, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbec0) {
            ctx->pc = 0x1DBE6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbe6c;
        }
    }
    ctx->pc = 0x1DBEC8u;
label_1dbec8:
    // 0x1dbec8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1dbec8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbecc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1dbeccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1dbed0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1dbed0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbed4: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1dbed4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbed8: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1dbed8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbedc: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1dbedcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbee0: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1dbee0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbee4: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x1dbee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dbee8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBEE8u;
        // 0x1dbeec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBEF0u;
label_1dbef0:
    // 0x1dbef0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dbef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1dbef4: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1dbef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1dbef8: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x1dbef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x1dbefc: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x1dbefcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x1dbf00: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1dbf00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf04: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x1dbf04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x1dbf08: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1dbf08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf0c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1dbf0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1dbf10: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1dbf10u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf14: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1dbf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1dbf18: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1dbf18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf1c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1dbf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1dbf20: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1dbf20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1dbf24: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1dbf24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1dbf28: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x1dbf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x1dbf2c: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DBF2Cu;
    {
        const bool branch_taken_0x1dbf2c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1DBF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF2Cu;
        // 0x1dbf30: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf2c) {
            ctx->pc = 0x1DBFA0u;
            goto label_1dbfa0;
        }
    }
    ctx->pc = 0x1DBF34u;
label_1dbf34:
    // 0x1dbf34: 0x3c130044  lui         $s3, 0x44
    ctx->pc = 0x1dbf34u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)68 << 16));
    // 0x1dbf38: 0x267375a8  addiu       $s3, $s3, 0x75A8
    ctx->pc = 0x1dbf38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 30120));
    // 0x1dbf3c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x1dbf3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1dbf40:
    // 0x1dbf40: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x1dbf40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1dbf44: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x1dbf44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x1dbf48: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x1dbf48u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1dbf4c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1dbf4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1dbf50: 0x2f08021  addu        $s0, $s7, $s0
    ctx->pc = 0x1dbf50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x1dbf54: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x1dbf54u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dbf58: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x1dbf58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1dbf5c: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x1dbf5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dbf60: 0xc076eb4  jal         func_1DBAD0
    ctx->pc = 0x1DBF60u;
    SET_GPR_U32(ctx, 31, 0x1DBF68u);
    ctx->pc = 0x1DBF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBF60u;
    // 0x1dbf64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DBAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBAD0u, 0x1DBF60u, 0x1DBF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBF68u;
label_1dbf68:
    // 0x1dbf68: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x1dbf68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1dbf6c: 0x8e0e0004  lw          $t6, 0x4($s0)
    ctx->pc = 0x1dbf6cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1dbf70: 0x1f67826  xor         $t7, $t7, $s6
    ctx->pc = 0x1dbf70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 22));
    // 0x1dbf74: 0x1d57026  xor         $t6, $t6, $s5
    ctx->pc = 0x1dbf74u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) ^ GPR_U64(ctx, 21));
    // 0x1dbf78: 0xae0f0000  sw          $t7, 0x0($s0)
    ctx->pc = 0x1dbf78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 15));
    // 0x1dbf7c: 0xae0e0004  sw          $t6, 0x4($s0)
    ctx->pc = 0x1dbf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 14));
    // 0x1dbf80: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1dbf80u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dbf84: 0x681ffee  bgez        $s4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DBF84u;
    {
        const bool branch_taken_0x1dbf84 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x1DBF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF84u;
        // 0x1dbf88: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf84) {
            ctx->pc = 0x1DBF40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbf40;
        }
    }
    ctx->pc = 0x1DBF8Cu;
    // 0x1dbf8c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1dbf8cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dbf90: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1dbf90u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1dbf94: 0x3ce782a  slt         $t7, $fp, $t6
    ctx->pc = 0x1dbf94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1dbf98: 0x15e0ffe6  bnez        $t7, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1DBF98u;
    {
        const bool branch_taken_0x1dbf98 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DBF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBF98u;
        // 0x1dbf9c: 0x26f70800  addiu       $s7, $s7, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 2048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dbf98) {
            ctx->pc = 0x1DBF34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dbf34;
        }
    }
    ctx->pc = 0x1DBFA0u;
label_1dbfa0:
    // 0x1dbfa0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1dbfa0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dbfa4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1dbfa4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1dbfa8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1dbfa8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dbfac: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1dbfacu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1dbfb0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1dbfb0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dbfb4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1dbfb4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1dbfb8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1dbfb8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dbfbc: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x1dbfbcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1dbfc0: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x1dbfc0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dbfc4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x1dbfc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1dbfc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBFC8u;
        // 0x1dbfcc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBFD0u;
label_1dbfd0:
    // 0x1dbfd0: 0x3c0f0044  lui         $t7, 0x44
    ctx->pc = 0x1dbfd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)68 << 16));
    // 0x1dbfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBFD4u;
        // 0x1dbfd8: 0x8de279a4  lw          $v0, 0x79A4($t7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 31140)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBFDCu;
    // 0x1dbfdc: 0x0  nop
    ctx->pc = 0x1dbfdcu;
    // NOP
    ctx->pc = 0x1dbfe0u;
}
