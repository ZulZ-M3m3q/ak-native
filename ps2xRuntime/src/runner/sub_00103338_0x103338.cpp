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

// Function: sub_00103338
// Address: 0x103338 - 0x1035c8
void sub_00103338_0x103338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103338_0x103338");
#endif

    switch (ctx->pc) {
        case 0x103338u: goto label_103338;
        case 0x10333cu: goto label_10333c;
        case 0x103340u: goto label_103340;
        case 0x103344u: goto label_103344;
        case 0x103348u: goto label_103348;
        case 0x10334cu: goto label_10334c;
        case 0x103350u: goto label_103350;
        case 0x103354u: goto label_103354;
        case 0x103358u: goto label_103358;
        case 0x10335cu: goto label_10335c;
        case 0x103360u: goto label_103360;
        case 0x103364u: goto label_103364;
        case 0x103368u: goto label_103368;
        case 0x10336cu: goto label_10336c;
        case 0x103370u: goto label_103370;
        case 0x103374u: goto label_103374;
        case 0x103378u: goto label_103378;
        case 0x10337cu: goto label_10337c;
        case 0x103380u: goto label_103380;
        case 0x103384u: goto label_103384;
        case 0x103388u: goto label_103388;
        case 0x10338cu: goto label_10338c;
        case 0x103390u: goto label_103390;
        case 0x103394u: goto label_103394;
        case 0x103398u: goto label_103398;
        case 0x10339cu: goto label_10339c;
        case 0x1033a0u: goto label_1033a0;
        case 0x1033a4u: goto label_1033a4;
        case 0x1033a8u: goto label_1033a8;
        case 0x1033acu: goto label_1033ac;
        case 0x1033b0u: goto label_1033b0;
        case 0x1033b4u: goto label_1033b4;
        case 0x1033b8u: goto label_1033b8;
        case 0x1033bcu: goto label_1033bc;
        case 0x1033c0u: goto label_1033c0;
        case 0x1033c4u: goto label_1033c4;
        case 0x1033c8u: goto label_1033c8;
        case 0x1033ccu: goto label_1033cc;
        case 0x1033d0u: goto label_1033d0;
        case 0x1033d4u: goto label_1033d4;
        case 0x1033d8u: goto label_1033d8;
        case 0x1033dcu: goto label_1033dc;
        case 0x1033e0u: goto label_1033e0;
        case 0x1033e4u: goto label_1033e4;
        case 0x1033e8u: goto label_1033e8;
        case 0x1033ecu: goto label_1033ec;
        case 0x1033f0u: goto label_1033f0;
        case 0x1033f4u: goto label_1033f4;
        case 0x1033f8u: goto label_1033f8;
        case 0x1033fcu: goto label_1033fc;
        case 0x103400u: goto label_103400;
        case 0x103404u: goto label_103404;
        case 0x103408u: goto label_103408;
        case 0x10340cu: goto label_10340c;
        case 0x103410u: goto label_103410;
        case 0x103414u: goto label_103414;
        case 0x103418u: goto label_103418;
        case 0x10341cu: goto label_10341c;
        case 0x103420u: goto label_103420;
        case 0x103424u: goto label_103424;
        case 0x103428u: goto label_103428;
        case 0x10342cu: goto label_10342c;
        case 0x103430u: goto label_103430;
        case 0x103434u: goto label_103434;
        case 0x103438u: goto label_103438;
        case 0x10343cu: goto label_10343c;
        case 0x103440u: goto label_103440;
        case 0x103444u: goto label_103444;
        case 0x103448u: goto label_103448;
        case 0x10344cu: goto label_10344c;
        case 0x103450u: goto label_103450;
        case 0x103454u: goto label_103454;
        case 0x103458u: goto label_103458;
        case 0x10345cu: goto label_10345c;
        case 0x103460u: goto label_103460;
        case 0x103464u: goto label_103464;
        case 0x103468u: goto label_103468;
        case 0x10346cu: goto label_10346c;
        case 0x103470u: goto label_103470;
        case 0x103474u: goto label_103474;
        case 0x103478u: goto label_103478;
        case 0x10347cu: goto label_10347c;
        case 0x103480u: goto label_103480;
        case 0x103484u: goto label_103484;
        case 0x103488u: goto label_103488;
        case 0x10348cu: goto label_10348c;
        case 0x103490u: goto label_103490;
        case 0x103494u: goto label_103494;
        case 0x103498u: goto label_103498;
        case 0x10349cu: goto label_10349c;
        case 0x1034a0u: goto label_1034a0;
        case 0x1034a4u: goto label_1034a4;
        case 0x1034a8u: goto label_1034a8;
        case 0x1034acu: goto label_1034ac;
        case 0x1034b0u: goto label_1034b0;
        case 0x1034b4u: goto label_1034b4;
        case 0x1034b8u: goto label_1034b8;
        case 0x1034bcu: goto label_1034bc;
        case 0x1034c0u: goto label_1034c0;
        case 0x1034c4u: goto label_1034c4;
        case 0x1034c8u: goto label_1034c8;
        case 0x1034ccu: goto label_1034cc;
        case 0x1034d0u: goto label_1034d0;
        case 0x1034d4u: goto label_1034d4;
        case 0x1034d8u: goto label_1034d8;
        case 0x1034dcu: goto label_1034dc;
        case 0x1034e0u: goto label_1034e0;
        case 0x1034e4u: goto label_1034e4;
        case 0x1034e8u: goto label_1034e8;
        case 0x1034ecu: goto label_1034ec;
        case 0x1034f0u: goto label_1034f0;
        case 0x1034f4u: goto label_1034f4;
        case 0x1034f8u: goto label_1034f8;
        case 0x1034fcu: goto label_1034fc;
        case 0x103500u: goto label_103500;
        case 0x103504u: goto label_103504;
        case 0x103508u: goto label_103508;
        case 0x10350cu: goto label_10350c;
        case 0x103510u: goto label_103510;
        case 0x103514u: goto label_103514;
        case 0x103518u: goto label_103518;
        case 0x10351cu: goto label_10351c;
        case 0x103520u: goto label_103520;
        case 0x103524u: goto label_103524;
        case 0x103528u: goto label_103528;
        case 0x10352cu: goto label_10352c;
        case 0x103530u: goto label_103530;
        case 0x103534u: goto label_103534;
        case 0x103538u: goto label_103538;
        case 0x10353cu: goto label_10353c;
        case 0x103540u: goto label_103540;
        case 0x103544u: goto label_103544;
        case 0x103548u: goto label_103548;
        case 0x10354cu: goto label_10354c;
        case 0x103550u: goto label_103550;
        case 0x103554u: goto label_103554;
        case 0x103558u: goto label_103558;
        case 0x10355cu: goto label_10355c;
        case 0x103560u: goto label_103560;
        case 0x103564u: goto label_103564;
        case 0x103568u: goto label_103568;
        case 0x10356cu: goto label_10356c;
        case 0x103570u: goto label_103570;
        case 0x103574u: goto label_103574;
        case 0x103578u: goto label_103578;
        case 0x10357cu: goto label_10357c;
        case 0x103580u: goto label_103580;
        case 0x103584u: goto label_103584;
        case 0x103588u: goto label_103588;
        case 0x10358cu: goto label_10358c;
        case 0x103590u: goto label_103590;
        case 0x103594u: goto label_103594;
        case 0x103598u: goto label_103598;
        case 0x10359cu: goto label_10359c;
        case 0x1035a0u: goto label_1035a0;
        case 0x1035a4u: goto label_1035a4;
        case 0x1035a8u: goto label_1035a8;
        case 0x1035acu: goto label_1035ac;
        case 0x1035b0u: goto label_1035b0;
        case 0x1035b4u: goto label_1035b4;
        case 0x1035b8u: goto label_1035b8;
        case 0x1035bcu: goto label_1035bc;
        case 0x1035c0u: goto label_1035c0;
        case 0x1035c4u: goto label_1035c4;
        default: break;
    }

    ctx->pc = 0x103338u;

