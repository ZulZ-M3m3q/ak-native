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

// Function: sub_00133258
// Address: 0x133258 - 0x133458
void sub_00133258_0x133258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133258_0x133258");
#endif

    switch (ctx->pc) {
        case 0x133258u: goto label_133258;
        case 0x13325cu: goto label_13325c;
        case 0x133260u: goto label_133260;
        case 0x133264u: goto label_133264;
        case 0x133268u: goto label_133268;
        case 0x13326cu: goto label_13326c;
        case 0x133270u: goto label_133270;
        case 0x133274u: goto label_133274;
        case 0x133278u: goto label_133278;
        case 0x13327cu: goto label_13327c;
        case 0x133280u: goto label_133280;
        case 0x133284u: goto label_133284;
        case 0x133288u: goto label_133288;
        case 0x13328cu: goto label_13328c;
        case 0x133290u: goto label_133290;
        case 0x133294u: goto label_133294;
        case 0x133298u: goto label_133298;
        case 0x13329cu: goto label_13329c;
        case 0x1332a0u: goto label_1332a0;
        case 0x1332a4u: goto label_1332a4;
        case 0x1332a8u: goto label_1332a8;
        case 0x1332acu: goto label_1332ac;
        case 0x1332b0u: goto label_1332b0;
        case 0x1332b4u: goto label_1332b4;
        case 0x1332b8u: goto label_1332b8;
        case 0x1332bcu: goto label_1332bc;
        case 0x1332c0u: goto label_1332c0;
        case 0x1332c4u: goto label_1332c4;
        case 0x1332c8u: goto label_1332c8;
        case 0x1332ccu: goto label_1332cc;
        case 0x1332d0u: goto label_1332d0;
        case 0x1332d4u: goto label_1332d4;
        case 0x1332d8u: goto label_1332d8;
        case 0x1332dcu: goto label_1332dc;
        case 0x1332e0u: goto label_1332e0;
        case 0x1332e4u: goto label_1332e4;
        case 0x1332e8u: goto label_1332e8;
        case 0x1332ecu: goto label_1332ec;
        case 0x1332f0u: goto label_1332f0;
        case 0x1332f4u: goto label_1332f4;
        case 0x1332f8u: goto label_1332f8;
        case 0x1332fcu: goto label_1332fc;
        case 0x133300u: goto label_133300;
        case 0x133304u: goto label_133304;
        case 0x133308u: goto label_133308;
        case 0x13330cu: goto label_13330c;
        case 0x133310u: goto label_133310;
        case 0x133314u: goto label_133314;
        case 0x133318u: goto label_133318;
        case 0x13331cu: goto label_13331c;
        case 0x133320u: goto label_133320;
        case 0x133324u: goto label_133324;
        case 0x133328u: goto label_133328;
        case 0x13332cu: goto label_13332c;
        case 0x133330u: goto label_133330;
        case 0x133334u: goto label_133334;
        case 0x133338u: goto label_133338;
        case 0x13333cu: goto label_13333c;
        case 0x133340u: goto label_133340;
        case 0x133344u: goto label_133344;
        case 0x133348u: goto label_133348;
        case 0x13334cu: goto label_13334c;
        case 0x133350u: goto label_133350;
        case 0x133354u: goto label_133354;
        case 0x133358u: goto label_133358;
        case 0x13335cu: goto label_13335c;
        case 0x133360u: goto label_133360;
        case 0x133364u: goto label_133364;
        case 0x133368u: goto label_133368;
        case 0x13336cu: goto label_13336c;
        case 0x133370u: goto label_133370;
        case 0x133374u: goto label_133374;
        case 0x133378u: goto label_133378;
        case 0x13337cu: goto label_13337c;
        case 0x133380u: goto label_133380;
        case 0x133384u: goto label_133384;
        case 0x133388u: goto label_133388;
        case 0x13338cu: goto label_13338c;
        case 0x133390u: goto label_133390;
        case 0x133394u: goto label_133394;
        case 0x133398u: goto label_133398;
        case 0x13339cu: goto label_13339c;
        case 0x1333a0u: goto label_1333a0;
        case 0x1333a4u: goto label_1333a4;
        case 0x1333a8u: goto label_1333a8;
        case 0x1333acu: goto label_1333ac;
        case 0x1333b0u: goto label_1333b0;
        case 0x1333b4u: goto label_1333b4;
        case 0x1333b8u: goto label_1333b8;
        case 0x1333bcu: goto label_1333bc;
        case 0x1333c0u: goto label_1333c0;
        case 0x1333c4u: goto label_1333c4;
        case 0x1333c8u: goto label_1333c8;
        case 0x1333ccu: goto label_1333cc;
        case 0x1333d0u: goto label_1333d0;
        case 0x1333d4u: goto label_1333d4;
        case 0x1333d8u: goto label_1333d8;
        case 0x1333dcu: goto label_1333dc;
        case 0x1333e0u: goto label_1333e0;
        case 0x1333e4u: goto label_1333e4;
        case 0x1333e8u: goto label_1333e8;
        case 0x1333ecu: goto label_1333ec;
        case 0x1333f0u: goto label_1333f0;
        case 0x1333f4u: goto label_1333f4;
        case 0x1333f8u: goto label_1333f8;
        case 0x1333fcu: goto label_1333fc;
        case 0x133400u: goto label_133400;
        case 0x133404u: goto label_133404;
        case 0x133408u: goto label_133408;
        case 0x13340cu: goto label_13340c;
        case 0x133410u: goto label_133410;
        case 0x133414u: goto label_133414;
        case 0x133418u: goto label_133418;
        case 0x13341cu: goto label_13341c;
        case 0x133420u: goto label_133420;
        case 0x133424u: goto label_133424;
        case 0x133428u: goto label_133428;
        case 0x13342cu: goto label_13342c;
        case 0x133430u: goto label_133430;
        case 0x133434u: goto label_133434;
        case 0x133438u: goto label_133438;
        case 0x13343cu: goto label_13343c;
        case 0x133440u: goto label_133440;
        case 0x133444u: goto label_133444;
        case 0x133448u: goto label_133448;
        case 0x13344cu: goto label_13344c;
        case 0x133450u: goto label_133450;
        case 0x133454u: goto label_133454;
        default: break;
    }

    ctx->pc = 0x133258u;

