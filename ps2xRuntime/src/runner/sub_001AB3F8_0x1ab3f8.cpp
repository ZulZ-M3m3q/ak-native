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

// Function: sub_001AB3F8
// Address: 0x1ab3f8 - 0x1abdd8
void sub_001AB3F8_0x1ab3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB3F8_0x1ab3f8");
#endif

    switch (ctx->pc) {
        case 0x1ab418u: goto label_1ab418;
        case 0x1ab454u: goto label_1ab454;
        case 0x1ab474u: goto label_1ab474;
        case 0x1ab4c8u: goto label_1ab4c8;
        case 0x1ab50cu: goto label_1ab50c;
        case 0x1ab530u: goto label_1ab530;
        case 0x1ab548u: goto label_1ab548;
        case 0x1ab58cu: goto label_1ab58c;
        case 0x1ab5b4u: goto label_1ab5b4;
        case 0x1ab5dcu: goto label_1ab5dc;
        case 0x1ab608u: goto label_1ab608;
        case 0x1ab60cu: goto label_1ab60c;
        case 0x1ab694u: goto label_1ab694;
        case 0x1ab720u: goto label_1ab720;
        case 0x1ab7acu: goto label_1ab7ac;
        case 0x1ab8e4u: goto label_1ab8e4;
        case 0x1ab910u: goto label_1ab910;
        case 0x1ab93cu: goto label_1ab93c;
        case 0x1ab968u: goto label_1ab968;
        case 0x1ab998u: goto label_1ab998;
        case 0x1ab9b8u: goto label_1ab9b8;
        case 0x1ab9e8u: goto label_1ab9e8;
        case 0x1aba0cu: goto label_1aba0c;
        case 0x1aba30u: goto label_1aba30;
        case 0x1aba50u: goto label_1aba50;
        case 0x1aba70u: goto label_1aba70;
        case 0x1aba90u: goto label_1aba90;
        case 0x1abac4u: goto label_1abac4;
        case 0x1abae4u: goto label_1abae4;
        case 0x1abb0cu: goto label_1abb0c;
        case 0x1abd2cu: goto label_1abd2c;
        case 0x1abd6cu: goto label_1abd6c;
        case 0x1abd90u: goto label_1abd90;
        case 0x1abdb4u: goto label_1abdb4;
        default: break;
    }

    ctx->pc = 0x1ab3f8u;

    // 0x1ab3f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ab3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ab3fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ab3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ab400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1ab404: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ab404u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ab408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ab40c: 0x806abb0  j           func_1AAEC0
    ctx->pc = 0x1AB40Cu;
    ctx->pc = 0x1AB410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB40Cu;
    // 0x1ab410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAEC0u, 0x1AB40Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1AB414u;
    // 0x1ab414: 0x0  nop
    ctx->pc = 0x1ab414u;
    // NOP
label_1ab418:
    // 0x1ab418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ab418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ab41c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1ab41cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1ab420: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1ab420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1ab424: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1ab424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1ab428: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x1ab428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab42c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1ab42cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1ab430: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ab430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab434: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1ab434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1ab438: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ab438u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab43c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1ab43cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x1ab440: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ab440u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab444: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ab444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ab448: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1ab448u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab44c: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1AB44Cu;
    SET_GPR_U32(ctx, 31, 0x1AB454u);
    ctx->pc = 0x1AB450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB44Cu;
    // 0x1ab450: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1AB44Cu, 0x1AB454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB454u;
label_1ab454:
    // 0x1ab454: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ab454u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab458: 0x168f016c  bne         $s4, $t7, . + 4 + (0x16C << 2)
    ctx->pc = 0x1AB458u;
    {
        const bool branch_taken_0x1ab458 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ab458) {
            ctx->pc = 0x1ABA0Cu;
            goto label_1aba0c;
        }
    }
    ctx->pc = 0x1AB460u;
    // 0x1ab460: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x1ab460u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ab464: 0xda1d0010  lqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1ab464u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ab468: 0xda1e0020  lqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1ab468u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ab46c: 0xda1f0030  lqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1ab46cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1ab470: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ab470u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab474:
    // 0x1ab474: 0x56af000a  bnel        $s5, $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1AB474u;
    {
        const bool branch_taken_0x1ab474 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ab474) {
            ctx->pc = 0x1AB478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB474u;
            // 0x1ab478: 0x8e29000c  lw          $t1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB4A0u;
            goto label_1ab4a0;
        }
    }
    ctx->pc = 0x1AB47Cu;
    // 0x1ab47c: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1ab47cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab480: 0x3c0ebf80  lui         $t6, 0xBF80
    ctx->pc = 0x1ab480u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49024 << 16));
    // 0x1ab484: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1ab484u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab488: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab488u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab48c: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1ab48cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab490: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1ab490u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab494: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1ab494u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab498: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1ab498u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1ab49c: 0x8e29000c  lw          $t1, 0xC($s1)
    ctx->pc = 0x1ab49cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1ab4a0:
    // 0x1ab4a0: 0x912f0001  lbu         $t7, 0x1($t1)
    ctx->pc = 0x1ab4a0u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1ab4a4: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1ab4a4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1ab4a8: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1ab4a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1ab4ac: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1ab4acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1ab4b0: 0xd5c00  sll         $t3, $t5, 16
    ctx->pc = 0x1ab4b0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab4b4: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ab4b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1ab4b8: 0xb5c03  sra         $t3, $t3, 16
    ctx->pc = 0x1ab4b8u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 16));
    // 0x1ab4bc: 0x516f002b  beql        $t3, $t7, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AB4BCu;
    {
        const bool branch_taken_0x1ab4bc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 15));
        if (branch_taken_0x1ab4bc) {
            ctx->pc = 0x1AB4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB4BCu;
            // 0x1ab4c0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB56Cu;
            goto label_1ab56c;
        }
    }
    ctx->pc = 0x1AB4C4u;
    // 0x1ab4c4: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1ab4c4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ab4c8:
    // 0x1ab4c8: 0x116f0133  beq         $t3, $t7, . + 4 + (0x133 << 2)
    ctx->pc = 0x1AB4C8u;
    {
        const bool branch_taken_0x1ab4c8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 15));
        ctx->pc = 0x1AB4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4C8u;
        // 0x1ab4cc: 0x25290002  addiu       $t1, $t1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab4c8) {
            ctx->pc = 0x1AB998u;
            goto label_1ab998;
        }
    }
    ctx->pc = 0x1AB4D0u;
    // 0x1ab4d0: 0x8e2e0008  lw          $t6, 0x8($s1)
    ctx->pc = 0x1ab4d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1ab4d4: 0xb7900  sll         $t7, $t3, 4
    ctx->pc = 0x1ab4d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x1ab4d8: 0xb6940  sll         $t5, $t3, 5
    ctx->pc = 0x1ab4d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 5));
    // 0x1ab4dc: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1ab4dcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1ab4e0: 0x91ce0004  lbu         $t6, 0x4($t6)
    ctx->pc = 0x1ab4e0u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4)));
    // 0x1ab4e4: 0x2dcf0010  sltiu       $t7, $t6, 0x10
    ctx->pc = 0x1ab4e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1ab4e8: 0x11e00010  beqz        $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1AB4E8u;
    {
        const bool branch_taken_0x1ab4e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB4E8u;
        // 0x1ab4ec: 0x24d5021  addu        $t2, $s2, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab4e8) {
            ctx->pc = 0x1AB52Cu;
            goto label_1ab52c;
        }
    }
    ctx->pc = 0x1AB4F0u;
    // 0x1ab4f0: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1ab4f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab4f4: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1ab4f4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1ab4f8: 0x25cec638  addiu       $t6, $t6, -0x39C8
    ctx->pc = 0x1ab4f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294952504));
    // 0x1ab4fc: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1ab4fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1ab500: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x1ab500u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1ab504: 0x1a00008  jr          $t5
    ctx->pc = 0x1AB504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AB50Cu: goto label_1ab50c;
            case 0x1AB52Cu: goto label_1ab52c;
            case 0x1AB58Cu: goto label_1ab58c;
            case 0x1AB5B4u: goto label_1ab5b4;
            case 0x1AB5DCu: goto label_1ab5dc;
            case 0x1AB608u: goto label_1ab608;
            case 0x1AB694u: goto label_1ab694;
            case 0x1AB720u: goto label_1ab720;
            case 0x1AB7ACu: goto label_1ab7ac;
            case 0x1AB8E4u: goto label_1ab8e4;
            case 0x1AB910u: goto label_1ab910;
            case 0x1AB93Cu: goto label_1ab93c;
            case 0x1AB968u: goto label_1ab968;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB504u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AB50Cu;
