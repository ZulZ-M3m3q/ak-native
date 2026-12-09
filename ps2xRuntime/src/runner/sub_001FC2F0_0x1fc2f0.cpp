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

// Function: sub_001FC2F0
// Address: 0x1fc2f0 - 0x1fc9a0
void sub_001FC2F0_0x1fc2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FC2F0_0x1fc2f0");
#endif

    switch (ctx->pc) {
        case 0x1fc348u: goto label_1fc348;
        case 0x1fc450u: goto label_1fc450;
        case 0x1fc478u: goto label_1fc478;
        case 0x1fc47cu: goto label_1fc47c;
        case 0x1fc4b8u: goto label_1fc4b8;
        case 0x1fc4d4u: goto label_1fc4d4;
        case 0x1fc510u: goto label_1fc510;
        case 0x1fc548u: goto label_1fc548;
        case 0x1fc60cu: goto label_1fc60c;
        case 0x1fc6f4u: goto label_1fc6f4;
        case 0x1fc710u: goto label_1fc710;
        case 0x1fc73cu: goto label_1fc73c;
        case 0x1fc7b8u: goto label_1fc7b8;
        case 0x1fc7c8u: goto label_1fc7c8;
        case 0x1fc980u: goto label_1fc980;
        default: break;
    }

    ctx->pc = 0x1fc2f0u;

    // 0x1fc2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fc2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fc2f4: 0x5503f  dsra32      $t2, $a1, 0
    ctx->pc = 0x1fc2f4u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1fc2f8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fc2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fc2fc: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x1fc2fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x1fc300: 0x4c03c  dsll32      $t8, $a0, 0
    ctx->pc = 0x1fc300u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1fc304: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fc304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fc308: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fc308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fc30c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1fc30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc310: 0x4483f  dsra32      $t1, $a0, 0
    ctx->pc = 0x1fc310u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1fc314: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1fc314u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1fc318: 0x154000fd  bnez        $t2, . + 4 + (0xFD << 2)
    ctx->pc = 0x1FC318u;
    {
        const bool branch_taken_0x1fc318 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC318u;
        // 0x1fc31c: 0x18c03f  dsra32      $t8, $t8, 0 (Delay Slot)
        SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc318) {
            ctx->pc = 0x1FC710u;
            goto label_1fc710;
        }
    }
    ctx->pc = 0x1FC320u;
    // 0x1fc320: 0x125782b  sltu        $t7, $t1, $a1
    ctx->pc = 0x1fc320u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc324: 0x11e0006b  beqz        $t7, . + 4 + (0x6B << 2)
    ctx->pc = 0x1FC324u;
    {
        const bool branch_taken_0x1fc324 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC324u;
        // 0x1fc328: 0x340fffff  ori         $t7, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc324) {
            ctx->pc = 0x1FC4D4u;
            goto label_1fc4d4;
        }
    }
    ctx->pc = 0x1FC32Cu;
    // 0x1fc32c: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fc32cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc330: 0x15e00061  bnez        $t7, . + 4 + (0x61 << 2)
    ctx->pc = 0x1FC330u;
    {
        const bool branch_taken_0x1fc330 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC330u;
        // 0x1fc334: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc330) {
            ctx->pc = 0x1FC4B8u;
            goto label_1fc4b8;
        }
    }
    ctx->pc = 0x1FC338u;
    // 0x1fc338: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1fc338u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fc33c: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1fc33cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fc340: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1fc340u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc344: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1fc344u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1fc348:
    // 0x1fc348: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1fc348u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1fc34c: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1fc34cu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1fc350: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1fc350u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1fc354: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1fc354u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fc358: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fc358u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1fc35c: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1fc35cu;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fc360: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1fc360u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1fc364: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1fc364u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1fc368: 0x13200006  beqz        $t9, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC368u;
    {
        const bool branch_taken_0x1fc368 = (GPR_U64(ctx, 25) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC368u;
        // 0x1fc36c: 0x1797823  subu        $t7, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc368) {
            ctx->pc = 0x1FC384u;
            goto label_1fc384;
        }
    }
    ctx->pc = 0x1FC370u;
    // 0x1fc370: 0x3297004  sllv        $t6, $t1, $t9
    ctx->pc = 0x1fc370u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc374: 0x1f87806  srlv        $t7, $t8, $t7
    ctx->pc = 0x1fc374u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 15) & 0x1F));
    // 0x1fc378: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1fc378u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc37c: 0x1cf4825  or          $t1, $t6, $t7
    ctx->pc = 0x1fc37cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1fc380: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1fc380u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
label_1fc384:
    // 0x1fc384: 0x55c02  srl         $t3, $a1, 16
    ctx->pc = 0x1fc384u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fc388: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x1fc388u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fc38c: 0x12b001b  divu        $zero, $t1, $t3
    ctx->pc = 0x1fc38cu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1fc390: 0x186c02  srl         $t5, $t8, 16
    ctx->pc = 0x1fc390u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1fc394: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC394u;
    {
        const bool branch_taken_0x1fc394 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc394) {
            ctx->pc = 0x1FC398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC394u;
            // 0x1fc398: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC39Cu;
            goto label_1fc39c;
        }
    }
    ctx->pc = 0x1FC39Cu;
