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

// Function: sub_00163B48
// Address: 0x163b48 - 0x163dd8
void sub_00163B48_0x163b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163B48_0x163b48");
#endif

    switch (ctx->pc) {
        case 0x163b80u: goto label_163b80;
        case 0x163be4u: goto label_163be4;
        case 0x163c48u: goto label_163c48;
        case 0x163c50u: goto label_163c50;
        case 0x163ca8u: goto label_163ca8;
        case 0x163cb4u: goto label_163cb4;
        case 0x163ce0u: goto label_163ce0;
        case 0x163cecu: goto label_163cec;
        case 0x163d18u: goto label_163d18;
        case 0x163d24u: goto label_163d24;
        case 0x163d50u: goto label_163d50;
        case 0x163d5cu: goto label_163d5c;
        case 0x163d88u: goto label_163d88;
        case 0x163d94u: goto label_163d94;
        default: break;
    }

    ctx->pc = 0x163b48u;

    // 0x163b48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x163b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x163b4c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163b4cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163b50: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x163b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x163b54: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x163b54u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x163b58: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x163b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x163b5c: 0x25eaee28  addiu       $t2, $t7, -0x11D8
    ctx->pc = 0x163b5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962728));
    // 0x163b60: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x163b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x163b64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x163b64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b68: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x163b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x163b6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x163b6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163b70: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x163b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x163b74: 0x25cb9ff8  addiu       $t3, $t6, -0x6008
    ctx->pc = 0x163b74u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 4294942712));
    // 0x163b78: 0xffbf0038  sd          $ra, 0x38($sp)
    ctx->pc = 0x163b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31));
    // 0x163b7c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x163b7cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163b80:
    // 0x163b80: 0xc7880  sll         $t7, $t4, 2
    ctx->pc = 0x163b80u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x163b84: 0x1eb7021  addu        $t6, $t7, $t3
    ctx->pc = 0x163b84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 11)));
    // 0x163b88: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x163b88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x163b8c: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x163b8cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x163b90: 0x1ea7821  addu        $t7, $t7, $t2
    ctx->pc = 0x163b90u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 10)));
    // 0x163b94: 0x2d8e0012  sltiu       $t6, $t4, 0x12
    ctx->pc = 0x163b94u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x163b98: 0x15c0fff9  bnez        $t6, . + 4 + (-0x7 << 2)
    ctx->pc = 0x163B98u;
    {
        const bool branch_taken_0x163b98 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x163B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163B98u;
        // 0x163b9c: 0xaded0000  sw          $t5, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163b98) {
            ctx->pc = 0x163B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163b80;
        }
    }
    ctx->pc = 0x163BA0u;
    // 0x163ba0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163ba0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163ba4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x163ba4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x163ba8: 0x25f2de28  addiu       $s2, $t7, -0x21D8
    ctx->pc = 0x163ba8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958632));
    // 0x163bac: 0x25c48ff8  addiu       $a0, $t6, -0x7008
    ctx->pc = 0x163bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 4294938616));
    // 0x163bb0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163bb0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163bb4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x163bb4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x163bb8: 0x25e5e228  addiu       $a1, $t7, -0x1DD8
    ctx->pc = 0x163bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959656));
    // 0x163bbc: 0x25d993f8  addiu       $t9, $t6, -0x6C08
    ctx->pc = 0x163bbcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 14), 4294939640));
    // 0x163bc0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163bc0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163bc4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x163bc4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x163bc8: 0x25f8e628  addiu       $t8, $t7, -0x19D8
    ctx->pc = 0x163bc8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960680));
    // 0x163bcc: 0x25d197f8  addiu       $s1, $t6, -0x6808
    ctx->pc = 0x163bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294940664));
    // 0x163bd0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163bd0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163bd4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x163bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x163bd8: 0x25f0ea28  addiu       $s0, $t7, -0x15D8
    ctx->pc = 0x163bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961704));
    // 0x163bdc: 0x25c29bf8  addiu       $v0, $t6, -0x6408
    ctx->pc = 0x163bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), 4294941688));
    // 0x163be0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x163be0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163be4:
    // 0x163be4: 0x37880  sll         $t7, $v1, 2
    ctx->pc = 0x163be4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x163be8: 0x1f96821  addu        $t5, $t7, $t9
    ctx->pc = 0x163be8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 25)));
    // 0x163bec: 0x1f16021  addu        $t4, $t7, $s1
    ctx->pc = 0x163becu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x163bf0: 0x8da80000  lw          $t0, 0x0($t5)
    ctx->pc = 0x163bf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x163bf4: 0x1e47021  addu        $t6, $t7, $a0
    ctx->pc = 0x163bf4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x163bf8: 0x8d870000  lw          $a3, 0x0($t4)
    ctx->pc = 0x163bf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x163bfc: 0x1e23021  addu        $a2, $t7, $v0
    ctx->pc = 0x163bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
    // 0x163c00: 0x8dc90000  lw          $t1, 0x0($t6)
    ctx->pc = 0x163c00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x163c04: 0x1f25821  addu        $t3, $t7, $s2
    ctx->pc = 0x163c04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
    // 0x163c08: 0x1e55021  addu        $t2, $t7, $a1
    ctx->pc = 0x163c08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x163c0c: 0x8ccc0000  lw          $t4, 0x0($a2)
    ctx->pc = 0x163c0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x163c10: 0x1f86821  addu        $t5, $t7, $t8
    ctx->pc = 0x163c10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 24)));
    // 0x163c14: 0xad690000  sw          $t1, 0x0($t3)
    ctx->pc = 0x163c14u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 9));
    // 0x163c18: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x163c18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
    // 0x163c1c: 0xad480000  sw          $t0, 0x0($t2)
    ctx->pc = 0x163c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 8));
    // 0x163c20: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x163c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x163c24: 0xada70000  sw          $a3, 0x0($t5)
    ctx->pc = 0x163c24u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 0), GPR_U32(ctx, 7));
    // 0x163c28: 0x2c6e0100  sltiu       $t6, $v1, 0x100
    ctx->pc = 0x163c28u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x163c2c: 0x15c0ffed  bnez        $t6, . + 4 + (-0x13 << 2)
    ctx->pc = 0x163C2Cu;
    {
        const bool branch_taken_0x163c2c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x163C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163C2Cu;
        // 0x163c30: 0xadec0000  sw          $t4, 0x0($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 0), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163c2c) {
            ctx->pc = 0x163BE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163be4;
        }
    }
    ctx->pc = 0x163C34u;
    // 0x163c34: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163c34u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163c38: 0x1428c2  srl         $a1, $s4, 3
    ctx->pc = 0x163c38u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 20), 3));
    // 0x163c3c: 0x25e8ee28  addiu       $t0, $t7, -0x11D8
    ctx->pc = 0x163c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962728));
    // 0x163c40: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x163c40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c44: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x163c44u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163c48:
    // 0x163c48: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x163c48u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163c4c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x163c4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163c50:
    // 0x163c50: 0x2697821  addu        $t7, $s3, $t1
    ctx->pc = 0x163c50u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 9)));
    // 0x163c54: 0xc6200  sll         $t4, $t4, 8
    ctx->pc = 0x163c54u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 8));
    // 0x163c58: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x163c58u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x163c5c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x163c5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x163c60: 0x125702b  sltu        $t6, $t1, $a1
    ctx->pc = 0x163c60u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x163c64: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x163c64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x163c68: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x163c68u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x163c6c: 0x2d4f0004  sltiu       $t7, $t2, 0x4
    ctx->pc = 0x163c6cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x163c70: 0x15e0fff7  bnez        $t7, . + 4 + (-0x9 << 2)
    ctx->pc = 0x163C70u;
    {
        const bool branch_taken_0x163c70 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163C70u;
        // 0x163c74: 0xe480a  movz        $t1, $zero, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163c70) {
            ctx->pc = 0x163C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163c50;
        }
    }
    ctx->pc = 0x163C78u;
    // 0x163c78: 0x8d0f0000  lw          $t7, 0x0($t0)
    ctx->pc = 0x163c78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x163c7c: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x163c7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x163c80: 0x2d6e0012  sltiu       $t6, $t3, 0x12
    ctx->pc = 0x163c80u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x163c84: 0x1ec7826  xor         $t7, $t7, $t4
    ctx->pc = 0x163c84u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ GPR_U64(ctx, 12));
    // 0x163c88: 0xad0f0000  sw          $t7, 0x0($t0)
    ctx->pc = 0x163c88u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 15));
    // 0x163c8c: 0x15c0ffee  bnez        $t6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x163C8Cu;
    {
        const bool branch_taken_0x163c8c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x163C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163C8Cu;
        // 0x163c90: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163c8c) {
            ctx->pc = 0x163C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163c48;
        }
    }
    ctx->pc = 0x163C94u;
    // 0x163c94: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163c94u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163c98: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x163c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x163c9c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x163c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x163ca0: 0x25f0ee28  addiu       $s0, $t7, -0x11D8
    ctx->pc = 0x163ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294962728));
    // 0x163ca4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x163ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163ca8:
    // 0x163ca8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x163ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163cac: 0xc058e76  jal         func_1639D8
    ctx->pc = 0x163CACu;
    SET_GPR_U32(ctx, 31, 0x163CB4u);
    ctx->pc = 0x163CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163CACu;
    // 0x163cb0: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D8u, 0x163CACu, 0x163CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163CB4u;
