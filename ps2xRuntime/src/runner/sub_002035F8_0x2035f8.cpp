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

// Function: sub_002035F8
// Address: 0x2035f8 - 0x203838
void sub_002035F8_0x2035f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002035F8_0x2035f8");
#endif

    switch (ctx->pc) {
        case 0x203644u: goto label_203644;
        case 0x203678u: goto label_203678;
        case 0x20367cu: goto label_20367c;
        case 0x2036fcu: goto label_2036fc;
        case 0x203710u: goto label_203710;
        case 0x203720u: goto label_203720;
        case 0x203738u: goto label_203738;
        case 0x20376cu: goto label_20376c;
        case 0x203778u: goto label_203778;
        case 0x203780u: goto label_203780;
        case 0x20378cu: goto label_20378c;
        case 0x2037b8u: goto label_2037b8;
        case 0x203800u: goto label_203800;
        case 0x20380cu: goto label_20380c;
        case 0x203828u: goto label_203828;
        default: break;
    }

    ctx->pc = 0x2035f8u;

    // 0x2035f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2035f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2035fc: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2035fcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x203600: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x203600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x203604: 0x25ed4f18  addiu       $t5, $t7, 0x4F18
    ctx->pc = 0x203604u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
    // 0x203608: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x203608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x20360c: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x20360cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x203610: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x203610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203614: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x203614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x203618: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x203618u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20361c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x20361cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x203620: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x203620u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203624: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x203624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x203628: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x203628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x20362c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x20362cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x203630: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x203630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x203634: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x203634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x203638: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x203638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x20363c: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x20363cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x203640: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x203640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_203644:
    // 0x203644: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203644u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203648: 0x20d7021  addu        $t6, $s0, $t5
    ctx->pc = 0x203648u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x20364c: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x20364cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x203650: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x203650u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x203654: 0x0  nop
    ctx->pc = 0x203654u;
    // NOP
    // 0x203658: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x203658u;
    {
        const bool branch_taken_0x203658 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x20365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203658u;
        // 0x20365c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203658) {
            ctx->pc = 0x203644u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203644;
        }
    }
    ctx->pc = 0x203660u;
    // 0x203660: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x203660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x203664: 0x160f0070  bne         $s0, $t7, . + 4 + (0x70 << 2)
    ctx->pc = 0x203664u;
    {
        const bool branch_taken_0x203664 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203664u;
        // 0x203668: 0x240f002b  addiu       $t7, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203664) {
            ctx->pc = 0x203828u;
            goto label_203828;
        }
    }
    ctx->pc = 0x20366Cu;
    // 0x20366c: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x20366cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203670: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x203670u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203674: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x203674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_203678:
    // 0x203678: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x203678u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20367c:
    // 0x20367c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x20367Cu;
    {
        const bool branch_taken_0x20367c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x203680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20367Cu;
        // 0x203680: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20367c) {
            ctx->pc = 0x20368Cu;
            goto label_20368c;
        }
    }
    ctx->pc = 0x203684u;
    // 0x203684: 0x166f000c  bne         $s3, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x203684u;
    {
        const bool branch_taken_0x203684 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x203684) {
            ctx->pc = 0x2036B8u;
            goto label_2036b8;
        }
    }
    ctx->pc = 0x20368Cu;
label_20368c:
    // 0x20368c: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x20368cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x203690: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x203690u;
    {
        const bool branch_taken_0x203690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203690u;
        // 0x203694: 0x240f0078  addiu       $t7, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203690) {
            ctx->pc = 0x2036B8u;
            goto label_2036b8;
        }
    }
    ctx->pc = 0x203698u;
    // 0x203698: 0x822e0000  lb          $t6, 0x0($s1)
    ctx->pc = 0x203698u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20369c: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x20369Cu;
    {
        const bool branch_taken_0x20369c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x2036A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20369Cu;
        // 0x2036a0: 0x240f0058  addiu       $t7, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20369c) {
            ctx->pc = 0x2036ACu;
            goto label_2036ac;
        }
    }
    ctx->pc = 0x2036A4u;
    // 0x2036a4: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2036A4u;
    {
        const bool branch_taken_0x2036a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x2036a4) {
            ctx->pc = 0x2036B8u;
            goto label_2036b8;
        }
    }
    ctx->pc = 0x2036ACu;