label_133258:
    // 0x133258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x133258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_13325c:
    // 0x13325c: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x13325cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_133260:
    // 0x133260: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x133260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_133264:
    // 0x133264: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x133264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_133268:
    // 0x133268: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x133268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_13326c:
    // 0x13326c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x13326cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_133270:
    // 0x133270: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x133270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_133274:
    // 0x133274: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x133274u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_133278:
    // 0x133278: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x133278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_13327c:
    // 0x13327c: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x13327cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_133280:
    // 0x133280: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x133280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_133284:
    // 0x133284: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x133284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_133288:
    // 0x133288: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x133288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_13328c:
    // 0x13328c: 0x14cf0003  bne         $a2, $t7, . + 4 + (0x3 << 2)
label_133290:
    if (ctx->pc == 0x133290u) {
        ctx->pc = 0x133290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13328Cu;
        // 0x133290: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133294u;
        goto label_133294;
    }
    ctx->pc = 0x13328Cu;
    {
        const bool branch_taken_0x13328c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        ctx->pc = 0x133290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13328Cu;
        // 0x133290: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13328c) {
            ctx->pc = 0x13329Cu;
            goto label_13329c;
        }
    }
    ctx->pc = 0x133294u;
label_133294:
    // 0x133294: 0xc04e370  jal         func_138DC0
label_133298:
    if (ctx->pc == 0x133298u) {
        ctx->pc = 0x133298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133294u;
        // 0x133298: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13329Cu;
        goto label_13329c;
    }
    ctx->pc = 0x133294u;
    SET_GPR_U32(ctx, 31, 0x13329Cu);
    ctx->pc = 0x133298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133294u;
    // 0x133298: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138DC0u, 0x133294u, 0x13329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13329Cu;
label_13329c:
    // 0x13329c: 0x926f0004  lbu         $t7, 0x4($s3)
    ctx->pc = 0x13329cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
label_1332a0:
    // 0x1332a0: 0x11e00062  beqz        $t7, . + 4 + (0x62 << 2)
