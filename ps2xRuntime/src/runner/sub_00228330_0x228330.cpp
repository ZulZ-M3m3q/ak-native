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

// Function: sub_00228330
// Address: 0x228330 - 0x228640
void sub_00228330_0x228330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228330_0x228330");
#endif

    switch (ctx->pc) {
        case 0x228330u: goto label_228330;
        case 0x228334u: goto label_228334;
        case 0x228338u: goto label_228338;
        case 0x22833cu: goto label_22833c;
        case 0x228340u: goto label_228340;
        case 0x228344u: goto label_228344;
        case 0x228348u: goto label_228348;
        case 0x22834cu: goto label_22834c;
        case 0x228350u: goto label_228350;
        case 0x228354u: goto label_228354;
        case 0x228358u: goto label_228358;
        case 0x22835cu: goto label_22835c;
        case 0x228360u: goto label_228360;
        case 0x228364u: goto label_228364;
        case 0x228368u: goto label_228368;
        case 0x22836cu: goto label_22836c;
        case 0x228370u: goto label_228370;
        case 0x228374u: goto label_228374;
        case 0x228378u: goto label_228378;
        case 0x22837cu: goto label_22837c;
        case 0x228380u: goto label_228380;
        case 0x228384u: goto label_228384;
        case 0x228388u: goto label_228388;
        case 0x22838cu: goto label_22838c;
        case 0x228390u: goto label_228390;
        case 0x228394u: goto label_228394;
        case 0x228398u: goto label_228398;
        case 0x22839cu: goto label_22839c;
        case 0x2283a0u: goto label_2283a0;
        case 0x2283a4u: goto label_2283a4;
        case 0x2283a8u: goto label_2283a8;
        case 0x2283acu: goto label_2283ac;
        case 0x2283b0u: goto label_2283b0;
        case 0x2283b4u: goto label_2283b4;
        case 0x2283b8u: goto label_2283b8;
        case 0x2283bcu: goto label_2283bc;
        case 0x2283c0u: goto label_2283c0;
        case 0x2283c4u: goto label_2283c4;
        case 0x2283c8u: goto label_2283c8;
        case 0x2283ccu: goto label_2283cc;
        case 0x2283d0u: goto label_2283d0;
        case 0x2283d4u: goto label_2283d4;
        case 0x2283d8u: goto label_2283d8;
        case 0x2283dcu: goto label_2283dc;
        case 0x2283e0u: goto label_2283e0;
        case 0x2283e4u: goto label_2283e4;
        case 0x2283e8u: goto label_2283e8;
        case 0x2283ecu: goto label_2283ec;
        case 0x2283f0u: goto label_2283f0;
        case 0x2283f4u: goto label_2283f4;
        case 0x2283f8u: goto label_2283f8;
        case 0x2283fcu: goto label_2283fc;
        case 0x228400u: goto label_228400;
        case 0x228404u: goto label_228404;
        case 0x228408u: goto label_228408;
        case 0x22840cu: goto label_22840c;
        case 0x228410u: goto label_228410;
        case 0x228414u: goto label_228414;
        case 0x228418u: goto label_228418;
        case 0x22841cu: goto label_22841c;
        case 0x228420u: goto label_228420;
        case 0x228424u: goto label_228424;
        case 0x228428u: goto label_228428;
        case 0x22842cu: goto label_22842c;
        case 0x228430u: goto label_228430;
        case 0x228434u: goto label_228434;
        case 0x228438u: goto label_228438;
        case 0x22843cu: goto label_22843c;
        case 0x228440u: goto label_228440;
        case 0x228444u: goto label_228444;
        case 0x228448u: goto label_228448;
        case 0x22844cu: goto label_22844c;
        case 0x228450u: goto label_228450;
        case 0x228454u: goto label_228454;
        case 0x228458u: goto label_228458;
        case 0x22845cu: goto label_22845c;
        case 0x228460u: goto label_228460;
        case 0x228464u: goto label_228464;
        case 0x228468u: goto label_228468;
        case 0x22846cu: goto label_22846c;
        case 0x228470u: goto label_228470;
        case 0x228474u: goto label_228474;
        case 0x228478u: goto label_228478;
        case 0x22847cu: goto label_22847c;
        case 0x228480u: goto label_228480;
        case 0x228484u: goto label_228484;
        case 0x228488u: goto label_228488;
        case 0x22848cu: goto label_22848c;
        case 0x228490u: goto label_228490;
        case 0x228494u: goto label_228494;
        case 0x228498u: goto label_228498;
        case 0x22849cu: goto label_22849c;
        case 0x2284a0u: goto label_2284a0;
        case 0x2284a4u: goto label_2284a4;
        case 0x2284a8u: goto label_2284a8;
        case 0x2284acu: goto label_2284ac;
        case 0x2284b0u: goto label_2284b0;
        case 0x2284b4u: goto label_2284b4;
        case 0x2284b8u: goto label_2284b8;
        case 0x2284bcu: goto label_2284bc;
        case 0x2284c0u: goto label_2284c0;
        case 0x2284c4u: goto label_2284c4;
        case 0x2284c8u: goto label_2284c8;
        case 0x2284ccu: goto label_2284cc;
        case 0x2284d0u: goto label_2284d0;
        case 0x2284d4u: goto label_2284d4;
        case 0x2284d8u: goto label_2284d8;
        case 0x2284dcu: goto label_2284dc;
        case 0x2284e0u: goto label_2284e0;
        case 0x2284e4u: goto label_2284e4;
        case 0x2284e8u: goto label_2284e8;
        case 0x2284ecu: goto label_2284ec;
        case 0x2284f0u: goto label_2284f0;
        case 0x2284f4u: goto label_2284f4;
        case 0x2284f8u: goto label_2284f8;
        case 0x2284fcu: goto label_2284fc;
        case 0x228500u: goto label_228500;
        case 0x228504u: goto label_228504;
        case 0x228508u: goto label_228508;
        case 0x22850cu: goto label_22850c;
        case 0x228510u: goto label_228510;
        case 0x228514u: goto label_228514;
        case 0x228518u: goto label_228518;
        case 0x22851cu: goto label_22851c;
        case 0x228520u: goto label_228520;
        case 0x228524u: goto label_228524;
        case 0x228528u: goto label_228528;
        case 0x22852cu: goto label_22852c;
        case 0x228530u: goto label_228530;
        case 0x228534u: goto label_228534;
        case 0x228538u: goto label_228538;
        case 0x22853cu: goto label_22853c;
        case 0x228540u: goto label_228540;
        case 0x228544u: goto label_228544;
        case 0x228548u: goto label_228548;
        case 0x22854cu: goto label_22854c;
        case 0x228550u: goto label_228550;
        case 0x228554u: goto label_228554;
        case 0x228558u: goto label_228558;
        case 0x22855cu: goto label_22855c;
        case 0x228560u: goto label_228560;
        case 0x228564u: goto label_228564;
        case 0x228568u: goto label_228568;
        case 0x22856cu: goto label_22856c;
        case 0x228570u: goto label_228570;
        case 0x228574u: goto label_228574;
        case 0x228578u: goto label_228578;
        case 0x22857cu: goto label_22857c;
        case 0x228580u: goto label_228580;
        case 0x228584u: goto label_228584;
        case 0x228588u: goto label_228588;
        case 0x22858cu: goto label_22858c;
        case 0x228590u: goto label_228590;
        case 0x228594u: goto label_228594;
        case 0x228598u: goto label_228598;
        case 0x22859cu: goto label_22859c;
        case 0x2285a0u: goto label_2285a0;
        case 0x2285a4u: goto label_2285a4;
        case 0x2285a8u: goto label_2285a8;
        case 0x2285acu: goto label_2285ac;
        case 0x2285b0u: goto label_2285b0;
        case 0x2285b4u: goto label_2285b4;
        case 0x2285b8u: goto label_2285b8;
        case 0x2285bcu: goto label_2285bc;
        case 0x2285c0u: goto label_2285c0;
        case 0x2285c4u: goto label_2285c4;
        case 0x2285c8u: goto label_2285c8;
        case 0x2285ccu: goto label_2285cc;
        case 0x2285d0u: goto label_2285d0;
        case 0x2285d4u: goto label_2285d4;
        case 0x2285d8u: goto label_2285d8;
        case 0x2285dcu: goto label_2285dc;
        case 0x2285e0u: goto label_2285e0;
        case 0x2285e4u: goto label_2285e4;
        case 0x2285e8u: goto label_2285e8;
        case 0x2285ecu: goto label_2285ec;
        case 0x2285f0u: goto label_2285f0;
        case 0x2285f4u: goto label_2285f4;
        case 0x2285f8u: goto label_2285f8;
        case 0x2285fcu: goto label_2285fc;
        case 0x228600u: goto label_228600;
        case 0x228604u: goto label_228604;
        case 0x228608u: goto label_228608;
        case 0x22860cu: goto label_22860c;
        case 0x228610u: goto label_228610;
        case 0x228614u: goto label_228614;
        case 0x228618u: goto label_228618;
        case 0x22861cu: goto label_22861c;
        case 0x228620u: goto label_228620;
        case 0x228624u: goto label_228624;
        case 0x228628u: goto label_228628;
        case 0x22862cu: goto label_22862c;
        case 0x228630u: goto label_228630;
        case 0x228634u: goto label_228634;
        case 0x228638u: goto label_228638;
        case 0x22863cu: goto label_22863c;
        default: break;
    }

    ctx->pc = 0x228330u;

