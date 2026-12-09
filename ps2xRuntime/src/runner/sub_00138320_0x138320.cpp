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

// Function: sub_00138320
// Address: 0x138320 - 0x138608
void sub_00138320_0x138320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138320_0x138320");
#endif

    switch (ctx->pc) {
        case 0x138320u: goto label_138320;
        case 0x138324u: goto label_138324;
        case 0x138328u: goto label_138328;
        case 0x13832cu: goto label_13832c;
        case 0x138330u: goto label_138330;
        case 0x138334u: goto label_138334;
        case 0x138338u: goto label_138338;
        case 0x13833cu: goto label_13833c;
        case 0x138340u: goto label_138340;
        case 0x138344u: goto label_138344;
        case 0x138348u: goto label_138348;
        case 0x13834cu: goto label_13834c;
        case 0x138350u: goto label_138350;
        case 0x138354u: goto label_138354;
        case 0x138358u: goto label_138358;
        case 0x13835cu: goto label_13835c;
        case 0x138360u: goto label_138360;
        case 0x138364u: goto label_138364;
        case 0x138368u: goto label_138368;
        case 0x13836cu: goto label_13836c;
        case 0x138370u: goto label_138370;
        case 0x138374u: goto label_138374;
        case 0x138378u: goto label_138378;
        case 0x13837cu: goto label_13837c;
        case 0x138380u: goto label_138380;
        case 0x138384u: goto label_138384;
        case 0x138388u: goto label_138388;
        case 0x13838cu: goto label_13838c;
        case 0x138390u: goto label_138390;
        case 0x138394u: goto label_138394;
        case 0x138398u: goto label_138398;
        case 0x13839cu: goto label_13839c;
        case 0x1383a0u: goto label_1383a0;
        case 0x1383a4u: goto label_1383a4;
        case 0x1383a8u: goto label_1383a8;
        case 0x1383acu: goto label_1383ac;
        case 0x1383b0u: goto label_1383b0;
        case 0x1383b4u: goto label_1383b4;
        case 0x1383b8u: goto label_1383b8;
        case 0x1383bcu: goto label_1383bc;
        case 0x1383c0u: goto label_1383c0;
        case 0x1383c4u: goto label_1383c4;
        case 0x1383c8u: goto label_1383c8;
        case 0x1383ccu: goto label_1383cc;
        case 0x1383d0u: goto label_1383d0;
        case 0x1383d4u: goto label_1383d4;
        case 0x1383d8u: goto label_1383d8;
        case 0x1383dcu: goto label_1383dc;
        case 0x1383e0u: goto label_1383e0;
        case 0x1383e4u: goto label_1383e4;
        case 0x1383e8u: goto label_1383e8;
        case 0x1383ecu: goto label_1383ec;
        case 0x1383f0u: goto label_1383f0;
        case 0x1383f4u: goto label_1383f4;
        case 0x1383f8u: goto label_1383f8;
        case 0x1383fcu: goto label_1383fc;
        case 0x138400u: goto label_138400;
        case 0x138404u: goto label_138404;
        case 0x138408u: goto label_138408;
        case 0x13840cu: goto label_13840c;
        case 0x138410u: goto label_138410;
        case 0x138414u: goto label_138414;
        case 0x138418u: goto label_138418;
        case 0x13841cu: goto label_13841c;
        case 0x138420u: goto label_138420;
        case 0x138424u: goto label_138424;
        case 0x138428u: goto label_138428;
        case 0x13842cu: goto label_13842c;
        case 0x138430u: goto label_138430;
        case 0x138434u: goto label_138434;
        case 0x138438u: goto label_138438;
        case 0x13843cu: goto label_13843c;
        case 0x138440u: goto label_138440;
        case 0x138444u: goto label_138444;
        case 0x138448u: goto label_138448;
        case 0x13844cu: goto label_13844c;
        case 0x138450u: goto label_138450;
        case 0x138454u: goto label_138454;
        case 0x138458u: goto label_138458;
        case 0x13845cu: goto label_13845c;
        case 0x138460u: goto label_138460;
        case 0x138464u: goto label_138464;
        case 0x138468u: goto label_138468;
        case 0x13846cu: goto label_13846c;
        case 0x138470u: goto label_138470;
        case 0x138474u: goto label_138474;
        case 0x138478u: goto label_138478;
        case 0x13847cu: goto label_13847c;
        case 0x138480u: goto label_138480;
        case 0x138484u: goto label_138484;
        case 0x138488u: goto label_138488;
        case 0x13848cu: goto label_13848c;
        case 0x138490u: goto label_138490;
        case 0x138494u: goto label_138494;
        case 0x138498u: goto label_138498;
        case 0x13849cu: goto label_13849c;
        case 0x1384a0u: goto label_1384a0;
        case 0x1384a4u: goto label_1384a4;
        case 0x1384a8u: goto label_1384a8;
        case 0x1384acu: goto label_1384ac;
        case 0x1384b0u: goto label_1384b0;
        case 0x1384b4u: goto label_1384b4;
        case 0x1384b8u: goto label_1384b8;
        case 0x1384bcu: goto label_1384bc;
        case 0x1384c0u: goto label_1384c0;
        case 0x1384c4u: goto label_1384c4;
        case 0x1384c8u: goto label_1384c8;
        case 0x1384ccu: goto label_1384cc;
        case 0x1384d0u: goto label_1384d0;
        case 0x1384d4u: goto label_1384d4;
        case 0x1384d8u: goto label_1384d8;
        case 0x1384dcu: goto label_1384dc;
        case 0x1384e0u: goto label_1384e0;
        case 0x1384e4u: goto label_1384e4;
        case 0x1384e8u: goto label_1384e8;
        case 0x1384ecu: goto label_1384ec;
        case 0x1384f0u: goto label_1384f0;
        case 0x1384f4u: goto label_1384f4;
        case 0x1384f8u: goto label_1384f8;
        case 0x1384fcu: goto label_1384fc;
        case 0x138500u: goto label_138500;
        case 0x138504u: goto label_138504;
        case 0x138508u: goto label_138508;
        case 0x13850cu: goto label_13850c;
        case 0x138510u: goto label_138510;
        case 0x138514u: goto label_138514;
        case 0x138518u: goto label_138518;
        case 0x13851cu: goto label_13851c;
        case 0x138520u: goto label_138520;
        case 0x138524u: goto label_138524;
        case 0x138528u: goto label_138528;
        case 0x13852cu: goto label_13852c;
        case 0x138530u: goto label_138530;
        case 0x138534u: goto label_138534;
        case 0x138538u: goto label_138538;
        case 0x13853cu: goto label_13853c;
        case 0x138540u: goto label_138540;
        case 0x138544u: goto label_138544;
        case 0x138548u: goto label_138548;
        case 0x13854cu: goto label_13854c;
        case 0x138550u: goto label_138550;
        case 0x138554u: goto label_138554;
        case 0x138558u: goto label_138558;
        case 0x13855cu: goto label_13855c;
        case 0x138560u: goto label_138560;
        case 0x138564u: goto label_138564;
        case 0x138568u: goto label_138568;
        case 0x13856cu: goto label_13856c;
        case 0x138570u: goto label_138570;
        case 0x138574u: goto label_138574;
        case 0x138578u: goto label_138578;
        case 0x13857cu: goto label_13857c;
        case 0x138580u: goto label_138580;
        case 0x138584u: goto label_138584;
        case 0x138588u: goto label_138588;
        case 0x13858cu: goto label_13858c;
        case 0x138590u: goto label_138590;
        case 0x138594u: goto label_138594;
        case 0x138598u: goto label_138598;
        case 0x13859cu: goto label_13859c;
        case 0x1385a0u: goto label_1385a0;
        case 0x1385a4u: goto label_1385a4;
        case 0x1385a8u: goto label_1385a8;
        case 0x1385acu: goto label_1385ac;
        case 0x1385b0u: goto label_1385b0;
        case 0x1385b4u: goto label_1385b4;
        case 0x1385b8u: goto label_1385b8;
        case 0x1385bcu: goto label_1385bc;
        case 0x1385c0u: goto label_1385c0;
        case 0x1385c4u: goto label_1385c4;
        case 0x1385c8u: goto label_1385c8;
        case 0x1385ccu: goto label_1385cc;
        case 0x1385d0u: goto label_1385d0;
        case 0x1385d4u: goto label_1385d4;
        case 0x1385d8u: goto label_1385d8;
        case 0x1385dcu: goto label_1385dc;
        case 0x1385e0u: goto label_1385e0;
        case 0x1385e4u: goto label_1385e4;
        case 0x1385e8u: goto label_1385e8;
        case 0x1385ecu: goto label_1385ec;
        case 0x1385f0u: goto label_1385f0;
        case 0x1385f4u: goto label_1385f4;
        case 0x1385f8u: goto label_1385f8;
        case 0x1385fcu: goto label_1385fc;
        case 0x138600u: goto label_138600;
        case 0x138604u: goto label_138604;
        default: break;
    }

    ctx->pc = 0x138320u;

