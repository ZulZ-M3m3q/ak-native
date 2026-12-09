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

// Function: sub_00203AD8
// Address: 0x203ad8 - 0x203cf0
void sub_00203AD8_0x203ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203AD8_0x203ad8");
#endif

    switch (ctx->pc) {
        case 0x203b24u: goto label_203b24;
        case 0x203b58u: goto label_203b58;
        case 0x203b5cu: goto label_203b5c;
        case 0x203bc4u: goto label_203bc4;
        case 0x203bd4u: goto label_203bd4;
        case 0x203be8u: goto label_203be8;
        case 0x203c00u: goto label_203c00;
        case 0x203c34u: goto label_203c34;
        case 0x203c40u: goto label_203c40;
        case 0x203c48u: goto label_203c48;
        case 0x203c54u: goto label_203c54;
        case 0x203c6cu: goto label_203c6c;
        case 0x203cb4u: goto label_203cb4;
        case 0x203cc0u: goto label_203cc0;
        case 0x203cdcu: goto label_203cdc;
        default: break;
    }

    ctx->pc = 0x203ad8u;

    // 0x203ad8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x203ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x203adc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x203adcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x203ae0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x203ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x203ae4: 0x25ed4f18  addiu       $t5, $t7, 0x4F18
    ctx->pc = 0x203ae4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
    // 0x203ae8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x203ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x203aec: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x203aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x203af0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x203af0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203af4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x203af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x203af8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x203af8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203afc: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x203afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x203b00: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x203b00u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203b04: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x203b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x203b08: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x203b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x203b0c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x203b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x203b10: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x203b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x203b14: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x203b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x203b18: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x203b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x203b1c: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x203b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x203b20: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x203b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_203b24:
    // 0x203b24: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203b24u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203b28: 0x20d7021  addu        $t6, $s0, $t5
    ctx->pc = 0x203b28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x203b2c: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x203b2cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x203b30: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x203b30u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x203b34: 0x0  nop
    ctx->pc = 0x203b34u;
    // NOP
    // 0x203b38: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x203B38u;
    {
        const bool branch_taken_0x203b38 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x203B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B38u;
        // 0x203b3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b38) {
            ctx->pc = 0x203B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203b24;
        }
    }
    ctx->pc = 0x203B40u;
    // 0x203b40: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x203b40u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x203b44: 0x160f0065  bne         $s0, $t7, . + 4 + (0x65 << 2)
    ctx->pc = 0x203B44u;
    {
        const bool branch_taken_0x203b44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B44u;
        // 0x203b48: 0x240f002b  addiu       $t7, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b44) {
            ctx->pc = 0x203CDCu;
            goto label_203cdc;
        }
    }
    ctx->pc = 0x203B4Cu;
    // 0x203b4c: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203b4cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203b50: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x203b50u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203b54: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x203b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_203b58:
    // 0x203b58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x203b58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_203b5c:
    // 0x203b5c: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x203B5Cu;
    {
        const bool branch_taken_0x203b5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x203B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B5Cu;
        // 0x203b60: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b5c) {
            ctx->pc = 0x203B6Cu;
            goto label_203b6c;
        }
    }
    ctx->pc = 0x203B64u;
    // 0x203b64: 0x164f000c  bne         $s2, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x203B64u;
    {
        const bool branch_taken_0x203b64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x203b64) {
            ctx->pc = 0x203B98u;
            goto label_203b98;
        }
    }
    ctx->pc = 0x203B6Cu;
label_203b6c:
    // 0x203b6c: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x203b6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x203b70: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x203B70u;
    {
        const bool branch_taken_0x203b70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B70u;
        // 0x203b74: 0x240f0078  addiu       $t7, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b70) {
            ctx->pc = 0x203B98u;
            goto label_203b98;
        }
    }
    ctx->pc = 0x203B78u;
    // 0x203b78: 0x822e0000  lb          $t6, 0x0($s1)
    ctx->pc = 0x203b78u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203b7c: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x203B7Cu;
    {
        const bool branch_taken_0x203b7c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x203B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B7Cu;
        // 0x203b80: 0x240f0058  addiu       $t7, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b7c) {
            ctx->pc = 0x203B8Cu;
            goto label_203b8c;
        }
    }
    ctx->pc = 0x203B84u;
    // 0x203b84: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x203B84u;
    {
        const bool branch_taken_0x203b84 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x203b84) {
            ctx->pc = 0x203B98u;
            goto label_203b98;
        }
    }
    ctx->pc = 0x203B8Cu;