label_103338:
    // 0x103338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x103338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_10333c:
    // 0x10333c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10333cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_103340:
    // 0x103340: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x103340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_103344:
    // 0x103344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x103344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_103348:
    // 0x103348: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x103348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_10334c:
    // 0x10334c: 0xc040bd2  jal         func_102F48
label_103350:
    if (ctx->pc == 0x103350u) {
        ctx->pc = 0x103350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10334Cu;
        // 0x103350: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103354u;
        goto label_103354;
    }
    ctx->pc = 0x10334Cu;
    SET_GPR_U32(ctx, 31, 0x103354u);
    ctx->pc = 0x103350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10334Cu;
    // 0x103350: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102F48u, 0x10334Cu, 0x103354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103354u;
label_103354:
    // 0x103354: 0xc040bba  jal         func_102EE8
label_103358:
    if (ctx->pc == 0x103358u) {
        ctx->pc = 0x103358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103354u;
        // 0x103358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10335Cu;
        goto label_10335c;
    }
    ctx->pc = 0x103354u;
    SET_GPR_U32(ctx, 31, 0x10335Cu);
    ctx->pc = 0x103358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103354u;
    // 0x103358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102EE8u, 0x103354u, 0x10335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10335Cu;
label_10335c:
    // 0x10335c: 0xc040bf4  jal         func_102FD0
label_103360:
    if (ctx->pc == 0x103360u) {
        ctx->pc = 0x103360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10335Cu;
        // 0x103360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103364u;
        goto label_103364;
    }
    ctx->pc = 0x10335Cu;
    SET_GPR_U32(ctx, 31, 0x103364u);
    ctx->pc = 0x103360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10335Cu;
    // 0x103360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FD0u, 0x10335Cu, 0x103364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103364u;