label_138320:
    // 0x138320: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x138320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_138324:
    // 0x138324: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x138324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_138328:
    // 0x138328: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x138328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_13832c:
    // 0x13832c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x13832cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_138330:
    // 0x138330: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x138330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_138334:
    // 0x138334: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x138334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_138338:
    // 0x138338: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x138338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_13833c:
    // 0x13833c: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x13833cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_138340:
    // 0x138340: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x138340u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_138344:
    // 0x138344: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x138344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_138348:
    // 0x138348: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x138348u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13834c:
    // 0x13834c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x13834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_138350:
    // 0x138350: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x138350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_138354:
    // 0x138354: 0xc04df60  jal         func_137D80
label_138358:
    if (ctx->pc == 0x138358u) {
        ctx->pc = 0x138358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138354u;
        // 0x138358: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13835Cu;
        goto label_13835c;
    }
    ctx->pc = 0x138354u;
    SET_GPR_U32(ctx, 31, 0x13835Cu);
    ctx->pc = 0x138358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138354u;
    // 0x138358: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x138354u, 0x13835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13835Cu;
label_13835c:
    // 0x13835c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x13835cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_138360:
    // 0x138360: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x138360u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138364:
    // 0x138364: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x138364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_138368:
    // 0x138368: 0x40f809  jalr        $v0
