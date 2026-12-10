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

// Function: sub_00179A28
// Address: 0x179a28 - 0x179f60
void sub_00179A28_0x179a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179A28_0x179a28");
#endif

    switch (ctx->pc) {
        case 0x179aa8u: goto label_179aa8;
        case 0x179abcu: goto label_179abc;
        case 0x179b00u: goto label_179b00;
        case 0x179b18u: goto label_179b18;
        case 0x179be8u: goto label_179be8;
        case 0x179c08u: goto label_179c08;
        case 0x179c50u: goto label_179c50;
        case 0x179c70u: goto label_179c70;
        case 0x179c80u: goto label_179c80;
        case 0x179cd0u: goto label_179cd0;
        case 0x179ce8u: goto label_179ce8;
        case 0x179d44u: goto label_179d44;
        case 0x179d80u: goto label_179d80;
        case 0x179da0u: goto label_179da0;
        case 0x179dd0u: goto label_179dd0;
        case 0x179de8u: goto label_179de8;
        case 0x179e0cu: goto label_179e0c;
        case 0x179e60u: goto label_179e60;
        case 0x179eb4u: goto label_179eb4;
        case 0x179ebcu: goto label_179ebc;
        case 0x179ec4u: goto label_179ec4;
        case 0x179ed0u: goto label_179ed0;
        case 0x179ee0u: goto label_179ee0;
        case 0x179ee8u: goto label_179ee8;
        case 0x179ef0u: goto label_179ef0;
        case 0x179efcu: goto label_179efc;
        case 0x179f0cu: goto label_179f0c;
        case 0x179f28u: goto label_179f28;
        case 0x179f44u: goto label_179f44;
        default: break;
    }

    ctx->pc = 0x179a28u;

    // 0x179a28: 0x3c08003f  lui         $t0, 0x3F
    ctx->pc = 0x179a28u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)63 << 16));
    // 0x179a2c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x179a2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x179a30: 0x250f0120  addiu       $t7, $t0, 0x120
    ctx->pc = 0x179a30u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 8), 288));
    // 0x179a34: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x179a34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179a38: 0x8de90024  lw          $t1, 0x24($t7)
    ctx->pc = 0x179a38u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x3F0144u));
    // 0x179a3c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x179a3cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x179a40: 0x8deb0020  lw          $t3, 0x20($t7)
    ctx->pc = 0x179a40u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x3F0140u));
    // 0x179a44: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x179a44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x179a48: 0x252effff  addiu       $t6, $t1, -0x1
    ctx->pc = 0x179a48u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x179a4c: 0x256fffff  addiu       $t7, $t3, -0x1
    ctx->pc = 0x179a4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x179a50: 0x31ed00ff  andi        $t5, $t7, 0xFF
    ctx->pc = 0x179a50u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x179a54: 0x1e6602a  slt         $t4, $t7, $a2
    ctx->pc = 0x179a54u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x179a58: 0x1e4782a  slt         $t7, $t7, $a0
    ctx->pc = 0x179a58u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x179a5c: 0x1ac300b  movn        $a2, $t5, $t4
    ctx->pc = 0x179a5cu;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 13));
    // 0x179a60: 0x1af200b  movn        $a0, $t5, $t7
    ctx->pc = 0x179a60u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 13));
    // 0x179a64: 0x1c7602a  slt         $t4, $t6, $a3
    ctx->pc = 0x179a64u;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x179a68: 0x31cd00ff  andi        $t5, $t6, 0xFF
    ctx->pc = 0x179a68u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x179a6c: 0xc4782b  sltu        $t7, $a2, $a0
    ctx->pc = 0x179a6cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x179a70: 0x1c5702a  slt         $t6, $t6, $a1
    ctx->pc = 0x179a70u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x179a74: 0x1ac380b  movn        $a3, $t5, $t4
    ctx->pc = 0x179a74u;
    if (GPR_U64(ctx, 12) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 13));
    // 0x179a78: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x179A78u;
    {
        const bool branch_taken_0x179a78 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A78u;
        // 0x179a7c: 0x1ae280b  movn        $a1, $t5, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a78) {
            ctx->pc = 0x179A8Cu;
            goto label_179a8c;
        }
    }
    ctx->pc = 0x179A80u;
    // 0x179a80: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x179a80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a84: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x179a84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a88: 0x314600ff  andi        $a2, $t2, 0xFF
    ctx->pc = 0x179a88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_179a8c:
    // 0x179a8c: 0xe5782b  sltu        $t7, $a3, $a1
    ctx->pc = 0x179a8cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x179a90: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x179A90u;
    {
        const bool branch_taken_0x179a90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x179A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179A90u;
        // 0x179a94: 0xa0502d  daddu       $t2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179a90) {
            ctx->pc = 0x179AA0u;
            goto label_179aa0;
        }
    }
    ctx->pc = 0x179A98u;
    // 0x179a98: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x179a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179a9c: 0x314700ff  andi        $a3, $t2, 0xFF
    ctx->pc = 0x179a9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_179aa0:
    // 0x179aa0: 0x19600011  blez        $t3, . + 4 + (0x11 << 2)
    ctx->pc = 0x179AA0u;
    {
        const bool branch_taken_0x179aa0 = (GPR_S64(ctx, 11) <= 0);
        ctx->pc = 0x179AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179AA0u;
        // 0x179aa4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179aa0) {
            ctx->pc = 0x179AE8u;
            goto label_179ae8;
        }
    }
    ctx->pc = 0x179AA8u;