label_163cb4:
    // 0x163cb4: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x163cb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x163cb8: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x163cb8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163cbc: 0x2e2f0012  sltiu       $t7, $s1, 0x12
    ctx->pc = 0x163cbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x163cc0: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x163cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x163cc4: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x163cc4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x163cc8: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x163cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x163ccc: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x163CCCu;
    {
        const bool branch_taken_0x163ccc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163CCCu;
        // 0x163cd0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163ccc) {
            ctx->pc = 0x163CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163ca8;
        }
    }
    ctx->pc = 0x163CD4u;
    // 0x163cd4: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163cd4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163cd8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x163cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163cdc: 0x25f0de28  addiu       $s0, $t7, -0x21D8
    ctx->pc = 0x163cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294958632));
label_163ce0:
    // 0x163ce0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x163ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ce4: 0xc058e76  jal         func_1639D8
    ctx->pc = 0x163CE4u;
    SET_GPR_U32(ctx, 31, 0x163CECu);
    ctx->pc = 0x163CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163CE4u;
    // 0x163ce8: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D8u, 0x163CE4u, 0x163CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163CECu;
label_163cec:
    // 0x163cec: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x163cecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x163cf0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x163cf0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163cf4: 0x2e2f0100  sltiu       $t7, $s1, 0x100
    ctx->pc = 0x163cf4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x163cf8: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x163cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x163cfc: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x163cfcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x163d00: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x163d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x163d04: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x163D04u;
    {
        const bool branch_taken_0x163d04 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163D04u;
        // 0x163d08: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163d04) {
            ctx->pc = 0x163CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163ce0;
        }
    }
    ctx->pc = 0x163D0Cu;
    // 0x163d0c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163d0cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163d10: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x163d10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d14: 0x25f0e228  addiu       $s0, $t7, -0x1DD8
    ctx->pc = 0x163d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294959656));