label_13836c:
    if (ctx->pc == 0x13836Cu) {
        ctx->pc = 0x13836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138368u;
        // 0x13836c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138370u;
        goto label_138370;
    }
    ctx->pc = 0x138368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138370u);
        ctx->pc = 0x13836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138368u;
        // 0x13836c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138368u, 0x138370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138370u;
label_138370:
    // 0x138370: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x138370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_138374:
    // 0x138374: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x138374u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_138378:
    // 0x138378: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x138378u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13837c:
    // 0x13837c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x13837cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_138380:
    // 0x138380: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x138380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138384:
    // 0x138384: 0xc04dc4a  jal         func_137128
label_138388:
    if (ctx->pc == 0x138388u) {
        ctx->pc = 0x138388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138384u;
        // 0x138388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13838Cu;
        goto label_13838c;
    }
    ctx->pc = 0x138384u;
    SET_GPR_U32(ctx, 31, 0x13838Cu);
    ctx->pc = 0x138388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138384u;
    // 0x138388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137128u, 0x138384u, 0x13838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13838Cu;
label_13838c:
    // 0x13838c: 0xc04df60  jal         func_137D80
label_138390:
    if (ctx->pc == 0x138390u) {
        ctx->pc = 0x138390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13838Cu;
        // 0x138390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138394u;
        goto label_138394;
    }
    ctx->pc = 0x13838Cu;
    SET_GPR_U32(ctx, 31, 0x138394u);
    ctx->pc = 0x138390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13838Cu;
    // 0x138390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x13838Cu, 0x138394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138394u;
label_138394:
    // 0x138394: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x138394u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138398:
    // 0x138398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13839c:
    // 0x13839c: 0x8de20010  lw          $v0, 0x10($t7)
    ctx->pc = 0x13839cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 16)));
label_1383a0:
    // 0x1383a0: 0x40f809  jalr        $v0