label_1332a4:
    if (ctx->pc == 0x1332A4u) {
        ctx->pc = 0x1332A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332A0u;
        // 0x1332a4: 0x3a0e0001  xori        $t6, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1332A8u;
        goto label_1332a8;
    }
    ctx->pc = 0x1332A0u;
    {
        const bool branch_taken_0x1332a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1332A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332A0u;
        // 0x1332a4: 0x3a0e0001  xori        $t6, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1332a0) {
            ctx->pc = 0x13342Cu;
            goto label_13342c;
        }
    }
    ctx->pc = 0x1332A8u;
label_1332a8:
    // 0x1332a8: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1332a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1332ac:
    // 0x1332ac: 0x2e160001  sltiu       $s6, $s0, 0x1
    ctx->pc = 0x1332acu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1332b0:
    // 0x1332b0: 0x8e770018  lw          $s7, 0x18($s3)
    ctx->pc = 0x1332b0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_1332b4:
    // 0x1332b4: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1332b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1332b8:
    // 0x1332b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1332b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1332bc:
    // 0x1332bc: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x1332bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1332c0:
    // 0x1332c0: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x1332c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1332c4:
    // 0x1332c4: 0x8e74000c  lw          $s4, 0xC($s3)
    ctx->pc = 0x1332c4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_1332c8:
    // 0x1332c8: 0x8e710010  lw          $s1, 0x10($s3)
    ctx->pc = 0x1332c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1332cc:
    // 0x1332cc: 0x1eeb00a  movz        $s6, $t7, $t6
    ctx->pc = 0x1332ccu;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 15));
label_1332d0:
    // 0x1332d0: 0x40f809  jalr        $v0
label_1332d4:
    if (ctx->pc == 0x1332D4u) {
        ctx->pc = 0x1332D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332D0u;
        // 0x1332d4: 0x8e750014  lw          $s5, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1332D8u;
        goto label_1332d8;
    }
    ctx->pc = 0x1332D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1332D8u);
        ctx->pc = 0x1332D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332D0u;
        // 0x1332d4: 0x8e750014  lw          $s5, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1332D0u, 0x1332D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1332D8u;
label_1332d8:
    // 0x1332d8: 0x38420031  xori        $v0, $v0, 0x31
    ctx->pc = 0x1332d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)49);
label_1332dc:
    // 0x1332dc: 0x2f67821  addu        $t7, $s7, $s6
    ctx->pc = 0x1332dcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
label_1332e0:
    // 0x1332e0: 0x1e2b80a  movz        $s7, $t7, $v0
    ctx->pc = 0x1332e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 15));
label_1332e4:
    // 0x1332e4: 0x6e10004  bgez        $s7, . + 4 + (0x4 << 2)
label_1332e8:
    if (ctx->pc == 0x1332E8u) {
        ctx->pc = 0x1332E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332E4u;
        // 0x1332e8: 0x2aef003c  slti        $t7, $s7, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1332ECu;
        goto label_1332ec;
    }
    ctx->pc = 0x1332E4u;
    {
        const bool branch_taken_0x1332e4 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x1332E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332E4u;
        // 0x1332e8: 0x2aef003c  slti        $t7, $s7, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1332e4) {
            ctx->pc = 0x1332F8u;
            goto label_1332f8;
        }
    }
    ctx->pc = 0x1332ECu;
label_1332ec:
    // 0x1332ec: 0x2417003b  addiu       $s7, $zero, 0x3B
    ctx->pc = 0x1332ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
label_1332f0:
    // 0x1332f0: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1332f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_1332f4:
    // 0x1332f4: 0x2aef003c  slti        $t7, $s7, 0x3C
    ctx->pc = 0x1332f4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)60) ? 1 : 0);
label_1332f8:
    // 0x1332f8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_1332fc:
    if (ctx->pc == 0x1332FCu) {
        ctx->pc = 0x1332FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332F8u;
        // 0x1332fc: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133300u;
        goto label_133300;
    }
    ctx->pc = 0x1332F8u;
    {
        const bool branch_taken_0x1332f8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1332FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332F8u;
        // 0x1332fc: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1332f8) {
            ctx->pc = 0x133308u;
            goto label_133308;
        }
    }
    ctx->pc = 0x133300u;
label_133300:
    // 0x133300: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x133300u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133304:
    // 0x133304: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x133304u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_133308:
    // 0x133308: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x133308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_13330c:
    // 0x13330c: 0x40f809  jalr        $v0
