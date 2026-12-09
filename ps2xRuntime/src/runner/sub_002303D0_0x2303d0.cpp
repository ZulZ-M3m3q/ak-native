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

// Function: sub_002303D0
// Address: 0x2303d0 - 0x230810
void sub_002303D0_0x2303d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002303D0_0x2303d0");
#endif

    switch (ctx->pc) {
        case 0x2303d0u: goto label_2303d0;
        case 0x2303d4u: goto label_2303d4;
        case 0x2303d8u: goto label_2303d8;
        case 0x2303dcu: goto label_2303dc;
        case 0x2303e0u: goto label_2303e0;
        case 0x2303e4u: goto label_2303e4;
        case 0x2303e8u: goto label_2303e8;
        case 0x2303ecu: goto label_2303ec;
        case 0x2303f0u: goto label_2303f0;
        case 0x2303f4u: goto label_2303f4;
        case 0x2303f8u: goto label_2303f8;
        case 0x2303fcu: goto label_2303fc;
        case 0x230400u: goto label_230400;
        case 0x230404u: goto label_230404;
        case 0x230408u: goto label_230408;
        case 0x23040cu: goto label_23040c;
        case 0x230410u: goto label_230410;
        case 0x230414u: goto label_230414;
        case 0x230418u: goto label_230418;
        case 0x23041cu: goto label_23041c;
        case 0x230420u: goto label_230420;
        case 0x230424u: goto label_230424;
        case 0x230428u: goto label_230428;
        case 0x23042cu: goto label_23042c;
        case 0x230430u: goto label_230430;
        case 0x230434u: goto label_230434;
        case 0x230438u: goto label_230438;
        case 0x23043cu: goto label_23043c;
        case 0x230440u: goto label_230440;
        case 0x230444u: goto label_230444;
        case 0x230448u: goto label_230448;
        case 0x23044cu: goto label_23044c;
        case 0x230450u: goto label_230450;
        case 0x230454u: goto label_230454;
        case 0x230458u: goto label_230458;
        case 0x23045cu: goto label_23045c;
        case 0x230460u: goto label_230460;
        case 0x230464u: goto label_230464;
        case 0x230468u: goto label_230468;
        case 0x23046cu: goto label_23046c;
        case 0x230470u: goto label_230470;
        case 0x230474u: goto label_230474;
        case 0x230478u: goto label_230478;
        case 0x23047cu: goto label_23047c;
        case 0x230480u: goto label_230480;
        case 0x230484u: goto label_230484;
        case 0x230488u: goto label_230488;
        case 0x23048cu: goto label_23048c;
        case 0x230490u: goto label_230490;
        case 0x230494u: goto label_230494;
        case 0x230498u: goto label_230498;
        case 0x23049cu: goto label_23049c;
        case 0x2304a0u: goto label_2304a0;
        case 0x2304a4u: goto label_2304a4;
        case 0x2304a8u: goto label_2304a8;
        case 0x2304acu: goto label_2304ac;
        case 0x2304b0u: goto label_2304b0;
        case 0x2304b4u: goto label_2304b4;
        case 0x2304b8u: goto label_2304b8;
        case 0x2304bcu: goto label_2304bc;
        case 0x2304c0u: goto label_2304c0;
        case 0x2304c4u: goto label_2304c4;
        case 0x2304c8u: goto label_2304c8;
        case 0x2304ccu: goto label_2304cc;
        case 0x2304d0u: goto label_2304d0;
        case 0x2304d4u: goto label_2304d4;
        case 0x2304d8u: goto label_2304d8;
        case 0x2304dcu: goto label_2304dc;
        case 0x2304e0u: goto label_2304e0;
        case 0x2304e4u: goto label_2304e4;
        case 0x2304e8u: goto label_2304e8;
        case 0x2304ecu: goto label_2304ec;
        case 0x2304f0u: goto label_2304f0;
        case 0x2304f4u: goto label_2304f4;
        case 0x2304f8u: goto label_2304f8;
        case 0x2304fcu: goto label_2304fc;
        case 0x230500u: goto label_230500;
        case 0x230504u: goto label_230504;
        case 0x230508u: goto label_230508;
        case 0x23050cu: goto label_23050c;
        case 0x230510u: goto label_230510;
        case 0x230514u: goto label_230514;
        case 0x230518u: goto label_230518;
        case 0x23051cu: goto label_23051c;
        case 0x230520u: goto label_230520;
        case 0x230524u: goto label_230524;
        case 0x230528u: goto label_230528;
        case 0x23052cu: goto label_23052c;
        case 0x230530u: goto label_230530;
        case 0x230534u: goto label_230534;
        case 0x230538u: goto label_230538;
        case 0x23053cu: goto label_23053c;
        case 0x230540u: goto label_230540;
        case 0x230544u: goto label_230544;
        case 0x230548u: goto label_230548;
        case 0x23054cu: goto label_23054c;
        case 0x230550u: goto label_230550;
        case 0x230554u: goto label_230554;
        case 0x230558u: goto label_230558;
        case 0x23055cu: goto label_23055c;
        case 0x230560u: goto label_230560;
        case 0x230564u: goto label_230564;
        case 0x230568u: goto label_230568;
        case 0x23056cu: goto label_23056c;
        case 0x230570u: goto label_230570;
        case 0x230574u: goto label_230574;
        case 0x230578u: goto label_230578;
        case 0x23057cu: goto label_23057c;
        case 0x230580u: goto label_230580;
        case 0x230584u: goto label_230584;
        case 0x230588u: goto label_230588;
        case 0x23058cu: goto label_23058c;
        case 0x230590u: goto label_230590;
        case 0x230594u: goto label_230594;
        case 0x230598u: goto label_230598;
        case 0x23059cu: goto label_23059c;
        case 0x2305a0u: goto label_2305a0;
        case 0x2305a4u: goto label_2305a4;
        case 0x2305a8u: goto label_2305a8;
        case 0x2305acu: goto label_2305ac;
        case 0x2305b0u: goto label_2305b0;
        case 0x2305b4u: goto label_2305b4;
        case 0x2305b8u: goto label_2305b8;
        case 0x2305bcu: goto label_2305bc;
        case 0x2305c0u: goto label_2305c0;
        case 0x2305c4u: goto label_2305c4;
        case 0x2305c8u: goto label_2305c8;
        case 0x2305ccu: goto label_2305cc;
        case 0x2305d0u: goto label_2305d0;
        case 0x2305d4u: goto label_2305d4;
        case 0x2305d8u: goto label_2305d8;
        case 0x2305dcu: goto label_2305dc;
        case 0x2305e0u: goto label_2305e0;
        case 0x2305e4u: goto label_2305e4;
        case 0x2305e8u: goto label_2305e8;
        case 0x2305ecu: goto label_2305ec;
        case 0x2305f0u: goto label_2305f0;
        case 0x2305f4u: goto label_2305f4;
        case 0x2305f8u: goto label_2305f8;
        case 0x2305fcu: goto label_2305fc;
        case 0x230600u: goto label_230600;
        case 0x230604u: goto label_230604;
        case 0x230608u: goto label_230608;
        case 0x23060cu: goto label_23060c;
        case 0x230610u: goto label_230610;
        case 0x230614u: goto label_230614;
        case 0x230618u: goto label_230618;
        case 0x23061cu: goto label_23061c;
        case 0x230620u: goto label_230620;
        case 0x230624u: goto label_230624;
        case 0x230628u: goto label_230628;
        case 0x23062cu: goto label_23062c;
        case 0x230630u: goto label_230630;
        case 0x230634u: goto label_230634;
        case 0x230638u: goto label_230638;
        case 0x23063cu: goto label_23063c;
        case 0x230640u: goto label_230640;
        case 0x230644u: goto label_230644;
        case 0x230648u: goto label_230648;
        case 0x23064cu: goto label_23064c;
        case 0x230650u: goto label_230650;
        case 0x230654u: goto label_230654;
        case 0x230658u: goto label_230658;
        case 0x23065cu: goto label_23065c;
        case 0x230660u: goto label_230660;
        case 0x230664u: goto label_230664;
        case 0x230668u: goto label_230668;
        case 0x23066cu: goto label_23066c;
        case 0x230670u: goto label_230670;
        case 0x230674u: goto label_230674;
        case 0x230678u: goto label_230678;
        case 0x23067cu: goto label_23067c;
        case 0x230680u: goto label_230680;
        case 0x230684u: goto label_230684;
        case 0x230688u: goto label_230688;
        case 0x23068cu: goto label_23068c;
        case 0x230690u: goto label_230690;
        case 0x230694u: goto label_230694;
        case 0x230698u: goto label_230698;
        case 0x23069cu: goto label_23069c;
        case 0x2306a0u: goto label_2306a0;
        case 0x2306a4u: goto label_2306a4;
        case 0x2306a8u: goto label_2306a8;
        case 0x2306acu: goto label_2306ac;
        case 0x2306b0u: goto label_2306b0;
        case 0x2306b4u: goto label_2306b4;
        case 0x2306b8u: goto label_2306b8;
        case 0x2306bcu: goto label_2306bc;
        case 0x2306c0u: goto label_2306c0;
        case 0x2306c4u: goto label_2306c4;
        case 0x2306c8u: goto label_2306c8;
        case 0x2306ccu: goto label_2306cc;
        case 0x2306d0u: goto label_2306d0;
        case 0x2306d4u: goto label_2306d4;
        case 0x2306d8u: goto label_2306d8;
        case 0x2306dcu: goto label_2306dc;
        case 0x2306e0u: goto label_2306e0;
        case 0x2306e4u: goto label_2306e4;
        case 0x2306e8u: goto label_2306e8;
        case 0x2306ecu: goto label_2306ec;
        case 0x2306f0u: goto label_2306f0;
        case 0x2306f4u: goto label_2306f4;
        case 0x2306f8u: goto label_2306f8;
        case 0x2306fcu: goto label_2306fc;
        case 0x230700u: goto label_230700;
        case 0x230704u: goto label_230704;
        case 0x230708u: goto label_230708;
        case 0x23070cu: goto label_23070c;
        case 0x230710u: goto label_230710;
        case 0x230714u: goto label_230714;
        case 0x230718u: goto label_230718;
        case 0x23071cu: goto label_23071c;
        case 0x230720u: goto label_230720;
        case 0x230724u: goto label_230724;
        case 0x230728u: goto label_230728;
        case 0x23072cu: goto label_23072c;
        case 0x230730u: goto label_230730;
        case 0x230734u: goto label_230734;
        case 0x230738u: goto label_230738;
        case 0x23073cu: goto label_23073c;
        case 0x230740u: goto label_230740;
        case 0x230744u: goto label_230744;
        case 0x230748u: goto label_230748;
        case 0x23074cu: goto label_23074c;
        case 0x230750u: goto label_230750;
        case 0x230754u: goto label_230754;
        case 0x230758u: goto label_230758;
        case 0x23075cu: goto label_23075c;
        case 0x230760u: goto label_230760;
        case 0x230764u: goto label_230764;
        case 0x230768u: goto label_230768;
        case 0x23076cu: goto label_23076c;
        case 0x230770u: goto label_230770;
        case 0x230774u: goto label_230774;
        case 0x230778u: goto label_230778;
        case 0x23077cu: goto label_23077c;
        case 0x230780u: goto label_230780;
        case 0x230784u: goto label_230784;
        case 0x230788u: goto label_230788;
        case 0x23078cu: goto label_23078c;
        case 0x230790u: goto label_230790;
        case 0x230794u: goto label_230794;
        case 0x230798u: goto label_230798;
        case 0x23079cu: goto label_23079c;
        case 0x2307a0u: goto label_2307a0;
        case 0x2307a4u: goto label_2307a4;
        case 0x2307a8u: goto label_2307a8;
        case 0x2307acu: goto label_2307ac;
        case 0x2307b0u: goto label_2307b0;
        case 0x2307b4u: goto label_2307b4;
        case 0x2307b8u: goto label_2307b8;
        case 0x2307bcu: goto label_2307bc;
        case 0x2307c0u: goto label_2307c0;
        case 0x2307c4u: goto label_2307c4;
        case 0x2307c8u: goto label_2307c8;
        case 0x2307ccu: goto label_2307cc;
        case 0x2307d0u: goto label_2307d0;
        case 0x2307d4u: goto label_2307d4;
        case 0x2307d8u: goto label_2307d8;
        case 0x2307dcu: goto label_2307dc;
        case 0x2307e0u: goto label_2307e0;
        case 0x2307e4u: goto label_2307e4;
        case 0x2307e8u: goto label_2307e8;
        case 0x2307ecu: goto label_2307ec;
        case 0x2307f0u: goto label_2307f0;
        case 0x2307f4u: goto label_2307f4;
        case 0x2307f8u: goto label_2307f8;
        case 0x2307fcu: goto label_2307fc;
        case 0x230800u: goto label_230800;
        case 0x230804u: goto label_230804;
        case 0x230808u: goto label_230808;
        case 0x23080cu: goto label_23080c;
        default: break;
    }

    ctx->pc = 0x2303d0u;