label_179aa8:
    // 0x179aa8: 0x5920000c  blezl       $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x179AA8u;
    {
        const bool branch_taken_0x179aa8 = (GPR_S64(ctx, 9) <= 0);
        if (branch_taken_0x179aa8) {
            ctx->pc = 0x179AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179AA8u;
            // 0x179aac: 0x254a0001  addiu       $t2, $t2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179ADCu;
            goto label_179adc;
        }
    }
    ctx->pc = 0x179AB0u;
    // 0x179ab0: 0x250c0120  addiu       $t4, $t0, 0x120
    ctx->pc = 0x179ab0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 8), 288));
    // 0x179ab4: 0x140702d  daddu       $t6, $t2, $zero
    ctx->pc = 0x179ab4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ab8: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x179ab8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_179abc:
    // 0x179abc: 0x8d8f00dc  lw          $t7, 0xDC($t4)
    ctx->pc = 0x179abcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 220)));
    // 0x179ac0: 0x25adffff  addiu       $t5, $t5, -0x1
    ctx->pc = 0x179ac0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
    // 0x179ac4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x179ac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x179ac8: 0xa1e00000  sb          $zero, 0x0($t7)
    ctx->pc = 0x179ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x179acc: 0x0  nop
    ctx->pc = 0x179accu;
    // NOP
    // 0x179ad0: 0x15a0fffa  bnez        $t5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179AD0u;
    {
        const bool branch_taken_0x179ad0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x179AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179AD0u;
        // 0x179ad4: 0x1cb7021  addu        $t6, $t6, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ad0) {
            ctx->pc = 0x179ABCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179abc;
        }
    }
    ctx->pc = 0x179AD8u;
    // 0x179ad8: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x179ad8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_179adc:
    // 0x179adc: 0x14b782a  slt         $t7, $t2, $t3
    ctx->pc = 0x179adcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x179ae0: 0x15e0fff1  bnez        $t7, . + 4 + (-0xF << 2)
    ctx->pc = 0x179AE0u;
    {
        const bool branch_taken_0x179ae0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x179ae0) {
            ctx->pc = 0x179AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179aa8;
        }
    }
    ctx->pc = 0x179AE8u;
label_179ae8:
    // 0x179ae8: 0xc4782a  slt         $t7, $a2, $a0
    ctx->pc = 0x179ae8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x179aec: 0x15e00016  bnez        $t7, . + 4 + (0x16 << 2)
    ctx->pc = 0x179AECu;
    {
        const bool branch_taken_0x179aec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179AECu;
        // 0x179af0: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179aec) {
            ctx->pc = 0x179B48u;
            goto label_179b48;
        }
    }
    ctx->pc = 0x179AF4u;
    // 0x179af4: 0xab2018  mult        $a0, $a1, $t3
    ctx->pc = 0x179af4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x179af8: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x179af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x179afc: 0xe5782a  slt         $t7, $a3, $a1
    ctx->pc = 0x179afcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_179b00:
    // 0x179b00: 0x15e0000d  bnez        $t7, . + 4 + (0xD << 2)
    ctx->pc = 0x179B00u;
    {
        const bool branch_taken_0x179b00 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179B00u;
        // 0x179b04: 0xa0682d  daddu       $t5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179b00) {
            ctx->pc = 0x179B38u;
            goto label_179b38;
        }
    }
    ctx->pc = 0x179B08u;
    // 0x179b08: 0x160402d  daddu       $t0, $t3, $zero
    ctx->pc = 0x179b08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b0c: 0x24690120  addiu       $t1, $v1, 0x120
    ctx->pc = 0x179b0cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 288));
    // 0x179b10: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x179b10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x179b14: 0x8a6021  addu        $t4, $a0, $t2
    ctx->pc = 0x179b14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
label_179b18:
    // 0x179b18: 0x8d2f00dc  lw          $t7, 0xDC($t1)
    ctx->pc = 0x179b18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 220)));
    // 0x179b1c: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x179b1cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x179b20: 0xed702a  slt         $t6, $a3, $t5
    ctx->pc = 0x179b20u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x179b24: 0x1ec7821  addu        $t7, $t7, $t4
    ctx->pc = 0x179b24u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 12)));
    // 0x179b28: 0xa1eb0000  sb          $t3, 0x0($t7)
    ctx->pc = 0x179b28u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x179b2c: 0x11c0fffa  beqz        $t6, . + 4 + (-0x6 << 2)
    ctx->pc = 0x179B2Cu;
    {
        const bool branch_taken_0x179b2c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x179B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179B2Cu;
        // 0x179b30: 0x1886021  addu        $t4, $t4, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179b2c) {
            ctx->pc = 0x179B18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179b18;
        }
    }
    ctx->pc = 0x179B34u;
    // 0x179b34: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x179b34u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_179b38:
    // 0x179b38: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x179b38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x179b3c: 0xca782a  slt         $t7, $a2, $t2
    ctx->pc = 0x179b3cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x179b40: 0x51e0ffef  beql        $t7, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x179B40u;
    {
        const bool branch_taken_0x179b40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x179b40) {
            ctx->pc = 0x179B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179B40u;
            // 0x179b44: 0xe5782a  slt         $t7, $a3, $a1 (Delay Slot)
            SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x179B00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179b00;
        }
    }
    ctx->pc = 0x179B48u;