label_1383a4:
    if (ctx->pc == 0x1383A4u) {
        ctx->pc = 0x1383A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383A0u;
        // 0x1383a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1383A8u;
        goto label_1383a8;
    }
    ctx->pc = 0x1383A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1383A8u);
        ctx->pc = 0x1383A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383A0u;
        // 0x1383a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1383A0u, 0x1383A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1383A8u;
label_1383a8:
    // 0x1383a8: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x1383a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1383ac:
    // 0x1383ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1383acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1383b0:
    // 0x1383b0: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x1383b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1383b4:
    // 0x1383b4: 0x1e27821  addu        $t7, $t7, $v0
    ctx->pc = 0x1383b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 2)));
label_1383b8:
    // 0x1383b8: 0xafae0008  sw          $t6, 0x8($sp)
    ctx->pc = 0x1383b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
label_1383bc:
    // 0x1383bc: 0xafaf000c  sw          $t7, 0xC($sp)
    ctx->pc = 0x1383bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
label_1383c0:
    // 0x1383c0: 0xc04df60  jal         func_137D80
label_1383c4:
    if (ctx->pc == 0x1383C4u) {
        ctx->pc = 0x1383C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383C0u;
        // 0x1383c4: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1383C8u;
        goto label_1383c8;
    }
    ctx->pc = 0x1383C0u;
    SET_GPR_U32(ctx, 31, 0x1383C8u);
    ctx->pc = 0x1383C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1383C0u;
    // 0x1383c4: 0xafaf0004  sw          $t7, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x1383C0u, 0x1383C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1383C8u;
label_1383c8:
    // 0x1383c8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1383c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1383cc:
    // 0x1383cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1383ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1383d0:
    // 0x1383d0: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1383d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1383d4:
    // 0x1383d4: 0x40f809  jalr        $v0
label_1383d8:
    if (ctx->pc == 0x1383D8u) {
        ctx->pc = 0x1383D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383D4u;
        // 0x1383d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1383DCu;
        goto label_1383dc;
    }
    ctx->pc = 0x1383D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1383DCu);
        ctx->pc = 0x1383D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383D4u;
        // 0x1383d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1383D4u, 0x1383DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1383DCu;
label_1383dc:
    // 0x1383dc: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1383dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1383e0:
    // 0x1383e0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1383e0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1383e4:
    // 0x1383e4: 0x8de2000c  lw          $v0, 0xC($t7)
    ctx->pc = 0x1383e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 12)));
label_1383e8:
    // 0x1383e8: 0x40f809  jalr        $v0
label_1383ec:
    if (ctx->pc == 0x1383ECu) {
        ctx->pc = 0x1383ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383E8u;
        // 0x1383ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1383F0u;
        goto label_1383f0;
    }
    ctx->pc = 0x1383E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1383F0u);
        ctx->pc = 0x1383ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383E8u;
        // 0x1383ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1383E8u, 0x1383F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1383F0u;
label_1383f0:
    // 0x1383f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1383f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1383f4:
    // 0x1383f4: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
label_1383f8:
    if (ctx->pc == 0x1383F8u) {
        ctx->pc = 0x1383F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383F4u;
        // 0x1383f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1383FCu;
        goto label_1383fc;
    }
    ctx->pc = 0x1383F4u;
    {
        const bool branch_taken_0x1383f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1383F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383F4u;
        // 0x1383f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1383f4) {
            ctx->pc = 0x138450u;
            goto label_138450;
        }
    }
    ctx->pc = 0x1383FCu;
label_1383fc:
    // 0x1383fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1383fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138400:
    // 0x138400: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x138400u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_138404:
    // 0x138404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x138404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138408:
    // 0x138408: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x138408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13840c:
    // 0x13840c: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x13840cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_138410:
    // 0x138410: 0x40f809  jalr        $v0
label_138414:
    if (ctx->pc == 0x138414u) {
        ctx->pc = 0x138414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138410u;
        // 0x138414: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138418u;
        goto label_138418;
    }
    ctx->pc = 0x138410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138418u);
        ctx->pc = 0x138414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138410u;
        // 0x138414: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138410u, 0x138418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138418u;