label_1ab50c:
    // 0x1ab50c: 0x8d4e000c  lw          $t6, 0xC($t2)
    ctx->pc = 0x1ab50cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x1ab510: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1ab510u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab514: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1ab514u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab518: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab518u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab51c: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1ab51cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab520: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1ab520u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab524: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1ab524u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab528: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1ab528u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
label_1ab52c:
    // 0x1ab52c: 0xb7980  sll         $t7, $t3, 6
    ctx->pc = 0x1ab52cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
label_1ab530:
    // 0x1ab530: 0x26f7821  addu        $t7, $s3, $t7
    ctx->pc = 0x1ab530u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1ab534: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1ab534u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1ab538: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1ab538u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1ab53c: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1ab53cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1ab540: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1ab540u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1ab544: 0x912f0001  lbu         $t7, 0x1($t1)
    ctx->pc = 0x1ab544u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
label_1ab548:
    // 0x1ab548: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x1ab548u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1ab54c: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1ab54cu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1ab550: 0x1cf6825  or          $t5, $t6, $t7
    ctx->pc = 0x1ab550u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1ab554: 0xd5c00  sll         $t3, $t5, 16
    ctx->pc = 0x1ab554u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab558: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1ab558u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1ab55c: 0xb5c03  sra         $t3, $t3, 16
    ctx->pc = 0x1ab55cu;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 11), 16));
    // 0x1ab560: 0x556fffd9  bnel        $t3, $t7, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1AB560u;
    {
        const bool branch_taken_0x1ab560 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ab560) {
            ctx->pc = 0x1AB564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB560u;
            // 0x1ab564: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB4C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab4c8;
        }
    }
    ctx->pc = 0x1AB568u;
    // 0x1ab568: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1ab568u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ab56c:
    // 0x1ab56c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1ab56cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ab570: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1ab570u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab574: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1ab574u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ab578: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1ab578u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab57c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1ab57cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ab580: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ab580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab584: 0x80684ae  j           func_1A12B8
    ctx->pc = 0x1AB584u;
    ctx->pc = 0x1AB588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB584u;
    // 0x1ab588: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    sub_001A12B8_0x1a12b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1AB58Cu;