label_179b48:
    // 0x179b48: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179b48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x179B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179B4Cu;
        // 0x179b50: 0xa38f99aa  sb          $t7, -0x6656($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941098), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179B54u;
    // 0x179b54: 0x0  nop
    ctx->pc = 0x179b54u;
    // NOP
    // 0x179b58: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179b58u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179b5c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x179b5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x179b60: 0x25ef0120  addiu       $t7, $t7, 0x120
    ctx->pc = 0x179b60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x179b64: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x179b64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179b68: 0x8dee0024  lw          $t6, 0x24($t7)
    ctx->pc = 0x179b68u;
    SET_GPR_S32(ctx, 14, (int32_t)FAST_READ32(0x3F0144u));
    // 0x179b6c: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x179b6cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x179b70: 0x8deb0020  lw          $t3, 0x20($t7)
    ctx->pc = 0x179b70u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
    // 0x179b74: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x179b74u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
    // 0x179b78: 0x8dec00dc  lw          $t4, 0xDC($t7)
    ctx->pc = 0x179b78u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 220)));
    // 0x179b7c: 0x31cd00ff  andi        $t5, $t6, 0xFF
    ctx->pc = 0x179b7cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
    // 0x179b80: 0x1c5702a  slt         $t6, $t6, $a1
    ctx->pc = 0x179b80u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x179b84: 0x256fffff  addiu       $t7, $t3, -0x1
    ctx->pc = 0x179b84u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x179b88: 0x1ae280b  movn        $a1, $t5, $t6
    ctx->pc = 0x179b88u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 13));
    // 0x179b8c: 0xab2818  mult        $a1, $a1, $t3
    ctx->pc = 0x179b8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x179b90: 0x31ee00ff  andi        $t6, $t7, 0xFF
    ctx->pc = 0x179b90u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x179b94: 0x1e4782a  slt         $t7, $t7, $a0
    ctx->pc = 0x179b94u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 15) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x179b98: 0x1cf200b  movn        $a0, $t6, $t7
    ctx->pc = 0x179b98u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
    // 0x179b9c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179b9cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179ba0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x179ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x179ba4: 0x1846021  addu        $t4, $t4, $a0
    ctx->pc = 0x179ba4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
    // 0x179ba8: 0xa1860000  sb          $a2, 0x0($t4)
    ctx->pc = 0x179ba8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x179bac: 0x3e00008  jr          $ra
    ctx->pc = 0x179BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179BACu;
        // 0x179bb0: 0xa38f99aa  sb          $t7, -0x6656($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294941098), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179BACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179BB4u;
    // 0x179bb4: 0x0  nop
    ctx->pc = 0x179bb4u;
    // NOP
    // 0x179bb8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x179bb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179bbc: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x179bbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179bc0: 0x2c8e0009  sltiu       $t6, $a0, 0x9
    ctx->pc = 0x179bc0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x179bc4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x179bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x179bc8: 0x1ee200a  movz        $a0, $t7, $t6
    ctx->pc = 0x179bc8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 15));
    // 0x179bcc: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179bccu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179bd0: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x179bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x179bd4: 0x8dee0200  lw          $t6, 0x200($t7)
    ctx->pc = 0x179bd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 512)));
    // 0x179bd8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x179bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x179bdc: 0x1c47021  addu        $t6, $t6, $a0
    ctx->pc = 0x179bdcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
    // 0x179be0: 0x3e00008  jr          $ra
    ctx->pc = 0x179BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179BE0u;
        // 0x179be4: 0x91c20000  lbu         $v0, 0x0($t6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179BE8u;
label_179be8:
    // 0x179be8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x179be8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x179bec: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179becu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179bf0: 0x2c8d0009  sltiu       $t5, $a0, 0x9
    ctx->pc = 0x179bf0u;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x179bf4: 0x8de20200  lw          $v0, 0x200($t7)
    ctx->pc = 0x179bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 512)));
    // 0x179bf8: 0x240e0008  addiu       $t6, $zero, 0x8
    ctx->pc = 0x179bf8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x179bfc: 0x1cd200a  movz        $a0, $t6, $t5
    ctx->pc = 0x179bfcu;
    if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 14));
    // 0x179c00: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x179c00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x179c04: 0x3e00008  jr          $ra