label_2303d0:
    // 0x2303d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2303d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2303d4:
    // 0x2303d4: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2303d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_2303d8:
    // 0x2303d8: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2303d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_2303dc:
    // 0x2303dc: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2303dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2303e0:
    // 0x2303e0: 0x24920138  addiu       $s2, $a0, 0x138
    ctx->pc = 0x2303e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 312));
label_2303e4:
    // 0x2303e4: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2303e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2303e8:
    // 0x2303e8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2303e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2303ec:
    // 0x2303ec: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2303ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_2303f0:
    // 0x2303f0: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x2303f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_2303f4:
    // 0x2303f4: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x2303f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_2303f8:
    // 0x2303f8: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x2303f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
label_2303fc:
    // 0x2303fc: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x2303fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
label_230400:
    // 0x230400: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x230400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
label_230404:
    // 0x230404: 0x8c8f0140  lw          $t7, 0x140($a0)
    ctx->pc = 0x230404u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 320)));
label_230408:
    // 0x230408: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x230408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_23040c:
    // 0x23040c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230410:
    if (ctx->pc == 0x230410u) {
        ctx->pc = 0x230410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23040Cu;
        // 0x230410: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230414u;
        goto label_230414;
    }
    ctx->pc = 0x23040Cu;
    {
        const bool branch_taken_0x23040c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23040Cu;
        // 0x230410: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23040c) {
            ctx->pc = 0x230424u;
            goto label_230424;
        }
    }
    ctx->pc = 0x230414u;