label_1ab58c:
    // 0x1ab58c: 0x8d4e0010  lw          $t6, 0x10($t2)
    ctx->pc = 0x1ab58cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x1ab590: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1ab590u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab594: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1ab594u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab598: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1ab598u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab59c: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1ab59cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab5a0: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1ab5a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5a4: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1ab5a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5a8: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1ab5a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5ac: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x1AB5ACu;
    {
        const bool branch_taken_0x1ab5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB5ACu;
        // 0x1ab5b0: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab5ac) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB5B4u;
label_1ab5b4:
    // 0x1ab5b4: 0x8d4e0014  lw          $t6, 0x14($t2)
    ctx->pc = 0x1ab5b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x1ab5b8: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1ab5b8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab5bc: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1ab5bcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab5c0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab5c0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab5c4: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1ab5c4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab5c8: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1ab5c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5cc: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1ab5ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5d0: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1ab5d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5d4: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1AB5D4u;
    {
        const bool branch_taken_0x1ab5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB5D4u;
        // 0x1ab5d8: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab5d4) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB5DCu;
label_1ab5dc:
    // 0x1ab5dc: 0x8d4d0014  lw          $t5, 0x14($t2)
    ctx->pc = 0x1ab5dcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 20)));
    // 0x1ab5e0: 0x8d4e000c  lw          $t6, 0xC($t2)
    ctx->pc = 0x1ab5e0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x1ab5e4: 0x8d4f0010  lw          $t7, 0x10($t2)
    ctx->pc = 0x1ab5e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x1ab5e8: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1ab5e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab5ec: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab5ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab5f0: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1ab5f0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1ab5f4: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1ab5f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5f8: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1ab5f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab5fc: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1ab5fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1ab600: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x1AB600u;
    {
        const bool branch_taken_0x1ab600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB600u;
        // 0x1ab604: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab600) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB608u;
label_1ab608:
    // 0x1ab608: 0x854a0018  lh          $t2, 0x18($t2)
    ctx->pc = 0x1ab608u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_1ab60c:
    // 0x1ab60c: 0x254d4000  addiu       $t5, $t2, 0x4000
    ctx->pc = 0x1ab60cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 16384));
    // 0x1ab610: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1ab610u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1ab614: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB614u;
    {
        const bool branch_taken_0x1ab614 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB614u;
        // 0x1ab618: 0x314e3fff  andi        $t6, $t2, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab614) {
            ctx->pc = 0x1AB624u;
            goto label_1ab624;
        }
    }
    ctx->pc = 0x1AB61Cu;
    // 0x1ab61c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab61cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab620: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab620u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab624:
    // 0x1ab624: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1ab624u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1ab628: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab628u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab62c: 0x25e77b40  addiu       $a3, $t7, 0x7B40
    ctx->pc = 0x1ab62cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1ab630: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1ab630u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1ab634: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1ab634u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1ab638: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab638u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab63c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab63cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab640: 0x314f4000  andi        $t7, $t2, 0x4000
    ctx->pc = 0x1ab640u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16384);
    // 0x1ab644: 0x314e3fff  andi        $t6, $t2, 0x3FFF
    ctx->pc = 0x1ab644u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
    // 0x1ab648: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB648u;
    {
        const bool branch_taken_0x1ab648 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB648u;
        // 0x1ab64c: 0x18d4025  or          $t0, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab648) {
            ctx->pc = 0x1AB658u;
            goto label_1ab658;
        }
    }
    ctx->pc = 0x1AB650u;
    // 0x1ab650: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab650u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab654: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab654u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab658:
    // 0x1ab658: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab658u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab65c: 0x314d8000  andi        $t5, $t2, 0x8000
    ctx->pc = 0x1ab65cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)32768);
    // 0x1ab660: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1ab660u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1ab664: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab664u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab668: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab668u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab66c: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1ab66cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1ab670: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab670u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab674: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x1ab674u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1ab678: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1ab678u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab67c: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1ab67cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1ab680: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1ab680u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab684: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1ab684u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1ab688: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1ab688u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1ab68c: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x1AB68Cu;
    {
        const bool branch_taken_0x1ab68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB68Cu;
        // 0x1ab690: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab68c) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB694u;
label_1ab694:
    // 0x1ab694: 0x854a001a  lh          $t2, 0x1A($t2)
    ctx->pc = 0x1ab694u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 26)));
    // 0x1ab698: 0x254d4000  addiu       $t5, $t2, 0x4000
    ctx->pc = 0x1ab698u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 16384));
    // 0x1ab69c: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1ab69cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1ab6a0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB6A0u;
    {
        const bool branch_taken_0x1ab6a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6A0u;
        // 0x1ab6a4: 0x314e3fff  andi        $t6, $t2, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6a0) {
            ctx->pc = 0x1AB6B0u;
            goto label_1ab6b0;
        }
    }
    ctx->pc = 0x1AB6A8u;
    // 0x1ab6a8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab6a8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab6ac: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab6acu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab6b0:
    // 0x1ab6b0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1ab6b0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1ab6b4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab6b4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab6b8: 0x25e77b40  addiu       $a3, $t7, 0x7B40
    ctx->pc = 0x1ab6b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1ab6bc: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1ab6bcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1ab6c0: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1ab6c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1ab6c4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab6c4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab6c8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab6c8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab6cc: 0x314f4000  andi        $t7, $t2, 0x4000
    ctx->pc = 0x1ab6ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16384);
    // 0x1ab6d0: 0x314e3fff  andi        $t6, $t2, 0x3FFF
    ctx->pc = 0x1ab6d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
    // 0x1ab6d4: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB6D4u;
    {
        const bool branch_taken_0x1ab6d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB6D4u;
        // 0x1ab6d8: 0x18d4025  or          $t0, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab6d4) {
            ctx->pc = 0x1AB6E4u;
            goto label_1ab6e4;
        }
    }
    ctx->pc = 0x1AB6DCu;
    // 0x1ab6dc: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab6dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab6e0: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab6e0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab6e4:
    // 0x1ab6e4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab6e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab6e8: 0x314d8000  andi        $t5, $t2, 0x8000
    ctx->pc = 0x1ab6e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)32768);
    // 0x1ab6ec: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1ab6ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1ab6f0: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab6f0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab6f4: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab6f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab6f8: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1ab6f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1ab6fc: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab6fcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab700: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x1ab700u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1ab704: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1ab704u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab708: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1ab708u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1ab70c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1ab70cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab710: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1ab710u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab714: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1ab714u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1ab718: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x1AB718u;
    {
        const bool branch_taken_0x1ab718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB718u;
        // 0x1ab71c: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab718) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB720u;
label_1ab720:
    // 0x1ab720: 0x854a001c  lh          $t2, 0x1C($t2)
    ctx->pc = 0x1ab720u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x1ab724: 0x254d4000  addiu       $t5, $t2, 0x4000
    ctx->pc = 0x1ab724u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), 16384));
    // 0x1ab728: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1ab728u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1ab72c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB72Cu;
    {
        const bool branch_taken_0x1ab72c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB72Cu;
        // 0x1ab730: 0x314e3fff  andi        $t6, $t2, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab72c) {
            ctx->pc = 0x1AB73Cu;
            goto label_1ab73c;
        }
    }
    ctx->pc = 0x1AB734u;
    // 0x1ab734: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab734u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab738: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab738u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab73c:
    // 0x1ab73c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1ab73cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1ab740: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab740u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab744: 0x25e77b40  addiu       $a3, $t7, 0x7B40
    ctx->pc = 0x1ab744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1ab748: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1ab748u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1ab74c: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1ab74cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1ab750: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab750u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab754: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab754u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab758: 0x314f4000  andi        $t7, $t2, 0x4000
    ctx->pc = 0x1ab758u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16384);
    // 0x1ab75c: 0x314e3fff  andi        $t6, $t2, 0x3FFF
    ctx->pc = 0x1ab75cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)16383);
    // 0x1ab760: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB760u;
    {
        const bool branch_taken_0x1ab760 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB760u;
        // 0x1ab764: 0x18d4025  or          $t0, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab760) {
            ctx->pc = 0x1AB770u;
            goto label_1ab770;
        }
    }
    ctx->pc = 0x1AB768u;
    // 0x1ab768: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab768u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab76c: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab76cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab770:
    // 0x1ab770: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab770u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab774: 0x314d8000  andi        $t5, $t2, 0x8000
    ctx->pc = 0x1ab774u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)32768);
    // 0x1ab778: 0x1c77021  addu        $t6, $t6, $a3
    ctx->pc = 0x1ab778u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 7)));
    // 0x1ab77c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab77cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab780: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab780u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab784: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1ab784u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1ab788: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab788u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab78c: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x1ab78cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1ab790: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1ab790u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab794: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1ab794u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1ab798: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1ab798u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab79c: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1ab79cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab7a0: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1ab7a0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1ab7a4: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x1AB7A4u;
    {
        const bool branch_taken_0x1ab7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7A4u;
        // 0x1ab7a8: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7a4) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB7ACu;
label_1ab7ac:
    // 0x1ab7ac: 0x8d4d0000  lw          $t5, 0x0($t2)
    ctx->pc = 0x1ab7acu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ab7b0: 0x8d4e0004  lw          $t6, 0x4($t2)
    ctx->pc = 0x1ab7b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1ab7b4: 0x8d4f0008  lw          $t7, 0x8($t2)
    ctx->pc = 0x1ab7b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1ab7b8: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1ab7b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1ab7bc: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1ab7bcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab7c0: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1ab7c0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab7c4: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1ab7c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab7c8: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1ab7c8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab7cc: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1ab7ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab7d0: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1ab7d0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1ab7d4: 0x8548001c  lh          $t0, 0x1C($t2)
    ctx->pc = 0x1ab7d4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x1ab7d8: 0x250d4000  addiu       $t5, $t0, 0x4000
    ctx->pc = 0x1ab7d8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 16384));
    // 0x1ab7dc: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1ab7dcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1ab7e0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB7E0u;
    {
        const bool branch_taken_0x1ab7e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7E0u;
        // 0x1ab7e4: 0x310e3fff  andi        $t6, $t0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7e0) {
            ctx->pc = 0x1AB7F0u;
            goto label_1ab7f0;
        }
    }
    ctx->pc = 0x1AB7E8u;
    // 0x1ab7e8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab7ec: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab7ecu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab7f0:
    // 0x1ab7f0: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1ab7f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1ab7f4: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab7f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab7f8: 0x25e67b40  addiu       $a2, $t7, 0x7B40
    ctx->pc = 0x1ab7f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1ab7fc: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1ab7fcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1ab800: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1ab800u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1ab804: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab804u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab808: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab808u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab80c: 0x310f4000  andi        $t7, $t0, 0x4000
    ctx->pc = 0x1ab80cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16384);
    // 0x1ab810: 0x310e3fff  andi        $t6, $t0, 0x3FFF
    ctx->pc = 0x1ab810u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1ab814: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB814u;
    {
        const bool branch_taken_0x1ab814 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB814u;
        // 0x1ab818: 0x18d3825  or          $a3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab814) {
            ctx->pc = 0x1AB824u;
            goto label_1ab824;
        }
    }
    ctx->pc = 0x1AB81Cu;
    // 0x1ab81c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab81cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab820: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab820u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab824:
    // 0x1ab824: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab824u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab828: 0x310d8000  andi        $t5, $t0, 0x8000
    ctx->pc = 0x1ab828u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32768);
    // 0x1ab82c: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1ab82cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1ab830: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab830u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab834: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab834u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab838: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1ab838u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1ab83c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab83cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab840: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x1ab840u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x1ab844: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1ab844u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab848: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1ab848u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1ab84c: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1ab84cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab850: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1ab850u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab854: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1ab854u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1ab858: 0x8548001a  lh          $t0, 0x1A($t2)
    ctx->pc = 0x1ab858u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 26)));
    // 0x1ab85c: 0x250d4000  addiu       $t5, $t0, 0x4000
    ctx->pc = 0x1ab85cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 8), 16384));
    // 0x1ab860: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1ab860u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1ab864: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB864u;
    {
        const bool branch_taken_0x1ab864 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB864u;
        // 0x1ab868: 0x310e3fff  andi        $t6, $t0, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab864) {
            ctx->pc = 0x1AB874u;
            goto label_1ab874;
        }
    }
    ctx->pc = 0x1AB86Cu;
    // 0x1ab86c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab86cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab870: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab870u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab874:
    // 0x1ab874: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1ab874u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1ab878: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab878u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab87c: 0x25e67b40  addiu       $a2, $t7, 0x7B40
    ctx->pc = 0x1ab87cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1ab880: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1ab880u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1ab884: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1ab884u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1ab888: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab888u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab88c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab88cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab890: 0x310f4000  andi        $t7, $t0, 0x4000
    ctx->pc = 0x1ab890u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16384);
    // 0x1ab894: 0x310e3fff  andi        $t6, $t0, 0x3FFF
    ctx->pc = 0x1ab894u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)16383);
    // 0x1ab898: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB898u;
    {
        const bool branch_taken_0x1ab898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB898u;
        // 0x1ab89c: 0x18d3825  or          $a3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab898) {
            ctx->pc = 0x1AB8A8u;
            goto label_1ab8a8;
        }
    }
    ctx->pc = 0x1AB8A0u;
    // 0x1ab8a0: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1ab8a0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1ab8a4: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1ab8a4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1ab8a8:
    // 0x1ab8a8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1ab8a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1ab8ac: 0x310d8000  andi        $t5, $t0, 0x8000
    ctx->pc = 0x1ab8acu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)32768);
    // 0x1ab8b0: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1ab8b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1ab8b4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1ab8b4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1ab8b8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1ab8b8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1ab8bc: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1ab8bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1ab8c0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab8c0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab8c4: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x1ab8c4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x1ab8c8: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1ab8c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab8cc: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1ab8ccu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1ab8d0: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1ab8d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab8d4: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1ab8d4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab8d8: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1ab8d8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1ab8dc: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x1AB8DCu;
    {
        const bool branch_taken_0x1ab8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB8DCu;
        // 0x1ab8e0: 0x854a0018  lh          $t2, 0x18($t2) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab8dc) {
            ctx->pc = 0x1AB60Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab60c;
        }
    }
    ctx->pc = 0x1AB8E4u;
