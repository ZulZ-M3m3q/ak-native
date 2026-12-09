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

// Function: sub_001FE8D8
// Address: 0x1fe8d8 - 0x1feca0
void sub_001FE8D8_0x1fe8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FE8D8_0x1fe8d8");
#endif

    switch (ctx->pc) {
        case 0x1fe8d8u: goto label_1fe8d8;
        case 0x1fe8dcu: goto label_1fe8dc;
        case 0x1fe8e0u: goto label_1fe8e0;
        case 0x1fe8e4u: goto label_1fe8e4;
        case 0x1fe8e8u: goto label_1fe8e8;
        case 0x1fe8ecu: goto label_1fe8ec;
        case 0x1fe8f0u: goto label_1fe8f0;
        case 0x1fe8f4u: goto label_1fe8f4;
        case 0x1fe8f8u: goto label_1fe8f8;
        case 0x1fe8fcu: goto label_1fe8fc;
        case 0x1fe900u: goto label_1fe900;
        case 0x1fe904u: goto label_1fe904;
        case 0x1fe908u: goto label_1fe908;
        case 0x1fe90cu: goto label_1fe90c;
        case 0x1fe910u: goto label_1fe910;
        case 0x1fe914u: goto label_1fe914;
        case 0x1fe918u: goto label_1fe918;
        case 0x1fe91cu: goto label_1fe91c;
        case 0x1fe920u: goto label_1fe920;
        case 0x1fe924u: goto label_1fe924;
        case 0x1fe928u: goto label_1fe928;
        case 0x1fe92cu: goto label_1fe92c;
        case 0x1fe930u: goto label_1fe930;
        case 0x1fe934u: goto label_1fe934;
        case 0x1fe938u: goto label_1fe938;
        case 0x1fe93cu: goto label_1fe93c;
        case 0x1fe940u: goto label_1fe940;
        case 0x1fe944u: goto label_1fe944;
        case 0x1fe948u: goto label_1fe948;
        case 0x1fe94cu: goto label_1fe94c;
        case 0x1fe950u: goto label_1fe950;
        case 0x1fe954u: goto label_1fe954;
        case 0x1fe958u: goto label_1fe958;
        case 0x1fe95cu: goto label_1fe95c;
        case 0x1fe960u: goto label_1fe960;
        case 0x1fe964u: goto label_1fe964;
        case 0x1fe968u: goto label_1fe968;
        case 0x1fe96cu: goto label_1fe96c;
        case 0x1fe970u: goto label_1fe970;
        case 0x1fe974u: goto label_1fe974;
        case 0x1fe978u: goto label_1fe978;
        case 0x1fe97cu: goto label_1fe97c;
        case 0x1fe980u: goto label_1fe980;
        case 0x1fe984u: goto label_1fe984;
        case 0x1fe988u: goto label_1fe988;
        case 0x1fe98cu: goto label_1fe98c;
        case 0x1fe990u: goto label_1fe990;
        case 0x1fe994u: goto label_1fe994;
        case 0x1fe998u: goto label_1fe998;
        case 0x1fe99cu: goto label_1fe99c;
        case 0x1fe9a0u: goto label_1fe9a0;
        case 0x1fe9a4u: goto label_1fe9a4;
        case 0x1fe9a8u: goto label_1fe9a8;
        case 0x1fe9acu: goto label_1fe9ac;
        case 0x1fe9b0u: goto label_1fe9b0;
        case 0x1fe9b4u: goto label_1fe9b4;
        case 0x1fe9b8u: goto label_1fe9b8;
        case 0x1fe9bcu: goto label_1fe9bc;
        case 0x1fe9c0u: goto label_1fe9c0;
        case 0x1fe9c4u: goto label_1fe9c4;
        case 0x1fe9c8u: goto label_1fe9c8;
        case 0x1fe9ccu: goto label_1fe9cc;
        case 0x1fe9d0u: goto label_1fe9d0;
        case 0x1fe9d4u: goto label_1fe9d4;
        case 0x1fe9d8u: goto label_1fe9d8;
        case 0x1fe9dcu: goto label_1fe9dc;
        case 0x1fe9e0u: goto label_1fe9e0;
        case 0x1fe9e4u: goto label_1fe9e4;
        case 0x1fe9e8u: goto label_1fe9e8;
        case 0x1fe9ecu: goto label_1fe9ec;
        case 0x1fe9f0u: goto label_1fe9f0;
        case 0x1fe9f4u: goto label_1fe9f4;
        case 0x1fe9f8u: goto label_1fe9f8;
        case 0x1fe9fcu: goto label_1fe9fc;
        case 0x1fea00u: goto label_1fea00;
        case 0x1fea04u: goto label_1fea04;
        case 0x1fea08u: goto label_1fea08;
        case 0x1fea0cu: goto label_1fea0c;
        case 0x1fea10u: goto label_1fea10;
        case 0x1fea14u: goto label_1fea14;
        case 0x1fea18u: goto label_1fea18;
        case 0x1fea1cu: goto label_1fea1c;
        case 0x1fea20u: goto label_1fea20;
        case 0x1fea24u: goto label_1fea24;
        case 0x1fea28u: goto label_1fea28;
        case 0x1fea2cu: goto label_1fea2c;
        case 0x1fea30u: goto label_1fea30;
        case 0x1fea34u: goto label_1fea34;
        case 0x1fea38u: goto label_1fea38;
        case 0x1fea3cu: goto label_1fea3c;
        case 0x1fea40u: goto label_1fea40;
        case 0x1fea44u: goto label_1fea44;
        case 0x1fea48u: goto label_1fea48;
        case 0x1fea4cu: goto label_1fea4c;
        case 0x1fea50u: goto label_1fea50;
        case 0x1fea54u: goto label_1fea54;
        case 0x1fea58u: goto label_1fea58;
        case 0x1fea5cu: goto label_1fea5c;
        case 0x1fea60u: goto label_1fea60;
        case 0x1fea64u: goto label_1fea64;
        case 0x1fea68u: goto label_1fea68;
        case 0x1fea6cu: goto label_1fea6c;
        case 0x1fea70u: goto label_1fea70;
        case 0x1fea74u: goto label_1fea74;
        case 0x1fea78u: goto label_1fea78;
        case 0x1fea7cu: goto label_1fea7c;
        case 0x1fea80u: goto label_1fea80;
        case 0x1fea84u: goto label_1fea84;
        case 0x1fea88u: goto label_1fea88;
        case 0x1fea8cu: goto label_1fea8c;
        case 0x1fea90u: goto label_1fea90;
        case 0x1fea94u: goto label_1fea94;
        case 0x1fea98u: goto label_1fea98;
        case 0x1fea9cu: goto label_1fea9c;
        case 0x1feaa0u: goto label_1feaa0;
        case 0x1feaa4u: goto label_1feaa4;
        case 0x1feaa8u: goto label_1feaa8;
        case 0x1feaacu: goto label_1feaac;
        case 0x1feab0u: goto label_1feab0;
        case 0x1feab4u: goto label_1feab4;
        case 0x1feab8u: goto label_1feab8;
        case 0x1feabcu: goto label_1feabc;
        case 0x1feac0u: goto label_1feac0;
        case 0x1feac4u: goto label_1feac4;
        case 0x1feac8u: goto label_1feac8;
        case 0x1feaccu: goto label_1feacc;
        case 0x1fead0u: goto label_1fead0;
        case 0x1fead4u: goto label_1fead4;
        case 0x1fead8u: goto label_1fead8;
        case 0x1feadcu: goto label_1feadc;
        case 0x1feae0u: goto label_1feae0;
        case 0x1feae4u: goto label_1feae4;
        case 0x1feae8u: goto label_1feae8;
        case 0x1feaecu: goto label_1feaec;
        case 0x1feaf0u: goto label_1feaf0;
        case 0x1feaf4u: goto label_1feaf4;
        case 0x1feaf8u: goto label_1feaf8;
        case 0x1feafcu: goto label_1feafc;
        case 0x1feb00u: goto label_1feb00;
        case 0x1feb04u: goto label_1feb04;
        case 0x1feb08u: goto label_1feb08;
        case 0x1feb0cu: goto label_1feb0c;
        case 0x1feb10u: goto label_1feb10;
        case 0x1feb14u: goto label_1feb14;
        case 0x1feb18u: goto label_1feb18;
        case 0x1feb1cu: goto label_1feb1c;
        case 0x1feb20u: goto label_1feb20;
        case 0x1feb24u: goto label_1feb24;
        case 0x1feb28u: goto label_1feb28;
        case 0x1feb2cu: goto label_1feb2c;
        case 0x1feb30u: goto label_1feb30;
        case 0x1feb34u: goto label_1feb34;
        case 0x1feb38u: goto label_1feb38;
        case 0x1feb3cu: goto label_1feb3c;
        case 0x1feb40u: goto label_1feb40;
        case 0x1feb44u: goto label_1feb44;
        case 0x1feb48u: goto label_1feb48;
        case 0x1feb4cu: goto label_1feb4c;
        case 0x1feb50u: goto label_1feb50;
        case 0x1feb54u: goto label_1feb54;
        case 0x1feb58u: goto label_1feb58;
        case 0x1feb5cu: goto label_1feb5c;
        case 0x1feb60u: goto label_1feb60;
        case 0x1feb64u: goto label_1feb64;
        case 0x1feb68u: goto label_1feb68;
        case 0x1feb6cu: goto label_1feb6c;
        case 0x1feb70u: goto label_1feb70;
        case 0x1feb74u: goto label_1feb74;
        case 0x1feb78u: goto label_1feb78;
        case 0x1feb7cu: goto label_1feb7c;
        case 0x1feb80u: goto label_1feb80;
        case 0x1feb84u: goto label_1feb84;
        case 0x1feb88u: goto label_1feb88;
        case 0x1feb8cu: goto label_1feb8c;
        case 0x1feb90u: goto label_1feb90;
        case 0x1feb94u: goto label_1feb94;
        case 0x1feb98u: goto label_1feb98;
        case 0x1feb9cu: goto label_1feb9c;
        case 0x1feba0u: goto label_1feba0;
        case 0x1feba4u: goto label_1feba4;
        case 0x1feba8u: goto label_1feba8;
        case 0x1febacu: goto label_1febac;
        case 0x1febb0u: goto label_1febb0;
        case 0x1febb4u: goto label_1febb4;
        case 0x1febb8u: goto label_1febb8;
        case 0x1febbcu: goto label_1febbc;
        case 0x1febc0u: goto label_1febc0;
        case 0x1febc4u: goto label_1febc4;
        case 0x1febc8u: goto label_1febc8;
        case 0x1febccu: goto label_1febcc;
        case 0x1febd0u: goto label_1febd0;
        case 0x1febd4u: goto label_1febd4;
        case 0x1febd8u: goto label_1febd8;
        case 0x1febdcu: goto label_1febdc;
        case 0x1febe0u: goto label_1febe0;
        case 0x1febe4u: goto label_1febe4;
        case 0x1febe8u: goto label_1febe8;
        case 0x1febecu: goto label_1febec;
        case 0x1febf0u: goto label_1febf0;
        case 0x1febf4u: goto label_1febf4;
        case 0x1febf8u: goto label_1febf8;
        case 0x1febfcu: goto label_1febfc;
        case 0x1fec00u: goto label_1fec00;
        case 0x1fec04u: goto label_1fec04;
        case 0x1fec08u: goto label_1fec08;
        case 0x1fec0cu: goto label_1fec0c;
        case 0x1fec10u: goto label_1fec10;
        case 0x1fec14u: goto label_1fec14;
        case 0x1fec18u: goto label_1fec18;
        case 0x1fec1cu: goto label_1fec1c;
        case 0x1fec20u: goto label_1fec20;
        case 0x1fec24u: goto label_1fec24;
        case 0x1fec28u: goto label_1fec28;
        case 0x1fec2cu: goto label_1fec2c;
        case 0x1fec30u: goto label_1fec30;
        case 0x1fec34u: goto label_1fec34;
        case 0x1fec38u: goto label_1fec38;
        case 0x1fec3cu: goto label_1fec3c;
        case 0x1fec40u: goto label_1fec40;
        case 0x1fec44u: goto label_1fec44;
        case 0x1fec48u: goto label_1fec48;
        case 0x1fec4cu: goto label_1fec4c;
        case 0x1fec50u: goto label_1fec50;
        case 0x1fec54u: goto label_1fec54;
        case 0x1fec58u: goto label_1fec58;
        case 0x1fec5cu: goto label_1fec5c;
        case 0x1fec60u: goto label_1fec60;
        case 0x1fec64u: goto label_1fec64;
        case 0x1fec68u: goto label_1fec68;
        case 0x1fec6cu: goto label_1fec6c;
        case 0x1fec70u: goto label_1fec70;
        case 0x1fec74u: goto label_1fec74;
        case 0x1fec78u: goto label_1fec78;
        case 0x1fec7cu: goto label_1fec7c;
        case 0x1fec80u: goto label_1fec80;
        case 0x1fec84u: goto label_1fec84;
        case 0x1fec88u: goto label_1fec88;
        case 0x1fec8cu: goto label_1fec8c;
        case 0x1fec90u: goto label_1fec90;
        case 0x1fec94u: goto label_1fec94;
        case 0x1fec98u: goto label_1fec98;
        case 0x1fec9cu: goto label_1fec9c;
        default: break;
    }

    ctx->pc = 0x1fe8d8u;