label_179c08:
    if (ctx->pc == 0x179C08u) {
        ctx->pc = 0x179C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C04u;
        // 0x179c08: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x179C0Cu;
        goto label_fallthrough_0x179c04;
    }
    ctx->pc = 0x179C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C04u;
        // 0x179c08: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179C04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x179c04:
    ctx->pc = 0x179C0Cu;
    // 0x179c0c: 0x0  nop
    ctx->pc = 0x179c0cu;
    // NOP
    // 0x179c10: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x179c10u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x179c14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x179c18: 0x8dedb6a0  lw          $t5, -0x4960($t7)
    ctx->pc = 0x179c18u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x36B6A0u));
    // 0x179c1c: 0x25eeb6a0  addiu       $t6, $t7, -0x4960
    ctx->pc = 0x179c1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948512));
    // 0x179c20: 0x8dcb0008  lw          $t3, 0x8($t6)
    ctx->pc = 0x179c20u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x36B6A8u));
    // 0x179c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x179c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c28: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179c28u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179c2c: 0x8dcc0004  lw          $t4, 0x4($t6)
    ctx->pc = 0x179c2cu;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x36B6A4u));
    // 0x179c30: 0x25e30120  addiu       $v1, $t7, 0x120
    ctx->pc = 0x179c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 288));
    // 0x179c34: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x179c34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x179c38: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179c38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179c3c: 0xafac0004  sw          $t4, 0x4($sp)
    ctx->pc = 0x179c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 12));
    // 0x179c40: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x179c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
    // 0x179c44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x179c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c48: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x179c48u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
    // 0x179c4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x179c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_179c50:
    // 0x179c50: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x179c50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179c54: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x179c54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c58: 0x8c6f00e0  lw          $t7, 0xE0($v1)
    ctx->pc = 0x179c58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
    // 0x179c5c: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x179c5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x179c60: 0x1e54821  addu        $t1, $t7, $a1
    ctx->pc = 0x179c60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 5)));
    // 0x179c64: 0x25270100  addiu       $a3, $t1, 0x100
    ctx->pc = 0x179c64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 256));
    // 0x179c68: 0x25280200  addiu       $t0, $t1, 0x200
    ctx->pc = 0x179c68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 9), 512));
    // 0x179c6c: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x179c6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
label_179c70:
    // 0x179c70: 0x5400017  bltz        $t2, . + 4 + (0x17 << 2)
    ctx->pc = 0x179C70u;
    {
        const bool branch_taken_0x179c70 = (GPR_S64(ctx, 10) < 0);
        ctx->pc = 0x179C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179C70u;
        // 0x179c74: 0x314f0001  andi        $t7, $t2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179c70) {
            ctx->pc = 0x179CD0u;
            goto label_179cd0;
        }
    }
    ctx->pc = 0x179C78u;
    // 0x179c78: 0x448a0800  mtc1        $t2, $f1
    ctx->pc = 0x179c78u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x179c7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x179c7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_179c80:
    // 0x179c80: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x179c80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179c84: 0x10a6821  addu        $t5, $t0, $t2
    ctx->pc = 0x179c84u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x179c88: 0xea6021  addu        $t4, $a3, $t2
    ctx->pc = 0x179c88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x179c8c: 0x12a5821  addu        $t3, $t1, $t2
    ctx->pc = 0x179c8cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x179c90: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x179c90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x179c94: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x179c94u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x179c98: 0x2d4e0100  sltiu       $t6, $t2, 0x100
    ctx->pc = 0x179c98u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x179c9c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x179c9cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x179ca0: 0x440f0800  mfc1        $t7, $f1
    ctx->pc = 0x179ca0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 15, bits); }
    // 0x179ca4: 0xa1af0000  sb          $t7, 0x0($t5)
    ctx->pc = 0x179ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x179ca8: 0xa18f0000  sb          $t7, 0x0($t4)
    ctx->pc = 0x179ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 15));
    // 0x179cac: 0x15c0fff0  bnez        $t6, . + 4 + (-0x10 << 2)
    ctx->pc = 0x179CACu;
    {
        const bool branch_taken_0x179cac = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x179CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179CACu;
        // 0x179cb0: 0xa16f0000  sb          $t7, 0x0($t3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179cac) {
            ctx->pc = 0x179C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179c70;
        }
    }
    ctx->pc = 0x179CB4u;
    // 0x179cb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x179cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x179cb8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x179cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x179cbc: 0x2c8f0003  sltiu       $t7, $a0, 0x3
    ctx->pc = 0x179cbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x179cc0: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x179CC0u;
    {
        const bool branch_taken_0x179cc0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179CC0u;
        // 0x179cc4: 0x24a50300  addiu       $a1, $a1, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179cc0) {
            ctx->pc = 0x179C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179c50;
        }
    }
    ctx->pc = 0x179CC8u;
    // 0x179cc8: 0x3e00008  jr          $ra
    ctx->pc = 0x179CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179CC8u;
        // 0x179ccc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179CC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179CD0u;