label_103364:
    // 0x103364: 0x8e0e00b4  lw          $t6, 0xB4($s0)
    ctx->pc = 0x103364u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_103368:
    // 0x103368: 0x2dcf0007  sltiu       $t7, $t6, 0x7
    ctx->pc = 0x103368u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_10336c:
    // 0x10336c: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_103370:
    if (ctx->pc == 0x103370u) {
        ctx->pc = 0x103370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10336Cu;
        // 0x103370: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103374u;
        goto label_103374;
    }
    ctx->pc = 0x10336Cu;
    {
        const bool branch_taken_0x10336c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10336Cu;
        // 0x103370: 0xe7880  sll         $t7, $t6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10336c) {
            ctx->pc = 0x103394u;
            goto label_103394;
        }
    }
    ctx->pc = 0x103374u;
label_103374:
    // 0x103374: 0x3c0e0035  lui         $t6, 0x35
    ctx->pc = 0x103374u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)53 << 16));
label_103378:
    // 0x103378: 0x25ce35c4  addiu       $t6, $t6, 0x35C4
    ctx->pc = 0x103378u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 13764));
label_10337c:
    // 0x10337c: 0x1ee7821  addu        $t7, $t7, $t6
    ctx->pc = 0x10337cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 14)));
label_103380:
    // 0x103380: 0x8ded0000  lw          $t5, 0x0($t7)
    ctx->pc = 0x103380u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_103384:
    // 0x103384: 0x1a00008  jr          $t5
label_103388:
    if (ctx->pc == 0x103388u) {
        ctx->pc = 0x10338Cu;
        goto label_10338c;
    }
    ctx->pc = 0x103384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10338Cu: goto label_10338c;
            case 0x1033ACu: goto label_1033ac;
            case 0x1033C4u: goto label_1033c4;
            case 0x103454u: goto label_103454;
            case 0x103484u: goto label_103484;
            case 0x1034D0u: goto label_1034d0;
            case 0x103554u: goto label_103554;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103384u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10338Cu;
label_10338c:
    // 0x10338c: 0xae000320  sw          $zero, 0x320($s0)
    ctx->pc = 0x10338cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 0));
label_103390:
    // 0x103390: 0xae0002e4  sw          $zero, 0x2E4($s0)
    ctx->pc = 0x103390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 0));
label_103394:
    // 0x103394: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103394u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_103398:
    // 0x103398: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x103398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_10339c:
    // 0x10339c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x10339cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1033a0:
    // 0x1033a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1033a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1033a4:
    // 0x1033a4: 0x3e00008  jr          $ra
label_1033a8:
    if (ctx->pc == 0x1033A8u) {
        ctx->pc = 0x1033A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033A4u;
        // 0x1033a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1033ACu;
        goto label_1033ac;
    }
    ctx->pc = 0x1033A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1033A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033A4u;
        // 0x1033a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1033A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1033ACu;
label_1033ac:
    // 0x1033ac: 0xae0002e4  sw          $zero, 0x2E4($s0)
    ctx->pc = 0x1033acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 0));
label_1033b0:
    // 0x1033b0: 0xc040b78  jal         func_102DE0
label_1033b4:
    if (ctx->pc == 0x1033B4u) {
        ctx->pc = 0x1033B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033B0u;
        // 0x1033b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1033B8u;
        goto label_1033b8;
    }
    ctx->pc = 0x1033B0u;
    SET_GPR_U32(ctx, 31, 0x1033B8u);
    ctx->pc = 0x1033B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1033B0u;
    // 0x1033b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102DE0u, 0x1033B0u, 0x1033B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1033B8u;
label_1033b8:
    // 0x1033b8: 0x240f0002  addiu       $t7, $zero, 0x2
    ctx->pc = 0x1033b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1033bc:
    // 0x1033bc: 0x1000fff5  b           . + 4 + (-0xB << 2)
label_1033c0:
    if (ctx->pc == 0x1033C0u) {
        ctx->pc = 0x1033C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033BCu;
        // 0x1033c0: 0xae0f00b4  sw          $t7, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1033C4u;
        goto label_1033c4;
    }
    ctx->pc = 0x1033BCu;
    {
        const bool branch_taken_0x1033bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1033C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033BCu;
        // 0x1033c0: 0xae0f00b4  sw          $t7, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1033bc) {
            ctx->pc = 0x103394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103394;
        }
    }
    ctx->pc = 0x1033C4u;
label_1033c4:
    // 0x1033c4: 0x8e0f02e4  lw          $t7, 0x2E4($s0)
    ctx->pc = 0x1033c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
label_1033c8:
    // 0x1033c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1033c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1033cc:
    // 0x1033cc: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1033ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_1033d0:
    // 0x1033d0: 0xc040bae  jal         func_102EB8
label_1033d4:
    if (ctx->pc == 0x1033D4u) {
        ctx->pc = 0x1033D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033D0u;
        // 0x1033d4: 0xae0f02e4  sw          $t7, 0x2E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1033D8u;
        goto label_1033d8;
    }
    ctx->pc = 0x1033D0u;
    SET_GPR_U32(ctx, 31, 0x1033D8u);
    ctx->pc = 0x1033D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1033D0u;
    // 0x1033d4: 0xae0f02e4  sw          $t7, 0x2E4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102EB8u, 0x1033D0u, 0x1033D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1033D8u;