label_138418:
    // 0x138418: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x138418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13841c:
    // 0x13841c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13841cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138420:
    // 0x138420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x138420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138424:
    // 0x138424: 0x8de20038  lw          $v0, 0x38($t7)
    ctx->pc = 0x138424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 56)));
label_138428:
    // 0x138428: 0x40f809  jalr        $v0
label_13842c:
    if (ctx->pc == 0x13842Cu) {
        ctx->pc = 0x13842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138428u;
        // 0x13842c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138430u;
        goto label_138430;
    }
    ctx->pc = 0x138428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138430u);
        ctx->pc = 0x13842Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138428u;
        // 0x13842c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138428u, 0x138430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138430u;
label_138430:
    // 0x138430: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x138430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_138434:
    // 0x138434: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x138434u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_138438:
    // 0x138438: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x138438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_13843c:
    // 0x13843c: 0x2b0702b  sltu        $t6, $s5, $s0
    ctx->pc = 0x13843cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_138440:
    // 0x138440: 0x282782b  sltu        $t7, $s4, $v0
    ctx->pc = 0x138440u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_138444:
    // 0x138444: 0x20ea80b  movn        $s5, $s0, $t6
    ctx->pc = 0x138444u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
label_138448:
    // 0x138448: 0x1620ffed  bnez        $s1, . + 4 + (-0x13 << 2)
label_13844c:
    if (ctx->pc == 0x13844Cu) {
        ctx->pc = 0x13844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138448u;
        // 0x13844c: 0x4fa00b  movn        $s4, $v0, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138450u;
        goto label_138450;
    }
    ctx->pc = 0x138448u;
    {
        const bool branch_taken_0x138448 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x13844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138448u;
        // 0x13844c: 0x4fa00b  movn        $s4, $v0, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138448) {
            ctx->pc = 0x138400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138400;
        }
    }
    ctx->pc = 0x138450u;
label_138450:
    // 0x138450: 0xc04df60  jal         func_137D80
label_138454:
    if (ctx->pc == 0x138454u) {
        ctx->pc = 0x138454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138450u;
        // 0x138454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138458u;
        goto label_138458;
    }
    ctx->pc = 0x138450u;
    SET_GPR_U32(ctx, 31, 0x138458u);
    ctx->pc = 0x138454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138450u;
    // 0x138454: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x138450u, 0x138458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138458u;
label_138458:
    // 0x138458: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x138458u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13845c:
    // 0x13845c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13845cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138460:
    // 0x138460: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x138460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_138464:
    // 0x138464: 0x40f809  jalr        $v0
label_138468:
    if (ctx->pc == 0x138468u) {
        ctx->pc = 0x13846Cu;
        goto label_13846c;
    }
    ctx->pc = 0x138464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13846Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138464u, 0x13846Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13846Cu;
label_13846c:
    // 0x13846c: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x13846cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_138470:
    // 0x138470: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x138470u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_138474:
    // 0x138474: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x138474u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_138478:
    // 0x138478: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x138478u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_13847c:
    // 0x13847c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x13847cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_138480:
    // 0x138480: 0xafaf000c  sw          $t7, 0xC($sp)
    ctx->pc = 0x138480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
label_138484:
    // 0x138484: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x138484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_138488:
    // 0x138488: 0x40f809  jalr        $v0
label_13848c:
    if (ctx->pc == 0x13848Cu) {
        ctx->pc = 0x13848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138488u;
        // 0x13848c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138490u;
        goto label_138490;
    }
    ctx->pc = 0x138488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138490u);
        ctx->pc = 0x13848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138488u;
        // 0x13848c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138488u, 0x138490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138490u;
label_138490:
    // 0x138490: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x138490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138494:
    // 0x138494: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_138498:
    if (ctx->pc == 0x138498u) {
        ctx->pc = 0x138498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138494u;
        // 0x138498: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13849Cu;
        goto label_13849c;
    }
    ctx->pc = 0x138494u;
    {
        const bool branch_taken_0x138494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x138498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138494u;
        // 0x138498: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138494) {
            ctx->pc = 0x1384E4u;
            goto label_1384e4;
        }
    }
    ctx->pc = 0x13849Cu;