label_1fc39c:
    // 0x1fc39c: 0x7812  mflo        $t7
    ctx->pc = 0x1fc39cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fc3a0: 0x7010  mfhi        $t6
    ctx->pc = 0x1fc3a0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fc3a4: 0x6012  mflo        $t4
    ctx->pc = 0x1fc3a4u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fc3a8: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fc3a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fc3ac: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1fc3acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1fc3b0: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1fc3b0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fc3b4: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1fc3b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc3b8: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC3B8u;
    {
        const bool branch_taken_0x1fc3b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3b8) {
            ctx->pc = 0x1FC3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC3B8u;
            // 0x1fc3bc: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC3E8u;
            goto label_1fc3e8;
        }
    }
    ctx->pc = 0x1FC3C0u;
    // 0x1fc3c0: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fc3c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1fc3c4: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1fc3c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc3c8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC3C8u;
    {
        const bool branch_taken_0x1fc3c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC3C8u;
        // 0x1fc3cc: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc3c8) {
            ctx->pc = 0x1FC3E4u;
            goto label_1fc3e4;
        }
    }
    ctx->pc = 0x1FC3D0u;
    // 0x1fc3d0: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1fc3d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc3d4: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC3D4u;
    {
        const bool branch_taken_0x1fc3d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3d4) {
            ctx->pc = 0x1FC3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC3D4u;
            // 0x1fc3d8: 0x1ca7023  subu        $t6, $t6, $t2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC3E8u;
            goto label_1fc3e8;
        }
    }
    ctx->pc = 0x1FC3DCu;
    // 0x1fc3dc: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1fc3dcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1fc3e0: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fc3e0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1fc3e4:
    // 0x1fc3e4: 0x1ca7023  subu        $t6, $t6, $t2
    ctx->pc = 0x1fc3e4u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1fc3e8:
    // 0x1fc3e8: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1fc3e8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1fc3ec: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1fc3ecu;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fc3f0: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC3F0u;
    {
        const bool branch_taken_0x1fc3f0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc3f0) {
            ctx->pc = 0x1FC3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC3F0u;
            // 0x1fc3f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC3F8u;
            goto label_1fc3f8;
        }
    }
    ctx->pc = 0x1FC3F8u;
label_1fc3f8:
    // 0x1fc3f8: 0x7812  mflo        $t7
    ctx->pc = 0x1fc3f8u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fc3fc: 0x7010  mfhi        $t6
    ctx->pc = 0x1fc3fcu;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fc400: 0x5812  mflo        $t3
    ctx->pc = 0x1fc400u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1fc404: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fc404u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fc408: 0x1e75018  mult        $t2, $t7, $a3
    ctx->pc = 0x1fc408u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1fc40c: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1fc40cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fc410: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1fc410u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc414: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC414u;
    {
        const bool branch_taken_0x1fc414 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC414u;
        // 0x1fc418: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc414) {
            ctx->pc = 0x1FC444u;
            goto label_1fc444;
        }
    }
    ctx->pc = 0x1FC41Cu;
    // 0x1fc41c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fc41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fc420: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1fc420u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc424: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC424u;
    {
        const bool branch_taken_0x1fc424 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC424u;
        // 0x1fc428: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc424) {
            ctx->pc = 0x1FC440u;
            goto label_1fc440;
        }
    }
    ctx->pc = 0x1FC42Cu;
    // 0x1fc42c: 0x8a782b  sltu        $t7, $a0, $t2
    ctx->pc = 0x1fc42cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc430: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC430u;
    {
        const bool branch_taken_0x1fc430 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC430u;
        // 0x1fc434: 0xc7c00  sll         $t7, $t4, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc430) {
            ctx->pc = 0x1FC444u;
            goto label_1fc444;
        }
    }
    ctx->pc = 0x1FC438u;
    // 0x1fc438: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fc438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fc43c: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x1fc43cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
label_1fc440:
    // 0x1fc440: 0xc7c00  sll         $t7, $t4, 16
    ctx->pc = 0x1fc440u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 12), 16));
label_1fc444:
    // 0x1fc444: 0x8ac023  subu        $t8, $a0, $t2
    ctx->pc = 0x1fc444u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1fc448: 0x1eb3825  or          $a3, $t7, $t3
    ctx->pc = 0x1fc448u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 11));
    // 0x1fc44c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1fc44cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fc450:
    // 0x1fc450: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1FC450u;
    {
        const bool branch_taken_0x1fc450 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC450u;
        // 0x1fc454: 0x3387806  srlv        $t7, $t8, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc450) {
            ctx->pc = 0x1FC47Cu;
            goto label_1fc47c;
        }
    }
    ctx->pc = 0x1FC458u;
    // 0x1fc458: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fc458u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fc45c: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fc45cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fc460: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fc460u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fc464: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1fc464u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1fc468: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fc468u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fc46c: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1fc46cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1fc470: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1fc470u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1fc474: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1fc474u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
label_1fc478:
    // 0x1fc478: 0xfe280000  sd          $t0, 0x0($s1)
    ctx->pc = 0x1fc478u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 8));
label_1fc47c:
    // 0x1fc47c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fc47cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fc480: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fc480u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fc484: 0x7783c  dsll32      $t7, $a3, 0
    ctx->pc = 0x1fc484u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) << (32 + 0));
    // 0x1fc488: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fc488u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fc48c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fc48cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fc490: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fc490u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fc494: 0x4e1024  and         $v0, $v0, $t6
    ctx->pc = 0x1fc494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 14));
    // 0x1fc498: 0x4f1025  or          $v0, $v0, $t7
    ctx->pc = 0x1fc498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 15));
    // 0x1fc49c: 0x12703c  dsll32      $t6, $s2, 0
    ctx->pc = 0x1fc49cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1fc4a0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fc4a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fc4a4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fc4a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fc4a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1fc4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1fc4ac: 0x4e1025  or          $v0, $v0, $t6
    ctx->pc = 0x1fc4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 14));
    // 0x1fc4b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1FC4B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4B0u;
        // 0x1fc4b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FC4B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FC4B8u;
label_1fc4b8:
    // 0x1fc4b8: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1fc4b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fc4bc: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1fc4bcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1fc4c0: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1fc4c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1fc4c4: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fc4c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc4c8: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1fc4c8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc4cc: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x1FC4CCu;
    {
        const bool branch_taken_0x1fc4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4CCu;
        // 0x1fc4d0: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4cc) {
            ctx->pc = 0x1FC348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc348;
        }
    }
    ctx->pc = 0x1FC4D4u;
label_1fc4d4:
    // 0x1fc4d4: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FC4D4u;
    {
        const bool branch_taken_0x1fc4d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4D4u;
        // 0x1fc4d8: 0x1e5782b  sltu        $t7, $t7, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4d4) {
            ctx->pc = 0x1FC4F8u;
            goto label_1fc4f8;
        }
    }
    ctx->pc = 0x1FC4DCu;
    // 0x1fc4dc: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1fc4dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc4e0: 0x1ea001b  divu        $zero, $t7, $t2
    ctx->pc = 0x1fc4e0u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 15) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,15); } }
    // 0x1fc4e4: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC4E4u;
    {
        const bool branch_taken_0x1fc4e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc4e4) {
            ctx->pc = 0x1FC4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC4E4u;
            // 0x1fc4e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC4ECu;
            goto label_1fc4ec;
        }
    }
    ctx->pc = 0x1FC4ECu;