label_1fe8d8:
    // 0x1fe8d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fe8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1fe8dc:
    // 0x1fe8dc: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1fe8dcu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe8e0:
    // 0x1fe8e0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fe8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1fe8e4:
    // 0x1fe8e4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x1fe8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_1fe8e8:
    // 0x1fe8e8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fe8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1fe8ec:
    // 0x1fe8ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1fe8ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fe8f0:
    // 0x1fe8f0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fe8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1fe8f4:
    // 0x1fe8f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fe8f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1fe8f8:
    // 0x1fe8f8: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fe8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1fe8fc:
    // 0x1fe8fc: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x1fe8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_1fe900:
    // 0x1fe900: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x1fe900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_1fe904:
    // 0x1fe904: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1fe904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1fe908:
    // 0x1fe908: 0x8cb20008  lw          $s2, 0x8($a1)
    ctx->pc = 0x1fe908u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1fe90c:
    // 0x1fe90c: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_1fe910:
    if (ctx->pc == 0x1FE910u) {
        ctx->pc = 0x1FE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE90Cu;
        // 0x1fe910: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE914u;
        goto label_1fe914;
    }
    ctx->pc = 0x1FE90Cu;
    {
        const bool branch_taken_0x1fe90c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE90Cu;
        // 0x1fe910: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe90c) {
            ctx->pc = 0x1FE9BCu;
            goto label_1fe9bc;
        }
    }
    ctx->pc = 0x1FE914u;