label_1ab8e4:
    // 0x1ab8e4: 0x8d4e0000  lw          $t6, 0x0($t2)
    ctx->pc = 0x1ab8e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ab8e8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1ab8e8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab8ec: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1ab8ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab8f0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab8f0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab8f4: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1ab8f4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab8f8: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1ab8f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab8fc: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1ab8fcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab900: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1ab900u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab904: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1ab904u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1ab908: 0x1000ff09  b           . + 4 + (-0xF7 << 2)
    ctx->pc = 0x1AB908u;
    {
        const bool branch_taken_0x1ab908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB908u;
        // 0x1ab90c: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab908) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB910u;
label_1ab910:
    // 0x1ab910: 0x8d4e0004  lw          $t6, 0x4($t2)
    ctx->pc = 0x1ab910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1ab914: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1ab914u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab918: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1ab918u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab91c: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1ab91cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab920: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1ab920u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab924: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1ab924u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab928: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1ab928u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab92c: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1ab92cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab930: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1ab930u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1ab934: 0x1000fefe  b           . + 4 + (-0x102 << 2)
    ctx->pc = 0x1AB934u;
    {
        const bool branch_taken_0x1ab934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB934u;
        // 0x1ab938: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab934) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB93Cu;
label_1ab93c:
    // 0x1ab93c: 0x8d4e0008  lw          $t6, 0x8($t2)
    ctx->pc = 0x1ab93cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1ab940: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1ab940u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab944: 0x48af0800  qmtc2.ni    $t7, $vf1
    ctx->pc = 0x1ab944u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab948: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab948u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab94c: 0x48ae1800  qmtc2.ni    $t6, $vf3
    ctx->pc = 0x1ab94cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab950: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1ab950u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab954: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1ab954u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab958: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1ab958u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab95c: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1ab95cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1ab960: 0x1000fef3  b           . + 4 + (-0x10D << 2)
    ctx->pc = 0x1AB960u;
    {
        const bool branch_taken_0x1ab960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB960u;
        // 0x1ab964: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab960) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB968u;
label_1ab968:
    // 0x1ab968: 0x8d4d0008  lw          $t5, 0x8($t2)
    ctx->pc = 0x1ab968u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x1ab96c: 0x8d4e0000  lw          $t6, 0x0($t2)
    ctx->pc = 0x1ab96cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1ab970: 0x8d4f0004  lw          $t7, 0x4($t2)
    ctx->pc = 0x1ab970u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x1ab974: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1ab974u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab978: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab978u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab97c: 0x48ad1800  qmtc2.ni    $t5, $vf3
    ctx->pc = 0x1ab97cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1ab980: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1ab980u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab984: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1ab984u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab988: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1ab988u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1ab98c: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1ab98cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1ab990: 0x1000fee7  b           . + 4 + (-0x119 << 2)
    ctx->pc = 0x1AB990u;
    {
        const bool branch_taken_0x1ab990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB990u;
        // 0x1ab994: 0xb7980  sll         $t7, $t3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 11), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab990) {
            ctx->pc = 0x1AB530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab530;
        }
    }
    ctx->pc = 0x1AB998u;
label_1ab998:
    // 0x1ab998: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ab998u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab99c: 0x168f0012  bne         $s4, $t7, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AB99Cu;
    {
        const bool branch_taken_0x1ab99c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ab99c) {
            ctx->pc = 0x1AB9E8u;
            goto label_1ab9e8;
        }
    }
    ctx->pc = 0x1AB9A4u;
    // 0x1ab9a4: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x1ab9a4u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ab9a8: 0xda1d0010  lqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1ab9a8u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ab9ac: 0xda1e0020  lqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1ab9acu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ab9b0: 0xda1f0030  lqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1ab9b0u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1ab9b4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1ab9b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab9b8:
    // 0x1ab9b8: 0x56affee3  bnel        $s5, $t7, . + 4 + (-0x11D << 2)
    ctx->pc = 0x1AB9B8u;
    {
        const bool branch_taken_0x1ab9b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        if (branch_taken_0x1ab9b8) {
            ctx->pc = 0x1AB9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB9B8u;
            // 0x1ab9bc: 0x912f0001  lbu         $t7, 0x1($t1) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab548;
        }
    }
    ctx->pc = 0x1AB9C0u;
    // 0x1ab9c0: 0x3c0f3f80  lui         $t7, 0x3F80
    ctx->pc = 0x1ab9c0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16256 << 16));
    // 0x1ab9c4: 0x3c0ebf80  lui         $t6, 0xBF80
    ctx->pc = 0x1ab9c4u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)49024 << 16));
    // 0x1ab9c8: 0x48ae0800  qmtc2.ni    $t6, $vf1
    ctx->pc = 0x1ab9c8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1ab9cc: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1ab9ccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab9d0: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1ab9d0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1ab9d4: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1ab9d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9d8: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1ab9d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9dc: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1ab9dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9e0: 0x1000fed9  b           . + 4 + (-0x127 << 2)
    ctx->pc = 0x1AB9E0u;
    {
        const bool branch_taken_0x1ab9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB9E0u;
        // 0x1ab9e4: 0x912f0001  lbu         $t7, 0x1($t1) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab9e0) {
            ctx->pc = 0x1AB548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab548;
        }
    }
    ctx->pc = 0x1AB9E8u;
