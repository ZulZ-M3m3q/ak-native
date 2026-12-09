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

// Function: sub_00203868
// Address: 0x203868 - 0x203ad8
void sub_00203868_0x203868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203868_0x203868");
#endif

    switch (ctx->pc) {
        case 0x203898u: goto label_203898;
        case 0x2038e4u: goto label_2038e4;
        case 0x203918u: goto label_203918;
        case 0x20391cu: goto label_20391c;
        case 0x20399cu: goto label_20399c;
        case 0x2039b0u: goto label_2039b0;
        case 0x2039c0u: goto label_2039c0;
        case 0x2039d8u: goto label_2039d8;
        case 0x203a0cu: goto label_203a0c;
        case 0x203a18u: goto label_203a18;
        case 0x203a20u: goto label_203a20;
        case 0x203a2cu: goto label_203a2c;
        case 0x203a58u: goto label_203a58;
        case 0x203aa0u: goto label_203aa0;
        case 0x203aacu: goto label_203aac;
        case 0x203ac8u: goto label_203ac8;
        default: break;
    }

    ctx->pc = 0x203868u;

    // 0x203868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x203868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20386c: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x20386cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x203874: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x203874u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
    // 0x203878: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x203878u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20387c: 0x8de44058  lw          $a0, 0x4058($t7)
    ctx->pc = 0x20387cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x344058u));
    // 0x203880: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x203880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x203884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203888: 0x1c0282d  daddu       $a1, $t6, $zero
    ctx->pc = 0x203888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20388c: 0x1a0302d  daddu       $a2, $t5, $zero
    ctx->pc = 0x20388cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203890: 0x8080e26  j           func_203898
    ctx->pc = 0x203890u;
    ctx->pc = 0x203894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203890u;
    // 0x203894: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203898u;
    goto label_203898;
    ctx->pc = 0x203898u;
label_203898:
    // 0x203898: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x203898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20389c: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x20389cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2038a0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x2038a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x2038a4: 0x25ed4f18  addiu       $t5, $t7, 0x4F18
    ctx->pc = 0x2038a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
    // 0x2038a8: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x2038a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x2038ac: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x2038acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x2038b0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2038b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038b4: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x2038b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x2038b8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2038b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038bc: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x2038bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x2038c0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2038c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2038c4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x2038c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x2038c8: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x2038c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x2038cc: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x2038ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x2038d0: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x2038d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x2038d4: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x2038d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x2038d8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2038d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x2038dc: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x2038dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x2038e0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2038e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2038e4:
    // 0x2038e4: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x2038e4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2038e8: 0x20d7021  addu        $t6, $s0, $t5
    ctx->pc = 0x2038e8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x2038ec: 0x91cf0000  lbu         $t7, 0x0($t6)
    ctx->pc = 0x2038ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x2038f0: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x2038f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
    // 0x2038f4: 0x0  nop
    ctx->pc = 0x2038f4u;
    // NOP
    // 0x2038f8: 0x15e0fffa  bnez        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2038F8u;
    {
        const bool branch_taken_0x2038f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x2038FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2038F8u;
        // 0x2038fc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2038f8) {
            ctx->pc = 0x2038E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2038e4;
        }
    }
    ctx->pc = 0x203900u;
    // 0x203900: 0x240f002d  addiu       $t7, $zero, 0x2D
    ctx->pc = 0x203900u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x203904: 0x160f0070  bne         $s0, $t7, . + 4 + (0x70 << 2)
    ctx->pc = 0x203904u;
    {
        const bool branch_taken_0x203904 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203904u;
        // 0x203908: 0x240f002b  addiu       $t7, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203904) {
            ctx->pc = 0x203AC8u;
            goto label_203ac8;
        }
    }
    ctx->pc = 0x20390Cu;
    // 0x20390c: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x20390cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203910: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x203910u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203914: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x203914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_203918:
    // 0x203918: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x203918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_20391c:
    // 0x20391c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x20391Cu;
    {
        const bool branch_taken_0x20391c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x203920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20391Cu;
        // 0x203920: 0x240f0010  addiu       $t7, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20391c) {
            ctx->pc = 0x20392Cu;
            goto label_20392c;
        }
    }
    ctx->pc = 0x203924u;
    // 0x203924: 0x166f000c  bne         $s3, $t7, . + 4 + (0xC << 2)
    ctx->pc = 0x203924u;
    {
        const bool branch_taken_0x203924 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 15));
        if (branch_taken_0x203924) {
            ctx->pc = 0x203958u;
            goto label_203958;
        }
    }
    ctx->pc = 0x20392Cu;