label_1fc4ec:
    // 0x1fc4ec: 0x2812  mflo        $a1
    ctx->pc = 0x1fc4ecu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1fc4f0: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1fc4f0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1fc4f4: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fc4f4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_1fc4f8:
    // 0x1fc4f8: 0x15e0007e  bnez        $t7, . + 4 + (0x7E << 2)
    ctx->pc = 0x1FC4F8u;
    {
        const bool branch_taken_0x1fc4f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC4F8u;
        // 0x1fc4fc: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc4f8) {
            ctx->pc = 0x1FC6F4u;
            goto label_1fc6f4;
        }
    }
    ctx->pc = 0x1FC500u;
    // 0x1fc500: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1fc500u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fc504: 0x2cae0100  sltiu       $t6, $a1, 0x100
    ctx->pc = 0x1fc504u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fc508: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1fc508u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc50c: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1fc50cu;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1fc510:
    // 0x1fc510: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1fc510u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1fc514: 0x1857806  srlv        $t7, $a1, $t4
    ctx->pc = 0x1fc514u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 12) & 0x1F));
    // 0x1fc518: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1fc518u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1fc51c: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1fc51cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fc520: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fc520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1fc524: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1fc524u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fc528: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1fc528u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1fc52c: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1fc52cu;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1fc530: 0x17200036  bnez        $t9, . + 4 + (0x36 << 2)
    ctx->pc = 0x1FC530u;
    {
        const bool branch_taken_0x1fc530 = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC530u;
        // 0x1fc534: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc530) {
            ctx->pc = 0x1FC60Cu;
            goto label_1fc60c;
        }
    }
    ctx->pc = 0x1FC538u;
    // 0x1fc538: 0x1254823  subu        $t1, $t1, $a1
    ctx->pc = 0x1fc538u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x1fc53c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1fc53cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc540: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1fc540u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fc544: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fc544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_1fc548:
    // 0x1fc548: 0x12a001b  divu        $zero, $t1, $t2
    ctx->pc = 0x1fc548u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 9) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,9); } }
    // 0x1fc54c: 0x186402  srl         $t4, $t8, 16
    ctx->pc = 0x1fc54cu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 24), 16));
    // 0x1fc550: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC550u;
    {
        const bool branch_taken_0x1fc550 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc550) {
            ctx->pc = 0x1FC554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC550u;
            // 0x1fc554: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC558u;
            goto label_1fc558;
        }
    }
    ctx->pc = 0x1FC558u;
label_1fc558:
    // 0x1fc558: 0x7010  mfhi        $t6
    ctx->pc = 0x1fc558u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fc55c: 0x6812  mflo        $t5
    ctx->pc = 0x1fc55cu;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1fc560: 0x4812  mflo        $t1
    ctx->pc = 0x1fc560u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x1fc564: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fc564u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fc568: 0x1a35818  mult        $t3, $t5, $v1
    ctx->pc = 0x1fc568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fc56c: 0x1cc7025  or          $t6, $t6, $t4
    ctx->pc = 0x1fc56cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 12));
    // 0x1fc570: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fc570u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc574: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC574u;
    {
        const bool branch_taken_0x1fc574 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc574) {
            ctx->pc = 0x1FC578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC574u;
            // 0x1fc578: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC5A4u;
            goto label_1fc5a4;
        }
    }
    ctx->pc = 0x1FC57Cu;
    // 0x1fc57c: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fc57cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1fc580: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1fc580u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc584: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC584u;
    {
        const bool branch_taken_0x1fc584 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC584u;
        // 0x1fc588: 0x25a9ffff  addiu       $t1, $t5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc584) {
            ctx->pc = 0x1FC5A0u;
            goto label_1fc5a0;
        }
    }
    ctx->pc = 0x1FC58Cu;
    // 0x1fc58c: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fc58cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc590: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC590u;
    {
        const bool branch_taken_0x1fc590 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc590) {
            ctx->pc = 0x1FC594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC590u;
            // 0x1fc594: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC5A4u;
            goto label_1fc5a4;
        }
    }
    ctx->pc = 0x1FC598u;
    // 0x1fc598: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1fc598u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1fc59c: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fc59cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1fc5a0:
    // 0x1fc5a0: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1fc5a0u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1fc5a4:
    // 0x1fc5a4: 0x330dffff  andi        $t5, $t8, 0xFFFF
    ctx->pc = 0x1fc5a4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
    // 0x1fc5a8: 0x1ca001b  divu        $zero, $t6, $t2
    ctx->pc = 0x1fc5a8u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fc5ac: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC5ACu;
    {
        const bool branch_taken_0x1fc5ac = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc5ac) {
            ctx->pc = 0x1FC5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC5ACu;
            // 0x1fc5b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC5B4u;
            goto label_1fc5b4;
        }
    }
    ctx->pc = 0x1FC5B4u;