label_230414:
    // 0x230414: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230414u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230418:
    // 0x230418: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230418u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_23041c:
    // 0x23041c: 0x1e0f809  jalr        $t7
label_230420:
    if (ctx->pc == 0x230420u) {
        ctx->pc = 0x230424u;
        goto label_230424;
    }
    ctx->pc = 0x23041Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230424u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23041Cu, 0x230424u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230424u;
label_230424:
    // 0x230424: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x230424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_230428:
    // 0x230428: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x230428u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23042c:
    // 0x23042c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x23042cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230430:
    // 0x230430: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x230430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230434:
    // 0x230434: 0xc08eed0  jal         func_23BB40
label_230438:
    if (ctx->pc == 0x230438u) {
        ctx->pc = 0x230438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230434u;
        // 0x230438: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23043Cu;
        goto label_23043c;
    }
    ctx->pc = 0x230434u;
    SET_GPR_U32(ctx, 31, 0x23043Cu);
    ctx->pc = 0x230438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230434u;
    // 0x230438: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230434u, 0x23043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23043Cu;
label_23043c:
    // 0x23043c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23043cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230440:
    // 0x230440: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230440u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230444:
    // 0x230444: 0x8de2006c  lw          $v0, 0x6C($t7)
    ctx->pc = 0x230444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 108)));
label_230448:
    // 0x230448: 0x40f809  jalr        $v0
label_23044c:
    if (ctx->pc == 0x23044Cu) {
        ctx->pc = 0x230450u;
        goto label_230450;
    }
    ctx->pc = 0x230448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230450u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230448u, 0x230450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230450u;
label_230450:
    // 0x230450: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x230450u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230454:
    // 0x230454: 0xc089a4c  jal         func_226930
label_230458:
    if (ctx->pc == 0x230458u) {
        ctx->pc = 0x230458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230454u;
        // 0x230458: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23045Cu;
        goto label_23045c;
    }
    ctx->pc = 0x230454u;
    SET_GPR_U32(ctx, 31, 0x23045Cu);
    ctx->pc = 0x230458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230454u;
    // 0x230458: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x230454u, 0x23045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23045Cu;
label_23045c:
    // 0x23045c: 0x240f0038  addiu       $t7, $zero, 0x38
    ctx->pc = 0x23045cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_230460:
    // 0x230460: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x230460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_230464:
    // 0x230464: 0xac4f0000  sw          $t7, 0x0($v0)
    ctx->pc = 0x230464u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 15));
label_230468:
    // 0x230468: 0x24550028  addiu       $s5, $v0, 0x28
    ctx->pc = 0x230468u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_23046c:
    // 0x23046c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23046cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_230470:
    // 0x230470: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x230470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_230474:
    // 0x230474: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x230474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_230478:
    // 0x230478: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x230478u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_23047c:
    // 0x23047c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x23047cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_230480:
    // 0x230480: 0x25ef7d90  addiu       $t7, $t7, 0x7D90
    ctx->pc = 0x230480u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 32144));
label_230484:
    // 0x230484: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x230484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
label_230488:
    // 0x230488: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x230488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_23048c:
    // 0x23048c: 0xac4f0004  sw          $t7, 0x4($v0)
    ctx->pc = 0x23048cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 15));
label_230490:
    // 0x230490: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x230490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_230494:
    // 0x230494: 0xc08f0ea  jal         func_23C3A8
label_230498:
    if (ctx->pc == 0x230498u) {
        ctx->pc = 0x230498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230494u;
        // 0x230498: 0xa3a00050  sb          $zero, 0x50($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23049Cu;
        goto label_23049c;
    }
    ctx->pc = 0x230494u;
    SET_GPR_U32(ctx, 31, 0x23049Cu);
    ctx->pc = 0x230498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230494u;
    // 0x230498: 0xa3a00050  sb          $zero, 0x50($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3A8u, 0x230494u, 0x23049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23049Cu;
label_23049c:
    // 0x23049c: 0x8e2f000c  lw          $t7, 0xC($s1)
    ctx->pc = 0x23049cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2304a0:
    // 0x2304a0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2304a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2304a4:
    // 0x2304a4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x2304a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2304a8:
    // 0x2304a8: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x2304a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_2304ac:
    // 0x2304ac: 0xafb10054  sw          $s1, 0x54($sp)
    ctx->pc = 0x2304acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 17));
label_2304b0:
    // 0x2304b0: 0x25ef017c  addiu       $t7, $t7, 0x17C
    ctx->pc = 0x2304b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 380));