label_1033d8:
    // 0x1033d8: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_1033dc:
    if (ctx->pc == 0x1033DCu) {
        ctx->pc = 0x1033DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033D8u;
        // 0x1033dc: 0x8e0e02e4  lw          $t6, 0x2E4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1033E0u;
        goto label_1033e0;
    }
    ctx->pc = 0x1033D8u;
    {
        const bool branch_taken_0x1033d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1033d8) {
            ctx->pc = 0x1033DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1033D8u;
            // 0x1033dc: 0x8e0e02e4  lw          $t6, 0x2E4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103410u;
            goto label_103410;
        }
    }
    ctx->pc = 0x1033E0u;
label_1033e0:
    // 0x1033e0: 0x8e0f02ec  lw          $t7, 0x2EC($s0)
    ctx->pc = 0x1033e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
label_1033e4:
    // 0x1033e4: 0x31ef0007  andi        $t7, $t7, 0x7
    ctx->pc = 0x1033e4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)7);
label_1033e8:
    // 0x1033e8: 0x25effffe  addiu       $t7, $t7, -0x2
    ctx->pc = 0x1033e8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967294));
label_1033ec:
    // 0x1033ec: 0x2def0002  sltiu       $t7, $t7, 0x2
    ctx->pc = 0x1033ecu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1033f0:
    // 0x1033f0: 0x55e00006  bnel        $t7, $zero, . + 4 + (0x6 << 2)
label_1033f4:
    if (ctx->pc == 0x1033F4u) {
        ctx->pc = 0x1033F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1033F0u;
        // 0x1033f4: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1033F8u;
        goto label_1033f8;
    }
    ctx->pc = 0x1033F0u;
    {
        const bool branch_taken_0x1033f0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1033f0) {
            ctx->pc = 0x1033F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1033F0u;
            // 0x1033f4: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10340Cu;
            goto label_10340c;
        }
    }
    ctx->pc = 0x1033F8u;
label_1033f8:
    // 0x1033f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1033f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1033fc:
    // 0x1033fc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1033fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_103400:
    // 0x103400: 0xc040d78  jal         func_1035E0
label_103404:
    if (ctx->pc == 0x103404u) {
        ctx->pc = 0x103404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103400u;
        // 0x103404: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103408u;
        goto label_103408;
    }
    ctx->pc = 0x103400u;
    SET_GPR_U32(ctx, 31, 0x103408u);
    ctx->pc = 0x103404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103400u;
    // 0x103404: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x103400u, 0x103408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103408u;
label_103408:
    // 0x103408: 0xae0000b4  sw          $zero, 0xB4($s0)
    ctx->pc = 0x103408u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
label_10340c:
    // 0x10340c: 0x8e0e02e4  lw          $t6, 0x2E4($s0)
    ctx->pc = 0x10340cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
label_103410:
    // 0x103410: 0x3c0f002d  lui         $t7, 0x2D
    ctx->pc = 0x103410u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)45 << 16));
label_103414:
    // 0x103414: 0x35efc6c0  ori         $t7, $t7, 0xC6C0
    ctx->pc = 0x103414u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)50880);
label_103418:
    // 0x103418: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x103418u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_10341c:
    // 0x10341c: 0x51e0ffde  beql        $t7, $zero, . + 4 + (-0x22 << 2)
label_103420:
    if (ctx->pc == 0x103420u) {
        ctx->pc = 0x103420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10341Cu;
        // 0x103420: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103424u;
        goto label_103424;
    }
    ctx->pc = 0x10341Cu;
    {
        const bool branch_taken_0x10341c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x10341c) {
            ctx->pc = 0x103420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10341Cu;
            // 0x103420: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103398;
        }
    }
    ctx->pc = 0x103424u;
label_103424:
    // 0x103424: 0x8e0f0320  lw          $t7, 0x320($s0)
    ctx->pc = 0x103424u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
label_103428:
    // 0x103428: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x103428u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
label_10342c:
    // 0x10342c: 0xae0f0320  sw          $t7, 0x320($s0)
    ctx->pc = 0x10342cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 15));
label_103430:
    // 0x103430: 0x2def0004  sltiu       $t7, $t7, 0x4
    ctx->pc = 0x103430u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_103434:
    // 0x103434: 0x15e0ffe1  bnez        $t7, . + 4 + (-0x1F << 2)
label_103438:
    if (ctx->pc == 0x103438u) {
        ctx->pc = 0x103438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103434u;
        // 0x103438: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10343Cu;
        goto label_10343c;
    }
    ctx->pc = 0x103434u;
    {
        const bool branch_taken_0x103434 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x103438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103434u;
        // 0x103438: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103434) {
            ctx->pc = 0x1033BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1033bc;
        }
    }
    ctx->pc = 0x10343Cu;
label_10343c:
    // 0x10343c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10343cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_103440:
    // 0x103440: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x103440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_103444:
    // 0x103444: 0xc040d78  jal         func_1035E0
label_103448:
    if (ctx->pc == 0x103448u) {
        ctx->pc = 0x103448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103444u;
        // 0x103448: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10344Cu;
        goto label_10344c;
    }
    ctx->pc = 0x103444u;
    SET_GPR_U32(ctx, 31, 0x10344Cu);
    ctx->pc = 0x103448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103444u;
    // 0x103448: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1035E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1035E0u, 0x103444u, 0x10344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10344Cu;