label_1fc5b4:
    // 0x1fc5b4: 0x7812  mflo        $t7
    ctx->pc = 0x1fc5b4u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fc5b8: 0x7010  mfhi        $t6
    ctx->pc = 0x1fc5b8u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fc5bc: 0x5012  mflo        $t2
    ctx->pc = 0x1fc5bcu;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x1fc5c0: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fc5c0u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fc5c4: 0x1e35818  mult        $t3, $t7, $v1
    ctx->pc = 0x1fc5c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fc5c8: 0x1cd2025  or          $a0, $t6, $t5
    ctx->pc = 0x1fc5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fc5cc: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1fc5ccu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc5d0: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC5D0u;
    {
        const bool branch_taken_0x1fc5d0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC5D0u;
        // 0x1fc5d4: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc5d0) {
            ctx->pc = 0x1FC600u;
            goto label_1fc600;
        }
    }
    ctx->pc = 0x1FC5D8u;
    // 0x1fc5d8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fc5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fc5dc: 0x85782b  sltu        $t7, $a0, $a1
    ctx->pc = 0x1fc5dcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc5e0: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC5E0u;
    {
        const bool branch_taken_0x1fc5e0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC5E0u;
        // 0x1fc5e4: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc5e0) {
            ctx->pc = 0x1FC5FCu;
            goto label_1fc5fc;
        }
    }
    ctx->pc = 0x1FC5E8u;
    // 0x1fc5e8: 0x8b782b  sltu        $t7, $a0, $t3
    ctx->pc = 0x1fc5e8u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc5ec: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC5ECu;
    {
        const bool branch_taken_0x1fc5ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC5ECu;
        // 0x1fc5f0: 0x97c00  sll         $t7, $t1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc5ec) {
            ctx->pc = 0x1FC600u;
            goto label_1fc600;
        }
    }
    ctx->pc = 0x1FC5F4u;
    // 0x1fc5f4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1fc5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1fc5f8: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x1fc5f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
label_1fc5fc:
    // 0x1fc5fc: 0x97c00  sll         $t7, $t1, 16
    ctx->pc = 0x1fc5fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
label_1fc600:
    // 0x1fc600: 0x8bc023  subu        $t8, $a0, $t3
    ctx->pc = 0x1fc600u;
    SET_GPR_S32(ctx, 24, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1fc604: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x1FC604u;
    {
        const bool branch_taken_0x1fc604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC604u;
        // 0x1fc608: 0x1ea3825  or          $a3, $t7, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc604) {
            ctx->pc = 0x1FC450u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc450;
        }
    }
    ctx->pc = 0x1FC60Cu;
label_1fc60c:
    // 0x1fc60c: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1fc60cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc610: 0x55402  srl         $t2, $a1, 16
    ctx->pc = 0x1fc610u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fc614: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1fc614u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fc618: 0x18a001b  divu        $zero, $t4, $t2
    ctx->pc = 0x1fc618u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1fc61c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1fc61cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fc620: 0x2187006  srlv        $t6, $t8, $s0
    ctx->pc = 0x1fc620u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fc624: 0x3297804  sllv        $t7, $t1, $t9
    ctx->pc = 0x1fc624u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc628: 0x1ee4825  or          $t1, $t7, $t6
    ctx->pc = 0x1fc628u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) | GPR_U64(ctx, 14));
    // 0x1fc62c: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x1fc62cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc630: 0x97402  srl         $t6, $t1, 16
    ctx->pc = 0x1fc630u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1fc634: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1fc634u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc638: 0x51400001  beql        $t2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC638u;
    {
        const bool branch_taken_0x1fc638 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc638) {
            ctx->pc = 0x1FC63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC638u;
            // 0x1fc63c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC640u;
            goto label_1fc640;
        }
    }
    ctx->pc = 0x1FC640u;
label_1fc640:
    // 0x1fc640: 0x6810  mfhi        $t5
    ctx->pc = 0x1fc640u;
    SET_GPR_U64(ctx, 13, ctx->hi);
    // 0x1fc644: 0x6012  mflo        $t4
    ctx->pc = 0x1fc644u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fc648: 0x2012  mflo        $a0
    ctx->pc = 0x1fc648u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1fc64c: 0xd6c00  sll         $t5, $t5, 16
    ctx->pc = 0x1fc64cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x1fc650: 0x1835818  mult        $t3, $t4, $v1
    ctx->pc = 0x1fc650u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fc654: 0x1ae7025  or          $t6, $t5, $t6
    ctx->pc = 0x1fc654u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 13) | GPR_U64(ctx, 14));
    // 0x1fc658: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fc658u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc65c: 0x11e0000a  beqz        $t7, . + 4 + (0xA << 2)
    ctx->pc = 0x1FC65Cu;
    {
        const bool branch_taken_0x1fc65c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC65Cu;
        // 0x1fc660: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc65c) {
            ctx->pc = 0x1FC688u;
            goto label_1fc688;
        }
    }
    ctx->pc = 0x1FC664u;
    // 0x1fc664: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fc664u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
    // 0x1fc668: 0x1c5782b  sltu        $t7, $t6, $a1
    ctx->pc = 0x1fc668u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc66c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC66Cu;
    {
        const bool branch_taken_0x1fc66c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC66Cu;
        // 0x1fc670: 0x2584ffff  addiu       $a0, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc66c) {
            ctx->pc = 0x1FC688u;
            goto label_1fc688;
        }
    }
    ctx->pc = 0x1FC674u;
    // 0x1fc674: 0x1cb782b  sltu        $t7, $t6, $t3
    ctx->pc = 0x1fc674u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc678: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC678u;
    {
        const bool branch_taken_0x1fc678 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc678) {
            ctx->pc = 0x1FC67Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC678u;
            // 0x1fc67c: 0x1cb7023  subu        $t6, $t6, $t3 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC68Cu;
            goto label_1fc68c;
        }
    }
    ctx->pc = 0x1FC680u;
    // 0x1fc680: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1fc680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1fc684: 0x1c57021  addu        $t6, $t6, $a1
    ctx->pc = 0x1fc684u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 5)));
label_1fc688:
    // 0x1fc688: 0x1cb7023  subu        $t6, $t6, $t3
    ctx->pc = 0x1fc688u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 11)));
label_1fc68c:
    // 0x1fc68c: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1fc68cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1fc690: 0x1c7001b  divu        $zero, $t6, $a3
    ctx->pc = 0x1fc690u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fc694: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC694u;
    {
        const bool branch_taken_0x1fc694 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc694) {
            ctx->pc = 0x1FC698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC694u;
            // 0x1fc698: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC69Cu;
            goto label_1fc69c;
        }
    }
    ctx->pc = 0x1FC69Cu;