label_179cd0:
    // 0x179cd0: 0xa7042  srl         $t6, $t2, 1
    ctx->pc = 0x179cd0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 10), 1));
    // 0x179cd4: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x179cd4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x179cd8: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x179cd8u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x179cdc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x179cdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x179ce0: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x179CE0u;
    {
        const bool branch_taken_0x179ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179CE0u;
        // 0x179ce4: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ce0) {
            ctx->pc = 0x179C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179c80;
        }
    }
    ctx->pc = 0x179CE8u;
label_179ce8:
    // 0x179ce8: 0x240c0168  addiu       $t4, $zero, 0x168
    ctx->pc = 0x179ce8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x179cec: 0x240e003c  addiu       $t6, $zero, 0x3C
    ctx->pc = 0x179cecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x179cf0: 0x8c001b  divu        $zero, $a0, $t4
    ctx->pc = 0x179cf0u;
    { uint32_t divisor = GPR_U32(ctx, 12); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x179cf4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x179cf4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x179cf8: 0x8debb6b0  lw          $t3, -0x4950($t7)
    ctx->pc = 0x179cf8u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x36B6B0u));
    // 0x179cfc: 0x25edb6b0  addiu       $t5, $t7, -0x4950
    ctx->pc = 0x179cfcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948528));
    // 0x179d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x179d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x179d04: 0x8daa0008  lw          $t2, 0x8($t5)
    ctx->pc = 0x179d04u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x36B6B8u));
    // 0x179d08: 0x8daf0004  lw          $t7, 0x4($t5)
    ctx->pc = 0x179d08u;
    SET_GPR_S32(ctx, 15, (int32_t)FAST_READ32(0x36B6B4u));
    // 0x179d0c: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x179d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x179d10: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x179d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x179d14: 0xafaa0008  sw          $t2, 0x8($sp)
    ctx->pc = 0x179d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 10));
    // 0x179d18: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x179d18u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x179d1c: 0xa38f99a8  sb          $t7, -0x6658($gp)
    ctx->pc = 0x179d1cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941096), (uint8_t)GPR_U32(ctx, 15));
    // 0x179d20: 0x51800001  beql        $t4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x179D20u;
    {
        const bool branch_taken_0x179d20 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x179d20) {
            ctx->pc = 0x179D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179D20u;
            // 0x179d24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x179D28u;
            goto label_179d28;
        }
    }
    ctx->pc = 0x179D28u;
label_179d28:
    // 0x179d28: 0x4810  mfhi        $t1
    ctx->pc = 0x179d28u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x179d2c: 0x12e001b  divu        $zero, $t1, $t6
    ctx->pc = 0x179d2cu;
    { uint32_t divisor = GPR_U32(ctx, 14); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x179d30: 0x7012  mflo        $t6
    ctx->pc = 0x179d30u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x179d34: 0x5200083  bltz        $t1, . + 4 + (0x83 << 2)
    ctx->pc = 0x179D34u;
    {
        const bool branch_taken_0x179d34 = (GPR_S64(ctx, 9) < 0);
        ctx->pc = 0x179D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D34u;
        // 0x179d38: 0x31c300ff  andi        $v1, $t6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179d34) {
            ctx->pc = 0x179F44u;
            goto label_179f44;
        }
    }
    ctx->pc = 0x179D3Cu;
    // 0x179d3c: 0x44891000  mtc1        $t1, $f2
    ctx->pc = 0x179d3cu;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x179d40: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x179d40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_179d44:
    // 0x179d44: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x179d44u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x179d48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x179d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x179d4c: 0x25efb580  addiu       $t7, $t7, -0x4A80
    ctx->pc = 0x179d4cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948224));
    // 0x179d50: 0x2cae0065  sltiu       $t6, $a1, 0x65
    ctx->pc = 0x179d50u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x179d54: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x179d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179d58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x179d58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x179d5c: 0x0  nop
    ctx->pc = 0x179d5cu;
    // NOP
    // 0x179d60: 0x0  nop
    ctx->pc = 0x179d60u;
    // NOP
    // 0x179d64: 0x46001003  div.s       $f0, $f2, $f0
    ctx->pc = 0x179d64u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x179d68: 0x240f0064  addiu       $t7, $zero, 0x64
    ctx->pc = 0x179d68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x179d6c: 0x1ee280a  movz        $a1, $t7, $t6
    ctx->pc = 0x179d6cu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 15));
    // 0x179d70: 0x4a0006d  bltz        $a1, . + 4 + (0x6D << 2)
    ctx->pc = 0x179D70u;
    {
        const bool branch_taken_0x179d70 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x179D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D70u;
        // 0x179d74: 0x46010241  sub.s       $f9, $f0, $f1 (Delay Slot)
        ctx->f[9] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179d70) {
            ctx->pc = 0x179F28u;
            goto label_179f28;
        }
    }
    ctx->pc = 0x179D78u;
    // 0x179d78: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x179d78u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x179d7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x179d7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_179d80:
    // 0x179d80: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x179d80u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x179d84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x179d84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d88: 0x25efb584  addiu       $t7, $t7, -0x4A7C
    ctx->pc = 0x179d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948228));
    // 0x179d8c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x179d8cu;
    { uint32_t bits = FAST_READ32(0x37B584u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179d90: 0x0  nop
    ctx->pc = 0x179d90u;
    // NOP
    // 0x179d94: 0x0  nop
    ctx->pc = 0x179d94u;
    // NOP
    // 0x179d98: 0x46000a03  div.s       $f8, $f1, $f0
    ctx->pc = 0x179d98u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[8] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x179d9c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x179d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_179da0:
    // 0x179da0: 0x240e0300  addiu       $t6, $zero, 0x300
    ctx->pc = 0x179da0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x179da4: 0x9d6021  addu        $t4, $a0, $sp
    ctx->pc = 0x179da4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x179da8: 0x4e7018  mult        $t6, $v0, $t6
    ctx->pc = 0x179da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x179dac: 0xc5800000  lwc1        $f0, 0x0($t4)
    ctx->pc = 0x179dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 12), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179db0: 0x3c0f003f  lui         $t7, 0x3F
    ctx->pc = 0x179db0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63 << 16));
    // 0x179db4: 0x8ded0200  lw          $t5, 0x200($t7)
    ctx->pc = 0x179db4u;
    SET_GPR_S32(ctx, 13, (int32_t)FAST_READ32(0x3F0200u));
    // 0x179db8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x179db8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179dbc: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x179dbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x179dc0: 0x1ae3821  addu        $a3, $t5, $t6
    ctx->pc = 0x179dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 14)));
    // 0x179dc4: 0x24e50100  addiu       $a1, $a3, 0x100
    ctx->pc = 0x179dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 256));
    // 0x179dc8: 0x24e60200  addiu       $a2, $a3, 0x200
    ctx->pc = 0x179dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 512));
    // 0x179dcc: 0xe5800000  swc1        $f0, 0x0($t4)
    ctx->pc = 0x179dccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 0), bits); }