label_1fe914:
    // 0x1fe914: 0x948e000c  lhu         $t6, 0xC($a0)
    ctx->pc = 0x1fe914u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
label_1fe918:
    // 0x1fe918: 0x31cf0008  andi        $t7, $t6, 0x8
    ctx->pc = 0x1fe918u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)8);
label_1fe91c:
    // 0x1fe91c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_1fe920:
    if (ctx->pc == 0x1FE920u) {
        ctx->pc = 0x1FE924u;
        goto label_1fe924;
    }
    ctx->pc = 0x1FE91Cu;
    {
        const bool branch_taken_0x1fe91c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe91c) {
            ctx->pc = 0x1FE930u;
            goto label_1fe930;
        }
    }
    ctx->pc = 0x1FE924u;
label_1fe924:
    // 0x1fe924: 0x8c8f0010  lw          $t7, 0x10($a0)
    ctx->pc = 0x1fe924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1fe928:
    // 0x1fe928: 0x55e00007  bnel        $t7, $zero, . + 4 + (0x7 << 2)
label_1fe92c:
    if (ctx->pc == 0x1FE92Cu) {
        ctx->pc = 0x1FE92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE928u;
        // 0x1fe92c: 0x8eb10000  lw          $s1, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE930u;
        goto label_1fe930;
    }
    ctx->pc = 0x1FE928u;
    {
        const bool branch_taken_0x1fe928 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe928) {
            ctx->pc = 0x1FE92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE928u;
            // 0x1fe92c: 0x8eb10000  lw          $s1, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE948u;
            goto label_1fe948;
        }
    }
    ctx->pc = 0x1FE930u;
label_1fe930:
    // 0x1fe930: 0xc081e08  jal         func_207820
label_1fe934:
    if (ctx->pc == 0x1FE934u) {
        ctx->pc = 0x1FE938u;
        goto label_1fe938;
    }
    ctx->pc = 0x1FE930u;
    SET_GPR_U32(ctx, 31, 0x1FE938u);
    ctx->pc = 0x207820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207820u, 0x1FE930u, 0x1FE938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FE938u;
label_1fe938:
    // 0x1fe938: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_1fe93c:
    if (ctx->pc == 0x1FE93Cu) {
        ctx->pc = 0x1FE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE938u;
        // 0x1fe93c: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE940u;
        goto label_1fe940;
    }
    ctx->pc = 0x1FE938u;
    {
        const bool branch_taken_0x1fe938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE938u;
        // 0x1fe93c: 0x240effff  addiu       $t6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe938) {
            ctx->pc = 0x1FE9BCu;
            goto label_1fe9bc;
        }
    }
    ctx->pc = 0x1FE940u;
label_1fe940:
    // 0x1fe940: 0x966e000c  lhu         $t6, 0xC($s3)
    ctx->pc = 0x1fe940u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
label_1fe944:
    // 0x1fe944: 0x8eb10000  lw          $s1, 0x0($s5)
    ctx->pc = 0x1fe944u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1fe948:
    // 0x1fe948: 0x31cf0002  andi        $t7, $t6, 0x2
    ctx->pc = 0x1fe948u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)2);
label_1fe94c:
    // 0x1fe94c: 0x11e0002c  beqz        $t7, . + 4 + (0x2C << 2)
label_1fe950:
    if (ctx->pc == 0x1FE950u) {
        ctx->pc = 0x1FE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE94Cu;
        // 0x1fe950: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE954u;
        goto label_1fe954;
    }
    ctx->pc = 0x1FE94Cu;
    {
        const bool branch_taken_0x1fe94c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE94Cu;
        // 0x1fe950: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe94c) {
            ctx->pc = 0x1FEA00u;
            goto label_1fea00;
        }
    }
    ctx->pc = 0x1FE954u;
label_1fe954:
    // 0x1fe954: 0x24160400  addiu       $s6, $zero, 0x400
    ctx->pc = 0x1fe954u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_1fe958:
    // 0x1fe958: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_1fe95c:
    if (ctx->pc == 0x1FE95Cu) {
        ctx->pc = 0x1FE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE958u;
        // 0x1fe95c: 0x2e4f0401  sltiu       $t7, $s2, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE960u;
        goto label_1fe960;
    }
    ctx->pc = 0x1FE958u;
    {
        const bool branch_taken_0x1fe958 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE958u;
        // 0x1fe95c: 0x2e4f0401  sltiu       $t7, $s2, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe958) {
            ctx->pc = 0x1FE984u;
            goto label_1fe984;
        }
    }
    ctx->pc = 0x1FE960u;
label_1fe960:
    // 0x1fe960: 0x8e340000  lw          $s4, 0x0($s1)
    ctx->pc = 0x1fe960u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fe964:
    // 0x1fe964: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1fe964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1fe968:
    // 0x1fe968: 0x0  nop
    ctx->pc = 0x1fe968u;
    // NOP
label_1fe96c:
    // 0x1fe96c: 0x0  nop
    ctx->pc = 0x1fe96cu;
    // NOP
label_1fe970:
    // 0x1fe970: 0x0  nop
    ctx->pc = 0x1fe970u;
    // NOP
label_1fe974:
    // 0x1fe974: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
label_1fe978:
    if (ctx->pc == 0x1FE978u) {
        ctx->pc = 0x1FE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE974u;
        // 0x1fe978: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE97Cu;
        goto label_1fe97c;
    }
    ctx->pc = 0x1FE974u;
    {
        const bool branch_taken_0x1fe974 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE974u;
        // 0x1fe978: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe974) {
            ctx->pc = 0x1FE960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe960;
        }
    }
    ctx->pc = 0x1FE97Cu;
label_1fe97c:
    // 0x1fe97c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fe97cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fe980:
    // 0x1fe980: 0x2e4f0401  sltiu       $t7, $s2, 0x401
    ctx->pc = 0x1fe980u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_1fe984:
    // 0x1fe984: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1fe984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1fe988:
    // 0x1fe988: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1fe988u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1fe98c:
    // 0x1fe98c: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x1fe98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_1fe990:
    // 0x1fe990: 0x24f300b  movn        $a2, $s2, $t7
    ctx->pc = 0x1fe990u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 18));
label_1fe994:
    // 0x1fe994: 0x40f809  jalr        $v0
label_1fe998:
    if (ctx->pc == 0x1FE998u) {
        ctx->pc = 0x1FE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE994u;
        // 0x1fe998: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE99Cu;
        goto label_1fe99c;
    }
    ctx->pc = 0x1FE994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FE99Cu);
        ctx->pc = 0x1FE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE994u;
        // 0x1fe998: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE994u, 0x1FE99Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FE99Cu;
label_1fe99c:
    // 0x1fe99c: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
label_1fe9a0:
    if (ctx->pc == 0x1FE9A0u) {
        ctx->pc = 0x1FE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE99Cu;
        // 0x1fe9a0: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE9A4u;
        goto label_1fe9a4;
    }
    ctx->pc = 0x1FE99Cu;
    {
        const bool branch_taken_0x1fe99c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1FE9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE99Cu;
        // 0x1fe9a0: 0x282a021  addu        $s4, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe99c) {
            ctx->pc = 0x1FE9ECu;
            goto label_1fe9ec;
        }
    }
    ctx->pc = 0x1FE9A4u;