label_1fc69c:
    // 0x1fc69c: 0x7812  mflo        $t7
    ctx->pc = 0x1fc69cu;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fc6a0: 0x7010  mfhi        $t6
    ctx->pc = 0x1fc6a0u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fc6a4: 0x3812  mflo        $a3
    ctx->pc = 0x1fc6a4u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1fc6a8: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fc6a8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fc6ac: 0x1e65818  mult        $t3, $t7, $a2
    ctx->pc = 0x1fc6acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fc6b0: 0x1cd6025  or          $t4, $t6, $t5
    ctx->pc = 0x1fc6b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fc6b4: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1fc6b4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc6b8: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC6B8u;
    {
        const bool branch_taken_0x1fc6b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC6B8u;
        // 0x1fc6bc: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc6b8) {
            ctx->pc = 0x1FC6E8u;
            goto label_1fc6e8;
        }
    }
    ctx->pc = 0x1FC6C0u;
    // 0x1fc6c0: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1fc6c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
    // 0x1fc6c4: 0x185782b  sltu        $t7, $t4, $a1
    ctx->pc = 0x1fc6c4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc6c8: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC6C8u;
    {
        const bool branch_taken_0x1fc6c8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC6C8u;
        // 0x1fc6cc: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc6c8) {
            ctx->pc = 0x1FC6E4u;
            goto label_1fc6e4;
        }
    }
    ctx->pc = 0x1FC6D0u;
    // 0x1fc6d0: 0x18b782b  sltu        $t7, $t4, $t3
    ctx->pc = 0x1fc6d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1fc6d4: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC6D4u;
    {
        const bool branch_taken_0x1fc6d4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC6D4u;
        // 0x1fc6d8: 0x47c00  sll         $t7, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc6d4) {
            ctx->pc = 0x1FC6E8u;
            goto label_1fc6e8;
        }
    }
    ctx->pc = 0x1FC6DCu;
    // 0x1fc6dc: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fc6dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fc6e0: 0x1856021  addu        $t4, $t4, $a1
    ctx->pc = 0x1fc6e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 5)));
label_1fc6e4:
    // 0x1fc6e4: 0x47c00  sll         $t7, $a0, 16
    ctx->pc = 0x1fc6e4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1fc6e8:
    // 0x1fc6e8: 0x18b4823  subu        $t1, $t4, $t3
    ctx->pc = 0x1fc6e8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x1fc6ec: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x1FC6ECu;
    {
        const bool branch_taken_0x1fc6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC6ECu;
        // 0x1fc6f0: 0x1e79025  or          $s2, $t7, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 15) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc6ec) {
            ctx->pc = 0x1FC548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc548;
        }
    }
    ctx->pc = 0x1FC6F4u;
label_1fc6f4:
    // 0x1fc6f4: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1fc6f4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fc6f8: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1fc6f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1fc6fc: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1fc6fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1fc700: 0x1e5782b  sltu        $t7, $t7, $a1
    ctx->pc = 0x1fc700u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc704: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1fc704u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc708: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x1FC708u;
    {
        const bool branch_taken_0x1fc708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC708u;
        // 0x1fc70c: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc708) {
            ctx->pc = 0x1FC510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc510;
        }
    }
    ctx->pc = 0x1FC710u;
label_1fc710:
    // 0x1fc710: 0x12a782b  sltu        $t7, $t1, $t2
    ctx->pc = 0x1fc710u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc714: 0x15e0001f  bnez        $t7, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FC714u;
    {
        const bool branch_taken_0x1fc714 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC714u;
        // 0x1fc718: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc714) {
            ctx->pc = 0x1FC794u;
            goto label_1fc794;
        }
    }
    ctx->pc = 0x1FC71Cu;
    // 0x1fc71c: 0x340fffff  ori         $t7, $zero, 0xFFFF
    ctx->pc = 0x1fc71cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1fc720: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1fc720u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc724: 0x15e00096  bnez        $t7, . + 4 + (0x96 << 2)
    ctx->pc = 0x1FC724u;
    {
        const bool branch_taken_0x1fc724 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC724u;
        // 0x1fc728: 0x3c0f00ff  lui         $t7, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc724) {
            ctx->pc = 0x1FC980u;
            goto label_1fc980;
        }
    }
    ctx->pc = 0x1FC72Cu;
    // 0x1fc72c: 0x240f0008  addiu       $t7, $zero, 0x8
    ctx->pc = 0x1fc72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1fc730: 0x2d4e0100  sltiu       $t6, $t2, 0x100
    ctx->pc = 0x1fc730u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1fc734: 0x1e0602d  daddu       $t4, $t7, $zero
    ctx->pc = 0x1fc734u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc738: 0xe600b  movn        $t4, $zero, $t6
    ctx->pc = 0x1fc738u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
label_1fc73c:
    // 0x1fc73c: 0x3c0e0037  lui         $t6, 0x37
    ctx->pc = 0x1fc73cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)55 << 16));
    // 0x1fc740: 0x18a7806  srlv        $t7, $t2, $t4
    ctx->pc = 0x1fc740u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 10), GPR_U32(ctx, 12) & 0x1F));
    // 0x1fc744: 0x25ce4d68  addiu       $t6, $t6, 0x4D68
    ctx->pc = 0x1fc744u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 19816));
    // 0x1fc748: 0x240b0020  addiu       $t3, $zero, 0x20
    ctx->pc = 0x1fc748u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1fc74c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x1fc74cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
    // 0x1fc750: 0x91ed0000  lbu         $t5, 0x0($t7)
    ctx->pc = 0x1fc750u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1fc754: 0x1ac6821  addu        $t5, $t5, $t4
    ctx->pc = 0x1fc754u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x1fc758: 0x16dc823  subu        $t9, $t3, $t5
    ctx->pc = 0x1fc758u;
    SET_GPR_S32(ctx, 25, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1fc75c: 0x1720001a  bnez        $t9, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FC75Cu;
    {
        const bool branch_taken_0x1fc75c = (GPR_U64(ctx, 25) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC75Cu;
        // 0x1fc760: 0x1798023  subu        $s0, $t3, $t9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc75c) {
            ctx->pc = 0x1FC7C8u;
            goto label_1fc7c8;
        }
    }
    ctx->pc = 0x1FC764u;
    // 0x1fc764: 0x149782b  sltu        $t7, $t2, $t1
    ctx->pc = 0x1fc764u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1fc768: 0x15e00005  bnez        $t7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FC768u;
    {
        const bool branch_taken_0x1fc768 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC768u;
        // 0x1fc76c: 0x3056823  subu        $t5, $t8, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc768) {
            ctx->pc = 0x1FC780u;
            goto label_1fc780;
        }
    }
    ctx->pc = 0x1FC770u;
    // 0x1fc770: 0x305782b  sltu        $t7, $t8, $a1
    ctx->pc = 0x1fc770u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1fc774: 0x15e00007  bnez        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC774u;
    {
        const bool branch_taken_0x1fc774 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC774u;
        // 0x1fc778: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc774) {
            ctx->pc = 0x1FC794u;
            goto label_1fc794;
        }
    }
    ctx->pc = 0x1FC77Cu;
    // 0x1fc77c: 0x3056823  subu        $t5, $t8, $a1
    ctx->pc = 0x1fc77cu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