label_2304b4:
    // 0x2304b4: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x2304b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_2304b8:
    // 0x2304b8: 0x8dee0004  lw          $t6, 0x4($t7)
    ctx->pc = 0x2304b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4)));
label_2304bc:
    // 0x2304bc: 0xc08f0fe  jal         func_23C3F8
label_2304c0:
    if (ctx->pc == 0x2304C0u) {
        ctx->pc = 0x2304C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2304BCu;
        // 0x2304c0: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2304C4u;
        goto label_2304c4;
    }
    ctx->pc = 0x2304BCu;
    SET_GPR_U32(ctx, 31, 0x2304C4u);
    ctx->pc = 0x2304C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304BCu;
    // 0x2304c0: 0xafae0030  sw          $t6, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C3F8u, 0x2304BCu, 0x2304C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2304C4u;
label_2304c4:
    // 0x2304c4: 0x8faf0020  lw          $t7, 0x20($sp)
    ctx->pc = 0x2304c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2304c8:
    // 0x2304c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2304c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2304cc:
    // 0x2304cc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x2304ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_2304d0:
    // 0x2304d0: 0xae2f0010  sw          $t7, 0x10($s1)
    ctx->pc = 0x2304d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 15));
label_2304d4:
    // 0x2304d4: 0x3c0f0034  lui         $t7, 0x34
    ctx->pc = 0x2304d4u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)52 << 16));
label_2304d8:
    // 0x2304d8: 0x25ef79a0  addiu       $t7, $t7, 0x79A0
    ctx->pc = 0x2304d8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 31136));
label_2304dc:
    // 0x2304dc: 0xc08f03e  jal         func_23C0F8
label_2304e0:
    if (ctx->pc == 0x2304E0u) {
        ctx->pc = 0x2304E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2304DCu;
        // 0x2304e0: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2304E4u;
        goto label_2304e4;
    }
    ctx->pc = 0x2304DCu;
    SET_GPR_U32(ctx, 31, 0x2304E4u);
    ctx->pc = 0x2304E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304DCu;
    // 0x2304e0: 0xae0f0004  sw          $t7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C0F8u, 0x2304DCu, 0x2304E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2304E4u;
label_2304e4:
    // 0x2304e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2304e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2304e8:
    // 0x2304e8: 0xc08f3e2  jal         func_23CF88
label_2304ec:
    if (ctx->pc == 0x2304ECu) {
        ctx->pc = 0x2304ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2304E8u;
        // 0x2304ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2304F0u;
        goto label_2304f0;
    }
    ctx->pc = 0x2304E8u;
    SET_GPR_U32(ctx, 31, 0x2304F0u);
    ctx->pc = 0x2304ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2304E8u;
    // 0x2304ec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23CF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23CF88u, 0x2304E8u, 0x2304F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2304F0u;
label_2304f0:
    // 0x2304f0: 0x12600052  beqz        $s3, . + 4 + (0x52 << 2)
label_2304f4:
    if (ctx->pc == 0x2304F4u) {
        ctx->pc = 0x2304F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2304F0u;
        // 0x2304f4: 0x220f02d  daddu       $fp, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2304F8u;
        goto label_2304f8;
    }
    ctx->pc = 0x2304F0u;
    {
        const bool branch_taken_0x2304f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2304F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2304F0u;
        // 0x2304f4: 0x220f02d  daddu       $fp, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2304f0) {
            ctx->pc = 0x23063Cu;
            goto label_23063c;
        }
    }
    ctx->pc = 0x2304F8u;
label_2304f8:
    // 0x2304f8: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x2304f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2304fc:
    // 0x2304fc: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x2304fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_230500:
    // 0x230500: 0x8e8f0140  lw          $t7, 0x140($s4)
    ctx->pc = 0x230500u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
label_230504:
    // 0x230504: 0x8de4fffc  lw          $a0, -0x4($t7)
    ctx->pc = 0x230504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294967292)));
label_230508:
    // 0x230508: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_23050c:
    if (ctx->pc == 0x23050Cu) {
        ctx->pc = 0x23050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230508u;
        // 0x23050c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230510u;
        goto label_230510;
    }
    ctx->pc = 0x230508u;
    {
        const bool branch_taken_0x230508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230508u;
        // 0x23050c: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230508) {
            ctx->pc = 0x230520u;
            goto label_230520;
        }
    }
    ctx->pc = 0x230510u;
label_230510:
    // 0x230510: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230510u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230514:
    // 0x230514: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230518:
    // 0x230518: 0x1e0f809  jalr        $t7
label_23051c:
    if (ctx->pc == 0x23051Cu) {
        ctx->pc = 0x230520u;
        goto label_230520;
    }
    ctx->pc = 0x230518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230520u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230518u, 0x230520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230520u;
label_230520:
    // 0x230520: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x230520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_230524:
    // 0x230524: 0x2484fffc  addiu       $a0, $a0, -0x4
    ctx->pc = 0x230524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
label_230528:
    // 0x230528: 0xc08eed0  jal         func_23BB40
label_23052c:
    if (ctx->pc == 0x23052Cu) {
        ctx->pc = 0x23052Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230528u;
        // 0x23052c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230530u;
        goto label_230530;
    }
    ctx->pc = 0x230528u;
    SET_GPR_U32(ctx, 31, 0x230530u);
    ctx->pc = 0x23052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230528u;
    // 0x23052c: 0xae440008  sw          $a0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BB40u, 0x230528u, 0x230530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230530u;
label_230530:
    // 0x230530: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230534:
    // 0x230534: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230538:
    if (ctx->pc == 0x230538u) {
        ctx->pc = 0x230538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230534u;
        // 0x230538: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23053Cu;
        goto label_23053c;
    }
    ctx->pc = 0x230534u;
    {
        const bool branch_taken_0x230534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230534u;
        // 0x230538: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230534) {
            ctx->pc = 0x23054Cu;
            goto label_23054c;
        }
    }
    ctx->pc = 0x23053Cu;
label_23053c:
    // 0x23053c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23053cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230540:
    // 0x230540: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x230540u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230544:
    // 0x230544: 0x1e0f809  jalr        $t7
label_230548:
    if (ctx->pc == 0x230548u) {
        ctx->pc = 0x23054Cu;
        goto label_23054c;
    }
    ctx->pc = 0x230544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23054Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230544u, 0x23054Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23054Cu;