label_1fe9a4:
    // 0x1fe9a4: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x1fe9a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fe9a8:
    // 0x1fe9a8: 0x2429023  subu        $s2, $s2, $v0
    ctx->pc = 0x1fe9a8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_1fe9ac:
    // 0x1fe9ac: 0x1e27823  subu        $t7, $t7, $v0
    ctx->pc = 0x1fe9acu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1fe9b0:
    // 0x1fe9b0: 0x15e0ffe9  bnez        $t7, . + 4 + (-0x17 << 2)
label_1fe9b4:
    if (ctx->pc == 0x1FE9B4u) {
        ctx->pc = 0x1FE9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9B0u;
        // 0x1fe9b4: 0xaeaf0008  sw          $t7, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE9B8u;
        goto label_1fe9b8;
    }
    ctx->pc = 0x1FE9B0u;
    {
        const bool branch_taken_0x1fe9b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9B0u;
        // 0x1fe9b4: 0xaeaf0008  sw          $t7, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9b0) {
            ctx->pc = 0x1FE958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe958;
        }
    }
    ctx->pc = 0x1FE9B8u;
label_1fe9b8:
    // 0x1fe9b8: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1fe9b8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fe9bc:
    // 0x1fe9bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fe9bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fe9c0:
    // 0x1fe9c0: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x1fe9c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
label_1fe9c4:
    // 0x1fe9c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fe9c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1fe9c8:
    // 0x1fe9c8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fe9c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1fe9cc:
    // 0x1fe9cc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fe9ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1fe9d0:
    // 0x1fe9d0: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fe9d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1fe9d4:
    // 0x1fe9d4: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x1fe9d4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1fe9d8:
    // 0x1fe9d8: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x1fe9d8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1fe9dc:
    // 0x1fe9dc: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x1fe9dcu;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1fe9e0:
    // 0x1fe9e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fe9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1fe9e4:
    // 0x1fe9e4: 0x3e00008  jr          $ra
label_1fe9e8:
    if (ctx->pc == 0x1FE9E8u) {
        ctx->pc = 0x1FE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9E4u;
        // 0x1fe9e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FE9ECu;
        goto label_1fe9ec;
    }
    ctx->pc = 0x1FE9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9E4u;
        // 0x1fe9e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE9ECu;
label_1fe9ec:
    // 0x1fe9ec: 0x966f000c  lhu         $t7, 0xC($s3)
    ctx->pc = 0x1fe9ecu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
label_1fe9f0:
    // 0x1fe9f0: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x1fe9f0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1fe9f4:
    // 0x1fe9f4: 0x35ef0040  ori         $t7, $t7, 0x40
    ctx->pc = 0x1fe9f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)64);
label_1fe9f8:
    // 0x1fe9f8: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_1fe9fc:
    if (ctx->pc == 0x1FE9FCu) {
        ctx->pc = 0x1FE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9F8u;
        // 0x1fe9fc: 0xa66f000c  sh          $t7, 0xC($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA00u;
        goto label_1fea00;
    }
    ctx->pc = 0x1FE9F8u;
    {
        const bool branch_taken_0x1fe9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE9F8u;
        // 0x1fe9fc: 0xa66f000c  sh          $t7, 0xC($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe9f8) {
            ctx->pc = 0x1FE9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9bc;
        }
    }
    ctx->pc = 0x1FEA00u;
label_1fea00:
    // 0x1fea00: 0x31cf0001  andi        $t7, $t6, 0x1
    ctx->pc = 0x1fea00u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)1);
label_1fea04:
    // 0x1fea04: 0xf7c00  sll         $t7, $t7, 16
    ctx->pc = 0x1fea04u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
label_1fea08:
    // 0x1fea08: 0xf7c03  sra         $t7, $t7, 16
    ctx->pc = 0x1fea08u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 16));
label_1fea0c:
    // 0x1fea0c: 0x15e0004f  bnez        $t7, . + 4 + (0x4F << 2)
label_1fea10:
    if (ctx->pc == 0x1FEA10u) {
        ctx->pc = 0x1FEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA0Cu;
        // 0x1fea10: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA14u;
        goto label_1fea14;
    }
    ctx->pc = 0x1FEA0Cu;
    {
        const bool branch_taken_0x1fea0c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA0Cu;
        // 0x1fea10: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea0c) {
            ctx->pc = 0x1FEB4Cu;
            goto label_1feb4c;
        }
    }
    ctx->pc = 0x1FEA14u;
label_1fea14:
    // 0x1fea14: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_1fea18:
    if (ctx->pc == 0x1FEA18u) {
        ctx->pc = 0x1FEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA14u;
        // 0x1fea18: 0x31cf0200  andi        $t7, $t6, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA1Cu;
        goto label_1fea1c;
    }
    ctx->pc = 0x1FEA14u;
    {
        const bool branch_taken_0x1fea14 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA14u;
        // 0x1fea18: 0x31cf0200  andi        $t7, $t6, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea14) {
            ctx->pc = 0x1FEA40u;
            goto label_1fea40;
        }
    }
    ctx->pc = 0x1FEA1Cu;
label_1fea1c:
    // 0x1fea1c: 0x8e340000  lw          $s4, 0x0($s1)
    ctx->pc = 0x1fea1cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1fea20:
    // 0x1fea20: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1fea20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1fea24:
    // 0x1fea24: 0x0  nop
    ctx->pc = 0x1fea24u;
    // NOP
label_1fea28:
    // 0x1fea28: 0x0  nop
    ctx->pc = 0x1fea28u;
    // NOP
label_1fea2c:
    // 0x1fea2c: 0x0  nop
    ctx->pc = 0x1fea2cu;
    // NOP
label_1fea30:
    // 0x1fea30: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
label_1fea34:
    if (ctx->pc == 0x1FEA34u) {
        ctx->pc = 0x1FEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA30u;
        // 0x1fea34: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA38u;
        goto label_1fea38;
    }
    ctx->pc = 0x1FEA30u;
    {
        const bool branch_taken_0x1fea30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA30u;
        // 0x1fea34: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea30) {
            ctx->pc = 0x1FEA1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fea1c;
        }
    }
    ctx->pc = 0x1FEA38u;
label_1fea38:
    // 0x1fea38: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fea38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1fea3c:
    // 0x1fea3c: 0x31cf0200  andi        $t7, $t6, 0x200
    ctx->pc = 0x1fea3cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 14) & (uint64_t)(uint16_t)512);
label_1fea40:
    // 0x1fea40: 0x11e00016  beqz        $t7, . + 4 + (0x16 << 2)
label_1fea44:
    if (ctx->pc == 0x1FEA44u) {
        ctx->pc = 0x1FEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA40u;
        // 0x1fea44: 0x8e700008  lw          $s0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA48u;
        goto label_1fea48;
    }
    ctx->pc = 0x1FEA40u;
    {
        const bool branch_taken_0x1fea40 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA40u;
        // 0x1fea44: 0x8e700008  lw          $s0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea40) {
            ctx->pc = 0x1FEA9Cu;
            goto label_1fea9c;
        }
    }
    ctx->pc = 0x1FEA48u;
label_1fea48:
    // 0x1fea48: 0x250782b  sltu        $t7, $s2, $s0
    ctx->pc = 0x1fea48u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1fea4c:
    // 0x1fea4c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1fea4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1fea50:
    // 0x1fea50: 0x24f800b  movn        $s0, $s2, $t7
    ctx->pc = 0x1fea50u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_1fea54:
    // 0x1fea54: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1fea54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1fea58:
    // 0x1fea58: 0xc07ff6f  jal         func_1FFDBC