label_1fc780:
    // 0x1fc780: 0x12a7023  subu        $t6, $t1, $t2
    ctx->pc = 0x1fc780u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1fc784: 0x30d782b  sltu        $t7, $t8, $t5
    ctx->pc = 0x1fc784u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fc788: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1fc788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fc78c: 0x1cf4823  subu        $t1, $t6, $t7
    ctx->pc = 0x1fc78cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1fc790: 0x1a0c02d  daddu       $t8, $t5, $zero
    ctx->pc = 0x1fc790u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fc794:
    // 0x1fc794: 0x1220ff39  beqz        $s1, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x1FC794u;
    {
        const bool branch_taken_0x1fc794 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC794u;
        // 0x1fc798: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc794) {
            ctx->pc = 0x1FC47Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc47c;
        }
    }
    ctx->pc = 0x1FC79Cu;
    // 0x1fc79c: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fc79cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fc7a0: 0x18783c  dsll32      $t7, $t8, 0
    ctx->pc = 0x1fc7a0u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 24) << (32 + 0));
    // 0x1fc7a4: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fc7a4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fc7a8: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fc7a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fc7ac: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1fc7acu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1fc7b0: 0x10f4025  or          $t0, $t0, $t7
    ctx->pc = 0x1fc7b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
    // 0x1fc7b4: 0x9703c  dsll32      $t6, $t1, 0
    ctx->pc = 0x1fc7b4u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 9) << (32 + 0));
label_1fc7b8:
    // 0x1fc7b8: 0x8403c  dsll32      $t0, $t0, 0
    ctx->pc = 0x1fc7b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 0));
    // 0x1fc7bc: 0x8403e  dsrl32      $t0, $t0, 0
    ctx->pc = 0x1fc7bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 0));
    // 0x1fc7c0: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
    ctx->pc = 0x1FC7C0u;
    {
        const bool branch_taken_0x1fc7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC7C0u;
        // 0x1fc7c4: 0x10e4025  or          $t0, $t0, $t6 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc7c0) {
            ctx->pc = 0x1FC478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc478;
        }
    }
    ctx->pc = 0x1FC7C8u;
label_1fc7c8:
    // 0x1fc7c8: 0x32a7004  sllv        $t6, $t2, $t9
    ctx->pc = 0x1fc7c8u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 10), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc7cc: 0x2057806  srlv        $t7, $a1, $s0
    ctx->pc = 0x1fc7ccu;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fc7d0: 0x2096006  srlv        $t4, $t1, $s0
    ctx->pc = 0x1fc7d0u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fc7d4: 0x1cf5025  or          $t2, $t6, $t7
    ctx->pc = 0x1fc7d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 14) | GPR_U64(ctx, 15));
    // 0x1fc7d8: 0x3296804  sllv        $t5, $t1, $t9
    ctx->pc = 0x1fc7d8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc7dc: 0xa5c02  srl         $t3, $t2, 16
    ctx->pc = 0x1fc7dcu;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 10), 16));
    // 0x1fc7e0: 0x3146ffff  andi        $a2, $t2, 0xFFFF
    ctx->pc = 0x1fc7e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x1fc7e4: 0x18b001b  divu        $zero, $t4, $t3
    ctx->pc = 0x1fc7e4u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 12) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,12); } }
    // 0x1fc7e8: 0x2187806  srlv        $t7, $t8, $s0
    ctx->pc = 0x1fc7e8u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 24), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fc7ec: 0x1af4825  or          $t1, $t5, $t7
    ctx->pc = 0x1fc7ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 13) | GPR_U64(ctx, 15));
    // 0x1fc7f0: 0x3252804  sllv        $a1, $a1, $t9
    ctx->pc = 0x1fc7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc7f4: 0x96c02  srl         $t5, $t1, 16
    ctx->pc = 0x1fc7f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x1fc7f8: 0x338c004  sllv        $t8, $t8, $t9
    ctx->pc = 0x1fc7f8u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 24), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc7fc: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC7FCu;
    {
        const bool branch_taken_0x1fc7fc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc7fc) {
            ctx->pc = 0x1FC800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC7FCu;
            // 0x1fc800: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC804u;
            goto label_1fc804;
        }
    }
    ctx->pc = 0x1FC804u;