label_10344c:
    // 0x10344c: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_103450:
    if (ctx->pc == 0x103450u) {
        ctx->pc = 0x103450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10344Cu;
        // 0x103450: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103454u;
        goto label_103454;
    }
    ctx->pc = 0x10344Cu;
    {
        const bool branch_taken_0x10344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10344Cu;
        // 0x103450: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10344c) {
            ctx->pc = 0x103394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103394;
        }
    }
    ctx->pc = 0x103454u;
label_103454:
    // 0x103454: 0x8e0f02ec  lw          $t7, 0x2EC($s0)
    ctx->pc = 0x103454u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
label_103458:
    // 0x103458: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x103458u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_10345c:
    // 0x10345c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_103460:
    if (ctx->pc == 0x103460u) {
        ctx->pc = 0x103460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10345Cu;
        // 0x103460: 0xae0002e4  sw          $zero, 0x2E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103464u;
        goto label_103464;
    }
    ctx->pc = 0x10345Cu;
    {
        const bool branch_taken_0x10345c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x103460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10345Cu;
        // 0x103460: 0xae0002e4  sw          $zero, 0x2E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10345c) {
            ctx->pc = 0x103470u;
            goto label_103470;
        }
    }
    ctx->pc = 0x103464u;
label_103464:
    // 0x103464: 0xa20002e8  sb          $zero, 0x2E8($s0)
    ctx->pc = 0x103464u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 744), (uint8_t)GPR_U32(ctx, 0));
label_103468:
    // 0x103468: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
label_10346c:
    if (ctx->pc == 0x10346Cu) {
        ctx->pc = 0x10346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103468u;
        // 0x10346c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103470u;
        goto label_103470;
    }
    ctx->pc = 0x103468u;
    {
        const bool branch_taken_0x103468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103468u;
        // 0x10346c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103468) {
            ctx->pc = 0x1033BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1033bc;
        }
    }
    ctx->pc = 0x103470u;
label_103470:
    // 0x103470: 0xc040b92  jal         func_102E48
label_103474:
    if (ctx->pc == 0x103474u) {
        ctx->pc = 0x103474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103470u;
        // 0x103474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103478u;
        goto label_103478;
    }
    ctx->pc = 0x103470u;
    SET_GPR_U32(ctx, 31, 0x103478u);
    ctx->pc = 0x103474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103470u;
    // 0x103474: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102E48u, 0x103470u, 0x103478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103478u;
label_103478:
    // 0x103478: 0xa20002e8  sb          $zero, 0x2E8($s0)
    ctx->pc = 0x103478u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 744), (uint8_t)GPR_U32(ctx, 0));
label_10347c:
    // 0x10347c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_103480:
    if (ctx->pc == 0x103480u) {
        ctx->pc = 0x103480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10347Cu;
        // 0x103480: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103484u;
        goto label_103484;
    }
    ctx->pc = 0x10347Cu;
    {
        const bool branch_taken_0x10347c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10347Cu;
        // 0x103480: 0x240f0004  addiu       $t7, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10347c) {
            ctx->pc = 0x1033BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1033bc;
        }
    }
    ctx->pc = 0x103484u;
label_103484:
    // 0x103484: 0x8e0f02e4  lw          $t7, 0x2E4($s0)
    ctx->pc = 0x103484u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
label_103488:
    // 0x103488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10348c:
    // 0x10348c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x10348cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_103490:
    // 0x103490: 0xc040bb2  jal         func_102EC8
label_103494:
    if (ctx->pc == 0x103494u) {
        ctx->pc = 0x103494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103490u;
        // 0x103494: 0xae0f02e4  sw          $t7, 0x2E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103498u;
        goto label_103498;
    }
    ctx->pc = 0x103490u;
    SET_GPR_U32(ctx, 31, 0x103498u);
    ctx->pc = 0x103494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103490u;
    // 0x103494: 0xae0f02e4  sw          $t7, 0x2E4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102EC8u, 0x103490u, 0x103498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103498u;
label_103498:
    // 0x103498: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
label_10349c:
    if (ctx->pc == 0x10349Cu) {
        ctx->pc = 0x10349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103498u;
        // 0x10349c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1034A0u;
        goto label_1034a0;
    }
    ctx->pc = 0x103498u;
    {
        const bool branch_taken_0x103498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103498u;
        // 0x10349c: 0x240f0005  addiu       $t7, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103498) {
            ctx->pc = 0x1033BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1033bc;
        }
    }
    ctx->pc = 0x1034A0u;
label_1034a0:
    // 0x1034a0: 0x8e0e02e4  lw          $t6, 0x2E4($s0)
    ctx->pc = 0x1034a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
label_1034a4:
    // 0x1034a4: 0x3c0f0007  lui         $t7, 0x7
    ctx->pc = 0x1034a4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)7 << 16));
label_1034a8:
    // 0x1034a8: 0x35efa120  ori         $t7, $t7, 0xA120
    ctx->pc = 0x1034a8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)41248);