label_20392c:
    // 0x20392c: 0x240f0030  addiu       $t7, $zero, 0x30
    ctx->pc = 0x20392cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x203930: 0x160f0009  bne         $s0, $t7, . + 4 + (0x9 << 2)
    ctx->pc = 0x203930u;
    {
        const bool branch_taken_0x203930 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        ctx->pc = 0x203934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203930u;
        // 0x203934: 0x240f0078  addiu       $t7, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203930) {
            ctx->pc = 0x203958u;
            goto label_203958;
        }
    }
    ctx->pc = 0x203938u;
    // 0x203938: 0x822e0000  lb          $t6, 0x0($s1)
    ctx->pc = 0x203938u;
    SET_GPR_S32(ctx, 14, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x20393c: 0x11cf0003  beq         $t6, $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x20393Cu;
    {
        const bool branch_taken_0x20393c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x203940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20393Cu;
        // 0x203940: 0x240f0058  addiu       $t7, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20393c) {
            ctx->pc = 0x20394Cu;
            goto label_20394c;
        }
    }
    ctx->pc = 0x203944u;
    // 0x203944: 0x15cf0004  bne         $t6, $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x203944u;
    {
        const bool branch_taken_0x203944 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x203944) {
            ctx->pc = 0x203958u;
            goto label_203958;
        }
    }
    ctx->pc = 0x20394Cu;
label_20394c:
    // 0x20394c: 0x82300001  lb          $s0, 0x1($s1)
    ctx->pc = 0x20394cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x203950: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x203950u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x203954: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x203954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_203958:
    // 0x203958: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x203958u;
    {
        const bool branch_taken_0x203958 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x20395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203958u;
        // 0x20395c: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203958) {
            ctx->pc = 0x203974u;
            goto label_203974;
        }
    }
    ctx->pc = 0x203960u;
    // 0x203960: 0x24130008  addiu       $s3, $zero, 0x8
    ctx->pc = 0x203960u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x203964: 0x3a0e0030  xori        $t6, $s0, 0x30
    ctx->pc = 0x203964u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)48);
    // 0x203968: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x203968u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20396c: 0x1ee980b  movn        $s3, $t7, $t6
    ctx->pc = 0x20396cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 15));
    // 0x203970: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x203970u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_203974:
    // 0x203974: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x203974u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203978: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x203978u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x20397c: 0x1297fc  dsll32      $s2, $s2, 31
    ctx->pc = 0x20397cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << (32 + 31));
    // 0x203980: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x203980u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
    // 0x203984: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x203984u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203988: 0x1ee900a  movz        $s2, $t7, $t6
    ctx->pc = 0x203988u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 15));
    // 0x20398c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x20398cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203990: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x203990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203994: 0xc07db82  jal         func_1F6E08
    ctx->pc = 0x203994u;
    SET_GPR_U32(ctx, 31, 0x20399Cu);
    ctx->pc = 0x203998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203994u;
    // 0x203998: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6E08u, 0x203994u, 0x20399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20399Cu;
label_20399c:
    // 0x20399c: 0x2f03c  dsll32      $fp, $v0, 0
    ctx->pc = 0x20399cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2039a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2039a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2039a4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2039a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2039a8: 0xc07d9d0  jal         func_1F6740
    ctx->pc = 0x2039A8u;
    SET_GPR_U32(ctx, 31, 0x2039B0u);
    ctx->pc = 0x2039ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2039A8u;
    // 0x2039ac: 0x1ef03f  dsra32      $fp, $fp, 0 (Delay Slot)
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6740u, 0x2039A8u, 0x2039B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2039B0u;
label_2039b0:
    // 0x2039b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2039b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2039b4: 0x3c0f0037  lui         $t7, 0x37
    ctx->pc = 0x2039b4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)55 << 16));
    // 0x2039b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2039b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2039bc: 0x25f64f18  addiu       $s6, $t7, 0x4F18
    ctx->pc = 0x2039bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 20248));