label_2036ac:
    // 0x2036ac: 0x82300001  lb          $s0, 0x1($s1)
    ctx->pc = 0x2036acu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x2036b0: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x2036b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2036b4: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x2036b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_2036b8:
    // 0x2036b8: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2036B8u;
    {
        const bool branch_taken_0x2036b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2036BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036B8u;
        // 0x2036bc: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2036b8) {
            ctx->pc = 0x2036D4u;
            goto label_2036d4;
        }
    }
    ctx->pc = 0x2036C0u;
    // 0x2036c0: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x2036c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2036c4: 0x3a0e0030  xori        $t6, $s0, 0x30
    ctx->pc = 0x2036c4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)48);
    // 0x2036c8: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x2036c8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2036cc: 0x1ee980b  movn        $s3, $t7, $t6
    ctx->pc = 0x2036ccu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x2036d0: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x2036d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2036d4:
    // 0x2036d4: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x2036d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2036d8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2036d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2036dc: 0x1297fc  dsll32      $s2, $s2, 31
    ctx->pc = 0x2036dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 31));
    // 0x2036e0: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x2036e0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
    // 0x2036e4: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x2036e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2036e8: 0x1ee900a  movz        $s2, $t7, $t6
    ctx->pc = 0x2036e8u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
    // 0x2036ec: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2036ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2036f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2036f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2036f4: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x2036F4u;
    SET_GPR_U32(ctx, 31, 0x2036FCu);
    ctx->pc = 0x2036F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036F4u;
    // 0x2036f8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x2036F4u, 0x2036FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036FCu;
label_2036fc:
    // 0x2036fc: 0x2f03c  dsll32      $fp, $v0, 0
    ctx->pc = 0x2036fcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 0));
    // 0x203700: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x203700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203704: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x203704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203708: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x203708u;
    SET_GPR_U32(ctx, 31, 0x203710u);
    ctx->pc = 0x20370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203708u;
    // 0x20370c: 0x1ef03f  dsra32      $fp, $fp, 0 (Delay Slot)
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x203708u, 0x203710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203710u;
label_203710:
    // 0x203710: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x203710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203714: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x203714u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x203718: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x203718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20371c: 0x25f64f18  addiu       $s6, $t7, 0x4F18
    ctx->pc = 0x20371cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
label_203720:
    // 0x203720: 0x2167821  addu        $t7, $s0, $s6
    ctx->pc = 0x203720u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x203724: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x203724u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x203728: 0x31ae0004  andi        $t6, $t5, 0x4
    ctx->pc = 0x203728u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x20372c: 0x11c00037  beqz        $t6, . + 4 + (0x37 << 2)
    ctx->pc = 0x20372Cu;
    {
        const bool branch_taken_0x20372c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x203730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20372Cu;
        // 0x203730: 0x31af0003  andi        $t7, $t5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20372c) {
            ctx->pc = 0x20380Cu;
            goto label_20380c;
        }
    }
    ctx->pc = 0x203734u;
    // 0x203734: 0x2610ffd0  addiu       $s0, $s0, -0x30
    ctx->pc = 0x203734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
label_203738:
    // 0x203738: 0x213782a  slt         $t7, $s0, $s3
    ctx->pc = 0x203738u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x20373c: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x20373Cu;
    {
        const bool branch_taken_0x20373c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x20373c) {
            ctx->pc = 0x20378Cu;
            goto label_20378c;
        }
    }
    ctx->pc = 0x203744u;
    // 0x203744: 0x6800008  bltz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x203744u;
    {
        const bool branch_taken_0x203744 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x203748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203744u;
        // 0x203748: 0x242782b  sltu        $t7, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x203744) {
            ctx->pc = 0x203768u;
            goto label_203768;
        }
    }
    ctx->pc = 0x20374Cu;
    // 0x20374c: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x20374Cu;
    {
        const bool branch_taken_0x20374c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x20374c) {
            ctx->pc = 0x203750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20374Cu;
            // 0x203750: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20376Cu;
            goto label_20376c;
        }
    }
    ctx->pc = 0x203754u;
    // 0x203754: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x203754u;
    {
        const bool branch_taken_0x203754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x203758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203754u;
        // 0x203758: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203754) {
            ctx->pc = 0x203778u;
            goto label_203778;
        }
    }
    ctx->pc = 0x20375Cu;
    // 0x20375c: 0x3d0782a  slt         $t7, $fp, $s0
    ctx->pc = 0x20375cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x203760: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x203760u;
    {
        const bool branch_taken_0x203760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203760) {
            ctx->pc = 0x203778u;
            goto label_203778;
        }
    }
    ctx->pc = 0x203768u;