label_1034ac:
    // 0x1034ac: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1034acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_1034b0:
    // 0x1034b0: 0x11e0ffb8  beqz        $t7, . + 4 + (-0x48 << 2)
label_1034b4:
    if (ctx->pc == 0x1034B4u) {
        ctx->pc = 0x1034B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034B0u;
        // 0x1034b4: 0x240d0005  addiu       $t5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1034B8u;
        goto label_1034b8;
    }
    ctx->pc = 0x1034B0u;
    {
        const bool branch_taken_0x1034b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1034B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034B0u;
        // 0x1034b4: 0x240d0005  addiu       $t5, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1034b0) {
            ctx->pc = 0x103394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103394;
        }
    }
    ctx->pc = 0x1034B8u;
label_1034b8:
    // 0x1034b8: 0x8e0f02ec  lw          $t7, 0x2EC($s0)
    ctx->pc = 0x1034b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
label_1034bc:
    // 0x1034bc: 0x240efff7  addiu       $t6, $zero, -0x9
    ctx->pc = 0x1034bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_1034c0:
    // 0x1034c0: 0xae0d00b4  sw          $t5, 0xB4($s0)
    ctx->pc = 0x1034c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 13));
label_1034c4:
    // 0x1034c4: 0x1ee7824  and         $t7, $t7, $t6
    ctx->pc = 0x1034c4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & GPR_U64(ctx, 14));
label_1034c8:
    // 0x1034c8: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
label_1034cc:
    if (ctx->pc == 0x1034CCu) {
        ctx->pc = 0x1034CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034C8u;
        // 0x1034cc: 0xae0f02ec  sw          $t7, 0x2EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1034D0u;
        goto label_1034d0;
    }
    ctx->pc = 0x1034C8u;
    {
        const bool branch_taken_0x1034c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1034CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034C8u;
        // 0x1034cc: 0xae0f02ec  sw          $t7, 0x2EC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1034c8) {
            ctx->pc = 0x103394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103394;
        }
    }
    ctx->pc = 0x1034D0u;
label_1034d0:
    // 0x1034d0: 0xc040bb6  jal         func_102ED8
label_1034d4:
    if (ctx->pc == 0x1034D4u) {
        ctx->pc = 0x1034D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034D0u;
        // 0x1034d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1034D8u;
        goto label_1034d8;
    }
    ctx->pc = 0x1034D0u;
    SET_GPR_U32(ctx, 31, 0x1034D8u);
    ctx->pc = 0x1034D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1034D0u;
    // 0x1034d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102ED8u, 0x1034D0u, 0x1034D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1034D8u;
label_1034d8:
    // 0x1034d8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_1034dc:
    if (ctx->pc == 0x1034DCu) {
        ctx->pc = 0x1034DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034D8u;
        // 0x1034dc: 0x26040300  addiu       $a0, $s0, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1034E0u;
        goto label_1034e0;
    }
    ctx->pc = 0x1034D8u;
    {
        const bool branch_taken_0x1034d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1034DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034D8u;
        // 0x1034dc: 0x26040300  addiu       $a0, $s0, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1034d8) {
            ctx->pc = 0x103534u;
            goto label_103534;
        }
    }
    ctx->pc = 0x1034E0u;
label_1034e0:
    // 0x1034e0: 0x8e110300  lw          $s1, 0x300($s0)
    ctx->pc = 0x1034e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 768)));
label_1034e4:
    // 0x1034e4: 0x26050304  addiu       $a1, $s0, 0x304
    ctx->pc = 0x1034e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 772));
label_1034e8:
    // 0x1034e8: 0xc07ff6f  jal         func_1FFDBC
label_1034ec:
    if (ctx->pc == 0x1034ECu) {
        ctx->pc = 0x1034ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1034E8u;
        // 0x1034ec: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1034F0u;
        goto label_1034f0;
    }
    ctx->pc = 0x1034E8u;
    SET_GPR_U32(ctx, 31, 0x1034F0u);
    ctx->pc = 0x1034ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1034E8u;
    // 0x1034ec: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFDBCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFDBCu, 0x1034E8u, 0x1034F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1034F0u;
label_1034f0:
    // 0x1034f0: 0x8e0e02fc  lw          $t6, 0x2FC($s0)
    ctx->pc = 0x1034f0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 764)));
label_1034f4:
    // 0x1034f4: 0x8e0d02f4  lw          $t5, 0x2F4($s0)
    ctx->pc = 0x1034f4u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
label_1034f8:
    // 0x1034f8: 0x25ceffff  addiu       $t6, $t6, -0x1
    ctx->pc = 0x1034f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967295));
label_1034fc:
    // 0x1034fc: 0xe7880  sll         $t7, $t6, 2
    ctx->pc = 0x1034fcu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
label_103500:
    // 0x103500: 0xae0e02fc  sw          $t6, 0x2FC($s0)
    ctx->pc = 0x103500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 14));
label_103504:
    // 0x103504: 0x1f07821  addu        $t7, $t7, $s0
    ctx->pc = 0x103504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 16)));