label_2039c0:
    // 0x2039c0: 0x2167821  addu        $t7, $s0, $s6
    ctx->pc = 0x2039c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x2039c4: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x2039c4u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x2039c8: 0x31ae0004  andi        $t6, $t5, 0x4
    ctx->pc = 0x2039c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)4);
    // 0x2039cc: 0x11c00037  beqz        $t6, . + 4 + (0x37 << 2)
    ctx->pc = 0x2039CCu;
    {
        const bool branch_taken_0x2039cc = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2039D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039CCu;
        // 0x2039d0: 0x31af0003  andi        $t7, $t5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039cc) {
            ctx->pc = 0x203AACu;
            goto label_203aac;
        }
    }
    ctx->pc = 0x2039D4u;
    // 0x2039d4: 0x2610ffd0  addiu       $s0, $s0, -0x30
    ctx->pc = 0x2039d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
label_2039d8:
    // 0x2039d8: 0x213782a  slt         $t7, $s0, $s3
    ctx->pc = 0x2039d8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2039dc: 0x11e00013  beqz        $t7, . + 4 + (0x13 << 2)
    ctx->pc = 0x2039DCu;
    {
        const bool branch_taken_0x2039dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x2039dc) {
            ctx->pc = 0x203A2Cu;
            goto label_203a2c;
        }
    }
    ctx->pc = 0x2039E4u;
    // 0x2039e4: 0x6800008  bltz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x2039E4u;
    {
        const bool branch_taken_0x2039e4 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x2039E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039E4u;
        // 0x2039e8: 0x242782b  sltu        $t7, $s2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039e4) {
            ctx->pc = 0x203A08u;
            goto label_203a08;
        }
    }
    ctx->pc = 0x2039ECu;
    // 0x2039ec: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2039ECu;
    {
        const bool branch_taken_0x2039ec = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2039ec) {
            ctx->pc = 0x2039F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2039ECu;
            // 0x2039f0: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x203A0Cu;
            goto label_203a0c;
        }
    }
    ctx->pc = 0x2039F4u;
    // 0x2039f4: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2039F4u;
    {
        const bool branch_taken_0x2039f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x2039F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2039F4u;
        // 0x2039f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2039f4) {
            ctx->pc = 0x203A18u;
            goto label_203a18;
        }
    }
    ctx->pc = 0x2039FCu;
    // 0x2039fc: 0x3d0782a  slt         $t7, $fp, $s0
    ctx->pc = 0x2039fcu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x203a00: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x203A00u;
    {
        const bool branch_taken_0x203a00 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x203a00) {
            ctx->pc = 0x203A18u;
            goto label_203a18;
        }
    }
    ctx->pc = 0x203A08u;
label_203a08:
    // 0x203a08: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x203a08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_203a0c:
    // 0x203a0c: 0x82300000  lb          $s0, 0x0($s1)
    ctx->pc = 0x203a0cu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x203a10: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x203A10u;
    {
        const bool branch_taken_0x203a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A10u;
        // 0x203a14: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a10) {
            ctx->pc = 0x2039C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2039c0;
        }
    }
    ctx->pc = 0x203A18u;
label_203a18:
    // 0x203a18: 0xc07d948  jal         func_1F6520
    ctx->pc = 0x203A18u;
    SET_GPR_U32(ctx, 31, 0x203A20u);
    ctx->pc = 0x203A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203A18u;
    // 0x203a1c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x203A18u, 0x203A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203A20u;
label_203a20:
    // 0x203a20: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x203a20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203a24: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x203A24u;
    {
        const bool branch_taken_0x203a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A24u;
        // 0x203a28: 0x202102d  daddu       $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a24) {
            ctx->pc = 0x203A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203a0c;
        }
    }
    ctx->pc = 0x203A2Cu;