label_13849c:
    // 0x13849c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13849cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1384a0:
    // 0x1384a0: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1384a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1384a4:
    // 0x1384a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1384a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1384a8:
    // 0x1384a8: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x1384a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_1384ac:
    // 0x1384ac: 0x40f809  jalr        $v0
label_1384b0:
    if (ctx->pc == 0x1384B0u) {
        ctx->pc = 0x1384B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1384ACu;
        // 0x1384b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1384B4u;
        goto label_1384b4;
    }
    ctx->pc = 0x1384ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1384B4u);
        ctx->pc = 0x1384B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1384ACu;
        // 0x1384b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1384ACu, 0x1384B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1384B4u;
label_1384b4:
    // 0x1384b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1384b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1384b8:
    // 0x1384b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1384b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1384bc:
    // 0x1384bc: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x1384bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1384c0:
    // 0x1384c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1384c4:
    if (ctx->pc == 0x1384C4u) {
        ctx->pc = 0x1384C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1384C0u;
        // 0x1384c4: 0x27a7000c  addiu       $a3, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1384C8u;
        goto label_1384c8;
    }
    ctx->pc = 0x1384C0u;
    {
        const bool branch_taken_0x1384c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1384C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1384C0u;
        // 0x1384c4: 0x27a7000c  addiu       $a3, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1384c0) {
            ctx->pc = 0x1384D8u;
            goto label_1384d8;
        }
    }
    ctx->pc = 0x1384C8u;
label_1384c8:
    // 0x1384c8: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x1384c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1384cc:
    // 0x1384cc: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x1384ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_1384d0:
    // 0x1384d0: 0x1c0f809  jalr        $t6
label_1384d4:
    if (ctx->pc == 0x1384D4u) {
        ctx->pc = 0x1384D8u;
        goto label_1384d8;
    }
    ctx->pc = 0x1384D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x1384D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1384D0u, 0x1384D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1384D8u;
label_1384d8:
    // 0x1384d8: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x1384d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1384dc:
    // 0x1384dc: 0x5620fff1  bnel        $s1, $zero, . + 4 + (-0xF << 2)
label_1384e0:
    if (ctx->pc == 0x1384E0u) {
        ctx->pc = 0x1384E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1384DCu;
        // 0x1384e0: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1384E4u;
        goto label_1384e4;
    }
    ctx->pc = 0x1384DCu;
    {
        const bool branch_taken_0x1384dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1384dc) {
            ctx->pc = 0x1384E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1384DCu;
            // 0x1384e0: 0x8e2f0000  lw          $t7, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1384A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1384a4;
        }
    }
    ctx->pc = 0x1384E4u;
label_1384e4:
    // 0x1384e4: 0xc04df60  jal         func_137D80
label_1384e8:
    if (ctx->pc == 0x1384E8u) {
        ctx->pc = 0x1384E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1384E4u;
        // 0x1384e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1384ECu;
        goto label_1384ec;
    }
    ctx->pc = 0x1384E4u;
    SET_GPR_U32(ctx, 31, 0x1384ECu);
    ctx->pc = 0x1384E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1384E4u;
    // 0x1384e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x1384E4u, 0x1384ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1384ECu;
label_1384ec:
    // 0x1384ec: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x1384ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1384f0:
    // 0x1384f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1384f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1384f4:
    // 0x1384f4: 0x8de20004  lw          $v0, 0x4($t7)
    ctx->pc = 0x1384f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_1384f8:
    // 0x1384f8: 0x40f809  jalr        $v0
label_1384fc:
    if (ctx->pc == 0x1384FCu) {
        ctx->pc = 0x138500u;
        goto label_138500;
    }
    ctx->pc = 0x1384F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138500u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1384F8u, 0x138500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138500u;
label_138500:
    // 0x138500: 0x541023  subu        $v0, $v0, $s4
    ctx->pc = 0x138500u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_138504:
    // 0x138504: 0x8e4e0000  lw          $t6, 0x0($s2)
    ctx->pc = 0x138504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_138508:
    // 0x138508: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x138508u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_13850c:
    // 0x13850c: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x13850cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_138510:
    // 0x138510: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x138510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_138514:
    // 0x138514: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x138514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_138518:
    // 0x138518: 0xafaf000c  sw          $t7, 0xC($sp)
    ctx->pc = 0x138518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 15));