label_228330:
    // 0x228330: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x228330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_228334:
    // 0x228334: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x228334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
label_228338:
    // 0x228338: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x228338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
label_22833c:
    // 0x22833c: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x22833cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
label_228340:
    // 0x228340: 0x2490011c  addiu       $s0, $a0, 0x11C
    ctx->pc = 0x228340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 284));
label_228344:
    // 0x228344: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x228344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
label_228348:
    // 0x228348: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x228348u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_22834c:
    // 0x22834c: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x22834cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
label_228350:
    // 0x228350: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x228350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
label_228354:
    // 0x228354: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x228354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
label_228358:
    // 0x228358: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x228358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
label_22835c:
    // 0x22835c: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_228360:
    if (ctx->pc == 0x228360u) {
        ctx->pc = 0x228360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22835Cu;
        // 0x228360: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228364u;
        goto label_228364;
    }
    ctx->pc = 0x22835Cu;
    {
        const bool branch_taken_0x22835c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x228360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22835Cu;
        // 0x228360: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22835c) {
            ctx->pc = 0x2283C8u;
            goto label_2283c8;
        }
    }
    ctx->pc = 0x228364u;
label_228364:
    // 0x228364: 0x8c84011c  lw          $a0, 0x11C($a0)
    ctx->pc = 0x228364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 284)));