label_23054c:
    // 0x23054c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23054cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_230550:
    // 0x230550: 0x8e0f000c  lw          $t7, 0xC($s0)
    ctx->pc = 0x230550u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_230554:
    // 0x230554: 0x508f00a9  beql        $a0, $t7, . + 4 + (0xA9 << 2)
label_230558:
    if (ctx->pc == 0x230558u) {
        ctx->pc = 0x230558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230554u;
        // 0x230558: 0x8fc5002c  lw          $a1, 0x2C($fp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23055Cu;
        goto label_23055c;
    }
    ctx->pc = 0x230554u;
    {
        const bool branch_taken_0x230554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x230554) {
            ctx->pc = 0x230558u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230554u;
            // 0x230558: 0x8fc5002c  lw          $a1, 0x2C($fp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2307FCu;
            goto label_2307fc;
        }
    }
    ctx->pc = 0x23055Cu;
label_23055c:
    // 0x23055c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230560:
    if (ctx->pc == 0x230560u) {
        ctx->pc = 0x230560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23055Cu;
        // 0x230560: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230564u;
        goto label_230564;
    }
    ctx->pc = 0x23055Cu;
    {
        const bool branch_taken_0x23055c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23055Cu;
        // 0x230560: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23055c) {
            ctx->pc = 0x230574u;
            goto label_230574;
        }
    }
    ctx->pc = 0x230564u;
label_230564:
    // 0x230564: 0xc089e34  jal         func_2278D0
label_230568:
    if (ctx->pc == 0x230568u) {
        ctx->pc = 0x230568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230564u;
        // 0x230568: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23056Cu;
        goto label_23056c;
    }
    ctx->pc = 0x230564u;
    SET_GPR_U32(ctx, 31, 0x23056Cu);
    ctx->pc = 0x230568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230564u;
    // 0x230568: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x230564u, 0x23056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23056Cu;
label_23056c:
    // 0x23056c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23056cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_230570:
    // 0x230570: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x230570u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_230574:
    // 0x230574: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x230574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_230578:
    // 0x230578: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x230578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_23057c:
    // 0x23057c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230580:
    if (ctx->pc == 0x230580u) {
        ctx->pc = 0x230580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23057Cu;
        // 0x230580: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230584u;
        goto label_230584;
    }
    ctx->pc = 0x23057Cu;
    {
        const bool branch_taken_0x23057c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23057c) {
            ctx->pc = 0x230580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23057Cu;
            // 0x230580: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2305D4u;
            goto label_2305d4;
        }
    }
    ctx->pc = 0x230584u;
label_230584:
    // 0x230584: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230588:
    // 0x230588: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23058c:
    // 0x23058c: 0x1e0f809  jalr        $t7
label_230590:
    if (ctx->pc == 0x230590u) {
        ctx->pc = 0x230594u;
        goto label_230594;
    }
    ctx->pc = 0x23058Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230594u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23058Cu, 0x230594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230594u;
label_230594:
    // 0x230594: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x230594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_230598:
    // 0x230598: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23059c:
    // 0x23059c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23059cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2305a0:
    // 0x2305a0: 0x40f809  jalr        $v0
label_2305a4:
    if (ctx->pc == 0x2305A4u) {
        ctx->pc = 0x2305A8u;
        goto label_2305a8;
    }
    ctx->pc = 0x2305A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2305A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2305A0u, 0x2305A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2305A8u;
label_2305a8:
    // 0x2305a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2305ac:
    if (ctx->pc == 0x2305ACu) {
        ctx->pc = 0x2305ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305A8u;
        // 0x2305ac: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2305B0u;
        goto label_2305b0;
    }
    ctx->pc = 0x2305A8u;
    {
        const bool branch_taken_0x2305a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2305a8) {
            ctx->pc = 0x2305ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2305A8u;
            // 0x2305ac: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2305D0u;
            goto label_2305d0;
        }
    }
    ctx->pc = 0x2305B0u;
label_2305b0:
    // 0x2305b0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2305b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2305b4:
    // 0x2305b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2305b8:
    if (ctx->pc == 0x2305B8u) {
        ctx->pc = 0x2305B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305B4u;
        // 0x2305b8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2305BCu;
        goto label_2305bc;
    }
    ctx->pc = 0x2305B4u;
    {
        const bool branch_taken_0x2305b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2305b4) {
            ctx->pc = 0x2305B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2305B4u;
            // 0x2305b8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2305D0u;
            goto label_2305d0;
        }
    }
    ctx->pc = 0x2305BCu;
label_2305bc:
    // 0x2305bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2305bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2305c0:
    // 0x2305c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2305c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2305c4:
    // 0x2305c4: 0x1e0f809  jalr        $t7
label_2305c8:
    if (ctx->pc == 0x2305C8u) {
        ctx->pc = 0x2305CCu;
        goto label_2305cc;
    }
    ctx->pc = 0x2305C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2305CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2305C4u, 0x2305CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2305CCu;
label_2305cc:
    // 0x2305cc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x2305ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_2305d0:
    // 0x2305d0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2305d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2305d4:
    // 0x2305d4: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2305d8:
    if (ctx->pc == 0x2305D8u) {
        ctx->pc = 0x2305D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2305D4u;
        // 0x2305d8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2305DCu;
        goto label_2305dc;
    }
    ctx->pc = 0x2305D4u;
    {
        const bool branch_taken_0x2305d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2305d4) {
            ctx->pc = 0x2305D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2305D4u;
            // 0x2305d8: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23062Cu;
            goto label_23062c;
        }
    }
    ctx->pc = 0x2305DCu;
label_2305dc:
    // 0x2305dc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2305dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2305e0:
    // 0x2305e0: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2305e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2305e4:
    // 0x2305e4: 0x1e0f809  jalr        $t7
label_2305e8:
    if (ctx->pc == 0x2305E8u) {
        ctx->pc = 0x2305ECu;
        goto label_2305ec;
    }
    ctx->pc = 0x2305E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2305ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2305E4u, 0x2305ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2305ECu;
label_2305ec:
    // 0x2305ec: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2305ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2305f0:
    // 0x2305f0: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2305f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2305f4:
    // 0x2305f4: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x2305f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2305f8:
    // 0x2305f8: 0x40f809  jalr        $v0
label_2305fc:
    if (ctx->pc == 0x2305FCu) {
        ctx->pc = 0x230600u;
        goto label_230600;
    }
    ctx->pc = 0x2305F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230600u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2305F8u, 0x230600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230600u;