label_103508:
    // 0x103508: 0x11a0000a  beqz        $t5, . + 4 + (0xA << 2)
label_10350c:
    if (ctx->pc == 0x10350Cu) {
        ctx->pc = 0x10350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103508u;
        // 0x10350c: 0xade00300  sw          $zero, 0x300($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 768), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103510u;
        goto label_103510;
    }
    ctx->pc = 0x103508u;
    {
        const bool branch_taken_0x103508 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x10350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103508u;
        // 0x10350c: 0xade00300  sw          $zero, 0x300($t7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 15), 768), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103508) {
            ctx->pc = 0x103534u;
            goto label_103534;
        }
    }
    ctx->pc = 0x103510u;
label_103510:
    // 0x103510: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x103510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_103514:
    // 0x103514: 0x8e0602f8  lw          $a2, 0x2F8($s0)
    ctx->pc = 0x103514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 760)));
label_103518:
    // 0x103518: 0x117827  nor         $t7, $zero, $s1
    ctx->pc = 0x103518u;
    SET_GPR_U64(ctx, 15, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
label_10351c:
    // 0x10351c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_103520:
    // 0x103520: 0x1a0f809  jalr        $t5
label_103524:
    if (ctx->pc == 0x103524u) {
        ctx->pc = 0x103524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103520u;
        // 0x103524: 0xf280b  movn        $a1, $zero, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103528u;
        goto label_103528;
    }
    ctx->pc = 0x103520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 13);
        SET_GPR_U32(ctx, 31, 0x103528u);
        ctx->pc = 0x103524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103520u;
        // 0x103524: 0xf280b  movn        $a1, $zero, $t7 (Delay Slot)
        if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103520u, 0x103528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x103528u;
label_103528:
    // 0x103528: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_10352c:
    if (ctx->pc == 0x10352Cu) {
        ctx->pc = 0x10352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103528u;
        // 0x10352c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103530u;
        goto label_103530;
    }
    ctx->pc = 0x103528u;
    {
        const bool branch_taken_0x103528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103528u;
        // 0x10352c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103528) {
            ctx->pc = 0x103534u;
            goto label_103534;
        }
    }
    ctx->pc = 0x103530u;
label_103530:
    // 0x103530: 0xa20f02e8  sb          $t7, 0x2E8($s0)
    ctx->pc = 0x103530u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 744), (uint8_t)GPR_U32(ctx, 15));
label_103534:
    // 0x103534: 0x920f02e8  lbu         $t7, 0x2E8($s0)
    ctx->pc = 0x103534u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 744)));
label_103538:
    // 0x103538: 0x51e0ff97  beql        $t7, $zero, . + 4 + (-0x69 << 2)
label_10353c:
    if (ctx->pc == 0x10353Cu) {
        ctx->pc = 0x10353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103538u;
        // 0x10353c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103540u;
        goto label_103540;
    }
    ctx->pc = 0x103538u;
    {
        const bool branch_taken_0x103538 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x103538) {
            ctx->pc = 0x10353Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103538u;
            // 0x10353c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x103398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103398;
        }
    }
    ctx->pc = 0x103540u;
label_103540:
    // 0x103540: 0xae0002e4  sw          $zero, 0x2E4($s0)
    ctx->pc = 0x103540u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 0));
label_103544:
    // 0x103544: 0xc040b92  jal         func_102E48
label_103548:
    if (ctx->pc == 0x103548u) {
        ctx->pc = 0x103548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103544u;
        // 0x103548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10354Cu;
        goto label_10354c;
    }
    ctx->pc = 0x103544u;
    SET_GPR_U32(ctx, 31, 0x10354Cu);
    ctx->pc = 0x103548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103544u;
    // 0x103548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102E48u, 0x103544u, 0x10354Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10354Cu;
label_10354c:
    // 0x10354c: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
label_103550:
    if (ctx->pc == 0x103550u) {
        ctx->pc = 0x103550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10354Cu;
        // 0x103550: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103554u;
        goto label_103554;
    }
    ctx->pc = 0x10354Cu;
    {
        const bool branch_taken_0x10354c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10354Cu;
        // 0x103550: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10354c) {
            ctx->pc = 0x1033BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1033bc;
        }
    }
    ctx->pc = 0x103554u;
label_103554:
    // 0x103554: 0x8e0f02e4  lw          $t7, 0x2E4($s0)
    ctx->pc = 0x103554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
label_103558:
    // 0x103558: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x103558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10355c:
    // 0x10355c: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x10355cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
label_103560:
    // 0x103560: 0xc040bb2  jal         func_102EC8
label_103564:
    if (ctx->pc == 0x103564u) {
        ctx->pc = 0x103564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103560u;
        // 0x103564: 0xae0f02e4  sw          $t7, 0x2E4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103568u;
        goto label_103568;
    }
    ctx->pc = 0x103560u;
    SET_GPR_U32(ctx, 31, 0x103568u);
    ctx->pc = 0x103564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103560u;
    // 0x103564: 0xae0f02e4  sw          $t7, 0x2E4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 740), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102EC8u, 0x103560u, 0x103568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103568u;