label_228368:
    // 0x228368: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_22836c:
    if (ctx->pc == 0x22836Cu) {
        ctx->pc = 0x22836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228368u;
        // 0x22836c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228370u;
        goto label_228370;
    }
    ctx->pc = 0x228368u;
    {
        const bool branch_taken_0x228368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228368) {
            ctx->pc = 0x22836Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228368u;
            // 0x22836c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2283C0u;
            goto label_2283c0;
        }
    }
    ctx->pc = 0x228370u;
label_228370:
    // 0x228370: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228370u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228374:
    // 0x228374: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228374u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228378:
    // 0x228378: 0x1e0f809  jalr        $t7
label_22837c:
    if (ctx->pc == 0x22837Cu) {
        ctx->pc = 0x228380u;
        goto label_228380;
    }
    ctx->pc = 0x228378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228380u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228378u, 0x228380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228380u;
label_228380:
    // 0x228380: 0x8e84011c  lw          $a0, 0x11C($s4)
    ctx->pc = 0x228380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
label_228384:
    // 0x228384: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228388:
    // 0x228388: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22838c:
    // 0x22838c: 0x40f809  jalr        $v0
label_228390:
    if (ctx->pc == 0x228390u) {
        ctx->pc = 0x228394u;
        goto label_228394;
    }
    ctx->pc = 0x22838Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22838Cu, 0x228394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228394u;
label_228394:
    // 0x228394: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228398:
    if (ctx->pc == 0x228398u) {
        ctx->pc = 0x228398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228394u;
        // 0x228398: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22839Cu;
        goto label_22839c;
    }
    ctx->pc = 0x228394u;
    {
        const bool branch_taken_0x228394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228394) {
            ctx->pc = 0x228398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228394u;
            // 0x228398: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2283BCu;
            goto label_2283bc;
        }
    }
    ctx->pc = 0x22839Cu;
label_22839c:
    // 0x22839c: 0x8e84011c  lw          $a0, 0x11C($s4)
    ctx->pc = 0x22839cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 284)));
label_2283a0:
    // 0x2283a0: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2283a4:
    if (ctx->pc == 0x2283A4u) {
        ctx->pc = 0x2283A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283A0u;
        // 0x2283a4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2283A8u;
        goto label_2283a8;
    }
    ctx->pc = 0x2283A0u;
    {
        const bool branch_taken_0x2283a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283a0) {
            ctx->pc = 0x2283A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2283A0u;
            // 0x2283a4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2283BCu;
            goto label_2283bc;
        }
    }
    ctx->pc = 0x2283A8u;
label_2283a8:
    // 0x2283a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2283a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2283ac:
    // 0x2283ac: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2283acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2283b0:
    // 0x2283b0: 0x1e0f809  jalr        $t7
label_2283b4:
    if (ctx->pc == 0x2283B4u) {
        ctx->pc = 0x2283B8u;
        goto label_2283b8;
    }
    ctx->pc = 0x2283B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2283B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2283B0u, 0x2283B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2283B8u;
label_2283b8:
    // 0x2283b8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2283b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2283bc:
    // 0x2283bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2283bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2283c0:
    // 0x2283c0: 0xc089e34  jal         func_2278D0