label_230600:
    // 0x230600: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230604:
    if (ctx->pc == 0x230604u) {
        ctx->pc = 0x230604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230600u;
        // 0x230604: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230608u;
        goto label_230608;
    }
    ctx->pc = 0x230600u;
    {
        const bool branch_taken_0x230600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230600) {
            ctx->pc = 0x230604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230600u;
            // 0x230604: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230628u;
            goto label_230628;
        }
    }
    ctx->pc = 0x230608u;
label_230608:
    // 0x230608: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23060c:
    // 0x23060c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230610:
    if (ctx->pc == 0x230610u) {
        ctx->pc = 0x230610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23060Cu;
        // 0x230610: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230614u;
        goto label_230614;
    }
    ctx->pc = 0x23060Cu;
    {
        const bool branch_taken_0x23060c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23060c) {
            ctx->pc = 0x230610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23060Cu;
            // 0x230610: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230628u;
            goto label_230628;
        }
    }
    ctx->pc = 0x230614u;
label_230614:
    // 0x230614: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230614u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230618:
    // 0x230618: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230618u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_23061c:
    // 0x23061c: 0x1e0f809  jalr        $t7
label_230620:
    if (ctx->pc == 0x230620u) {
        ctx->pc = 0x230624u;
        goto label_230624;
    }
    ctx->pc = 0x23061Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230624u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23061Cu, 0x230624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230624u;
label_230624:
    // 0x230624: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x230624u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_230628:
    // 0x230628: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x230628u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_23062c:
    // 0x23062c: 0x2d3782b  sltu        $t7, $s6, $s3
    ctx->pc = 0x23062cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_230630:
    // 0x230630: 0x55e0ffb4  bnel        $t7, $zero, . + 4 + (-0x4C << 2)
label_230634:
    if (ctx->pc == 0x230634u) {
        ctx->pc = 0x230634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230630u;
        // 0x230634: 0x8e8f0140  lw          $t7, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230638u;
        goto label_230638;
    }
    ctx->pc = 0x230630u;
    {
        const bool branch_taken_0x230630 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x230630) {
            ctx->pc = 0x230634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230630u;
            // 0x230634: 0x8e8f0140  lw          $t7, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230504u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_230504;
        }
    }
    ctx->pc = 0x230638u;
label_230638:
    // 0x230638: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x230638u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_23063c:
    // 0x23063c: 0x8e840178  lw          $a0, 0x178($s4)
    ctx->pc = 0x23063cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 376)));
label_230640:
    // 0x230640: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_230644:
    if (ctx->pc == 0x230644u) {
        ctx->pc = 0x230644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230640u;
        // 0x230644: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230648u;
        goto label_230648;
    }
    ctx->pc = 0x230640u;
    {
        const bool branch_taken_0x230640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x230644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230640u;
        // 0x230644: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230640) {
            ctx->pc = 0x230658u;
            goto label_230658;
        }
    }
    ctx->pc = 0x230648u;
label_230648:
    // 0x230648: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230648u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23064c:
    // 0x23064c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23064cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_230650:
    // 0x230650: 0x1e0f809  jalr        $t7
label_230654:
    if (ctx->pc == 0x230654u) {
        ctx->pc = 0x230658u;
        goto label_230658;
    }
    ctx->pc = 0x230650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230658u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230650u, 0x230658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230658u;
label_230658:
    // 0x230658: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x230658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_23065c:
    // 0x23065c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23065cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_230660:
    // 0x230660: 0x26850098  addiu       $a1, $s4, 0x98
    ctx->pc = 0x230660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 152));
label_230664:
    // 0x230664: 0x8de20048  lw          $v0, 0x48($t7)
    ctx->pc = 0x230664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 72)));
label_230668:
    // 0x230668: 0x40f809  jalr        $v0
label_23066c:
    if (ctx->pc == 0x23066Cu) {
        ctx->pc = 0x23066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230668u;
        // 0x23066c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230670u;
        goto label_230670;
    }
    ctx->pc = 0x230668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230670u);
        ctx->pc = 0x23066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230668u;
        // 0x23066c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230668u, 0x230670u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230670u;
label_230670:
    // 0x230670: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230674:
    // 0x230674: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230678:
    if (ctx->pc == 0x230678u) {
        ctx->pc = 0x230678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230674u;
        // 0x230678: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23067Cu;
        goto label_23067c;
    }
    ctx->pc = 0x230674u;
    {
        const bool branch_taken_0x230674 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230674) {
            ctx->pc = 0x230678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230674u;
            // 0x230678: 0xafb10010  sw          $s1, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2306CCu;
            goto label_2306cc;
        }
    }
    ctx->pc = 0x23067Cu;
label_23067c:
    // 0x23067c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23067cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230680:
    // 0x230680: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230680u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230684:
    // 0x230684: 0x1e0f809  jalr        $t7
label_230688:
    if (ctx->pc == 0x230688u) {
        ctx->pc = 0x23068Cu;
        goto label_23068c;
    }
    ctx->pc = 0x230684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23068Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230684u, 0x23068Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23068Cu;
label_23068c:
    // 0x23068c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x23068cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230690:
    // 0x230690: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230690u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230694:
    // 0x230694: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230698:
    // 0x230698: 0x40f809  jalr        $v0
label_23069c:
    if (ctx->pc == 0x23069Cu) {
        ctx->pc = 0x2306A0u;
        goto label_2306a0;
    }
    ctx->pc = 0x230698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2306A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230698u, 0x2306A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2306A0u;
label_2306a0:
    // 0x2306a0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2306a4:
    if (ctx->pc == 0x2306A4u) {
        ctx->pc = 0x2306A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306A0u;
        // 0x2306a4: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2306A8u;
        goto label_2306a8;
    }
    ctx->pc = 0x2306A0u;
    {
        const bool branch_taken_0x2306a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2306a0) {
            ctx->pc = 0x2306A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2306A0u;
            // 0x2306a4: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2306C8u;
            goto label_2306c8;
        }
    }
    ctx->pc = 0x2306A8u;
label_2306a8:
    // 0x2306a8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2306a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2306ac:
    // 0x2306ac: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2306b0:
    if (ctx->pc == 0x2306B0u) {
        ctx->pc = 0x2306B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306ACu;
        // 0x2306b0: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2306B4u;
        goto label_2306b4;
    }
    ctx->pc = 0x2306ACu;
    {
        const bool branch_taken_0x2306ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2306ac) {
            ctx->pc = 0x2306B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2306ACu;
            // 0x2306b0: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2306C8u;
            goto label_2306c8;
        }
    }
    ctx->pc = 0x2306B4u;