label_1ab9e8:
    // 0x1ab9e8: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1ab9e8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9ec: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1ab9ecu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9f0: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1ab9f0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9f4: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1ab9f4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9f8: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1ab9f8u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1ab9fc: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1ab9fcu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1aba00: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1aba00u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1aba04: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1ABA04u;
    {
        const bool branch_taken_0x1aba04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA04u;
        // 0x1aba08: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba04) {
            ctx->pc = 0x1AB9B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab9b8;
        }
    }
    ctx->pc = 0x1ABA0Cu;
label_1aba0c:
    // 0x1aba0c: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1aba0cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1aba10: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1aba10u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1aba14: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1aba14u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1aba18: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1aba18u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1aba1c: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1aba1cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1aba20: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1aba20u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1aba24: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1aba24u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1aba28: 0x1000fe92  b           . + 4 + (-0x16E << 2)
    ctx->pc = 0x1ABA28u;
    {
        const bool branch_taken_0x1aba28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABA28u;
        // 0x1aba2c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aba28) {
            ctx->pc = 0x1AB474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ab474;
        }
    }
    ctx->pc = 0x1ABA30u;
label_1aba30:
    // 0x1aba30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aba30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aba34: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1aba34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aba38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aba38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aba3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1aba3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba40: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1aba40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aba44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aba48: 0x806ad06  j           func_1AB418
    ctx->pc = 0x1ABA48u;
    ctx->pc = 0x1ABA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA48u;
    // 0x1aba4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB418u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1ab418;
    ctx->pc = 0x1ABA50u;
label_1aba50:
    // 0x1aba50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aba54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aba54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aba58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aba5c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1aba5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba60: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1aba60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aba64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aba68: 0x806ad06  j           func_1AB418
    ctx->pc = 0x1ABA68u;
    ctx->pc = 0x1ABA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA68u;
    // 0x1aba6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB418u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1ab418;
    ctx->pc = 0x1ABA70u;
label_1aba70:
    // 0x1aba70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1aba70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1aba74: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1aba74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1aba78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1aba7c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1aba7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aba80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aba80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aba84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1aba84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aba88: 0x806ad06  j           func_1AB418
    ctx->pc = 0x1ABA88u;
    ctx->pc = 0x1ABA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABA88u;
    // 0x1aba8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB418u;
    if (runtime->eeCheckpointDue()) {
        return;
    }
    goto label_1ab418;
    ctx->pc = 0x1ABA90u;
label_1aba90:
    // 0x1aba90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1aba90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1aba94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1aba94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1aba98: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1aba98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1aba9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1aba9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1abaa0: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1abaa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abaa4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1abaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1abaa8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1abaa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abaac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1abaacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1abab0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1abab0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abab4: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1abab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1abab8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1abab8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ababc: 0xc068490  jal         func_1A1240
    ctx->pc = 0x1ABABCu;
    SET_GPR_U32(ctx, 31, 0x1ABAC4u);
    ctx->pc = 0x1ABAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABABCu;
    // 0x1abac0: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1240u, 0x1ABABCu, 0x1ABAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABAC4u;