label_179dd0:
    // 0x179dd0: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x179dd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x179dd4: 0x460029c6  mov.s       $f7, $f5
    ctx->pc = 0x179dd4u;
    ctx->f[7] = FPU_MOV_S(ctx->f[5]);
    // 0x179dd8: 0x500004c  bltz        $t0, . + 4 + (0x4C << 2)
    ctx->pc = 0x179DD8u;
    {
        const bool branch_taken_0x179dd8 = (GPR_S64(ctx, 8) < 0);
        ctx->pc = 0x179DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DD8u;
        // 0x179ddc: 0x46002986  mov.s       $f6, $f5 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179dd8) {
            ctx->pc = 0x179F0Cu;
            goto label_179f0c;
        }
    }
    ctx->pc = 0x179DE0u;
    // 0x179de0: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x179de0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x179de4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x179de4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_179de8:
    // 0x179de8: 0x9d7821  addu        $t7, $a0, $sp
    ctx->pc = 0x179de8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x179dec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x179decu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x179df0: 0xc5e10000  lwc1        $f1, 0x0($t7)
    ctx->pc = 0x179df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 15), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179df4: 0x46004032  c.eq.s      $f8, $f0
    ctx->pc = 0x179df4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x179df8: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x179DF8u;
    {
        const bool branch_taken_0x179df8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x179DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179DF8u;
        // 0x179dfc: 0x46011102  mul.s       $f4, $f2, $f1 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179df8) {
            ctx->pc = 0x179E60u;
            goto label_179e60;
        }
    }
    ctx->pc = 0x179E00u;
    // 0x179e00: 0x46002186  mov.s       $f6, $f4
    ctx->pc = 0x179e00u;
    ctx->f[6] = FPU_MOV_S(ctx->f[4]);
    // 0x179e04: 0x46002146  mov.s       $f5, $f4
    ctx->pc = 0x179e04u;
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
    // 0x179e08: 0x460021c6  mov.s       $f7, $f4
    ctx->pc = 0x179e08u;
    ctx->f[7] = FPU_MOV_S(ctx->f[4]);