label_1fea5c:
    if (ctx->pc == 0x1FEA5Cu) {
        ctx->pc = 0x1FEA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA58u;
        // 0x1fea5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA60u;
        goto label_1fea60;
    }
    ctx->pc = 0x1FEA58u;
    SET_GPR_U32(ctx, 31, 0x1FEA60u);
    ctx->pc = 0x1FEA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEA58u;
    // 0x1fea5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1FEA58u, 0x1FEA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEA60u;
label_1fea60:
    // 0x1fea60: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x1fea60u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1fea64:
    // 0x1fea64: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1fea64u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1fea68:
    // 0x1fea68: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x1fea68u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_1fea6c:
    // 0x1fea6c: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x1fea6cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_1fea70:
    // 0x1fea70: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x1fea70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_1fea74:
    // 0x1fea74: 0xae6e0000  sw          $t6, 0x0($s3)
    ctx->pc = 0x1fea74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
label_1fea78:
    // 0x1fea78: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1fea78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1fea7c:
    // 0x1fea7c: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x1fea7cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fea80:
    // 0x1fea80: 0x290a021  addu        $s4, $s4, $s0
    ctx->pc = 0x1fea80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_1fea84:
    // 0x1fea84: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1fea84u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1fea88:
    // 0x1fea88: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x1fea88u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_1fea8c:
    // 0x1fea8c: 0x11e0ffca  beqz        $t7, . + 4 + (-0x36 << 2)
label_1fea90:
    if (ctx->pc == 0x1FEA90u) {
        ctx->pc = 0x1FEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA8Cu;
        // 0x1fea90: 0xaeaf0008  sw          $t7, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA94u;
        goto label_1fea94;
    }
    ctx->pc = 0x1FEA8Cu;
    {
        const bool branch_taken_0x1fea8c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA8Cu;
        // 0x1fea90: 0xaeaf0008  sw          $t7, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea8c) {
            ctx->pc = 0x1FE9B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9b8;
        }
    }
    ctx->pc = 0x1FEA94u;
label_1fea94:
    // 0x1fea94: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_1fea98:
    if (ctx->pc == 0x1FEA98u) {
        ctx->pc = 0x1FEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA94u;
        // 0x1fea98: 0x966e000c  lhu         $t6, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEA9Cu;
        goto label_1fea9c;
    }
    ctx->pc = 0x1FEA94u;
    {
        const bool branch_taken_0x1fea94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEA94u;
        // 0x1fea98: 0x966e000c  lhu         $t6, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fea94) {
            ctx->pc = 0x1FEA14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fea14;
        }
    }
    ctx->pc = 0x1FEA9Cu;
label_1fea9c:
    // 0x1fea9c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1fea9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1feaa0:
    // 0x1feaa0: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x1feaa0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1feaa4:
    // 0x1feaa4: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1feaa4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1feaa8:
    // 0x1feaa8: 0x11e0000f  beqz        $t7, . + 4 + (0xF << 2)
label_1feaac:
    if (ctx->pc == 0x1FEAACu) {
        ctx->pc = 0x1FEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAA8u;
        // 0x1feaac: 0x212782b  sltu        $t7, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEAB0u;
        goto label_1feab0;
    }
    ctx->pc = 0x1FEAA8u;
    {
        const bool branch_taken_0x1feaa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAA8u;
        // 0x1feaac: 0x212782b  sltu        $t7, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feaa8) {
            ctx->pc = 0x1FEAE8u;
            goto label_1feae8;
        }
    }
    ctx->pc = 0x1FEAB0u;
label_1feab0:
    // 0x1feab0: 0x11e0000d  beqz        $t7, . + 4 + (0xD << 2)
label_1feab4:
    if (ctx->pc == 0x1FEAB4u) {
        ctx->pc = 0x1FEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAB0u;
        // 0x1feab4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEAB8u;
        goto label_1feab8;
    }
    ctx->pc = 0x1FEAB0u;
    {
        const bool branch_taken_0x1feab0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAB0u;
        // 0x1feab4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feab0) {
            ctx->pc = 0x1FEAE8u;
            goto label_1feae8;
        }
    }
    ctx->pc = 0x1FEAB8u;
label_1feab8:
    // 0x1feab8: 0xc07ff6f  jal         func_1FFDBC
label_1feabc:
    if (ctx->pc == 0x1FEABCu) {
        ctx->pc = 0x1FEABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAB8u;
        // 0x1feabc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEAC0u;
        goto label_1feac0;
    }
    ctx->pc = 0x1FEAB8u;
    SET_GPR_U32(ctx, 31, 0x1FEAC0u);
    ctx->pc = 0x1FEABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEAB8u;
    // 0x1feabc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1FEAB8u, 0x1FEAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAC0u;
label_1feac0:
    // 0x1feac0: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1feac0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1feac4:
    // 0x1feac4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1feac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1feac8:
    // 0x1feac8: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1feac8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_1feacc:
    // 0x1feacc: 0xc07f614  jal         func_1FD850
label_1fead0:
    if (ctx->pc == 0x1FEAD0u) {
        ctx->pc = 0x1FEAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEACCu;
        // 0x1fead0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEAD4u;
        goto label_1fead4;
    }
    ctx->pc = 0x1FEACCu;
    SET_GPR_U32(ctx, 31, 0x1FEAD4u);
    ctx->pc = 0x1FEAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEACCu;
    // 0x1fead0: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FEACCu, 0x1FEAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEAD4u;
label_1fead4:
    // 0x1fead4: 0x5040ffea  beql        $v0, $zero, . + 4 + (-0x16 << 2)
label_1fead8:
    if (ctx->pc == 0x1FEAD8u) {
        ctx->pc = 0x1FEAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAD4u;
        // 0x1fead8: 0x8eaf0008  lw          $t7, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEADCu;
        goto label_1feadc;
    }
    ctx->pc = 0x1FEAD4u;
    {
        const bool branch_taken_0x1fead4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fead4) {
            ctx->pc = 0x1FEAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEAD4u;
            // 0x1fead8: 0x8eaf0008  lw          $t7, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEA80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fea80;
        }
    }
    ctx->pc = 0x1FEADCu;
label_1feadc:
    // 0x1feadc: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_1feae0:
    if (ctx->pc == 0x1FEAE0u) {
        ctx->pc = 0x1FEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEADCu;
        // 0x1feae0: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEAE4u;
        goto label_1feae4;
    }
    ctx->pc = 0x1FEADCu;
    {
        const bool branch_taken_0x1feadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEADCu;
        // 0x1feae0: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feadc) {
            ctx->pc = 0x1FE9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9f0;
        }
    }
    ctx->pc = 0x1FEAE4u;
label_1feae4:
    // 0x1feae4: 0x0  nop
    ctx->pc = 0x1feae4u;
    // NOP
label_1feae8:
    // 0x1feae8: 0x8e700014  lw          $s0, 0x14($s3)
    ctx->pc = 0x1feae8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1feaec:
    // 0x1feaec: 0x250782b  sltu        $t7, $s2, $s0
    ctx->pc = 0x1feaecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_1feaf0:
    // 0x1feaf0: 0x55e0000b  bnel        $t7, $zero, . + 4 + (0xB << 2)