label_103568:
    // 0x103568: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_10356c:
    if (ctx->pc == 0x10356Cu) {
        ctx->pc = 0x10356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103568u;
        // 0x10356c: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x103570u;
        goto label_103570;
    }
    ctx->pc = 0x103568u;
    {
        const bool branch_taken_0x103568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103568u;
        // 0x10356c: 0x240f0006  addiu       $t7, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103568) {
            ctx->pc = 0x10358Cu;
            goto label_10358c;
        }
    }
    ctx->pc = 0x103570u;
label_103570:
    // 0x103570: 0x8e0e02f0  lw          $t6, 0x2F0($s0)
    ctx->pc = 0x103570u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 752)));
label_103574:
    // 0x103574: 0x55cfff91  bnel        $t6, $t7, . + 4 + (-0x6F << 2)
label_103578:
    if (ctx->pc == 0x103578u) {
        ctx->pc = 0x103578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103574u;
        // 0x103578: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10357Cu;
        goto label_10357c;
    }
    ctx->pc = 0x103574u;
    {
        const bool branch_taken_0x103574 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x103574) {
            ctx->pc = 0x103578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x103574u;
            // 0x103578: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1033BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1033bc;
        }
    }
    ctx->pc = 0x10357Cu;
label_10357c:
    // 0x10357c: 0x8e0f02ec  lw          $t7, 0x2EC($s0)
    ctx->pc = 0x10357cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 748)));
label_103580:
    // 0x103580: 0x240efff7  addiu       $t6, $zero, -0x9
    ctx->pc = 0x103580u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_103584:
    // 0x103584: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
label_103588:
    if (ctx->pc == 0x103588u) {
        ctx->pc = 0x103588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103584u;
        // 0x103588: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10358Cu;
        goto label_10358c;
    }
    ctx->pc = 0x103584u;
    {
        const bool branch_taken_0x103584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x103588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103584u;
        // 0x103588: 0xae0000b4  sw          $zero, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x103584) {
            ctx->pc = 0x1034C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1034c4;
        }
    }
    ctx->pc = 0x10358Cu;
label_10358c:
    // 0x10358c: 0x8e0e02e4  lw          $t6, 0x2E4($s0)
    ctx->pc = 0x10358cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 740)));
label_103590:
    // 0x103590: 0x3c0f002d  lui         $t7, 0x2D
    ctx->pc = 0x103590u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)45 << 16));
label_103594:
    // 0x103594: 0x35efc6c0  ori         $t7, $t7, 0xC6C0
    ctx->pc = 0x103594u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)50880);
label_103598:
    // 0x103598: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x103598u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_10359c:
    // 0x10359c: 0x11e0ff7d  beqz        $t7, . + 4 + (-0x83 << 2)
label_1035a0:
    if (ctx->pc == 0x1035A0u) {
        ctx->pc = 0x1035A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10359Cu;
        // 0x1035a0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1035A4u;
        goto label_1035a4;
    }
    ctx->pc = 0x10359Cu;
    {
        const bool branch_taken_0x10359c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x1035A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10359Cu;
        // 0x1035a0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10359c) {
            ctx->pc = 0x103394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103394;
        }
    }
    ctx->pc = 0x1035A4u;
label_1035a4:
    // 0x1035a4: 0x1000ff7b  b           . + 4 + (-0x85 << 2)
label_1035a8:
    if (ctx->pc == 0x1035A8u) {
        ctx->pc = 0x1035A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035A4u;
        // 0x1035a8: 0xae0f00b4  sw          $t7, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1035ACu;
        goto label_1035ac;
    }
    ctx->pc = 0x1035A4u;
    {
        const bool branch_taken_0x1035a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1035A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035A4u;
        // 0x1035a8: 0xae0f00b4  sw          $t7, 0xB4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 180), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1035a4) {
            ctx->pc = 0x103394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_103394;
        }
    }
    ctx->pc = 0x1035ACu;
label_1035ac:
    // 0x1035ac: 0x0  nop
    ctx->pc = 0x1035acu;
    // NOP
label_1035b0:
    // 0x1035b0: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1035b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1035b4:
    // 0x1035b4: 0xac8002f8  sw          $zero, 0x2F8($a0)
    ctx->pc = 0x1035b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 760), GPR_U32(ctx, 0));
label_1035b8:
    // 0x1035b8: 0xa08f02e8  sb          $t7, 0x2E8($a0)
    ctx->pc = 0x1035b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 744), (uint8_t)GPR_U32(ctx, 15));
label_1035bc:
    // 0x1035bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1035bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1035c0:
    // 0x1035c0: 0x3e00008  jr          $ra
label_1035c4:
    if (ctx->pc == 0x1035C4u) {
        ctx->pc = 0x1035C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035C0u;
        // 0x1035c4: 0xac8002f4  sw          $zero, 0x2F4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 756), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1035C8u;
        goto label_fallthrough_0x1035c0;
    }
    ctx->pc = 0x1035C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1035C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1035C0u;
        // 0x1035c4: 0xac8002f4  sw          $zero, 0x2F4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 756), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1035C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1035c0:
    ctx->pc = 0x1035C8u;
}