label_2283c4:
    if (ctx->pc == 0x2283C4u) {
        ctx->pc = 0x2283C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283C0u;
        // 0x2283c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2283C8u;
        goto label_2283c8;
    }
    ctx->pc = 0x2283C0u;
    SET_GPR_U32(ctx, 31, 0x2283C8u);
    ctx->pc = 0x2283C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2283C0u;
    // 0x2283c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2283C0u, 0x2283C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2283C8u;
label_2283c8:
    // 0x2283c8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2283c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2283cc:
    // 0x2283cc: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2283d0:
    if (ctx->pc == 0x2283D0u) {
        ctx->pc = 0x2283D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283CCu;
        // 0x2283d0: 0x8e900140  lw          $s0, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2283D4u;
        goto label_2283d4;
    }
    ctx->pc = 0x2283CCu;
    {
        const bool branch_taken_0x2283cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2283cc) {
            ctx->pc = 0x2283D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2283CCu;
            // 0x2283d0: 0x8e900140  lw          $s0, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228424u;
            goto label_228424;
        }
    }
    ctx->pc = 0x2283D4u;
label_2283d4:
    // 0x2283d4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2283d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2283d8:
    // 0x2283d8: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2283d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2283dc:
    // 0x2283dc: 0x1e0f809  jalr        $t7
label_2283e0:
    if (ctx->pc == 0x2283E0u) {
        ctx->pc = 0x2283E4u;
        goto label_2283e4;
    }
    ctx->pc = 0x2283DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2283E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2283DCu, 0x2283E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2283E4u;
label_2283e4:
    // 0x2283e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2283e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2283e8:
    // 0x2283e8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2283e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2283ec:
    // 0x2283ec: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2283ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2283f0:
    // 0x2283f0: 0x40f809  jalr        $v0
label_2283f4:
    if (ctx->pc == 0x2283F4u) {
        ctx->pc = 0x2283F8u;
        goto label_2283f8;
    }
    ctx->pc = 0x2283F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2283F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2283F0u, 0x2283F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2283F8u;
label_2283f8:
    // 0x2283f8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2283fc:
    if (ctx->pc == 0x2283FCu) {
        ctx->pc = 0x2283FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2283F8u;
        // 0x2283fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228400u;
        goto label_228400;
    }
    ctx->pc = 0x2283F8u;
    {
        const bool branch_taken_0x2283f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2283f8) {
            ctx->pc = 0x2283FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2283F8u;
            // 0x2283fc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228420u;
            goto label_228420;
        }
    }
    ctx->pc = 0x228400u;
label_228400:
    // 0x228400: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228404:
    // 0x228404: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228408:
    if (ctx->pc == 0x228408u) {
        ctx->pc = 0x228408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228404u;
        // 0x228408: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22840Cu;
        goto label_22840c;
    }
    ctx->pc = 0x228404u;
    {
        const bool branch_taken_0x228404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228404) {
            ctx->pc = 0x228408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228404u;
            // 0x228408: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228420u;
            goto label_228420;
        }
    }
    ctx->pc = 0x22840Cu;
label_22840c:
    // 0x22840c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22840cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228410:
    // 0x228410: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228410u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228414:
    // 0x228414: 0x1e0f809  jalr        $t7
label_228418:
    if (ctx->pc == 0x228418u) {
        ctx->pc = 0x22841Cu;
        goto label_22841c;
    }
    ctx->pc = 0x228414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22841Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228414u, 0x22841Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22841Cu;
label_22841c:
    // 0x22841c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x22841cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_228420:
    // 0x228420: 0x8e900140  lw          $s0, 0x140($s4)
    ctx->pc = 0x228420u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_228424:
    // 0x228424: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x228424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228428:
    // 0x228428: 0x8e91013c  lw          $s1, 0x13C($s4)
    ctx->pc = 0x228428u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 316)));
label_22842c:
    // 0x22842c: 0x26920138  addiu       $s2, $s4, 0x138
    ctx->pc = 0x22842cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 312));
label_228430:
    // 0x228430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x228430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228434:
    // 0x228434: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x228434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_228438:
    // 0x228438: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x228438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22843c:
    // 0x22843c: 0xc089e70  jal         func_2279C0
label_228440:
    if (ctx->pc == 0x228440u) {
        ctx->pc = 0x228440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22843Cu;
        // 0x228440: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228444u;
        goto label_228444;
    }
    ctx->pc = 0x22843Cu;
    SET_GPR_U32(ctx, 31, 0x228444u);
    ctx->pc = 0x228440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22843Cu;
    // 0x228440: 0x2118023  subu        $s0, $s0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2279C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2279C0u, 0x22843Cu, 0x228444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228444u;