label_179e0c:
    // 0x179e0c: 0x46003824  .word       0x46003824                   # cvt.w.s     $f0, $f7 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x179e0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[7]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x179e10: 0xe86821  addu        $t5, $a3, $t0
    ctx->pc = 0x179e10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x179e14: 0xa86021  addu        $t4, $a1, $t0
    ctx->pc = 0x179e14u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x179e18: 0xc87021  addu        $t6, $a2, $t0
    ctx->pc = 0x179e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x179e1c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x179e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x179e20: 0x2d0f0100  sltiu       $t7, $t0, 0x100
    ctx->pc = 0x179e20u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x179e24: 0x440a0000  mfc1        $t2, $f0
    ctx->pc = 0x179e24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 10, bits); }
    // 0x179e28: 0x46002824  .word       0x46002824                   # cvt.w.s     $f0, $f5 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x179e28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[5]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x179e2c: 0xa1aa0000  sb          $t2, 0x0($t5)
    ctx->pc = 0x179e2cu;
    WRITE8(ADD32(GPR_U32(ctx, 13), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x179e30: 0x44090000  mfc1        $t1, $f0
    ctx->pc = 0x179e30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 9, bits); }
    // 0x179e34: 0x46003024  .word       0x46003024                   # cvt.w.s     $f0, $f6 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x179e34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[6]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x179e38: 0xa1890000  sb          $t1, 0x0($t4)
    ctx->pc = 0x179e38u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 9));
    // 0x179e3c: 0x440b0000  mfc1        $t3, $f0
    ctx->pc = 0x179e3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 11, bits); }
    // 0x179e40: 0x15e0ffe3  bnez        $t7, . + 4 + (-0x1D << 2)
    ctx->pc = 0x179E40u;
    {
        const bool branch_taken_0x179e40 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x179E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E40u;
        // 0x179e44: 0xa1cb0000  sb          $t3, 0x0($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e40) {
            ctx->pc = 0x179DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179dd0;
        }
    }
    ctx->pc = 0x179E48u;
    // 0x179e48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x179e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x179e4c: 0x2c4f0003  sltiu       $t7, $v0, 0x3
    ctx->pc = 0x179e4cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x179e50: 0x55e0ffd3  bnel        $t7, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x179E50u;
    {
        const bool branch_taken_0x179e50 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x179e50) {
            ctx->pc = 0x179E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x179E50u;
            // 0x179e54: 0x22080  sll         $a0, $v0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x179DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179da0;
        }
    }
    ctx->pc = 0x179E58u;
    // 0x179e58: 0x3e00008  jr          $ra
    ctx->pc = 0x179E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E58u;
        // 0x179e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179E60u;
label_179e60:
    // 0x179e60: 0x3c0f0038  lui         $t7, 0x38
    ctx->pc = 0x179e60u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)56 << 16));
    // 0x179e64: 0x46094082  mul.s       $f2, $f8, $f9
    ctx->pc = 0x179e64u;
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[9]);
    // 0x179e68: 0x25efb588  addiu       $t7, $t7, -0x4A78
    ctx->pc = 0x179e68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294948232));
    // 0x179e6c: 0xc5e00000  lwc1        $f0, 0x0($t7)
    ctx->pc = 0x179e6cu;
    { uint32_t bits = FAST_READ32(0x37B588u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179e70: 0x46090041  sub.s       $f1, $f0, $f9
    ctx->pc = 0x179e70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[9]);
    // 0x179e74: 0x2c6f0006  sltiu       $t7, $v1, 0x6
    ctx->pc = 0x179e74u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x179e78: 0x460800c1  sub.s       $f3, $f0, $f8
    ctx->pc = 0x179e78u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[8]);
    // 0x179e7c: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x179e7cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x179e80: 0x46014042  mul.s       $f1, $f8, $f1
    ctx->pc = 0x179e80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x179e84: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x179e84u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x179e88: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x179e88u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x179e8c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x179e8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x179e90: 0x11e0ffde  beqz        $t7, . + 4 + (-0x22 << 2)
    ctx->pc = 0x179E90u;
    {
        const bool branch_taken_0x179e90 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x179E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179E90u;
        // 0x179e94: 0x46002002  mul.s       $f0, $f4, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179e90) {
            ctx->pc = 0x179E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179e0c;
        }
    }
    ctx->pc = 0x179E98u;
    // 0x179e98: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x179e98u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x179e9c: 0x37880  sll         $t7, $v1, 2
    ctx->pc = 0x179e9cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x179ea0: 0x25ceb6bc  addiu       $t6, $t6, -0x4944
    ctx->pc = 0x179ea0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294948540));
    // 0x179ea4: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x179ea4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x179ea8: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x179ea8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x179eac: 0x1a00008  jr          $t5
    ctx->pc = 0x179EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x179EB4u: goto label_179eb4;
            case 0x179EC4u: goto label_179ec4;
            case 0x179ED0u: goto label_179ed0;
            case 0x179EE0u: goto label_179ee0;
            case 0x179EF0u: goto label_179ef0;
            case 0x179EFCu: goto label_179efc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179EACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x179EB4u;
label_179eb4:
    // 0x179eb4: 0x460021c6  mov.s       $f7, $f4
    ctx->pc = 0x179eb4u;
    ctx->f[7] = FPU_MOV_S(ctx->f[4]);
    // 0x179eb8: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x179eb8u;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
label_179ebc:
    // 0x179ebc: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x179EBCu;
    {
        const bool branch_taken_0x179ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EBCu;
        // 0x179ec0: 0x46001986  mov.s       $f6, $f3 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ebc) {
            ctx->pc = 0x179E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179e0c;
        }
    }
    ctx->pc = 0x179EC4u;
label_179ec4:
    // 0x179ec4: 0x460011c6  mov.s       $f7, $f2
    ctx->pc = 0x179ec4u;
    ctx->f[7] = FPU_MOV_S(ctx->f[2]);
    // 0x179ec8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x179EC8u;
    {
        const bool branch_taken_0x179ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EC8u;
        // 0x179ecc: 0x46002146  mov.s       $f5, $f4 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ec8) {
            ctx->pc = 0x179EBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179ebc;
        }
    }
    ctx->pc = 0x179ED0u;