label_1abac4:
    // 0x1abac4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1abac4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abac8: 0x164f00ba  bne         $s2, $t7, . + 4 + (0xBA << 2)
    ctx->pc = 0x1ABAC8u;
    {
        const bool branch_taken_0x1abac8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x1abac8) {
            ctx->pc = 0x1ABDB4u;
            goto label_1abdb4;
        }
    }
    ctx->pc = 0x1ABAD0u;
    // 0x1abad0: 0xda1c0000  lqc2        $vf28, 0x0($s0)
    ctx->pc = 0x1abad0u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1abad4: 0xda1d0010  lqc2        $vf29, 0x10($s0)
    ctx->pc = 0x1abad4u;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1abad8: 0xda1e0020  lqc2        $vf30, 0x20($s0)
    ctx->pc = 0x1abad8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1abadc: 0xda1f0030  lqc2        $vf31, 0x30($s0)
    ctx->pc = 0x1abadcu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1abae0: 0x8e2a000c  lw          $t2, 0xC($s1)
    ctx->pc = 0x1abae0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1abae4:
    // 0x1abae4: 0x914f0001  lbu         $t7, 0x1($t2)
    ctx->pc = 0x1abae4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1abae8: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x1abae8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1abaec: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1abaecu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1abaf0: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1abaf0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1abaf4: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1abaf4u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1abaf8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1abaf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1abafc: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x1abafcu;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x1abb00: 0x11cf0092  beq         $t6, $t7, . + 4 + (0x92 << 2)
    ctx->pc = 0x1ABB00u;
    {
        const bool branch_taken_0x1abb00 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x1ABB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB00u;
        // 0x1abb04: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb00) {
            ctx->pc = 0x1ABD4Cu;
            goto label_1abd4c;
        }
    }
    ctx->pc = 0x1ABB08u;
    // 0x1abb08: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1abb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1abb0c:
    // 0x1abb0c: 0x11c50097  beq         $t6, $a1, . + 4 + (0x97 << 2)
    ctx->pc = 0x1ABB0Cu;
    {
        const bool branch_taken_0x1abb0c = (GPR_U64(ctx, 14) == GPR_U64(ctx, 5));
        ctx->pc = 0x1ABB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB0Cu;
        // 0x1abb10: 0x254a0002  addiu       $t2, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb0c) {
            ctx->pc = 0x1ABD6Cu;
            goto label_1abd6c;
        }
    }
    ctx->pc = 0x1ABB14u;
    // 0x1abb14: 0x8e2f0008  lw          $t7, 0x8($s1)
    ctx->pc = 0x1abb14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1abb18: 0xe7100  sll         $t6, $t6, 4
    ctx->pc = 0x1abb18u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 4));
    // 0x1abb1c: 0x1ee7021  addu        $t6, $t7, $t6
    ctx->pc = 0x1abb1cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1abb20: 0x85cd0002  lh          $t5, 0x2($t6)
    ctx->pc = 0x1abb20u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 14), 2)));
    // 0x1abb24: 0x55a50081  bnel        $t5, $a1, . + 4 + (0x81 << 2)
    ctx->pc = 0x1ABB24u;
    {
        const bool branch_taken_0x1abb24 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 5));
        if (branch_taken_0x1abb24) {
            ctx->pc = 0x1ABB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABB24u;
            // 0x1abb28: 0x914f0001  lbu         $t7, 0x1($t2) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABD2Cu;
            goto label_1abd2c;
        }
    }
    ctx->pc = 0x1ABB2Cu;
    // 0x1abb2c: 0x91c40006  lbu         $a0, 0x6($t6)
    ctx->pc = 0x1abb2cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 6)));
    // 0x1abb30: 0x47940  sll         $t7, $a0, 5
    ctx->pc = 0x1abb30u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x1abb34: 0x26f4821  addu        $t1, $s3, $t7
    ctx->pc = 0x1abb34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 15)));
    // 0x1abb38: 0x8d2d0000  lw          $t5, 0x0($t1)
    ctx->pc = 0x1abb38u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1abb3c: 0x8d2e0004  lw          $t6, 0x4($t1)
    ctx->pc = 0x1abb3cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1abb40: 0x8d2f0008  lw          $t7, 0x8($t1)
    ctx->pc = 0x1abb40u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x1abb44: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1abb44u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1abb48: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1abb48u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1abb4c: 0x48af1800  qmtc2.ni    $t7, $vf3
    ctx->pc = 0x1abb4cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1abb50: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1abb50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abb54: 0x4be2e8bc  vmaddax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1abb54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abb58: 0x4be3f0bc  vmaddax.xyzw $ACC, $vf30, $vf3x
    ctx->pc = 0x1abb58u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abb5c: 0x4be0ffcb  vmaddw.xyzw $vf31, $vf31, $vf0w
    ctx->pc = 0x1abb5cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[31], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], res, _mm_castsi128_ps(mask)); }
    // 0x1abb60: 0x852b001c  lh          $t3, 0x1C($t1)
    ctx->pc = 0x1abb60u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x1abb64: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1abb64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1abb68: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1abb68u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1abb6c: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABB6Cu;
    {
        const bool branch_taken_0x1abb6c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB6Cu;
        // 0x1abb70: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb6c) {
            ctx->pc = 0x1ABB7Cu;
            goto label_1abb7c;
        }
    }
    ctx->pc = 0x1ABB74u;
    // 0x1abb74: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1abb74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1abb78: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1abb78u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1abb7c:
    // 0x1abb7c: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1abb7cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1abb80: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1abb80u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1abb84: 0x25e67b40  addiu       $a2, $t7, 0x7B40
    ctx->pc = 0x1abb84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1abb88: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1abb88u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1abb8c: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1abb8cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1abb90: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1abb90u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1abb94: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1abb94u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1abb98: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1abb98u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1abb9c: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1abb9cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1abba0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABBA0u;
    {
        const bool branch_taken_0x1abba0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABBA0u;
        // 0x1abba4: 0x18d3825  or          $a3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abba0) {
            ctx->pc = 0x1ABBB0u;
            goto label_1abbb0;
        }
    }
    ctx->pc = 0x1ABBA8u;
    // 0x1abba8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1abba8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1abbac: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1abbacu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1abbb0:
    // 0x1abbb0: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1abbb0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1abbb4: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1abbb4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1abbb8: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1abbb8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1abbbc: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1abbbcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1abbc0: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1abbc0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1abbc4: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1abbc4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1abbc8: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1abbc8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1abbcc: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x1abbccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x1abbd0: 0x4be2e9bc  vmulax.xyzw $ACC, $vf29, $vf2x
    ctx->pc = 0x1abbd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abbd4: 0x4be1e0c8  vmaddx.xyzw $vf3, $vf28, $vf1x
    ctx->pc = 0x1abbd4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1abbd8: 0x4be1e9bc  vmulax.xyzw $ACC, $vf29, $vf1x
    ctx->pc = 0x1abbd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abbdc: 0x4be2e74c  vmsubx.xyzw $vf29, $vf28, $vf2x
    ctx->pc = 0x1abbdcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1abbe0: 0x4bfc1b3c  vmove.xyzw  $vf28, $vf3
    ctx->pc = 0x1abbe0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1abbe4: 0x852b001a  lh          $t3, 0x1A($t1)
    ctx->pc = 0x1abbe4u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 26)));
    // 0x1abbe8: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1abbe8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1abbec: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1abbecu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1abbf0: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABBF0u;
    {
        const bool branch_taken_0x1abbf0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABBF0u;
        // 0x1abbf4: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abbf0) {
            ctx->pc = 0x1ABC00u;
            goto label_1abc00;
        }
    }
    ctx->pc = 0x1ABBF8u;
    // 0x1abbf8: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1abbf8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1abbfc: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1abbfcu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1abc00:
    // 0x1abc00: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1abc00u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1abc04: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1abc04u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1abc08: 0x25e67b40  addiu       $a2, $t7, 0x7B40
    ctx->pc = 0x1abc08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1abc0c: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1abc0cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1abc10: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1abc10u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1abc14: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1abc14u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1abc18: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1abc18u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1abc1c: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1abc1cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1abc20: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1abc20u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1abc24: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABC24u;
    {
        const bool branch_taken_0x1abc24 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC24u;
        // 0x1abc28: 0x18d3825  or          $a3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc24) {
            ctx->pc = 0x1ABC34u;
            goto label_1abc34;
        }
    }
    ctx->pc = 0x1ABC2Cu;
    // 0x1abc2c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1abc2cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1abc30: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1abc30u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1abc34:
    // 0x1abc34: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1abc34u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1abc38: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1abc38u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1abc3c: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1abc3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1abc40: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1abc40u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1abc44: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1abc44u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1abc48: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1abc48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1abc4c: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1abc4cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1abc50: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x1abc50u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x1abc54: 0x4be2e1bc  vmulax.xyzw $ACC, $vf28, $vf2x
    ctx->pc = 0x1abc54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abc58: 0x4be1f0c8  vmaddx.xyzw $vf3, $vf30, $vf1x
    ctx->pc = 0x1abc58u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1abc5c: 0x4be1e1bc  vmulax.xyzw $ACC, $vf28, $vf1x
    ctx->pc = 0x1abc5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abc60: 0x4be2f70c  vmsubx.xyzw $vf28, $vf30, $vf2x
    ctx->pc = 0x1abc60u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1abc64: 0x4bfe1b3c  vmove.xyzw  $vf30, $vf3
    ctx->pc = 0x1abc64u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1abc68: 0x852b0018  lh          $t3, 0x18($t1)
    ctx->pc = 0x1abc68u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x1abc6c: 0x256d4000  addiu       $t5, $t3, 0x4000
    ctx->pc = 0x1abc6cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 16384));
    // 0x1abc70: 0x31af4000  andi        $t7, $t5, 0x4000
    ctx->pc = 0x1abc70u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)16384);
    // 0x1abc74: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABC74u;
    {
        const bool branch_taken_0x1abc74 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC74u;
        // 0x1abc78: 0x316e3fff  andi        $t6, $t3, 0x3FFF (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc74) {
            ctx->pc = 0x1ABC84u;
            goto label_1abc84;
        }
    }
    ctx->pc = 0x1ABC7Cu;
    // 0x1abc7c: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1abc7cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1abc80: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1abc80u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1abc84:
    // 0x1abc84: 0x3c0f002c  lui         $t7, 0x2C
    ctx->pc = 0x1abc84u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)44 << 16));
    // 0x1abc88: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1abc88u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1abc8c: 0x25e67b40  addiu       $a2, $t7, 0x7B40
    ctx->pc = 0x1abc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 15), 31552));
    // 0x1abc90: 0x31ad8000  andi        $t5, $t5, 0x8000
    ctx->pc = 0x1abc90u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)32768);
    // 0x1abc94: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1abc94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1abc98: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1abc98u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1abc9c: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1abc9cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1abca0: 0x316f4000  andi        $t7, $t3, 0x4000
    ctx->pc = 0x1abca0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16384);
    // 0x1abca4: 0x316e3fff  andi        $t6, $t3, 0x3FFF
    ctx->pc = 0x1abca4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)16383);
    // 0x1abca8: 0x11e00003  beqz        $t7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABCA8u;
    {
        const bool branch_taken_0x1abca8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABCA8u;
        // 0x1abcac: 0x18d3825  or          $a3, $t4, $t5 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abca8) {
            ctx->pc = 0x1ABCB8u;
            goto label_1abcb8;
        }
    }
    ctx->pc = 0x1ABCB0u;
    // 0x1abcb0: 0x240f4000  addiu       $t7, $zero, 0x4000
    ctx->pc = 0x1abcb0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1abcb4: 0x1ee7023  subu        $t6, $t7, $t6
    ctx->pc = 0x1abcb4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_1abcb8:
    // 0x1abcb8: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x1abcb8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x1abcbc: 0x316d8000  andi        $t5, $t3, 0x8000
    ctx->pc = 0x1abcbcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)32768);
    // 0x1abcc0: 0x1c67021  addu        $t6, $t6, $a2
    ctx->pc = 0x1abcc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 6)));
    // 0x1abcc4: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1abcc4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1abcc8: 0x8dcc0000  lw          $t4, 0x0($t6)
    ctx->pc = 0x1abcc8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x1abccc: 0x18d7825  or          $t7, $t4, $t5
    ctx->pc = 0x1abcccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x1abcd0: 0x48af1000  qmtc2.ni    $t7, $vf2
    ctx->pc = 0x1abcd0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 15));
    // 0x1abcd4: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x1abcd4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x1abcd8: 0x4be2f1bc  vmulax.xyzw $ACC, $vf30, $vf2x
    ctx->pc = 0x1abcd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abcdc: 0x4be1e8c8  vmaddx.xyzw $vf3, $vf29, $vf1x
    ctx->pc = 0x1abcdcu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1abce0: 0x4be1f1bc  vmulax.xyzw $ACC, $vf30, $vf1x
    ctx->pc = 0x1abce0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1abce4: 0x4be2ef8c  vmsubx.xyzw $vf30, $vf29, $vf2x
    ctx->pc = 0x1abce4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1abce8: 0x4bfd1b3c  vmove.xyzw  $vf29, $vf3
    ctx->pc = 0x1abce8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x1abcec: 0x8d2c0014  lw          $t4, 0x14($t1)
    ctx->pc = 0x1abcecu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 20)));
    // 0x1abcf0: 0x8d2d000c  lw          $t5, 0xC($t1)
    ctx->pc = 0x1abcf0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1abcf4: 0x8d2e0010  lw          $t6, 0x10($t1)
    ctx->pc = 0x1abcf4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x1abcf8: 0x48ad0800  qmtc2.ni    $t5, $vf1
    ctx->pc = 0x1abcf8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 13));
    // 0x1abcfc: 0x48ae1000  qmtc2.ni    $t6, $vf2
    ctx->pc = 0x1abcfcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 14));
    // 0x1abd00: 0x48ac1800  qmtc2.ni    $t4, $vf3
    ctx->pc = 0x1abd00u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x1abd04: 0x4be1e718  vmulx.xyzw  $vf28, $vf28, $vf1x
    ctx->pc = 0x1abd04u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[28], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1abd08: 0x4be2ef58  vmulx.xyzw  $vf29, $vf29, $vf2x
    ctx->pc = 0x1abd08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[29], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1abd0c: 0x4be3f798  vmulx.xyzw  $vf30, $vf30, $vf3x
    ctx->pc = 0x1abd0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[30], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1abd10: 0x47980  sll         $t7, $a0, 6
    ctx->pc = 0x1abd10u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1abd14: 0x28f7821  addu        $t7, $s4, $t7
    ctx->pc = 0x1abd14u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 15)));
    // 0x1abd18: 0xf9fc0000  sqc2        $vf28, 0x0($t7)
    ctx->pc = 0x1abd18u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 0), _mm_castps_si128(ctx->vu0_vf[28]));
    // 0x1abd1c: 0xf9fd0010  sqc2        $vf29, 0x10($t7)
    ctx->pc = 0x1abd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 15), 16), _mm_castps_si128(ctx->vu0_vf[29]));
    // 0x1abd20: 0xf9fe0020  sqc2        $vf30, 0x20($t7)
    ctx->pc = 0x1abd20u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 32), _mm_castps_si128(ctx->vu0_vf[30]));
    // 0x1abd24: 0xf9ff0030  sqc2        $vf31, 0x30($t7)
    ctx->pc = 0x1abd24u;
    WRITE128(ADD32(GPR_U32(ctx, 15), 48), _mm_castps_si128(ctx->vu0_vf[31]));
    // 0x1abd28: 0x914f0001  lbu         $t7, 0x1($t2)
    ctx->pc = 0x1abd28u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