label_203b8c:
    // 0x203b8c: 0x82300001  lb          $s0, 0x1($s1)
    ctx->pc = 0x203b8cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x203b90: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x203b90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x203b94: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x203b94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_203b98:
    // 0x203b98: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x203B98u;
    {
        const bool branch_taken_0x203b98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x203B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B98u;
        // 0x203b9c: 0x240a82d  daddu       $s5, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b98) {
            ctx->pc = 0x203BB4u;
            goto label_203bb4;
        }
    }
    ctx->pc = 0x203BA0u;
    // 0x203ba0: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x203ba0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x203ba4: 0x3a0e0030  xori        $t6, $s0, 0x30
    ctx->pc = 0x203ba4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)48);
    // 0x203ba8: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x203ba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x203bac: 0x1ee900b  movn        $s2, $t7, $t6
    ctx->pc = 0x203bacu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
    // 0x203bb0: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x203bb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_203bb4:
    // 0x203bb4: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x203bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203bb8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x203bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203bbc: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x203BBCu;
    SET_GPR_U32(ctx, 31, 0x203BC4u);
    ctx->pc = 0x203BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203BBCu;
    // 0x203bc0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x203BBCu, 0x203BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203BC4u;
label_203bc4:
    // 0x203bc4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x203bc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203bc8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x203bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203bcc: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x203BCCu;
    SET_GPR_U32(ctx, 31, 0x203BD4u);
    ctx->pc = 0x203BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203BCCu;
    // 0x203bd0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x203BCCu, 0x203BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203BD4u;
label_203bd4:
    // 0x203bd4: 0x2f03c  dsll32      $fp, $v0, 0
    ctx->pc = 0x203bd4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 0));
    // 0x203bd8: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x203bd8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x203bdc: 0x1ef03f  dsra32      $fp, $fp, 0
    ctx->pc = 0x203bdcu;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 0));
    // 0x203be0: 0x25f64f18  addiu       $s6, $t7, 0x4F18
    ctx->pc = 0x203be0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
    // 0x203be4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x203be4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_203be8:
    // 0x203be8: 0x2167821  addu        $t7, $s0, $s6
    ctx->pc = 0x203be8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x203bec: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x203becu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x203bf0: 0x31ae0004  andi        $t6, $t5, 0x4
    ctx->pc = 0x203bf0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x203bf4: 0x11c00032  beqz        $t6, . + 4 + (0x32 << 2)
    ctx->pc = 0x203BF4u;
    {
        const bool branch_taken_0x203bf4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x203BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203BF4u;
        // 0x203bf8: 0x31af0003  andi        $t7, $t5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203bf4) {
            ctx->pc = 0x203CC0u;
            goto label_203cc0;
        }
    }
    ctx->pc = 0x203BFCu;
    // 0x203bfc: 0x2610ffd0  addiu       $s0, $s0, -0x30
    ctx->pc = 0x203bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
label_203c00:
    // 0x203c00: 0x212782a  slt         $t7, $s0, $s2
    ctx->pc = 0x203c00u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x203c04: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x203C04u;
    {
        const bool branch_taken_0x203c04 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203c04) {
            ctx->pc = 0x203C54u;
            goto label_203c54;
        }
    }
    ctx->pc = 0x203C0Cu;
    // 0x203c0c: 0x6600008  bltz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x203C0Cu;
    {
        const bool branch_taken_0x203c0c = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x203C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C0Cu;
        // 0x203c10: 0x282782b  sltu        $t7, $s4, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c0c) {
            ctx->pc = 0x203C30u;
            goto label_203c30;
        }
    }
    ctx->pc = 0x203C14u;
    // 0x203c14: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x203C14u;
    {
        const bool branch_taken_0x203c14 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x203c14) {
            ctx->pc = 0x203C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203C14u;
            // 0x203c18: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203C34u;
            goto label_203c34;
        }
    }
    ctx->pc = 0x203C1Cu;
    // 0x203c1c: 0x14540008  bne         $v0, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x203C1Cu;
    {
        const bool branch_taken_0x203c1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x203C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C1Cu;
        // 0x203c20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c1c) {
            ctx->pc = 0x203C40u;
            goto label_203c40;
        }
    }
    ctx->pc = 0x203C24u;
    // 0x203c24: 0x3d0782a  slt         $t7, $fp, $s0
    ctx->pc = 0x203c24u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x203c28: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x203C28u;
    {
        const bool branch_taken_0x203c28 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203c28) {
            ctx->pc = 0x203C40u;
            goto label_203c40;
        }
    }
    ctx->pc = 0x203C30u;