label_179ed0:
    // 0x179ed0: 0x460019c6  mov.s       $f7, $f3
    ctx->pc = 0x179ed0u;
    ctx->f[7] = FPU_MOV_S(ctx->f[3]);
    // 0x179ed4: 0x46002146  mov.s       $f5, $f4
    ctx->pc = 0x179ed4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
    // 0x179ed8: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x179ED8u;
    {
        const bool branch_taken_0x179ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179ED8u;
        // 0x179edc: 0x46000186  mov.s       $f6, $f0 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ed8) {
            ctx->pc = 0x179E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179e0c;
        }
    }
    ctx->pc = 0x179EE0u;
label_179ee0:
    // 0x179ee0: 0x460019c6  mov.s       $f7, $f3
    ctx->pc = 0x179ee0u;
    ctx->f[7] = FPU_MOV_S(ctx->f[3]);
    // 0x179ee4: 0x46001146  mov.s       $f5, $f2
    ctx->pc = 0x179ee4u;
    ctx->f[5] = FPU_MOV_S(ctx->f[2]);
label_179ee8:
    // 0x179ee8: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x179EE8u;
    {
        const bool branch_taken_0x179ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EE8u;
        // 0x179eec: 0x46002186  mov.s       $f6, $f4 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ee8) {
            ctx->pc = 0x179E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179e0c;
        }
    }
    ctx->pc = 0x179EF0u;
label_179ef0:
    // 0x179ef0: 0x460001c6  mov.s       $f7, $f0
    ctx->pc = 0x179ef0u;
    ctx->f[7] = FPU_MOV_S(ctx->f[0]);
    // 0x179ef4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x179EF4u;
    {
        const bool branch_taken_0x179ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179EF4u;
        // 0x179ef8: 0x46001946  mov.s       $f5, $f3 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179ef4) {
            ctx->pc = 0x179EE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179ee8;
        }
    }
    ctx->pc = 0x179EFCu;
label_179efc:
    // 0x179efc: 0x460021c6  mov.s       $f7, $f4
    ctx->pc = 0x179efcu;
    ctx->f[7] = FPU_MOV_S(ctx->f[4]);
    // 0x179f00: 0x46001946  mov.s       $f5, $f3
    ctx->pc = 0x179f00u;
    ctx->f[5] = FPU_MOV_S(ctx->f[3]);
    // 0x179f04: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    ctx->pc = 0x179F04u;
    {
        const bool branch_taken_0x179f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F04u;
        // 0x179f08: 0x46001186  mov.s       $f6, $f2 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f04) {
            ctx->pc = 0x179E0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179e0c;
        }
    }
    ctx->pc = 0x179F0Cu;
label_179f0c:
    // 0x179f0c: 0x310f0001  andi        $t7, $t0, 0x1
    ctx->pc = 0x179f0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)1);
    // 0x179f10: 0x87042  srl         $t6, $t0, 1
    ctx->pc = 0x179f10u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x179f14: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x179f14u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x179f18: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x179f18u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x179f1c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x179f1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x179f20: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x179F20u;
    {
        const bool branch_taken_0x179f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F20u;
        // 0x179f24: 0x46021080  add.s       $f2, $f2, $f2 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f20) {
            ctx->pc = 0x179DE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179de8;
        }
    }
    ctx->pc = 0x179F28u;
label_179f28:
    // 0x179f28: 0x57042  srl         $t6, $a1, 1
    ctx->pc = 0x179f28u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x179f2c: 0x30af0001  andi        $t7, $a1, 0x1
    ctx->pc = 0x179f2cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x179f30: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x179f30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x179f34: 0x448f0800  mtc1        $t7, $f1
    ctx->pc = 0x179f34u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x179f38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x179f38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x179f3c: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x179F3Cu;
    {
        const bool branch_taken_0x179f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F3Cu;
        // 0x179f40: 0x46010840  add.s       $f1, $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f3c) {
            ctx->pc = 0x179D80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179d80;
        }
    }
    ctx->pc = 0x179F44u;
label_179f44:
    // 0x179f44: 0x97042  srl         $t6, $t1, 1
    ctx->pc = 0x179f44u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), 1));
    // 0x179f48: 0x312f0001  andi        $t7, $t1, 0x1
    ctx->pc = 0x179f48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)1);
    // 0x179f4c: 0x1ee7825  or          $t7, $t7, $t6
    ctx->pc = 0x179f4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x179f50: 0x448f1000  mtc1        $t7, $f2
    ctx->pc = 0x179f50u;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x179f54: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x179f54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x179f58: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x179F58u;
    {
        const bool branch_taken_0x179f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x179F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179F58u;
        // 0x179f5c: 0x46021080  add.s       $f2, $f2, $f2 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x179f58) {
            ctx->pc = 0x179D44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_179d44;
        }
    }
    ctx->pc = 0x179F60u;
}