label_1feaf4:
    if (ctx->pc == 0x1FEAF4u) {
        ctx->pc = 0x1FEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEAF0u;
        // 0x1feaf4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEAF8u;
        goto label_1feaf8;
    }
    ctx->pc = 0x1FEAF0u;
    {
        const bool branch_taken_0x1feaf0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1feaf0) {
            ctx->pc = 0x1FEAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEAF0u;
            // 0x1feaf4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEB20u;
            goto label_1feb20;
        }
    }
    ctx->pc = 0x1FEAF8u;
label_1feaf8:
    // 0x1feaf8: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1feaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1feafc:
    // 0x1feafc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1feafcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1feb00:
    // 0x1feb00: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x1feb00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_1feb04:
    // 0x1feb04: 0x40f809  jalr        $v0
label_1feb08:
    if (ctx->pc == 0x1FEB08u) {
        ctx->pc = 0x1FEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB04u;
        // 0x1feb08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB0Cu;
        goto label_1feb0c;
    }
    ctx->pc = 0x1FEB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FEB0Cu);
        ctx->pc = 0x1FEB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB04u;
        // 0x1feb08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEB04u, 0x1FEB0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FEB0Cu;
label_1feb0c:
    // 0x1feb0c: 0x1c40ffdb  bgtz        $v0, . + 4 + (-0x25 << 2)
label_1feb10:
    if (ctx->pc == 0x1FEB10u) {
        ctx->pc = 0x1FEB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB0Cu;
        // 0x1feb10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB14u;
        goto label_1feb14;
    }
    ctx->pc = 0x1FEB0Cu;
    {
        const bool branch_taken_0x1feb0c = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1FEB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB0Cu;
        // 0x1feb10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb0c) {
            ctx->pc = 0x1FEA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fea7c;
        }
    }
    ctx->pc = 0x1FEB14u;
label_1feb14:
    // 0x1feb14: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
label_1feb18:
    if (ctx->pc == 0x1FEB18u) {
        ctx->pc = 0x1FEB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB14u;
        // 0x1feb18: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB1Cu;
        goto label_1feb1c;
    }
    ctx->pc = 0x1FEB14u;
    {
        const bool branch_taken_0x1feb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB14u;
        // 0x1feb18: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb14) {
            ctx->pc = 0x1FE9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9f0;
        }
    }
    ctx->pc = 0x1FEB1Cu;
label_1feb1c:
    // 0x1feb1c: 0x0  nop
    ctx->pc = 0x1feb1cu;
    // NOP
label_1feb20:
    // 0x1feb20: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1feb20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1feb24:
    // 0x1feb24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1feb24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1feb28:
    // 0x1feb28: 0xc07ff6f  jal         func_1FFDBC
label_1feb2c:
    if (ctx->pc == 0x1FEB2Cu) {
        ctx->pc = 0x1FEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB28u;
        // 0x1feb2c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB30u;
        goto label_1feb30;
    }
    ctx->pc = 0x1FEB28u;
    SET_GPR_U32(ctx, 31, 0x1FEB30u);
    ctx->pc = 0x1FEB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEB28u;
    // 0x1feb2c: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1FEB28u, 0x1FEB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB30u;
label_1feb30:
    // 0x1feb30: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x1feb30u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1feb34:
    // 0x1feb34: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1feb34u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1feb38:
    // 0x1feb38: 0x1f27823  subu        $t7, $t7, $s2
    ctx->pc = 0x1feb38u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 18)));
label_1feb3c:
    // 0x1feb3c: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x1feb3cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
label_1feb40:
    // 0x1feb40: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x1feb40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_1feb44:
    // 0x1feb44: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
label_1feb48:
    if (ctx->pc == 0x1FEB48u) {
        ctx->pc = 0x1FEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB44u;
        // 0x1feb48: 0xae6e0000  sw          $t6, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB4Cu;
        goto label_1feb4c;
    }
    ctx->pc = 0x1FEB44u;
    {
        const bool branch_taken_0x1feb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB44u;
        // 0x1feb48: 0xae6e0000  sw          $t6, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb44) {
            ctx->pc = 0x1FEA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fea7c;
        }
    }
    ctx->pc = 0x1FEB4Cu;
label_1feb4c:
    // 0x1feb4c: 0x1640000a  bnez        $s2, . + 4 + (0xA << 2)
label_1feb50:
    if (ctx->pc == 0x1FEB50u) {
        ctx->pc = 0x1FEB54u;
        goto label_1feb54;
    }
    ctx->pc = 0x1FEB4Cu;
    {
        const bool branch_taken_0x1feb4c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1feb4c) {
            ctx->pc = 0x1FEB78u;
            goto label_1feb78;
        }
    }
    ctx->pc = 0x1FEB54u;
label_1feb54:
    // 0x1feb54: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1feb54u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1feb58:
    // 0x1feb58: 0x8e340000  lw          $s4, 0x0($s1)
    ctx->pc = 0x1feb58u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1feb5c:
    // 0x1feb5c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x1feb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1feb60:
    // 0x1feb60: 0x0  nop
    ctx->pc = 0x1feb60u;
    // NOP
label_1feb64:
    // 0x1feb64: 0x0  nop
    ctx->pc = 0x1feb64u;
    // NOP
label_1feb68:
    // 0x1feb68: 0x0  nop
    ctx->pc = 0x1feb68u;
    // NOP
label_1feb6c:
    // 0x1feb6c: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
label_1feb70:
    if (ctx->pc == 0x1FEB70u) {
        ctx->pc = 0x1FEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB6Cu;
        // 0x1feb70: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB74u;
        goto label_1feb74;
    }
    ctx->pc = 0x1FEB6Cu;
    {
        const bool branch_taken_0x1feb6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB6Cu;
        // 0x1feb70: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb6c) {
            ctx->pc = 0x1FEB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1feb58;
        }
    }
    ctx->pc = 0x1FEB74u;
label_1feb74:
    // 0x1feb74: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1feb74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1feb78:
    // 0x1feb78: 0x16e0000a  bnez        $s7, . + 4 + (0xA << 2)
label_1feb7c:
    if (ctx->pc == 0x1FEB7Cu) {
        ctx->pc = 0x1FEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB78u;
        // 0x1feb7c: 0x256782b  sltu        $t7, $s2, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB80u;
        goto label_1feb80;
    }
    ctx->pc = 0x1FEB78u;
    {
        const bool branch_taken_0x1feb78 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB78u;
        // 0x1feb7c: 0x256782b  sltu        $t7, $s2, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb78) {
            ctx->pc = 0x1FEBA4u;
            goto label_1feba4;
        }
    }
    ctx->pc = 0x1FEB80u;
label_1feb80:
    // 0x1feb80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1feb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1feb84:
    // 0x1feb84: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1feb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1feb88:
    // 0x1feb88: 0xc07fee6  jal         func_1FFB98
label_1feb8c:
    if (ctx->pc == 0x1FEB8Cu) {
        ctx->pc = 0x1FEB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB88u;
        // 0x1feb8c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB90u;
        goto label_1feb90;
    }
    ctx->pc = 0x1FEB88u;
    SET_GPR_U32(ctx, 31, 0x1FEB90u);
    ctx->pc = 0x1FEB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEB88u;
    // 0x1feb8c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFB98u, 0x1FEB88u, 0x1FEB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEB90u;
label_1feb90:
    // 0x1feb90: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