label_2306b4:
    // 0x2306b4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2306b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2306b8:
    // 0x2306b8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2306b8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2306bc:
    // 0x2306bc: 0x1e0f809  jalr        $t7
label_2306c0:
    if (ctx->pc == 0x2306C0u) {
        ctx->pc = 0x2306C4u;
        goto label_2306c4;
    }
    ctx->pc = 0x2306BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2306C4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2306BCu, 0x2306C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2306C4u;
label_2306c4:
    // 0x2306c4: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x2306c4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_2306c8:
    // 0x2306c8: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x2306c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_2306cc:
    // 0x2306cc: 0x8e2f0000  lw          $t7, 0x0($s1)
    ctx->pc = 0x2306ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2306d0:
    // 0x2306d0: 0x8dee0028  lw          $t6, 0x28($t7)
    ctx->pc = 0x2306d0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 40)));
label_2306d4:
    // 0x2306d4: 0x1c0f809  jalr        $t6
label_2306d8:
    if (ctx->pc == 0x2306D8u) {
        ctx->pc = 0x2306D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306D4u;
        // 0x2306d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2306DCu;
        goto label_2306dc;
    }
    ctx->pc = 0x2306D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 14);
        SET_GPR_U32(ctx, 31, 0x2306DCu);
        ctx->pc = 0x2306D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306D4u;
        // 0x2306d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2306D4u, 0x2306DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2306DCu;
label_2306dc:
    // 0x2306dc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2306dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2306e0:
    // 0x2306e0: 0x8e4f000c  lw          $t7, 0xC($s2)
    ctx->pc = 0x2306e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2306e4:
    // 0x2306e4: 0x508f0040  beql        $a0, $t7, . + 4 + (0x40 << 2)
label_2306e8:
    if (ctx->pc == 0x2306E8u) {
        ctx->pc = 0x2306E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306E4u;
        // 0x2306e8: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2306ECu;
        goto label_2306ec;
    }
    ctx->pc = 0x2306E4u;
    {
        const bool branch_taken_0x2306e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 15));
        if (branch_taken_0x2306e4) {
            ctx->pc = 0x2306E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2306E4u;
            // 0x2306e8: 0x8e850140  lw          $a1, 0x140($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2307E8u;
            goto label_2307e8;
        }
    }
    ctx->pc = 0x2306ECu;
label_2306ec:
    // 0x2306ec: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2306f0:
    if (ctx->pc == 0x2306F0u) {
        ctx->pc = 0x2306F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306ECu;
        // 0x2306f0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2306F4u;
        goto label_2306f4;
    }
    ctx->pc = 0x2306ECu;
    {
        const bool branch_taken_0x2306ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2306F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306ECu;
        // 0x2306f0: 0x248f0004  addiu       $t7, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2306ec) {
            ctx->pc = 0x230704u;
            goto label_230704;
        }
    }
    ctx->pc = 0x2306F4u;
label_2306f4:
    // 0x2306f4: 0xc089e34  jal         func_2278D0
label_2306f8:
    if (ctx->pc == 0x2306F8u) {
        ctx->pc = 0x2306F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2306F4u;
        // 0x2306f8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2306FCu;
        goto label_2306fc;
    }
    ctx->pc = 0x2306F4u;
    SET_GPR_U32(ctx, 31, 0x2306FCu);
    ctx->pc = 0x2306F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2306F4u;
    // 0x2306f8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2306F4u, 0x2306FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2306FCu;
label_2306fc:
    // 0x2306fc: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2306fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_230700:
    // 0x230700: 0x248f0004  addiu       $t7, $a0, 0x4
    ctx->pc = 0x230700u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_230704:
    // 0x230704: 0xae4f0008  sw          $t7, 0x8($s2)
    ctx->pc = 0x230704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 15));
label_230708:
    // 0x230708: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23070c:
    // 0x23070c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230710:
    if (ctx->pc == 0x230710u) {
        ctx->pc = 0x230710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23070Cu;
        // 0x230710: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230714u;
        goto label_230714;
    }
    ctx->pc = 0x23070Cu;
    {
        const bool branch_taken_0x23070c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23070c) {
            ctx->pc = 0x230710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23070Cu;
            // 0x230710: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230764u;
            goto label_230764;
        }
    }
    ctx->pc = 0x230714u;
label_230714:
    // 0x230714: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x230714u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230718:
    // 0x230718: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230718u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23071c:
    // 0x23071c: 0x1e0f809  jalr        $t7
label_230720:
    if (ctx->pc == 0x230720u) {
        ctx->pc = 0x230724u;
        goto label_230724;
    }
    ctx->pc = 0x23071Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x230724u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23071Cu, 0x230724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230724u;
label_230724:
    // 0x230724: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230728:
    // 0x230728: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230728u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23072c:
    // 0x23072c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23072cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230730:
    // 0x230730: 0x40f809  jalr        $v0
label_230734:
    if (ctx->pc == 0x230734u) {
        ctx->pc = 0x230738u;
        goto label_230738;
    }
    ctx->pc = 0x230730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230738u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230730u, 0x230738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230738u;
label_230738:
    // 0x230738: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_23073c:
    if (ctx->pc == 0x23073Cu) {
        ctx->pc = 0x23073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230738u;
        // 0x23073c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230740u;
        goto label_230740;
    }
    ctx->pc = 0x230738u;
    {
        const bool branch_taken_0x230738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230738) {
            ctx->pc = 0x23073Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230738u;
            // 0x23073c: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230760u;
            goto label_230760;
        }
    }
    ctx->pc = 0x230740u;
label_230740:
    // 0x230740: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x230740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_230744:
    // 0x230744: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_230748:
    if (ctx->pc == 0x230748u) {
        ctx->pc = 0x230748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230744u;
        // 0x230748: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23074Cu;
        goto label_23074c;
    }
    ctx->pc = 0x230744u;
    {
        const bool branch_taken_0x230744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230744) {
            ctx->pc = 0x230748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230744u;
            // 0x230748: 0xaee00000  sw          $zero, 0x0($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x230760u;
            goto label_230760;
        }
    }
    ctx->pc = 0x23074Cu;
label_23074c:
    // 0x23074c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23074cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230750:
    // 0x230750: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x230750u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_230754:
    // 0x230754: 0x1e0f809  jalr        $t7