label_203a2c:
    // 0x203a2c: 0x681001c  bgez        $s4, . + 4 + (0x1C << 2)
    ctx->pc = 0x203A2Cu;
    {
        const bool branch_taken_0x203a2c = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x203A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A2Cu;
        // 0x203a30: 0x8fae0008  lw          $t6, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a2c) {
            ctx->pc = 0x203AA0u;
            goto label_203aa0;
        }
    }
    ctx->pc = 0x203A34u;
    // 0x203a34: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x203a34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203a38: 0x240f0022  addiu       $t7, $zero, 0x22
    ctx->pc = 0x203a38u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x203a3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x203a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203a40: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x203a40u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
    // 0x203a44: 0x217fc  dsll32      $v0, $v0, 31
    ctx->pc = 0x203a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 31));
    // 0x203a48: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x203a48u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x203a4c: 0x8fae0008  lw          $t6, 0x8($sp)
    ctx->pc = 0x203a4cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x203a50: 0xf787a  dsrl        $t7, $t7, 1
    ctx->pc = 0x203a50u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> 1);
    // 0x203a54: 0x1ee100a  movz        $v0, $t7, $t6
    ctx->pc = 0x203a54u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
label_203a58:
    // 0x203a58: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x203a58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x203a5c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x203A5Cu;
    {
        const bool branch_taken_0x203a5c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A5Cu;
        // 0x203a60: 0x262fffff  addiu       $t7, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203a5c) {
            ctx->pc = 0x203A70u;
            goto label_203a70;
        }
    }
    ctx->pc = 0x203A64u;
    // 0x203a64: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x203a64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x203a68: 0x1f4b80b  movn        $s7, $t7, $s4
    ctx->pc = 0x203a68u;
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
    // 0x203a6c: 0xadd70000  sw          $s7, 0x0($t6)
    ctx->pc = 0x203a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 23));
label_203a70:
    // 0x203a70: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x203a70u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203a74: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x203a74u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x203a78: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x203a78u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203a7c: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x203a7cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x203a80: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x203a80u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203a84: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x203a84u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x203a88: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x203a88u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203a8c: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x203a8cu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x203a90: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x203a90u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203a94: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x203a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x203a98: 0x3e00008  jr          $ra
    ctx->pc = 0x203A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203A98u;
        // 0x203a9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203AA0u;
label_203aa0:
    // 0x203aa0: 0x2782f  dsubu       $t7, $zero, $v0
    ctx->pc = 0x203aa0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) - GPR_U64(ctx, 2));
    // 0x203aa4: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x203AA4u;
    {
        const bool branch_taken_0x203aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AA4u;
        // 0x203aa8: 0x1ee100b  movn        $v0, $t7, $t6 (Delay Slot)
        if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203aa4) {
            ctx->pc = 0x203A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203a58;
        }
    }
    ctx->pc = 0x203AACu;
label_203aac:
    // 0x203aac: 0x11e0ffdf  beqz        $t7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x203AACu;
    {
        const bool branch_taken_0x203aac = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x203AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AACu;
        // 0x203ab0: 0x260effa9  addiu       $t6, $s0, -0x57 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967209));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203aac) {
            ctx->pc = 0x203A2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203a2c;
        }
    }
    ctx->pc = 0x203AB4u;
    // 0x203ab4: 0x260fffc9  addiu       $t7, $s0, -0x37
    ctx->pc = 0x203ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967241));
    // 0x203ab8: 0x31ad0001  andi        $t5, $t5, 0x1
    ctx->pc = 0x203ab8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)1);
    // 0x203abc: 0x1e0802d  daddu       $s0, $t7, $zero
    ctx->pc = 0x203abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203ac0: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x203AC0u;
    {
        const bool branch_taken_0x203ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AC0u;
        // 0x203ac4: 0x1cd800a  movz        $s0, $t6, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ac0) {
            ctx->pc = 0x2039D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2039d8;
        }
    }
    ctx->pc = 0x203AC8u;
label_203ac8:
    // 0x203ac8: 0x160fff94  bne         $s0, $t7, . + 4 + (-0x6C << 2)
    ctx->pc = 0x203AC8u;
    {
        const bool branch_taken_0x203ac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 15));
        if (branch_taken_0x203ac8) {
            ctx->pc = 0x20391Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20391c;
        }
    }
    ctx->pc = 0x203AD0u;
    // 0x203ad0: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x203AD0u;
    {
        const bool branch_taken_0x203ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AD0u;
        // 0x203ad4: 0x82300000  lb          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ad0) {
            ctx->pc = 0x203918u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203918;
        }
    }
    ctx->pc = 0x203AD8u;
}