label_228444:
    // 0x228444: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x228444u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
label_228448:
    // 0x228448: 0x8e850140  lw          $a1, 0x140($s4)
    ctx->pc = 0x228448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_22844c:
    // 0x22844c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22844cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228450:
    // 0x228450: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x228450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228454:
    // 0x228454: 0xc089ea0  jal         func_227A80
label_228458:
    if (ctx->pc == 0x228458u) {
        ctx->pc = 0x228458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228454u;
        // 0x228458: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22845Cu;
        goto label_22845c;
    }
    ctx->pc = 0x228454u;
    SET_GPR_U32(ctx, 31, 0x22845Cu);
    ctx->pc = 0x228458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228454u;
    // 0x228458: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227A80u, 0x228454u, 0x22845Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22845Cu;
label_22845c:
    // 0x22845c: 0x3a0b02d  daddu       $s6, $sp, $zero
    ctx->pc = 0x22845cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_228460:
    // 0x228460: 0x8e4f0008  lw          $t7, 0x8($s2)
    ctx->pc = 0x228460u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_228464:
    // 0x228464: 0x280982d  daddu       $s3, $s4, $zero
    ctx->pc = 0x228464u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_228468:
    // 0x228468: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x228468u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_22846c:
    // 0x22846c: 0x1f07823  subu        $t7, $t7, $s0
    ctx->pc = 0x22846cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_228470:
    // 0x228470: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x228470u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_228474:
    // 0x228474: 0x26700128  addiu       $s0, $s3, 0x128
    ctx->pc = 0x228474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 296));
label_228478:
    // 0x228478: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_22847c:
    if (ctx->pc == 0x22847Cu) {
        ctx->pc = 0x22847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228478u;
        // 0x22847c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228480u;
        goto label_228480;
    }
    ctx->pc = 0x228478u;
    {
        const bool branch_taken_0x228478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x22847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228478u;
        // 0x22847c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228478) {
            ctx->pc = 0x2284E4u;
            goto label_2284e4;
        }
    }
    ctx->pc = 0x228480u;
label_228480:
    // 0x228480: 0x8e640128  lw          $a0, 0x128($s3)
    ctx->pc = 0x228480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 296)));
label_228484:
    // 0x228484: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_228488:
    if (ctx->pc == 0x228488u) {
        ctx->pc = 0x228488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228484u;
        // 0x228488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22848Cu;
        goto label_22848c;
    }
    ctx->pc = 0x228484u;
    {
        const bool branch_taken_0x228484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228484) {
            ctx->pc = 0x228488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228484u;
            // 0x228488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2284DCu;
            goto label_2284dc;
        }
    }
    ctx->pc = 0x22848Cu;
label_22848c:
    // 0x22848c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x22848cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228490:
    // 0x228490: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x228490u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228494:
    // 0x228494: 0x1e0f809  jalr        $t7
label_228498:
    if (ctx->pc == 0x228498u) {
        ctx->pc = 0x22849Cu;
        goto label_22849c;
    }
    ctx->pc = 0x228494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x22849Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228494u, 0x22849Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22849Cu;
label_22849c:
    // 0x22849c: 0x8e640128  lw          $a0, 0x128($s3)
    ctx->pc = 0x22849cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 296)));
label_2284a0:
    // 0x2284a0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2284a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2284a4:
    // 0x2284a4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2284a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2284a8:
    // 0x2284a8: 0x40f809  jalr        $v0
label_2284ac:
    if (ctx->pc == 0x2284ACu) {
        ctx->pc = 0x2284B0u;
        goto label_2284b0;
    }
    ctx->pc = 0x2284A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2284B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2284A8u, 0x2284B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2284B0u;
label_2284b0:
    // 0x2284b0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2284b4:
    if (ctx->pc == 0x2284B4u) {
        ctx->pc = 0x2284B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2284B0u;
        // 0x2284b4: 0xae600128  sw          $zero, 0x128($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2284B8u;
        goto label_2284b8;
    }
    ctx->pc = 0x2284B0u;
    {
        const bool branch_taken_0x2284b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2284b0) {
            ctx->pc = 0x2284B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2284B0u;
            // 0x2284b4: 0xae600128  sw          $zero, 0x128($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 296), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2284D8u;
            goto label_2284d8;
        }
    }
    ctx->pc = 0x2284B8u;
label_2284b8:
    // 0x2284b8: 0x8e640128  lw          $a0, 0x128($s3)
    ctx->pc = 0x2284b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 296)));