label_1fc804:
    // 0x1fc804: 0x7010  mfhi        $t6
    ctx->pc = 0x1fc804u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fc808: 0x6012  mflo        $t4
    ctx->pc = 0x1fc808u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fc80c: 0x3812  mflo        $a3
    ctx->pc = 0x1fc80cu;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1fc810: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fc810u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fc814: 0x1861818  mult        $v1, $t4, $a2
    ctx->pc = 0x1fc814u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fc818: 0x1cd7025  or          $t6, $t6, $t5
    ctx->pc = 0x1fc818u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fc81c: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1fc81cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fc820: 0x51e0000b  beql        $t7, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC820u;
    {
        const bool branch_taken_0x1fc820 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc820) {
            ctx->pc = 0x1FC824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC820u;
            // 0x1fc824: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC850u;
            goto label_1fc850;
        }
    }
    ctx->pc = 0x1FC828u;
    // 0x1fc828: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1fc828u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
    // 0x1fc82c: 0x1ca782b  sltu        $t7, $t6, $t2
    ctx->pc = 0x1fc82cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc830: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC830u;
    {
        const bool branch_taken_0x1fc830 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC830u;
        // 0x1fc834: 0x2587ffff  addiu       $a3, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc830) {
            ctx->pc = 0x1FC84Cu;
            goto label_1fc84c;
        }
    }
    ctx->pc = 0x1FC838u;
    // 0x1fc838: 0x1c3782b  sltu        $t7, $t6, $v1
    ctx->pc = 0x1fc838u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fc83c: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC83Cu;
    {
        const bool branch_taken_0x1fc83c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc83c) {
            ctx->pc = 0x1FC840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC83Cu;
            // 0x1fc840: 0x1c37023  subu        $t6, $t6, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC850u;
            goto label_1fc850;
        }
    }
    ctx->pc = 0x1FC844u;
    // 0x1fc844: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fc844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fc848: 0x1ca7021  addu        $t6, $t6, $t2
    ctx->pc = 0x1fc848u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 10)));
label_1fc84c:
    // 0x1fc84c: 0x1c37023  subu        $t6, $t6, $v1
    ctx->pc = 0x1fc84cu;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
label_1fc850:
    // 0x1fc850: 0x312dffff  andi        $t5, $t1, 0xFFFF
    ctx->pc = 0x1fc850u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x1fc854: 0x1cb001b  divu        $zero, $t6, $t3
    ctx->pc = 0x1fc854u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 14) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,14); } }
    // 0x1fc858: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FC858u;
    {
        const bool branch_taken_0x1fc858 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc858) {
            ctx->pc = 0x1FC85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FC858u;
            // 0x1fc85c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FC860u;
            goto label_1fc860;
        }
    }
    ctx->pc = 0x1FC860u;
label_1fc860:
    // 0x1fc860: 0x7812  mflo        $t7
    ctx->pc = 0x1fc860u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1fc864: 0x7010  mfhi        $t6
    ctx->pc = 0x1fc864u;
    SET_GPR_U64(ctx, 14, ctx->hi);
    // 0x1fc868: 0x6012  mflo        $t4
    ctx->pc = 0x1fc868u;
    SET_GPR_U64(ctx, 12, ctx->lo);
    // 0x1fc86c: 0xe7400  sll         $t6, $t6, 16
    ctx->pc = 0x1fc86cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1fc870: 0x1e61818  mult        $v1, $t7, $a2
    ctx->pc = 0x1fc870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fc874: 0x1cd3025  or          $a2, $t6, $t5
    ctx->pc = 0x1fc874u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 14) | GPR_U64(ctx, 13));
    // 0x1fc878: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1fc878u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fc87c: 0x11e0000b  beqz        $t7, . + 4 + (0xB << 2)
    ctx->pc = 0x1FC87Cu;
    {
        const bool branch_taken_0x1fc87c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC87Cu;
        // 0x1fc880: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc87c) {
            ctx->pc = 0x1FC8ACu;
            goto label_1fc8ac;
        }
    }
    ctx->pc = 0x1FC884u;
    // 0x1fc884: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1fc884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x1fc888: 0xca782b  sltu        $t7, $a2, $t2
    ctx->pc = 0x1fc888u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc88c: 0x15e00006  bnez        $t7, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FC88Cu;
    {
        const bool branch_taken_0x1fc88c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC88Cu;
        // 0x1fc890: 0x258cffff  addiu       $t4, $t4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc88c) {
            ctx->pc = 0x1FC8A8u;
            goto label_1fc8a8;
        }
    }
    ctx->pc = 0x1FC894u;
    // 0x1fc894: 0xc3782b  sltu        $t7, $a2, $v1
    ctx->pc = 0x1fc894u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1fc898: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FC898u;
    {
        const bool branch_taken_0x1fc898 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC898u;
        // 0x1fc89c: 0x77c00  sll         $t7, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc898) {
            ctx->pc = 0x1FC8ACu;
            goto label_1fc8ac;
        }
    }
    ctx->pc = 0x1FC8A0u;
    // 0x1fc8a0: 0x258cffff  addiu       $t4, $t4, -0x1
    ctx->pc = 0x1fc8a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967295));
    // 0x1fc8a4: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x1fc8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
label_1fc8a8:
    // 0x1fc8a8: 0x77c00  sll         $t7, $a3, 16
    ctx->pc = 0x1fc8a8u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_1fc8ac:
    // 0x1fc8ac: 0x30aeffff  andi        $t6, $a1, 0xFFFF
    ctx->pc = 0x1fc8acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fc8b0: 0x1ec3825  or          $a3, $t7, $t4
    ctx->pc = 0x1fc8b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x1fc8b4: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1fc8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1fc8b8: 0x30efffff  andi        $t7, $a3, 0xFFFF
    ctx->pc = 0x1fc8b8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x1fc8bc: 0x56402  srl         $t4, $a1, 16
    ctx->pc = 0x1fc8bcu;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fc8c0: 0x1ee9018  mult        $s2, $t7, $t6
    ctx->pc = 0x1fc8c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1fc8c4: 0x71ec5818  mult1       $t3, $t7, $t4
    ctx->pc = 0x1fc8c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1fc8c8: 0x76c02  srl         $t5, $a3, 16
    ctx->pc = 0x1fc8c8u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x1fc8cc: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1fc8ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc8d0: 0x1ae7018  mult        $t6, $t5, $t6
    ctx->pc = 0x1fc8d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x1fc8d4: 0x127c02  srl         $t7, $s2, 16
    ctx->pc = 0x1fc8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 18), 16));
    // 0x1fc8d8: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x1fc8d8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1fc8dc: 0x16e5821  addu        $t3, $t3, $t6
    ctx->pc = 0x1fc8dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 14)));
    // 0x1fc8e0: 0x16e702b  sltu        $t6, $t3, $t6
    ctx->pc = 0x1fc8e0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fc8e4: 0x11c00003  beqz        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FC8E4u;
    {
        const bool branch_taken_0x1fc8e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC8E4u;
        // 0x1fc8e8: 0x71ac6018  mult1       $t4, $t5, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 12); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc8e4) {
            ctx->pc = 0x1FC8F4u;
            goto label_1fc8f4;
        }
    }
    ctx->pc = 0x1FC8ECu;
    // 0x1fc8ec: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1fc8ecu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1fc8f0: 0x18f6021  addu        $t4, $t4, $t7
    ctx->pc = 0x1fc8f0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 15)));