label_203768:
    // 0x203768: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x203768u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20376c:
    // 0x20376c: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x20376cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203770: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x203770u;
    {
        const bool branch_taken_0x203770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203770u;
        // 0x203774: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203770) {
            ctx->pc = 0x203720u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203720;
        }
    }
    ctx->pc = 0x203778u;
label_203778:
    // 0x203778: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x203778u;
    SET_GPR_U32(ctx, 31, 0x203780u);
    ctx->pc = 0x20377Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203778u;
    // 0x20377c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x203778u, 0x203780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203780u;
label_203780:
    // 0x203780: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x203780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203784: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x203784u;
    {
        const bool branch_taken_0x203784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203784u;
        // 0x203788: 0x202102d  daddu       $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203784) {
            ctx->pc = 0x20376Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20376c;
        }
    }
    ctx->pc = 0x20378Cu;
label_20378c:
    // 0x20378c: 0x681001c  bgez        $s4, . + 4 + (0x1C << 2)
    ctx->pc = 0x20378Cu;
    {
        const bool branch_taken_0x20378c = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x203790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20378Cu;
        // 0x203790: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20378c) {
            ctx->pc = 0x203800u;
            goto label_203800;
        }
    }
    ctx->pc = 0x203794u;
    // 0x203794: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x203794u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203798: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x203798u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x20379c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2037a0: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x2037a0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x2037a4: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x2037a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x2037a8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x2037a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x2037ac: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x2037acu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2037b0: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x2037b0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
    // 0x2037b4: 0x1ee100a  movz        $v0, $t7, $t6
    ctx->pc = 0x2037b4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
label_2037b8:
    // 0x2037b8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x2037b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2037bc: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x2037BCu;
    {
        const bool branch_taken_0x2037bc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x2037C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037BCu;
        // 0x2037c0: 0x262fffff  addiu       $t7, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2037bc) {
            ctx->pc = 0x2037D0u;
            goto label_2037d0;
        }
    }
    ctx->pc = 0x2037C4u;
    // 0x2037c4: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2037c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2037c8: 0x1f4b80b  movn        $s7, $t7, $s4
    ctx->pc = 0x2037c8u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
    // 0x2037cc: 0xadd70000  sw          $s7, 0x0($t6)
    ctx->pc = 0x2037ccu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 23));
label_2037d0:
    // 0x2037d0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x2037d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2037d4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x2037d4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2037d8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x2037d8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2037dc: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x2037dcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2037e0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x2037e0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2037e4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x2037e4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2037e8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x2037e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2037ec: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x2037ecu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2037f0: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x2037f0u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2037f4: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x2037f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2037f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2037F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2037FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037F8u;
        // 0x2037fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2037F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203800u;
label_203800:
    // 0x203800: 0x2782f  dsubu       $t7, $zero, $v0
    ctx->pc = 0x203800u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x203804: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x203804u;
    {
        const bool branch_taken_0x203804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203804u;
        // 0x203808: 0x1ee100b  movn        $v0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203804) {
            ctx->pc = 0x2037B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2037b8;
        }
    }
    ctx->pc = 0x20380Cu;
label_20380c:
    // 0x20380c: 0x11e0ffdf  beqz        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x20380Cu;
    {
        const bool branch_taken_0x20380c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20380Cu;
        // 0x203810: 0x260effa9  addiu       $t6, $s0, -0x57 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967209));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20380c) {
            ctx->pc = 0x20378Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20378c;
        }
    }
    ctx->pc = 0x203814u;
    // 0x203814: 0x260fffc9  addiu       $t7, $s0, -0x37
    ctx->pc = 0x203814u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967241));
    // 0x203818: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x203818u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x20381c: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x20381cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203820: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x203820u;
    {
        const bool branch_taken_0x203820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203820u;
        // 0x203824: 0x1cd800a  movz        $s0, $t6, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203820) {
            ctx->pc = 0x203738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203738;
        }
    }
    ctx->pc = 0x203828u;
label_203828:
    // 0x203828: 0x160fff94  bne         $s0, $t7, . + 4 + (-0x6C << 2)
    ctx->pc = 0x203828u;
    {
        const bool branch_taken_0x203828 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x203828) {
            ctx->pc = 0x20367Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20367c;
        }
    }
    ctx->pc = 0x203830u;
    // 0x203830: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x203830u;
    {
        const bool branch_taken_0x203830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203830u;
        // 0x203834: 0x82300000  lb          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203830) {
            ctx->pc = 0x203678u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203678;
        }
    }
    ctx->pc = 0x203838u;
}