label_2284bc:
    // 0x2284bc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2284c0:
    if (ctx->pc == 0x2284C0u) {
        ctx->pc = 0x2284C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2284BCu;
        // 0x2284c0: 0xae600128  sw          $zero, 0x128($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2284C4u;
        goto label_2284c4;
    }
    ctx->pc = 0x2284BCu;
    {
        const bool branch_taken_0x2284bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2284bc) {
            ctx->pc = 0x2284C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2284BCu;
            // 0x2284c0: 0xae600128  sw          $zero, 0x128($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 296), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2284D8u;
            goto label_2284d8;
        }
    }
    ctx->pc = 0x2284C4u;
label_2284c4:
    // 0x2284c4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2284c4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2284c8:
    // 0x2284c8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2284c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2284cc:
    // 0x2284cc: 0x1e0f809  jalr        $t7
label_2284d0:
    if (ctx->pc == 0x2284D0u) {
        ctx->pc = 0x2284D4u;
        goto label_2284d4;
    }
    ctx->pc = 0x2284CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2284D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2284CCu, 0x2284D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2284D4u;
label_2284d4:
    // 0x2284d4: 0xae600128  sw          $zero, 0x128($s3)
    ctx->pc = 0x2284d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 296), GPR_U32(ctx, 0));
label_2284d8:
    // 0x2284d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2284d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2284dc:
    // 0x2284dc: 0xc089e34  jal         func_2278D0
label_2284e0:
    if (ctx->pc == 0x2284E0u) {
        ctx->pc = 0x2284E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2284DCu;
        // 0x2284e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2284E4u;
        goto label_2284e4;
    }
    ctx->pc = 0x2284DCu;
    SET_GPR_U32(ctx, 31, 0x2284E4u);
    ctx->pc = 0x2284E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2284DCu;
    // 0x2284e0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2284DCu, 0x2284E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2284E4u;
label_2284e4:
    // 0x2284e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2284e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2284e8:
    // 0x2284e8: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2284ec:
    if (ctx->pc == 0x2284ECu) {
        ctx->pc = 0x2284ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2284E8u;
        // 0x2284ec: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2284F0u;
        goto label_2284f0;
    }
    ctx->pc = 0x2284E8u;
    {
        const bool branch_taken_0x2284e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2284e8) {
            ctx->pc = 0x2284ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2284E8u;
            // 0x2284ec: 0x26b5ffff  addiu       $s5, $s5, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228540u;
            goto label_228540;
        }
    }
    ctx->pc = 0x2284F0u;
label_2284f0:
    // 0x2284f0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2284f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2284f4:
    // 0x2284f4: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2284f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2284f8:
    // 0x2284f8: 0x1e0f809  jalr        $t7
label_2284fc:
    if (ctx->pc == 0x2284FCu) {
        ctx->pc = 0x228500u;
        goto label_228500;
    }
    ctx->pc = 0x2284F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228500u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2284F8u, 0x228500u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228500u;
label_228500:
    // 0x228500: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228504:
    // 0x228504: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x228504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228508:
    // 0x228508: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_22850c:
    // 0x22850c: 0x40f809  jalr        $v0
label_228510:
    if (ctx->pc == 0x228510u) {
        ctx->pc = 0x228514u;
        goto label_228514;
    }
    ctx->pc = 0x22850Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x228514u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22850Cu, 0x228514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228514u;
label_228514:
    // 0x228514: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228518:
    if (ctx->pc == 0x228518u) {
        ctx->pc = 0x228518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228514u;
        // 0x228518: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22851Cu;
        goto label_22851c;
    }
    ctx->pc = 0x228514u;
    {
        const bool branch_taken_0x228514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228514) {
            ctx->pc = 0x228518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228514u;
            // 0x228518: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x22851Cu;
label_22851c:
    // 0x22851c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x22851cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228520:
    // 0x228520: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228524:
    if (ctx->pc == 0x228524u) {
        ctx->pc = 0x228524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228520u;
        // 0x228524: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228528u;
        goto label_228528;
    }
    ctx->pc = 0x228520u;
    {
        const bool branch_taken_0x228520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228520) {
            ctx->pc = 0x228524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228520u;
            // 0x228524: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22853Cu;
            goto label_22853c;
        }
    }
    ctx->pc = 0x228528u;
label_228528:
    // 0x228528: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22852c:
    // 0x22852c: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x22852cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_228530:
    // 0x228530: 0x1e0f809  jalr        $t7
label_228534:
    if (ctx->pc == 0x228534u) {
        ctx->pc = 0x228538u;
        goto label_228538;
    }
    ctx->pc = 0x228530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228538u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228530u, 0x228538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228538u;
label_228538:
    // 0x228538: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_22853c:
    // 0x22853c: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x22853cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
label_228540:
    // 0x228540: 0x6a1ffcc  bgez        $s5, . + 4 + (-0x34 << 2)