label_13851c:
    // 0x13851c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x13851cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_138520:
    // 0x138520: 0x8dc2000c  lw          $v0, 0xC($t6)
    ctx->pc = 0x138520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 12)));
label_138524:
    // 0x138524: 0x40f809  jalr        $v0
label_138528:
    if (ctx->pc == 0x138528u) {
        ctx->pc = 0x138528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138524u;
        // 0x138528: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13852Cu;
        goto label_13852c;
    }
    ctx->pc = 0x138524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13852Cu);
        ctx->pc = 0x138528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138524u;
        // 0x138528: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138524u, 0x13852Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13852Cu;
label_13852c:
    // 0x13852c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x13852cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138530:
    // 0x138530: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
label_138534:
    if (ctx->pc == 0x138534u) {
        ctx->pc = 0x138534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138530u;
        // 0x138534: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138538u;
        goto label_138538;
    }
    ctx->pc = 0x138530u;
    {
        const bool branch_taken_0x138530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x138534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138530u;
        // 0x138534: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138530) {
            ctx->pc = 0x138580u;
            goto label_138580;
        }
    }
    ctx->pc = 0x138538u;
label_138538:
    // 0x138538: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x138538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13853c:
    // 0x13853c: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x13853cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_138540:
    // 0x138540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x138540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138544:
    // 0x138544: 0x8de20020  lw          $v0, 0x20($t7)
    ctx->pc = 0x138544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 32)));
label_138548:
    // 0x138548: 0x40f809  jalr        $v0
label_13854c:
    if (ctx->pc == 0x13854Cu) {
        ctx->pc = 0x13854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138548u;
        // 0x13854c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138550u;
        goto label_138550;
    }
    ctx->pc = 0x138548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x138550u);
        ctx->pc = 0x13854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138548u;
        // 0x13854c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138548u, 0x138550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138550u;
label_138550:
    // 0x138550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x138550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_138554:
    // 0x138554: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x138554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_138558:
    // 0x138558: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x138558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_13855c:
    // 0x13855c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_138560:
    if (ctx->pc == 0x138560u) {
        ctx->pc = 0x138560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13855Cu;
        // 0x138560: 0x27a7000c  addiu       $a3, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138564u;
        goto label_138564;
    }
    ctx->pc = 0x13855Cu;
    {
        const bool branch_taken_0x13855c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x138560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13855Cu;
        // 0x138560: 0x27a7000c  addiu       $a3, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13855c) {
            ctx->pc = 0x138574u;
            goto label_138574;
        }
    }
    ctx->pc = 0x138564u;
label_138564:
    // 0x138564: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x138564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_138568:
    // 0x138568: 0x8dee003c  lw          $t6, 0x3C($t7)
    ctx->pc = 0x138568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_13856c:
    // 0x13856c: 0x1c0f809  jalr        $t6
label_138570:
    if (ctx->pc == 0x138570u) {
        ctx->pc = 0x138574u;
        goto label_138574;
    }
    ctx->pc = 0x13856Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x138574u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13856Cu, 0x138574u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x138574u;
label_138574:
    // 0x138574: 0x8e0f0000  lw          $t7, 0x0($s0)
    ctx->pc = 0x138574u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_138578:
    // 0x138578: 0x15e0fff0  bnez        $t7, . + 4 + (-0x10 << 2)
label_13857c:
    if (ctx->pc == 0x13857Cu) {
        ctx->pc = 0x13857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138578u;
        // 0x13857c: 0x1e0882d  daddu       $s1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138580u;
        goto label_138580;
    }
    ctx->pc = 0x138578u;
    {
        const bool branch_taken_0x138578 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x13857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138578u;
        // 0x13857c: 0x1e0882d  daddu       $s1, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138578) {
            ctx->pc = 0x13853Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13853c;
        }
    }
    ctx->pc = 0x138580u;