label_133310:
    if (ctx->pc == 0x133310u) {
        ctx->pc = 0x133310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13330Cu;
        // 0x133310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133314u;
        goto label_133314;
    }
    ctx->pc = 0x13330Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133314u);
        ctx->pc = 0x133310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13330Cu;
        // 0x133310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13330Cu, 0x133314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133314u;
label_133314:
    // 0x133314: 0x38420030  xori        $v0, $v0, 0x30
    ctx->pc = 0x133314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)48);
label_133318:
    // 0x133318: 0x2b67821  addu        $t7, $s5, $s6
    ctx->pc = 0x133318u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
label_13331c:
    // 0x13331c: 0x1e2a80a  movz        $s5, $t7, $v0
    ctx->pc = 0x13331cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 15));
label_133320:
    // 0x133320: 0x6a10004  bgez        $s5, . + 4 + (0x4 << 2)
label_133324:
    if (ctx->pc == 0x133324u) {
        ctx->pc = 0x133324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133320u;
        // 0x133324: 0x2aaf0018  slti        $t7, $s5, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x133328u;
        goto label_133328;
    }
    ctx->pc = 0x133320u;
    {
        const bool branch_taken_0x133320 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x133324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133320u;
        // 0x133324: 0x2aaf0018  slti        $t7, $s5, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)24) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x133320) {
            ctx->pc = 0x133334u;
            goto label_133334;
        }
    }
    ctx->pc = 0x133328u;
label_133328:
    // 0x133328: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x133328u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_13332c:
    // 0x13332c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x13332cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_133330:
    // 0x133330: 0x2aaf0018  slti        $t7, $s5, 0x18
    ctx->pc = 0x133330u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)24) ? 1 : 0);
label_133334:
    // 0x133334: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_133338:
    if (ctx->pc == 0x133338u) {
        ctx->pc = 0x133338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133334u;
        // 0x133338: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13333Cu;
        goto label_13333c;
    }
    ctx->pc = 0x133334u;
    {
        const bool branch_taken_0x133334 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x133338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133334u;
        // 0x133338: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133334) {
            ctx->pc = 0x133344u;
            goto label_133344;
        }
    }
    ctx->pc = 0x13333Cu;
label_13333c:
    // 0x13333c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x13333cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133340:
    // 0x133340: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x133340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_133344:
    // 0x133344: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x133344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_133348:
    // 0x133348: 0x40f809  jalr        $v0
label_13334c:
    if (ctx->pc == 0x13334Cu) {
        ctx->pc = 0x13334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133348u;
        // 0x13334c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133350u;
        goto label_133350;
    }
    ctx->pc = 0x133348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133350u);
        ctx->pc = 0x13334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133348u;
        // 0x13334c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133348u, 0x133350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133350u;
label_133350:
    // 0x133350: 0x3842002f  xori        $v0, $v0, 0x2F
    ctx->pc = 0x133350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)47);
label_133354:
    // 0x133354: 0x2367821  addu        $t7, $s1, $s6
    ctx->pc = 0x133354u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_133358:
    // 0x133358: 0x1e2880a  movz        $s1, $t7, $v0
    ctx->pc = 0x133358u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 15));
label_13335c:
    // 0x13335c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13335cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_133360:
    // 0x133360: 0xc04cc74  jal         func_1331D0
label_133364:
    if (ctx->pc == 0x133364u) {
        ctx->pc = 0x133364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133360u;
        // 0x133364: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133368u;
        goto label_133368;
    }
    ctx->pc = 0x133360u;
    SET_GPR_U32(ctx, 31, 0x133368u);
    ctx->pc = 0x133364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133360u;
    // 0x133364: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1331D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1331D0u, 0x133360u, 0x133368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133368u;
label_133368:
    // 0x133368: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x133368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_13336c:
    // 0x13336c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_133370:
    if (ctx->pc == 0x133370u) {
        ctx->pc = 0x133374u;
        goto label_133374;
    }
    ctx->pc = 0x13336Cu;
    {
        const bool branch_taken_0x13336c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13336c) {
            ctx->pc = 0x13337Cu;
            goto label_13337c;
        }
    }
    ctx->pc = 0x133374u;