label_228544:
    if (ctx->pc == 0x228544u) {
        ctx->pc = 0x228544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228540u;
        // 0x228544: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228548u;
        goto label_228548;
    }
    ctx->pc = 0x228540u;
    {
        const bool branch_taken_0x228540 = (GPR_S64(ctx, 21) >= 0);
        ctx->pc = 0x228544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228540u;
        // 0x228544: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228540) {
            ctx->pc = 0x228474u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228474;
        }
    }
    ctx->pc = 0x228548u;
label_228548:
    // 0x228548: 0x2684014c  addiu       $a0, $s4, 0x14C
    ctx->pc = 0x228548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 332));
label_22854c:
    // 0x22854c: 0xc089ee2  jal         func_227B88
label_228550:
    if (ctx->pc == 0x228550u) {
        ctx->pc = 0x228550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22854Cu;
        // 0x228550: 0x26900124  addiu       $s0, $s4, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228554u;
        goto label_228554;
    }
    ctx->pc = 0x22854Cu;
    SET_GPR_U32(ctx, 31, 0x228554u);
    ctx->pc = 0x228550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22854Cu;
    // 0x228550: 0x26900124  addiu       $s0, $s4, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227B88u, 0x22854Cu, 0x228554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228554u;
label_228554:
    // 0x228554: 0x121d001a  beq         $s0, $sp, . + 4 + (0x1A << 2)
label_228558:
    if (ctx->pc == 0x228558u) {
        ctx->pc = 0x228558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228554u;
        // 0x228558: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22855Cu;
        goto label_22855c;
    }
    ctx->pc = 0x228554u;
    {
        const bool branch_taken_0x228554 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 29));
        ctx->pc = 0x228558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228554u;
        // 0x228558: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228554) {
            ctx->pc = 0x2285C0u;
            goto label_2285c0;
        }
    }
    ctx->pc = 0x22855Cu;
label_22855c:
    // 0x22855c: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x22855cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_228560:
    // 0x228560: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_228564:
    if (ctx->pc == 0x228564u) {
        ctx->pc = 0x228564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228560u;
        // 0x228564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228568u;
        goto label_228568;
    }
    ctx->pc = 0x228560u;
    {
        const bool branch_taken_0x228560 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228560) {
            ctx->pc = 0x228564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228560u;
            // 0x228564: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2285B8u;
            goto label_2285b8;
        }
    }
    ctx->pc = 0x228568u;
label_228568:
    // 0x228568: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228568u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_22856c:
    // 0x22856c: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x22856cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_228570:
    // 0x228570: 0x1e0f809  jalr        $t7
label_228574:
    if (ctx->pc == 0x228574u) {
        ctx->pc = 0x228578u;
        goto label_228578;
    }
    ctx->pc = 0x228570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228578u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228570u, 0x228578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228578u;
label_228578:
    // 0x228578: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x228578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_22857c:
    // 0x22857c: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x22857cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228580:
    // 0x228580: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x228580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_228584:
    // 0x228584: 0x40f809  jalr        $v0
label_228588:
    if (ctx->pc == 0x228588u) {
        ctx->pc = 0x22858Cu;
        goto label_22858c;
    }
    ctx->pc = 0x228584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x22858Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228584u, 0x22858Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x22858Cu;
label_22858c:
    // 0x22858c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_228590:
    if (ctx->pc == 0x228590u) {
        ctx->pc = 0x228590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22858Cu;
        // 0x228590: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228594u;
        goto label_228594;
    }
    ctx->pc = 0x22858Cu;
    {
        const bool branch_taken_0x22858c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22858c) {
            ctx->pc = 0x228590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22858Cu;
            // 0x228590: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2285B4u;
            goto label_2285b4;
        }
    }
    ctx->pc = 0x228594u;
label_228594:
    // 0x228594: 0x8e840124  lw          $a0, 0x124($s4)
    ctx->pc = 0x228594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 292)));
label_228598:
    // 0x228598: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_22859c:
    if (ctx->pc == 0x22859Cu) {
        ctx->pc = 0x22859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228598u;
        // 0x22859c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2285A0u;
        goto label_2285a0;
    }
    ctx->pc = 0x228598u;
    {
        const bool branch_taken_0x228598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x228598) {
            ctx->pc = 0x22859Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228598u;
            // 0x22859c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2285B4u;
            goto label_2285b4;
        }
    }
    ctx->pc = 0x2285A0u;
label_2285a0:
    // 0x2285a0: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2285a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2285a4:
    // 0x2285a4: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2285a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2285a8:
    // 0x2285a8: 0x1e0f809  jalr        $t7