label_1feb94:
    if (ctx->pc == 0x1FEB94u) {
        ctx->pc = 0x1FEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB90u;
        // 0x1feb94: 0x547823  subu        $t7, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEB98u;
        goto label_1feb98;
    }
    ctx->pc = 0x1FEB90u;
    {
        const bool branch_taken_0x1feb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEB90u;
        // 0x1feb94: 0x547823  subu        $t7, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1feb90) {
            ctx->pc = 0x1FEC94u;
            goto label_1fec94;
        }
    }
    ctx->pc = 0x1FEB98u;
label_1feb98:
    // 0x1feb98: 0x25f60001  addiu       $s6, $t7, 0x1
    ctx->pc = 0x1feb98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_1feb9c:
    // 0x1feb9c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1feb9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1feba0:
    // 0x1feba0: 0x256782b  sltu        $t7, $s2, $s6
    ctx->pc = 0x1feba0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_1feba4:
    // 0x1feba4: 0x8e6e0008  lw          $t6, 0x8($s3)
    ctx->pc = 0x1feba4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1feba8:
    // 0x1feba8: 0x240682d  daddu       $t5, $s2, $zero
    ctx->pc = 0x1feba8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1febac:
    // 0x1febac: 0x8e6c0014  lw          $t4, 0x14($s3)
    ctx->pc = 0x1febacu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_1febb0:
    // 0x1febb0: 0x2cf680a  movz        $t5, $s6, $t7
    ctx->pc = 0x1febb0u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 22));
label_1febb4:
    // 0x1febb4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1febb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1febb8:
    // 0x1febb8: 0x8e6f0010  lw          $t7, 0x10($s3)
    ctx->pc = 0x1febb8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1febbc:
    // 0x1febbc: 0x1e4782b  sltu        $t7, $t7, $a0
    ctx->pc = 0x1febbcu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1febc0:
    // 0x1febc0: 0x11e0001d  beqz        $t7, . + 4 + (0x1D << 2)
label_1febc4:
    if (ctx->pc == 0x1FEBC4u) {
        ctx->pc = 0x1FEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBC0u;
        // 0x1febc4: 0x1cc8021  addu        $s0, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEBC8u;
        goto label_1febc8;
    }
    ctx->pc = 0x1FEBC0u;
    {
        const bool branch_taken_0x1febc0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBC0u;
        // 0x1febc4: 0x1cc8021  addu        $s0, $t6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febc0) {
            ctx->pc = 0x1FEC38u;
            goto label_1fec38;
        }
    }
    ctx->pc = 0x1FEBC8u;
label_1febc8:
    // 0x1febc8: 0x20d782a  slt         $t7, $s0, $t5
    ctx->pc = 0x1febc8u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
label_1febcc:
    // 0x1febcc: 0x11e0001a  beqz        $t7, . + 4 + (0x1A << 2)
label_1febd0:
    if (ctx->pc == 0x1FEBD0u) {
        ctx->pc = 0x1FEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBCCu;
        // 0x1febd0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEBD4u;
        goto label_1febd4;
    }
    ctx->pc = 0x1FEBCCu;
    {
        const bool branch_taken_0x1febcc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBCCu;
        // 0x1febd0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1febcc) {
            ctx->pc = 0x1FEC38u;
            goto label_1fec38;
        }
    }
    ctx->pc = 0x1FEBD4u;
label_1febd4:
    // 0x1febd4: 0xc07ff6f  jal         func_1FFDBC
label_1febd8:
    if (ctx->pc == 0x1FEBD8u) {
        ctx->pc = 0x1FEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBD4u;
        // 0x1febd8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEBDCu;
        goto label_1febdc;
    }
    ctx->pc = 0x1FEBD4u;
    SET_GPR_U32(ctx, 31, 0x1FEBDCu);
    ctx->pc = 0x1FEBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEBD4u;
    // 0x1febd8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1FEBD4u, 0x1FEBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEBDCu;
label_1febdc:
    // 0x1febdc: 0x8e6f0000  lw          $t7, 0x0($s3)
    ctx->pc = 0x1febdcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1febe0:
    // 0x1febe0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1febe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1febe4:
    // 0x1febe4: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x1febe4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_1febe8:
    // 0x1febe8: 0xc07f614  jal         func_1FD850
label_1febec:
    if (ctx->pc == 0x1FEBECu) {
        ctx->pc = 0x1FEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBE8u;
        // 0x1febec: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEBF0u;
        goto label_1febf0;
    }
    ctx->pc = 0x1FEBE8u;
    SET_GPR_U32(ctx, 31, 0x1FEBF0u);
    ctx->pc = 0x1FEBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEBE8u;
    // 0x1febec: 0xae6f0000  sw          $t7, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FEBE8u, 0x1FEBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEBF0u;
label_1febf0:
    // 0x1febf0: 0x5440ff7f  bnel        $v0, $zero, . + 4 + (-0x81 << 2)
label_1febf4:
    if (ctx->pc == 0x1FEBF4u) {
        ctx->pc = 0x1FEBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBF0u;
        // 0x1febf4: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEBF8u;
        goto label_1febf8;
    }
    ctx->pc = 0x1FEBF0u;
    {
        const bool branch_taken_0x1febf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1febf0) {
            ctx->pc = 0x1FEBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEBF0u;
            // 0x1febf4: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9f0;
        }
    }
    ctx->pc = 0x1FEBF8u;
label_1febf8:
    // 0x1febf8: 0x2d0b023  subu        $s6, $s6, $s0
    ctx->pc = 0x1febf8u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_1febfc:
    // 0x1febfc: 0x56c00006  bnel        $s6, $zero, . + 4 + (0x6 << 2)
label_1fec00:
    if (ctx->pc == 0x1FEC00u) {
        ctx->pc = 0x1FEC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEBFCu;
        // 0x1fec00: 0x8eaf0008  lw          $t7, 0x8($s5) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC04u;
        goto label_1fec04;
    }
    ctx->pc = 0x1FEBFCu;
    {
        const bool branch_taken_0x1febfc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1febfc) {
            ctx->pc = 0x1FEC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEBFCu;
            // 0x1fec00: 0x8eaf0008  lw          $t7, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEC18u;
            goto label_1fec18;
        }
    }
    ctx->pc = 0x1FEC04u;
label_1fec04:
    // 0x1fec04: 0xc07f614  jal         func_1FD850
label_1fec08:
    if (ctx->pc == 0x1FEC08u) {
        ctx->pc = 0x1FEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC04u;
        // 0x1fec08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC0Cu;
        goto label_1fec0c;
    }
    ctx->pc = 0x1FEC04u;
    SET_GPR_U32(ctx, 31, 0x1FEC0Cu);
    ctx->pc = 0x1FEC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEC04u;
    // 0x1fec08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD850u, 0x1FEC04u, 0x1FEC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEC0Cu;
label_1fec0c:
    // 0x1fec0c: 0x1440ff77  bnez        $v0, . + 4 + (-0x89 << 2)
label_1fec10:
    if (ctx->pc == 0x1FEC10u) {
        ctx->pc = 0x1FEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC0Cu;
        // 0x1fec10: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC14u;
        goto label_1fec14;
    }
    ctx->pc = 0x1FEC0Cu;
    {
        const bool branch_taken_0x1fec0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC0Cu;
        // 0x1fec10: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec0c) {
            ctx->pc = 0x1FE9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9ec;
        }
    }
    ctx->pc = 0x1FEC14u;