label_1abd2c:
    // 0x1abd2c: 0x914e0000  lbu         $t6, 0x0($t2)
    ctx->pc = 0x1abd2cu;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1abd30: 0xf7a00  sll         $t7, $t7, 8
    ctx->pc = 0x1abd30u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1abd34: 0x1cf7025  or          $t6, $t6, $t7
    ctx->pc = 0x1abd34u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1abd38: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1abd38u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1abd3c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1abd3cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1abd40: 0xe7403  sra         $t6, $t6, 16
    ctx->pc = 0x1abd40u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 14), 16));
    // 0x1abd44: 0x15cfff71  bne         $t6, $t7, . + 4 + (-0x8F << 2)
    ctx->pc = 0x1ABD44u;
    {
        const bool branch_taken_0x1abd44 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x1abd44) {
            ctx->pc = 0x1ABB0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abb0c;
        }
    }
    ctx->pc = 0x1ABD4Cu;
label_1abd4c:
    // 0x1abd4c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1abd4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1abd50: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1abd50u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1abd54: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1abd54u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abd58: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1abd58u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1abd5c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1abd5cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abd60: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1abd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1abd64: 0x80684ae  j           func_1A12B8
    ctx->pc = 0x1ABD64u;
    ctx->pc = 0x1ABD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD64u;
    // 0x1abd68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12B8u;
    sub_001A12B8_0x1a12b8(rdram, ctx, runtime); return;
    ctx->pc = 0x1ABD6Cu;