label_1fc8f4:
    // 0x1fc8f4: 0xb7402  srl         $t6, $t3, 16
    ctx->pc = 0x1fc8f4u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 11), 16));
    // 0x1fc8f8: 0xb6c00  sll         $t5, $t3, 16
    ctx->pc = 0x1fc8f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 11), 16));
    // 0x1fc8fc: 0x18e2021  addu        $a0, $t4, $t6
    ctx->pc = 0x1fc8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1fc900: 0x324fffff  andi        $t7, $s2, 0xFFFF
    ctx->pc = 0x1fc900u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x1fc904: 0x124702b  sltu        $t6, $t1, $a0
    ctx->pc = 0x1fc904u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1fc908: 0x15c00005  bnez        $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FC908u;
    {
        const bool branch_taken_0x1fc908 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC908u;
        // 0x1fc90c: 0x1af5821  addu        $t3, $t5, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc908) {
            ctx->pc = 0x1FC920u;
            goto label_1fc920;
        }
    }
    ctx->pc = 0x1FC910u;
    // 0x1fc910: 0x14890009  bne         $a0, $t1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FC910u;
    {
        const bool branch_taken_0x1fc910 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        ctx->pc = 0x1FC914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC910u;
        // 0x1fc914: 0x30b782b  sltu        $t7, $t8, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc910) {
            ctx->pc = 0x1FC938u;
            goto label_1fc938;
        }
    }
    ctx->pc = 0x1FC918u;
    // 0x1fc918: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FC918u;
    {
        const bool branch_taken_0x1fc918 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fc918) {
            ctx->pc = 0x1FC938u;
            goto label_1fc938;
        }
    }
    ctx->pc = 0x1FC920u;
label_1fc920:
    // 0x1fc920: 0x1656823  subu        $t5, $t3, $a1
    ctx->pc = 0x1fc920u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x1fc924: 0x8a7023  subu        $t6, $a0, $t2
    ctx->pc = 0x1fc924u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x1fc928: 0x16d782b  sltu        $t7, $t3, $t5
    ctx->pc = 0x1fc928u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fc92c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1fc92cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1fc930: 0x1cf2023  subu        $a0, $t6, $t7
    ctx->pc = 0x1fc930u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x1fc934: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x1fc934u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fc938:
    // 0x1fc938: 0x1220fed0  beqz        $s1, . + 4 + (-0x130 << 2)
    ctx->pc = 0x1FC938u;
    {
        const bool branch_taken_0x1fc938 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC938u;
        // 0x1fc93c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc938) {
            ctx->pc = 0x1FC47Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc47c;
        }
    }
    ctx->pc = 0x1FC940u;
    // 0x1fc940: 0x30b6823  subu        $t5, $t8, $t3
    ctx->pc = 0x1fc940u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 24), GPR_U32(ctx, 11)));
    // 0x1fc944: 0xc46023  subu        $t4, $a2, $a0
    ctx->pc = 0x1fc944u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x1fc948: 0x30d702b  sltu        $t6, $t8, $t5
    ctx->pc = 0x1fc948u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 24) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fc94c: 0x18e4823  subu        $t1, $t4, $t6
    ctx->pc = 0x1fc94cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 14)));
    // 0x1fc950: 0x32d6806  srlv        $t5, $t5, $t9
    ctx->pc = 0x1fc950u;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc954: 0x2097804  sllv        $t7, $t1, $s0
    ctx->pc = 0x1fc954u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 16) & 0x1F));
    // 0x1fc958: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fc958u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1fc95c: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fc95cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fc960: 0x1ed7825  or          $t7, $t7, $t5
    ctx->pc = 0x1fc960u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 13));
    // 0x1fc964: 0x10e4024  and         $t0, $t0, $t6
    ctx->pc = 0x1fc964u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 14));
    // 0x1fc968: 0xf783c  dsll32      $t7, $t7, 0
    ctx->pc = 0x1fc968u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 0));
    // 0x1fc96c: 0x3297006  srlv        $t6, $t1, $t9
    ctx->pc = 0x1fc96cu;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 9), GPR_U32(ctx, 25) & 0x1F));
    // 0x1fc970: 0xf783e  dsrl32      $t7, $t7, 0
    ctx->pc = 0x1fc970u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) >> (32 + 0));
    // 0x1fc974: 0xe703c  dsll32      $t6, $t6, 0
    ctx->pc = 0x1fc974u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << (32 + 0));
    // 0x1fc978: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1FC978u;
    {
        const bool branch_taken_0x1fc978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC978u;
        // 0x1fc97c: 0x10f4025  or          $t0, $t0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc978) {
            ctx->pc = 0x1FC7B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc7b8;
        }
    }
    ctx->pc = 0x1FC980u;
label_1fc980:
    // 0x1fc980: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x1fc980u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1fc984: 0x35efffff  ori         $t7, $t7, 0xFFFF
    ctx->pc = 0x1fc984u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)65535);
    // 0x1fc988: 0x240d0018  addiu       $t5, $zero, 0x18
    ctx->pc = 0x1fc988u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1fc98c: 0x1ea782b  sltu        $t7, $t7, $t2
    ctx->pc = 0x1fc98cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x1fc990: 0x1c0602d  daddu       $t4, $t6, $zero
    ctx->pc = 0x1fc990u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fc994: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1FC994u;
    {
        const bool branch_taken_0x1fc994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FC998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FC994u;
        // 0x1fc998: 0x1af600b  movn        $t4, $t5, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fc994) {
            ctx->pc = 0x1FC73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fc73c;
        }
    }
    ctx->pc = 0x1FC99Cu;
    // 0x1fc99c: 0x0  nop
    ctx->pc = 0x1fc99cu;
    // NOP
    ctx->pc = 0x1fc9a0u;
}