label_138580:
    // 0x138580: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x138580u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_138584:
    // 0x138584: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x138584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_138588:
    // 0x138588: 0xc04df60  jal         func_137D80
label_13858c:
    if (ctx->pc == 0x13858Cu) {
        ctx->pc = 0x13858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138588u;
        // 0x13858c: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138590u;
        goto label_138590;
    }
    ctx->pc = 0x138588u;
    SET_GPR_U32(ctx, 31, 0x138590u);
    ctx->pc = 0x13858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138588u;
    // 0x13858c: 0xafaf0008  sw          $t7, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x138588u, 0x138590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138590u;
label_138590:
    // 0x138590: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x138590u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_138594:
    // 0x138594: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x138594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_138598:
    // 0x138598: 0x8de20008  lw          $v0, 0x8($t7)
    ctx->pc = 0x138598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_13859c:
    // 0x13859c: 0x40f809  jalr        $v0
label_1385a0:
    if (ctx->pc == 0x1385A0u) {
        ctx->pc = 0x1385A4u;
        goto label_1385a4;
    }
    ctx->pc = 0x13859Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1385A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13859Cu, 0x1385A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1385A4u;
label_1385a4:
    // 0x1385a4: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1385a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_1385a8:
    // 0x1385a8: 0xc04df60  jal         func_137D80
label_1385ac:
    if (ctx->pc == 0x1385ACu) {
        ctx->pc = 0x1385ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1385A8u;
        // 0x1385ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1385B0u;
        goto label_1385b0;
    }
    ctx->pc = 0x1385A8u;
    SET_GPR_U32(ctx, 31, 0x1385B0u);
    ctx->pc = 0x1385ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1385A8u;
    // 0x1385ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137D80u, 0x1385A8u, 0x1385B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1385B0u;
label_1385b0:
    // 0x1385b0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x1385b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1385b4:
    // 0x1385b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1385b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1385b8:
    // 0x1385b8: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x1385b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_1385bc:
    // 0x1385bc: 0x40f809  jalr        $v0
label_1385c0:
    if (ctx->pc == 0x1385C0u) {
        ctx->pc = 0x1385C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1385BCu;
        // 0x1385c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1385C4u;
        goto label_1385c4;
    }
    ctx->pc = 0x1385BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1385C4u);
        ctx->pc = 0x1385C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1385BCu;
        // 0x1385c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1385BCu, 0x1385C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1385C4u;
label_1385c4:
    // 0x1385c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1385c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1385c8:
    // 0x1385c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1385c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1385cc:
    // 0x1385cc: 0x27a60008  addiu       $a2, $sp, 0x8
    ctx->pc = 0x1385ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1385d0:
    // 0x1385d0: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x1385d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
label_1385d4:
    // 0x1385d4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1385d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1385d8:
    // 0x1385d8: 0xc04dc4a  jal         func_137128
label_1385dc:
    if (ctx->pc == 0x1385DCu) {
        ctx->pc = 0x1385DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1385D8u;
        // 0x1385dc: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1385E0u;
        goto label_1385e0;
    }
    ctx->pc = 0x1385D8u;
    SET_GPR_U32(ctx, 31, 0x1385E0u);
    ctx->pc = 0x1385DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1385D8u;
    // 0x1385dc: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137128u, 0x1385D8u, 0x1385E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1385E0u;
label_1385e0:
    // 0x1385e0: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1385e0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1385e4:
    // 0x1385e4: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1385e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1385e8:
    // 0x1385e8: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1385e8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1385ec:
    // 0x1385ec: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1385ecu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_1385f0:
    // 0x1385f0: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1385f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1385f4:
    // 0x1385f4: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1385f4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_1385f8:
    // 0x1385f8: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1385f8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1385fc:
    // 0x1385fc: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1385fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_138600:
    // 0x138600: 0x3e00008  jr          $ra
label_138604:
    if (ctx->pc == 0x138604u) {
        ctx->pc = 0x138604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138600u;
        // 0x138604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x138608u;
        goto label_fallthrough_0x138600;
    }
    ctx->pc = 0x138600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138600u;
        // 0x138604: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x138600:
    ctx->pc = 0x138608u;
}