label_163d18:
    // 0x163d18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x163d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d1c: 0xc058e76  jal         func_1639D8
    ctx->pc = 0x163D1Cu;
    SET_GPR_U32(ctx, 31, 0x163D24u);
    ctx->pc = 0x163D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D1Cu;
    // 0x163d20: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D8u, 0x163D1Cu, 0x163D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D24u;
label_163d24:
    // 0x163d24: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x163d24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x163d28: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x163d28u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163d2c: 0x2e2f0100  sltiu       $t7, $s1, 0x100
    ctx->pc = 0x163d2cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x163d30: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x163d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x163d34: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x163d34u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x163d38: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x163d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x163d3c: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x163D3Cu;
    {
        const bool branch_taken_0x163d3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163D3Cu;
        // 0x163d40: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163d3c) {
            ctx->pc = 0x163D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163d18;
        }
    }
    ctx->pc = 0x163D44u;
    // 0x163d44: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163d44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163d48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x163d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d4c: 0x25f0e628  addiu       $s0, $t7, -0x19D8
    ctx->pc = 0x163d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294960680));
label_163d50:
    // 0x163d50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x163d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d54: 0xc058e76  jal         func_1639D8
    ctx->pc = 0x163D54u;
    SET_GPR_U32(ctx, 31, 0x163D5Cu);
    ctx->pc = 0x163D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D54u;
    // 0x163d58: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D8u, 0x163D54u, 0x163D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D5Cu;
label_163d5c:
    // 0x163d5c: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x163d5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x163d60: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x163d60u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163d64: 0x2e2f0100  sltiu       $t7, $s1, 0x100
    ctx->pc = 0x163d64u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x163d68: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x163d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x163d6c: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x163d6cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x163d70: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x163d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x163d74: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x163D74u;
    {
        const bool branch_taken_0x163d74 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163D74u;
        // 0x163d78: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163d74) {
            ctx->pc = 0x163D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163d50;
        }
    }
    ctx->pc = 0x163D7Cu;
    // 0x163d7c: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x163d7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x163d80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x163d80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d84: 0x25f0ea28  addiu       $s0, $t7, -0x15D8
    ctx->pc = 0x163d84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 15), 4294961704));
label_163d88:
    // 0x163d88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x163d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163d8c: 0xc058e76  jal         func_1639D8
    ctx->pc = 0x163D8Cu;
    SET_GPR_U32(ctx, 31, 0x163D94u);
    ctx->pc = 0x163D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163D8Cu;
    // 0x163d90: 0x27a50004  addiu       $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1639D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1639D8u, 0x163D8Cu, 0x163D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163D94u;
label_163d94:
    // 0x163d94: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x163d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x163d98: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x163d98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163d9c: 0x2e2f0100  sltiu       $t7, $s1, 0x100
    ctx->pc = 0x163d9cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x163da0: 0xae0e0000  sw          $t6, 0x0($s0)
    ctx->pc = 0x163da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 14));
    // 0x163da4: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x163da4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x163da8: 0xae0d0004  sw          $t5, 0x4($s0)
    ctx->pc = 0x163da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 13));
    // 0x163dac: 0x15e0fff6  bnez        $t7, . + 4 + (-0xA << 2)
    ctx->pc = 0x163DACu;
    {
        const bool branch_taken_0x163dac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x163DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163DACu;
        // 0x163db0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163dac) {
            ctx->pc = 0x163D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_163d88;
        }
    }
    ctx->pc = 0x163DB4u;
    // 0x163db4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x163db4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163db8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x163db8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163dbc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x163dbcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x163dc0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x163dc0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x163dc4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x163dc4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x163dc8: 0xdfbf0038  ld          $ra, 0x38($sp)
    ctx->pc = 0x163dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x163dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x163DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163DCCu;
        // 0x163dd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163DD4u;
    // 0x163dd4: 0x0  nop
    ctx->pc = 0x163dd4u;
    // NOP
    ctx->pc = 0x163dd8u;
}