label_133374:
    // 0x133374: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x133374u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133378:
    // 0x133378: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x133378u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_13337c:
    // 0x13337c: 0x1e200003  bgtz        $s1, . + 4 + (0x3 << 2)
label_133380:
    if (ctx->pc == 0x133380u) {
        ctx->pc = 0x133380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13337Cu;
        // 0x133380: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133384u;
        goto label_133384;
    }
    ctx->pc = 0x13337Cu;
    {
        const bool branch_taken_0x13337c = (GPR_S64(ctx, 17) > 0);
        ctx->pc = 0x133380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13337Cu;
        // 0x133380: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13337c) {
            ctx->pc = 0x13338Cu;
            goto label_13338c;
        }
    }
    ctx->pc = 0x133384u;
label_133384:
    // 0x133384: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x133384u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_133388:
    // 0x133388: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x133388u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_13338c:
    // 0x13338c: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x13338cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_133390:
    // 0x133390: 0x40f809  jalr        $v0
label_133394:
    if (ctx->pc == 0x133394u) {
        ctx->pc = 0x133394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133390u;
        // 0x133394: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133398u;
        goto label_133398;
    }
    ctx->pc = 0x133390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x133398u);
        ctx->pc = 0x133394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133390u;
        // 0x133394: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133390u, 0x133398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x133398u;
label_133398:
    // 0x133398: 0x3842002e  xori        $v0, $v0, 0x2E
    ctx->pc = 0x133398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)46);
label_13339c:
    // 0x13339c: 0x2967821  addu        $t7, $s4, $s6
    ctx->pc = 0x13339cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
label_1333a0:
    // 0x1333a0: 0x1e2a00a  movz        $s4, $t7, $v0
    ctx->pc = 0x1333a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 15));
label_1333a4:
    // 0x1333a4: 0x1e800004  bgtz        $s4, . + 4 + (0x4 << 2)
label_1333a8:
    if (ctx->pc == 0x1333A8u) {
        ctx->pc = 0x1333A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333A4u;
        // 0x1333a8: 0x2a8f000d  slti        $t7, $s4, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1333ACu;
        goto label_1333ac;
    }
    ctx->pc = 0x1333A4u;
    {
        const bool branch_taken_0x1333a4 = (GPR_S64(ctx, 20) > 0);
        ctx->pc = 0x1333A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333A4u;
        // 0x1333a8: 0x2a8f000d  slti        $t7, $s4, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1333a4) {
            ctx->pc = 0x1333B8u;
            goto label_1333b8;
        }
    }
    ctx->pc = 0x1333ACu;
label_1333ac:
    // 0x1333ac: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1333acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1333b0:
    // 0x1333b0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1333b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_1333b4:
    // 0x1333b4: 0x2a8f000d  slti        $t7, $s4, 0xD
    ctx->pc = 0x1333b4u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
label_1333b8:
    // 0x1333b8: 0x15e00003  bnez        $t7, . + 4 + (0x3 << 2)
label_1333bc:
    if (ctx->pc == 0x1333BCu) {
        ctx->pc = 0x1333BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333B8u;
        // 0x1333bc: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1333C0u;
        goto label_1333c0;
    }
    ctx->pc = 0x1333B8u;
    {
        const bool branch_taken_0x1333b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1333BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333B8u;
        // 0x1333bc: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1333b8) {
            ctx->pc = 0x1333C8u;
            goto label_1333c8;
        }
    }
    ctx->pc = 0x1333C0u;
label_1333c0:
    // 0x1333c0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1333c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1333c4:
    // 0x1333c4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1333c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1333c8:
    // 0x1333c8: 0x8de20000  lw          $v0, 0x0($t7)
    ctx->pc = 0x1333c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1333cc:
    // 0x1333cc: 0x40f809  jalr        $v0
label_1333d0:
    if (ctx->pc == 0x1333D0u) {
        ctx->pc = 0x1333D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333CCu;
        // 0x1333d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1333D4u;
        goto label_1333d4;
    }
    ctx->pc = 0x1333CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1333D4u);
        ctx->pc = 0x1333D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333CCu;
        // 0x1333d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1333CCu, 0x1333D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1333D4u;
label_1333d4:
    // 0x1333d4: 0x3842002d  xori        $v0, $v0, 0x2D
    ctx->pc = 0x1333d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)45);