label_1abd6c:
    // 0x1abd6c: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1abd6cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abd70: 0x164f0007  bne         $s2, $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABD70u;
    {
        const bool branch_taken_0x1abd70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 15));
        if (branch_taken_0x1abd70) {
            ctx->pc = 0x1ABD90u;
            goto label_1abd90;
        }
    }
    ctx->pc = 0x1ABD78u;
    // 0x1abd78: 0xd91c0000  lqc2        $vf28, 0x0($t0)
    ctx->pc = 0x1abd78u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1abd7c: 0xd91d0010  lqc2        $vf29, 0x10($t0)
    ctx->pc = 0x1abd7cu;
    ctx->vu0_vf[29] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1abd80: 0xd91e0020  lqc2        $vf30, 0x20($t0)
    ctx->pc = 0x1abd80u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x1abd84: 0xd91f0030  lqc2        $vf31, 0x30($t0)
    ctx->pc = 0x1abd84u;
    ctx->vu0_vf[31] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 8), 48)));
    // 0x1abd88: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1ABD88u;
    {
        const bool branch_taken_0x1abd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD88u;
        // 0x1abd8c: 0x914f0001  lbu         $t7, 0x1($t2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd88) {
            ctx->pc = 0x1ABD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abd2c;
        }
    }
    ctx->pc = 0x1ABD90u;
label_1abd90:
    // 0x1abd90: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1abd90u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1abd94: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1abd94u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1abd98: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1abd98u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1abd9c: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1abd9cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1abda0: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1abda0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1abda4: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1abda4u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1abda8: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1abda8u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1abdac: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1ABDACu;
    {
        const bool branch_taken_0x1abdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDACu;
        // 0x1abdb0: 0x914f0001  lbu         $t7, 0x1($t2) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdac) {
            ctx->pc = 0x1ABD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abd2c;
        }
    }
    ctx->pc = 0x1ABDB4u;
label_1abdb4:
    // 0x1abdb4: 0x4ae00714  vminix.yzw  $vf28, $vf0, $vf0x
    ctx->pc = 0x1abdb4u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, 0); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1abdb8: 0x4b000713  vmaxw.x     $vf28, $vf0, $vf0w
    ctx->pc = 0x1abdb8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[28] = _mm_blendv_ps(ctx->vu0_vf[28], res, _mm_castsi128_ps(mask)); }
    // 0x1abdbc: 0x4b600754  vminix.xzw  $vf29, $vf0, $vf0x
    ctx->pc = 0x1abdbcu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, 0, -1); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1abdc0: 0x4a800753  vmaxw.y     $vf29, $vf0, $vf0w
    ctx->pc = 0x1abdc0u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[29] = _mm_blendv_ps(ctx->vu0_vf[29], res, _mm_castsi128_ps(mask)); }
    // 0x1abdc4: 0x4ba00794  vminix.xyw  $vf30, $vf0, $vf0x
    ctx->pc = 0x1abdc4u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, -1, -1); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1abdc8: 0x4a400793  vmaxw.z     $vf30, $vf0, $vf0w
    ctx->pc = 0x1abdc8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[30] = _mm_blendv_ps(ctx->vu0_vf[30], res, _mm_castsi128_ps(mask)); }
    // 0x1abdcc: 0x4bff033c  vmove.xyzw  $vf31, $vf0
    ctx->pc = 0x1abdccu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[31] = _mm_blendv_ps(ctx->vu0_vf[31], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1abdd0: 0x1000ff44  b           . + 4 + (-0xBC << 2)
    ctx->pc = 0x1ABDD0u;
    {
        const bool branch_taken_0x1abdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDD0u;
        // 0x1abdd4: 0x8e2a000c  lw          $t2, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdd0) {
            ctx->pc = 0x1ABAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1abae4;
        }
    }
    ctx->pc = 0x1ABDD8u;
}