label_2285ac:
    if (ctx->pc == 0x2285ACu) {
        ctx->pc = 0x2285B0u;
        goto label_2285b0;
    }
    ctx->pc = 0x2285A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2285B0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2285A8u, 0x2285B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2285B0u;
label_2285b0:
    // 0x2285b0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2285b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2285b4:
    // 0x2285b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2285b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2285b8:
    // 0x2285b8: 0xc089e34  jal         func_2278D0
label_2285bc:
    if (ctx->pc == 0x2285BCu) {
        ctx->pc = 0x2285BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285B8u;
        // 0x2285bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2285C0u;
        goto label_2285c0;
    }
    ctx->pc = 0x2285B8u;
    SET_GPR_U32(ctx, 31, 0x2285C0u);
    ctx->pc = 0x2285BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2285B8u;
    // 0x2285bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2285B8u, 0x2285C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2285C0u;
label_2285c0:
    // 0x2285c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2285c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2285c4:
    // 0x2285c4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_2285c8:
    if (ctx->pc == 0x2285C8u) {
        ctx->pc = 0x2285C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285C4u;
        // 0x2285c8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2285CCu;
        goto label_2285cc;
    }
    ctx->pc = 0x2285C4u;
    {
        const bool branch_taken_0x2285c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2285C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285C4u;
        // 0x2285c8: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2285c4) {
            ctx->pc = 0x22861Cu;
            goto label_22861c;
        }
    }
    ctx->pc = 0x2285CCu;
label_2285cc:
    // 0x2285cc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2285ccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2285d0:
    // 0x2285d0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2285d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2285d4:
    // 0x2285d4: 0x1e0f809  jalr        $t7
label_2285d8:
    if (ctx->pc == 0x2285D8u) {
        ctx->pc = 0x2285DCu;
        goto label_2285dc;
    }
    ctx->pc = 0x2285D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2285DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2285D4u, 0x2285DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2285DCu;
label_2285dc:
    // 0x2285dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2285dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2285e0:
    // 0x2285e0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2285e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2285e4:
    // 0x2285e4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2285e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2285e8:
    // 0x2285e8: 0x40f809  jalr        $v0
label_2285ec:
    if (ctx->pc == 0x2285ECu) {
        ctx->pc = 0x2285F0u;
        goto label_2285f0;
    }
    ctx->pc = 0x2285E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2285F0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2285E8u, 0x2285F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2285F0u;
label_2285f0:
    // 0x2285f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2285f4:
    if (ctx->pc == 0x2285F4u) {
        ctx->pc = 0x2285F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285F0u;
        // 0x2285f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2285F8u;
        goto label_2285f8;
    }
    ctx->pc = 0x2285F0u;
    {
        const bool branch_taken_0x2285f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2285f0) {
            ctx->pc = 0x2285F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2285F0u;
            // 0x2285f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228618u;
            goto label_228618;
        }
    }
    ctx->pc = 0x2285F8u;
label_2285f8:
    // 0x2285f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2285f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2285fc:
    // 0x2285fc: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_228600:
    if (ctx->pc == 0x228600u) {
        ctx->pc = 0x228600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285FCu;
        // 0x228600: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228604u;
        goto label_228604;
    }
    ctx->pc = 0x2285FCu;
    {
        const bool branch_taken_0x2285fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2285fc) {
            ctx->pc = 0x228600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2285FCu;
            // 0x228600: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228618u;
            goto label_228618;
        }
    }
    ctx->pc = 0x228604u;
label_228604:
    // 0x228604: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x228604u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_228608:
    // 0x228608: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x228608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_22860c:
    // 0x22860c: 0x1e0f809  jalr        $t7
label_228610:
    if (ctx->pc == 0x228610u) {
        ctx->pc = 0x228614u;
        goto label_228614;
    }
    ctx->pc = 0x22860Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x228614u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22860Cu, 0x228614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x228614u;
label_228614:
    // 0x228614: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_228618:
    // 0x228618: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x228618u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22861c:
    // 0x22861c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x22861cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_228620:
    // 0x228620: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x228620u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_228624:
    // 0x228624: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x228624u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_228628:
    // 0x228628: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x228628u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_22862c:
    // 0x22862c: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x22862cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_228630:
    // 0x228630: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x228630u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_228634:
    // 0x228634: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x228634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_228638:
    // 0x228638: 0x3e00008  jr          $ra
label_22863c:
    if (ctx->pc == 0x22863Cu) {
        ctx->pc = 0x22863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228638u;
        // 0x22863c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x228640u;
        goto label_fallthrough_0x228638;
    }
    ctx->pc = 0x228638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228638u;
        // 0x22863c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x228638:
    ctx->pc = 0x228640u;
}