label_230758:
    if (ctx->pc == 0x230758u) {
        ctx->pc = 0x23075Cu;
        goto label_23075c;
    }
    ctx->pc = 0x230754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23075Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230754u, 0x23075Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23075Cu;
label_23075c:
    // 0x23075c: 0xaee00000  sw          $zero, 0x0($s7)
    ctx->pc = 0x23075cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 0));
label_230760:
    // 0x230760: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230764:
    // 0x230764: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_230768:
    if (ctx->pc == 0x230768u) {
        ctx->pc = 0x230768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230764u;
        // 0x230768: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23076Cu;
        goto label_23076c;
    }
    ctx->pc = 0x230764u;
    {
        const bool branch_taken_0x230764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x230764) {
            ctx->pc = 0x230768u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230764u;
            // 0x230768: 0xdfb00060  ld          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2307BCu;
            goto label_2307bc;
        }
    }
    ctx->pc = 0x23076Cu;
label_23076c:
    // 0x23076c: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x23076cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230770:
    // 0x230770: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x230770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_230774:
    // 0x230774: 0x1e0f809  jalr        $t7
label_230778:
    if (ctx->pc == 0x230778u) {
        ctx->pc = 0x23077Cu;
        goto label_23077c;
    }
    ctx->pc = 0x230774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x23077Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230774u, 0x23077Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23077Cu;
label_23077c:
    // 0x23077c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23077cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_230780:
    // 0x230780: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x230780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_230784:
    // 0x230784: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x230784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_230788:
    // 0x230788: 0x40f809  jalr        $v0
label_23078c:
    if (ctx->pc == 0x23078Cu) {
        ctx->pc = 0x230790u;
        goto label_230790;
    }
    ctx->pc = 0x230788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x230790u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230788u, 0x230790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x230790u;
label_230790:
    // 0x230790: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_230794:
    if (ctx->pc == 0x230794u) {
        ctx->pc = 0x230794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230790u;
        // 0x230794: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230798u;
        goto label_230798;
    }
    ctx->pc = 0x230790u;
    {
        const bool branch_taken_0x230790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x230790) {
            ctx->pc = 0x230794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x230790u;
            // 0x230794: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2307B8u;
            goto label_2307b8;
        }
    }
    ctx->pc = 0x230798u;
label_230798:
    // 0x230798: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x230798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23079c:
    // 0x23079c: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2307a0:
    if (ctx->pc == 0x2307A0u) {
        ctx->pc = 0x2307A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23079Cu;
        // 0x2307a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2307A4u;
        goto label_2307a4;
    }
    ctx->pc = 0x23079Cu;
    {
        const bool branch_taken_0x23079c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23079c) {
            ctx->pc = 0x2307A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23079Cu;
            // 0x2307a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2307B8u;
            goto label_2307b8;
        }
    }
    ctx->pc = 0x2307A4u;
label_2307a4:
    // 0x2307a4: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2307a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2307a8:
    // 0x2307a8: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2307a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2307ac:
    // 0x2307ac: 0x1e0f809  jalr        $t7
label_2307b0:
    if (ctx->pc == 0x2307B0u) {
        ctx->pc = 0x2307B4u;
        goto label_2307b4;
    }
    ctx->pc = 0x2307ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2307B4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2307ACu, 0x2307B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2307B4u;
label_2307b4:
    // 0x2307b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2307b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2307b8:
    // 0x2307b8: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2307b8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2307bc:
    // 0x2307bc: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2307bcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_2307c0:
    // 0x2307c0: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x2307c0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_2307c4:
    // 0x2307c4: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x2307c4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_2307c8:
    // 0x2307c8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x2307c8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2307cc:
    // 0x2307cc: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x2307ccu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_2307d0:
    // 0x2307d0: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x2307d0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_2307d4:
    // 0x2307d4: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x2307d4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_2307d8:
    // 0x2307d8: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x2307d8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_2307dc:
    // 0x2307dc: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x2307dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_2307e0:
    // 0x2307e0: 0x3e00008  jr          $ra
label_2307e4:
    if (ctx->pc == 0x2307E4u) {
        ctx->pc = 0x2307E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307E0u;
        // 0x2307e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2307E8u;
        goto label_2307e8;
    }
    ctx->pc = 0x2307E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2307E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307E0u;
        // 0x2307e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2307E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2307E8u;
label_2307e8:
    // 0x2307e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2307e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2307ec:
    // 0x2307ec: 0xc08d52c  jal         func_2354B0
label_2307f0:
    if (ctx->pc == 0x2307F0u) {
        ctx->pc = 0x2307F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307ECu;
        // 0x2307f0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2307F4u;
        goto label_2307f4;
    }
    ctx->pc = 0x2307ECu;
    SET_GPR_U32(ctx, 31, 0x2307F4u);
    ctx->pc = 0x2307F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2307ECu;
    // 0x2307f0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x2307ECu, 0x2307F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2307F4u;
label_2307f4:
    // 0x2307f4: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
label_2307f8:
    if (ctx->pc == 0x2307F8u) {
        ctx->pc = 0x2307F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307F4u;
        // 0x2307f8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2307FCu;
        goto label_2307fc;
    }
    ctx->pc = 0x2307F4u;
    {
        const bool branch_taken_0x2307f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2307F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2307F4u;
        // 0x2307f8: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2307f4) {
            ctx->pc = 0x23070Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23070c;
        }
    }
    ctx->pc = 0x2307FCu;
label_2307fc:
    // 0x2307fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2307fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230800:
    // 0x230800: 0xc08d52c  jal         func_2354B0
label_230804:
    if (ctx->pc == 0x230804u) {
        ctx->pc = 0x230804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230800u;
        // 0x230804: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230808u;
        goto label_230808;
    }
    ctx->pc = 0x230800u;
    SET_GPR_U32(ctx, 31, 0x230808u);
    ctx->pc = 0x230804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230800u;
    // 0x230804: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2354B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2354B0u, 0x230800u, 0x230808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230808u;
label_230808:
    // 0x230808: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
label_23080c:
    if (ctx->pc == 0x23080Cu) {
        ctx->pc = 0x23080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230808u;
        // 0x23080c: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x230810u;
        goto label_fallthrough_0x230808;
    }
    ctx->pc = 0x230808u;
    {
        const bool branch_taken_0x230808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230808u;
        // 0x23080c: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230808) {
            ctx->pc = 0x23057Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23057c;
        }
    }
label_fallthrough_0x230808:
    ctx->pc = 0x230810u;
}