label_1fec14:
    // 0x1fec14: 0x8eaf0008  lw          $t7, 0x8($s5)
    ctx->pc = 0x1fec14u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_1fec18:
    // 0x1fec18: 0x290a021  addu        $s4, $s4, $s0
    ctx->pc = 0x1fec18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_1fec1c:
    // 0x1fec1c: 0x2509023  subu        $s2, $s2, $s0
    ctx->pc = 0x1fec1cu;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1fec20:
    // 0x1fec20: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x1fec20u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_1fec24:
    // 0x1fec24: 0x15e0ffc9  bnez        $t7, . + 4 + (-0x37 << 2)
label_1fec28:
    if (ctx->pc == 0x1FEC28u) {
        ctx->pc = 0x1FEC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC24u;
        // 0x1fec28: 0xaeaf0008  sw          $t7, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC2Cu;
        goto label_1fec2c;
    }
    ctx->pc = 0x1FEC24u;
    {
        const bool branch_taken_0x1fec24 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC24u;
        // 0x1fec28: 0xaeaf0008  sw          $t7, 0x8($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec24) {
            ctx->pc = 0x1FEB4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1feb4c;
        }
    }
    ctx->pc = 0x1FEC2Cu;
label_1fec2c:
    // 0x1fec2c: 0x1000ff63  b           . + 4 + (-0x9D << 2)
label_1fec30:
    if (ctx->pc == 0x1FEC30u) {
        ctx->pc = 0x1FEC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC2Cu;
        // 0x1fec30: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC34u;
        goto label_1fec34;
    }
    ctx->pc = 0x1FEC2Cu;
    {
        const bool branch_taken_0x1fec2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC2Cu;
        // 0x1fec30: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec2c) {
            ctx->pc = 0x1FE9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9bc;
        }
    }
    ctx->pc = 0x1FEC34u;
label_1fec34:
    // 0x1fec34: 0x0  nop
    ctx->pc = 0x1fec34u;
    // NOP
label_1fec38:
    // 0x1fec38: 0x1ac782a  slt         $t7, $t5, $t4
    ctx->pc = 0x1fec38u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
label_1fec3c:
    // 0x1fec3c: 0x55e0000a  bnel        $t7, $zero, . + 4 + (0xA << 2)
label_1fec40:
    if (ctx->pc == 0x1FEC40u) {
        ctx->pc = 0x1FEC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC3Cu;
        // 0x1fec40: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC44u;
        goto label_1fec44;
    }
    ctx->pc = 0x1FEC3Cu;
    {
        const bool branch_taken_0x1fec3c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fec3c) {
            ctx->pc = 0x1FEC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FEC3Cu;
            // 0x1fec40: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FEC68u;
            goto label_1fec68;
        }
    }
    ctx->pc = 0x1FEC44u;
label_1fec44:
    // 0x1fec44: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1fec44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1fec48:
    // 0x1fec48: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x1fec48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_1fec4c:
    // 0x1fec4c: 0x8e64001c  lw          $a0, 0x1C($s3)
    ctx->pc = 0x1fec4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_1fec50:
    // 0x1fec50: 0x40f809  jalr        $v0
label_1fec54:
    if (ctx->pc == 0x1FEC54u) {
        ctx->pc = 0x1FEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC50u;
        // 0x1fec54: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC58u;
        goto label_1fec58;
    }
    ctx->pc = 0x1FEC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FEC58u);
        ctx->pc = 0x1FEC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC50u;
        // 0x1fec54: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FEC50u, 0x1FEC58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FEC58u;
label_1fec58:
    // 0x1fec58: 0x1c40ffe7  bgtz        $v0, . + 4 + (-0x19 << 2)
label_1fec5c:
    if (ctx->pc == 0x1FEC5Cu) {
        ctx->pc = 0x1FEC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC58u;
        // 0x1fec5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC60u;
        goto label_1fec60;
    }
    ctx->pc = 0x1FEC58u;
    {
        const bool branch_taken_0x1fec58 = (GPR_S64(ctx, 2) > 0);
        ctx->pc = 0x1FEC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC58u;
        // 0x1fec5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec58) {
            ctx->pc = 0x1FEBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1febf8;
        }
    }
    ctx->pc = 0x1FEC60u;
label_1fec60:
    // 0x1fec60: 0x1000ff63  b           . + 4 + (-0x9D << 2)
label_1fec64:
    if (ctx->pc == 0x1FEC64u) {
        ctx->pc = 0x1FEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC60u;
        // 0x1fec64: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC68u;
        goto label_1fec68;
    }
    ctx->pc = 0x1FEC60u;
    {
        const bool branch_taken_0x1fec60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC60u;
        // 0x1fec64: 0x966f000c  lhu         $t7, 0xC($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec60) {
            ctx->pc = 0x1FE9F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fe9f0;
        }
    }
    ctx->pc = 0x1FEC68u;
label_1fec68:
    // 0x1fec68: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x1fec68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
label_1fec6c:
    // 0x1fec6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1fec6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1fec70:
    // 0x1fec70: 0xc07ff6f  jal         func_1FFDBC
label_1fec74:
    if (ctx->pc == 0x1FEC74u) {
        ctx->pc = 0x1FEC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC70u;
        // 0x1fec74: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC78u;
        goto label_1fec78;
    }
    ctx->pc = 0x1FEC70u;
    SET_GPR_U32(ctx, 31, 0x1FEC78u);
    ctx->pc = 0x1FEC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FEC70u;
    // 0x1fec74: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1FEC70u, 0x1FEC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FEC78u;
label_1fec78:
    // 0x1fec78: 0x8e6f0008  lw          $t7, 0x8($s3)
    ctx->pc = 0x1fec78u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1fec7c:
    // 0x1fec7c: 0x8e6e0000  lw          $t6, 0x0($s3)
    ctx->pc = 0x1fec7cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1fec80:
    // 0x1fec80: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x1fec80u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_1fec84:
    // 0x1fec84: 0x1d07021  addu        $t6, $t6, $s0
    ctx->pc = 0x1fec84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 16)));
label_1fec88:
    // 0x1fec88: 0xae6f0008  sw          $t7, 0x8($s3)
    ctx->pc = 0x1fec88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 15));
label_1fec8c:
    // 0x1fec8c: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_1fec90:
    if (ctx->pc == 0x1FEC90u) {
        ctx->pc = 0x1FEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC8Cu;
        // 0x1fec90: 0xae6e0000  sw          $t6, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC94u;
        goto label_1fec94;
    }
    ctx->pc = 0x1FEC8Cu;
    {
        const bool branch_taken_0x1fec8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC8Cu;
        // 0x1fec90: 0xae6e0000  sw          $t6, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec8c) {
            ctx->pc = 0x1FEBF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1febf8;
        }
    }
    ctx->pc = 0x1FEC94u;
label_1fec94:
    // 0x1fec94: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
label_1fec98:
    if (ctx->pc == 0x1FEC98u) {
        ctx->pc = 0x1FEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC94u;
        // 0x1fec98: 0x26560001  addiu       $s6, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FEC9Cu;
        goto label_1fec9c;
    }
    ctx->pc = 0x1FEC94u;
    {
        const bool branch_taken_0x1fec94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FEC94u;
        // 0x1fec98: 0x26560001  addiu       $s6, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fec94) {
            ctx->pc = 0x1FEB9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1feb9c;
        }
    }
    ctx->pc = 0x1FEC9Cu;
label_1fec9c:
    // 0x1fec9c: 0x0  nop
    ctx->pc = 0x1fec9cu;
    // NOP
    ctx->pc = 0x1feca0u;
}