label_1333d8:
    // 0x1333d8: 0x2167821  addu        $t7, $s0, $s6
    ctx->pc = 0x1333d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
label_1333dc:
    // 0x1333dc: 0x1e2800a  movz        $s0, $t7, $v0
    ctx->pc = 0x1333dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_1333e0:
    // 0x1333e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1333e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1333e4:
    // 0x1333e4: 0x240f0063  addiu       $t7, $zero, 0x63
    ctx->pc = 0x1333e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1333e8:
    // 0x1333e8: 0x2a0d0000  slti        $t5, $s0, 0x0
    ctx->pc = 0x1333e8u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)0) ? 1 : 0);
label_1333ec:
    // 0x1333ec: 0x1ed800b  movn        $s0, $t7, $t5
    ctx->pc = 0x1333ecu;
    if (GPR_U64(ctx, 13) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 15));
label_1333f0:
    // 0x1333f0: 0x2a0e0064  slti        $t6, $s0, 0x64
    ctx->pc = 0x1333f0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)100) ? 1 : 0);
label_1333f4:
    // 0x1333f4: 0xe800a  movz        $s0, $zero, $t6
    ctx->pc = 0x1333f4u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1333f8:
    // 0x1333f8: 0xc04cc74  jal         func_1331D0
label_1333fc:
    if (ctx->pc == 0x1333FCu) {
        ctx->pc = 0x1333FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1333F8u;
        // 0x1333fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133400u;
        goto label_133400;
    }
    ctx->pc = 0x1333F8u;
    SET_GPR_U32(ctx, 31, 0x133400u);
    ctx->pc = 0x1333FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1333F8u;
    // 0x1333fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1331D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1331D0u, 0x1333F8u, 0x133400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133400u;
label_133400:
    // 0x133400: 0x51782a  slt         $t7, $v0, $s1
    ctx->pc = 0x133400u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_133404:
    // 0x133404: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x133404u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_133408:
    // 0x133408: 0x39ef0000  xori        $t7, $t7, 0x0
    ctx->pc = 0x133408u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)0);
label_13340c:
    // 0x13340c: 0xae74000c  sw          $s4, 0xC($s3)
    ctx->pc = 0x13340cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 20));
label_133410:
    // 0x133410: 0x4f880b  movn        $s1, $v0, $t7
    ctx->pc = 0x133410u;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_133414:
    // 0x133414: 0xae750014  sw          $s5, 0x14($s3)
    ctx->pc = 0x133414u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 21));
label_133418:
    // 0x133418: 0xae710010  sw          $s1, 0x10($s3)
    ctx->pc = 0x133418u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 17));
label_13341c:
    // 0x13341c: 0x12c00003  beqz        $s6, . + 4 + (0x3 << 2)
label_133420:
    if (ctx->pc == 0x133420u) {
        ctx->pc = 0x133420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13341Cu;
        // 0x133420: 0xae770018  sw          $s7, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133424u;
        goto label_133424;
    }
    ctx->pc = 0x13341Cu;
    {
        const bool branch_taken_0x13341c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x133420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13341Cu;
        // 0x133420: 0xae770018  sw          $s7, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13341c) {
            ctx->pc = 0x13342Cu;
            goto label_13342c;
        }
    }
    ctx->pc = 0x133424u;
label_133424:
    // 0x133424: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x133424u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_133428:
    // 0x133428: 0xa26f0005  sb          $t7, 0x5($s3)
    ctx->pc = 0x133428u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 15));
label_13342c:
    // 0x13342c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x13342cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_133430:
    // 0x133430: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x133430u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_133434:
    // 0x133434: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x133434u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_133438:
    // 0x133438: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x133438u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_13343c:
    // 0x13343c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x13343cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_133440:
    // 0x133440: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x133440u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_133444:
    // 0x133444: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x133444u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_133448:
    // 0x133448: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x133448u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_13344c:
    // 0x13344c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13344cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_133450:
    // 0x133450: 0x3e00008  jr          $ra
label_133454:
    if (ctx->pc == 0x133454u) {
        ctx->pc = 0x133454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133450u;
        // 0x133454: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x133458u;
        goto label_fallthrough_0x133450;
    }
    ctx->pc = 0x133450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133450u;
        // 0x133454: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x133450:
    ctx->pc = 0x133458u;
}