label_203c30:
    // 0x203c30: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x203c30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_203c34:
    // 0x203c34: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203c34u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203c38: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x203C38u;
    {
        const bool branch_taken_0x203c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C38u;
        // 0x203c3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c38) {
            ctx->pc = 0x203BE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203be8;
        }
    }
    ctx->pc = 0x203C40u;
label_203c40:
    // 0x203c40: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x203C40u;
    SET_GPR_U32(ctx, 31, 0x203C48u);
    ctx->pc = 0x203C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203C40u;
    // 0x203c44: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x203C40u, 0x203C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203C48u;
label_203c48:
    // 0x203c48: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x203c48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203c4c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x203C4Cu;
    {
        const bool branch_taken_0x203c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C4Cu;
        // 0x203c50: 0x202102d  daddu       $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c4c) {
            ctx->pc = 0x203C34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203c34;
        }
    }
    ctx->pc = 0x203C54u;
label_203c54:
    // 0x203c54: 0x6610017  bgez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x203C54u;
    {
        const bool branch_taken_0x203c54 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x203C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C54u;
        // 0x203c58: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c54) {
            ctx->pc = 0x203CB4u;
            goto label_203cb4;
        }
    }
    ctx->pc = 0x203C5Cu;
    // 0x203c5c: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x203c5cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203c60: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x203c60u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x203c64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x203c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203c68: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x203c68u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_203c6c:
    // 0x203c6c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x203c6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x203c70: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x203C70u;
    {
        const bool branch_taken_0x203c70 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C70u;
        // 0x203c74: 0x262fffff  addiu       $t7, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c70) {
            ctx->pc = 0x203C84u;
            goto label_203c84;
        }
    }
    ctx->pc = 0x203C78u;
    // 0x203c78: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x203c78u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x203c7c: 0x1f3b80b  movn        $s7, $t7, $s3
    ctx->pc = 0x203c7cu;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
    // 0x203c80: 0xadd70000  sw          $s7, 0x0($t6)
    ctx->pc = 0x203c80u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 23));
label_203c84:
    // 0x203c84: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x203c84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203c88: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x203c88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x203c8c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x203c8cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203c90: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x203c90u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x203c94: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x203c94u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203c98: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x203c98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x203c9c: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x203c9cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203ca0: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x203ca0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x203ca4: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x203ca4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203ca8: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x203ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x203cac: 0x3e00008  jr          $ra
    ctx->pc = 0x203CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CACu;
        // 0x203cb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203CB4u;
label_203cb4:
    // 0x203cb4: 0x2782f  dsubu       $t7, $zero, $v0
    ctx->pc = 0x203cb4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x203cb8: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x203CB8u;
    {
        const bool branch_taken_0x203cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CB8u;
        // 0x203cbc: 0x1ee100b  movn        $v0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203cb8) {
            ctx->pc = 0x203C6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203c6c;
        }
    }
    ctx->pc = 0x203CC0u;
label_203cc0:
    // 0x203cc0: 0x11e0ffe4  beqz        $t7, . + 4 + (-0x1C << 2)
    ctx->pc = 0x203CC0u;
    {
        const bool branch_taken_0x203cc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CC0u;
        // 0x203cc4: 0x260effa9  addiu       $t6, $s0, -0x57 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967209));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203cc0) {
            ctx->pc = 0x203C54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203c54;
        }
    }
    ctx->pc = 0x203CC8u;
    // 0x203cc8: 0x260fffc9  addiu       $t7, $s0, -0x37
    ctx->pc = 0x203cc8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967241));
    // 0x203ccc: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x203cccu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x203cd0: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x203cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203cd4: 0x1000ffca  b           . + 4 + (-0x36 << 2)
    ctx->pc = 0x203CD4u;
    {
        const bool branch_taken_0x203cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CD4u;
        // 0x203cd8: 0x1cd800a  movz        $s0, $t6, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203cd4) {
            ctx->pc = 0x203C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203c00;
        }
    }
    ctx->pc = 0x203CDCu;
label_203cdc:
    // 0x203cdc: 0x160fff9f  bne         $s0, $t7, . + 4 + (-0x61 << 2)
    ctx->pc = 0x203CDCu;
    {
        const bool branch_taken_0x203cdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x203cdc) {
            ctx->pc = 0x203B5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203b5c;
        }
    }
    ctx->pc = 0x203CE4u;
    // 0x203ce4: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x203CE4u;
    {
        const bool branch_taken_0x203ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CE4u;
        // 0x203ce8: 0x82300000  lb          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ce4) {
            ctx->pc = 0x203B58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203b58;
        }
    }
    ctx->pc = 0x203CECu;
    // 0x203cec: 0x0  nop
    ctx->pc = 0x203cecu;
    // NOP
    ctx->pc = 0x203cf0u;
}
