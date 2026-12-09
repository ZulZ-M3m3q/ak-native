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

// Function: sub_001574C4
// Address: 0x1574c4 - 0x1577f0
void sub_001574C4_0x1574c4(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001574C4_0x1574c4");
#endif

    switch (ctx->pc) {
        case 0x1574c4u: goto label_1574c4;
        case 0x1574c8u: goto label_1574c8;
        case 0x1574ccu: goto label_1574cc;
        case 0x1574d0u: goto label_1574d0;
        case 0x1574d4u: goto label_1574d4;
        case 0x1574d8u: goto label_1574d8;
        case 0x1574dcu: goto label_1574dc;
        case 0x1574e0u: goto label_1574e0;
        case 0x1574e4u: goto label_1574e4;
        case 0x1574e8u: goto label_1574e8;
        case 0x1574ecu: goto label_1574ec;
        case 0x1574f0u: goto label_1574f0;
        case 0x1574f4u: goto label_1574f4;
        case 0x1574f8u: goto label_1574f8;
        case 0x1574fcu: goto label_1574fc;
        case 0x157500u: goto label_157500;
        case 0x157504u: goto label_157504;
        case 0x157508u: goto label_157508;
        case 0x15750cu: goto label_15750c;
        case 0x157510u: goto label_157510;
        case 0x157514u: goto label_157514;
        case 0x157518u: goto label_157518;
        case 0x15751cu: goto label_15751c;
        case 0x157520u: goto label_157520;
        case 0x157524u: goto label_157524;
        case 0x157528u: goto label_157528;
        case 0x15752cu: goto label_15752c;
        case 0x157530u: goto label_157530;
        case 0x157534u: goto label_157534;
        case 0x157538u: goto label_157538;
        case 0x15753cu: goto label_15753c;
        case 0x157540u: goto label_157540;
        case 0x157544u: goto label_157544;
        case 0x157548u: goto label_157548;
        case 0x15754cu: goto label_15754c;
        case 0x157550u: goto label_157550;
        case 0x157554u: goto label_157554;
        case 0x157558u: goto label_157558;
        case 0x15755cu: goto label_15755c;
        case 0x157560u: goto label_157560;
        case 0x157564u: goto label_157564;
        case 0x157568u: goto label_157568;
        case 0x15756cu: goto label_15756c;
        case 0x157570u: goto label_157570;
        case 0x157574u: goto label_157574;
        case 0x157578u: goto label_157578;
        case 0x15757cu: goto label_15757c;
        case 0x157580u: goto label_157580;
        case 0x157584u: goto label_157584;
        case 0x157588u: goto label_157588;
        case 0x15758cu: goto label_15758c;
        case 0x157590u: goto label_157590;
        case 0x157594u: goto label_157594;
        case 0x157598u: goto label_157598;
        case 0x15759cu: goto label_15759c;
        case 0x1575a0u: goto label_1575a0;
        case 0x1575a4u: goto label_1575a4;
        case 0x1575a8u: goto label_1575a8;
        case 0x1575acu: goto label_1575ac;
        case 0x1575b0u: goto label_1575b0;
        case 0x1575b4u: goto label_1575b4;
        case 0x1575b8u: goto label_1575b8;
        case 0x1575bcu: goto label_1575bc;
        case 0x1575c0u: goto label_1575c0;
        case 0x1575c4u: goto label_1575c4;
        case 0x1575c8u: goto label_1575c8;
        case 0x1575ccu: goto label_1575cc;
        case 0x1575d0u: goto label_1575d0;
        case 0x1575d4u: goto label_1575d4;
        case 0x1575d8u: goto label_1575d8;
        case 0x1575dcu: goto label_1575dc;
        case 0x1575e0u: goto label_1575e0;
        case 0x1575e4u: goto label_1575e4;
        case 0x1575e8u: goto label_1575e8;
        case 0x1575ecu: goto label_1575ec;
        case 0x1575f0u: goto label_1575f0;
        case 0x1575f4u: goto label_1575f4;
        case 0x1575f8u: goto label_1575f8;
        case 0x1575fcu: goto label_1575fc;
        case 0x157600u: goto label_157600;
        case 0x157604u: goto label_157604;
        case 0x157608u: goto label_157608;
        case 0x15760cu: goto label_15760c;
        case 0x157610u: goto label_157610;
        case 0x157614u: goto label_157614;
        case 0x157618u: goto label_157618;
        case 0x15761cu: goto label_15761c;
        case 0x157620u: goto label_157620;
        case 0x157624u: goto label_157624;
        case 0x157628u: goto label_157628;
        case 0x15762cu: goto label_15762c;
        case 0x157630u: goto label_157630;
        case 0x157634u: goto label_157634;
        case 0x157638u: goto label_157638;
        case 0x15763cu: goto label_15763c;
        case 0x157640u: goto label_157640;
        case 0x157644u: goto label_157644;
        case 0x157648u: goto label_157648;
        case 0x15764cu: goto label_15764c;
        case 0x157650u: goto label_157650;
        case 0x157654u: goto label_157654;
        case 0x157658u: goto label_157658;
        case 0x15765cu: goto label_15765c;
        case 0x157660u: goto label_157660;
        case 0x157664u: goto label_157664;
        case 0x157668u: goto label_157668;
        case 0x15766cu: goto label_15766c;
        case 0x157670u: goto label_157670;
        case 0x157674u: goto label_157674;
        case 0x157678u: goto label_157678;
        case 0x15767cu: goto label_15767c;
        case 0x157680u: goto label_157680;
        case 0x157684u: goto label_157684;
        case 0x157688u: goto label_157688;
        case 0x15768cu: goto label_15768c;
        case 0x157690u: goto label_157690;
        case 0x157694u: goto label_157694;
        case 0x157698u: goto label_157698;
        case 0x15769cu: goto label_15769c;
        case 0x1576a0u: goto label_1576a0;
        case 0x1576a4u: goto label_1576a4;
        case 0x1576a8u: goto label_1576a8;
        case 0x1576acu: goto label_1576ac;
        case 0x1576b0u: goto label_1576b0;
        case 0x1576b4u: goto label_1576b4;
        case 0x1576b8u: goto label_1576b8;
        case 0x1576bcu: goto label_1576bc;
        case 0x1576c0u: goto label_1576c0;
        case 0x1576c4u: goto label_1576c4;
        case 0x1576c8u: goto label_1576c8;
        case 0x1576ccu: goto label_1576cc;
        case 0x1576d0u: goto label_1576d0;
        case 0x1576d4u: goto label_1576d4;
        case 0x1576d8u: goto label_1576d8;
        case 0x1576dcu: goto label_1576dc;
        case 0x1576e0u: goto label_1576e0;
        case 0x1576e4u: goto label_1576e4;
        case 0x1576e8u: goto label_1576e8;
        case 0x1576ecu: goto label_1576ec;
        case 0x1576f0u: goto label_1576f0;
        case 0x1576f4u: goto label_1576f4;
        case 0x1576f8u: goto label_1576f8;
        case 0x1576fcu: goto label_1576fc;
        case 0x157700u: goto label_157700;
        case 0x157704u: goto label_157704;
        case 0x157708u: goto label_157708;
        case 0x15770cu: goto label_15770c;
        case 0x157710u: goto label_157710;
        case 0x157714u: goto label_157714;
        case 0x157718u: goto label_157718;
        case 0x15771cu: goto label_15771c;
        case 0x157720u: goto label_157720;
        case 0x157724u: goto label_157724;
        case 0x157728u: goto label_157728;
        case 0x15772cu: goto label_15772c;
        case 0x157730u: goto label_157730;
        case 0x157734u: goto label_157734;
        case 0x157738u: goto label_157738;
        case 0x15773cu: goto label_15773c;
        case 0x157740u: goto label_157740;
        case 0x157744u: goto label_157744;
        case 0x157748u: goto label_157748;
        case 0x15774cu: goto label_15774c;
        case 0x157750u: goto label_157750;
        case 0x157754u: goto label_157754;
        case 0x157758u: goto label_157758;
        case 0x15775cu: goto label_15775c;
        case 0x157760u: goto label_157760;
        case 0x157764u: goto label_157764;
        case 0x157768u: goto label_157768;
        case 0x15776cu: goto label_15776c;
        case 0x157770u: goto label_157770;
        case 0x157774u: goto label_157774;
        case 0x157778u: goto label_157778;
        case 0x15777cu: goto label_15777c;
        case 0x157780u: goto label_157780;
        case 0x157784u: goto label_157784;
        case 0x157788u: goto label_157788;
        case 0x15778cu: goto label_15778c;
        case 0x157790u: goto label_157790;
        case 0x157794u: goto label_157794;
        case 0x157798u: goto label_157798;
        case 0x15779cu: goto label_15779c;
        case 0x1577a0u: goto label_1577a0;
        case 0x1577a4u: goto label_1577a4;
        case 0x1577a8u: goto label_1577a8;
        case 0x1577acu: goto label_1577ac;
        case 0x1577b0u: goto label_1577b0;
        case 0x1577b4u: goto label_1577b4;
        case 0x1577b8u: goto label_1577b8;
        case 0x1577bcu: goto label_1577bc;
        case 0x1577c0u: goto label_1577c0;
        case 0x1577c4u: goto label_1577c4;
        case 0x1577c8u: goto label_1577c8;
        case 0x1577ccu: goto label_1577cc;
        case 0x1577d0u: goto label_1577d0;
        case 0x1577d4u: goto label_1577d4;
        case 0x1577d8u: goto label_1577d8;
        case 0x1577dcu: goto label_1577dc;
        case 0x1577e0u: goto label_1577e0;
        case 0x1577e4u: goto label_1577e4;
        case 0x1577e8u: goto label_1577e8;
        case 0x1577ecu: goto label_1577ec;
        default: break;
    }

    ctx->pc = 0x1574c4u;

label_1574c4:
    // 0x1574c4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1574c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1574c8:
    // 0x1574c8: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x1574c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_1574cc:
    // 0x1574cc: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1574ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_1574d0:
    // 0x1574d0: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x1574d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1574d4:
    // 0x1574d4: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x1574d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_1574d8:
    // 0x1574d8: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1574d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1574dc:
    // 0x1574dc: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1574e0:
    if (ctx->pc == 0x1574E0u) {
        ctx->pc = 0x1574E4u;
        goto label_1574e4;
    }
    ctx->pc = 0x1574DCu;
    {
        const bool branch_taken_0x1574dc = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1574dc) {
            ctx->pc = 0x157504u;
            goto label_157504;
        }
    }
    ctx->pc = 0x1574E4u;
label_1574e4:
    // 0x1574e4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1574e4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1574e8:
    // 0x1574e8: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x1574e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1574ec:
    // 0x1574ec: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1574f0:
    if (ctx->pc == 0x1574F0u) {
        ctx->pc = 0x1574F4u;
        goto label_1574f4;
    }
    ctx->pc = 0x1574ECu;
    {
        const bool branch_taken_0x1574ec = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1574ec) {
            ctx->pc = 0x157504u;
            goto label_157504;
        }
    }
    ctx->pc = 0x1574F4u;
label_1574f4:
    // 0x1574f4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1574f4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1574f8:
    // 0x1574f8: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x1574f8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_1574fc:
    // 0x1574fc: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_157500:
    if (ctx->pc == 0x157500u) {
        ctx->pc = 0x157504u;
        goto label_157504;
    }
    ctx->pc = 0x1574FCu;
    {
        const bool branch_taken_0x1574fc = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1574fc) {
            ctx->pc = 0x157510u;
            goto label_157510;
        }
    }
    ctx->pc = 0x157504u;
label_157504:
    // 0x157504: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x157504u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_157508:
    // 0x157508: 0x10000019  b           . + 4 + (0x19 << 2)
label_15750c:
    if (ctx->pc == 0x15750Cu) {
        ctx->pc = 0x15750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157508u;
        // 0x15750c: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157510u;
        goto label_157510;
    }
    ctx->pc = 0x157508u;
    {
        const bool branch_taken_0x157508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15750Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157508u;
        // 0x15750c: 0xafcf0008  sw          $t7, 0x8($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157508) {
            ctx->pc = 0x157570u;
            goto label_157570;
        }
    }
    ctx->pc = 0x157510u;
label_157510:
    // 0x157510: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157510u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157514:
    // 0x157514: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157514u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157518:
    // 0x157518: 0xafcf0004  sw          $t7, 0x4($fp)
    ctx->pc = 0x157518u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 15));
label_15751c:
    // 0x15751c: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x15751cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157520:
    // 0x157520: 0x8def003c  lw          $t7, 0x3C($t7)
    ctx->pc = 0x157520u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_157524:
    // 0x157524: 0x11e00008  beqz        $t7, . + 4 + (0x8 << 2)
label_157528:
    if (ctx->pc == 0x157528u) {
        ctx->pc = 0x15752Cu;
        goto label_15752c;
    }
    ctx->pc = 0x157524u;
    {
        const bool branch_taken_0x157524 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157524) {
            ctx->pc = 0x157548u;
            goto label_157548;
        }
    }
    ctx->pc = 0x15752Cu;
label_15752c:
    // 0x15752c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15752cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157530:
    // 0x157530: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x157530u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157534:
    // 0x157534: 0x8fcd0004  lw          $t5, 0x4($fp)
    ctx->pc = 0x157534u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157538:
    // 0x157538: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x157538u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_15753c:
    // 0x15753c: 0x8dc40030  lw          $a0, 0x30($t6)
    ctx->pc = 0x15753cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_157540:
    // 0x157540: 0x1e0f809  jalr        $t7
label_157544:
    if (ctx->pc == 0x157544u) {
        ctx->pc = 0x157544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157540u;
        // 0x157544: 0x8da5003c  lw          $a1, 0x3C($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157548u;
        goto label_157548;
    }
    ctx->pc = 0x157540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x157548u);
        ctx->pc = 0x157544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157540u;
        // 0x157544: 0x8da5003c  lw          $a1, 0x3C($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157540u, 0x157548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x157548u;
label_157548:
    // 0x157548: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15754c:
    // 0x15754c: 0x8fce0000  lw          $t6, 0x0($fp)
    ctx->pc = 0x15754cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157550:
    // 0x157550: 0x8fcd0000  lw          $t5, 0x0($fp)
    ctx->pc = 0x157550u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157554:
    // 0x157554: 0x8def002c  lw          $t7, 0x2C($t7)
    ctx->pc = 0x157554u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 44)));
label_157558:
    // 0x157558: 0x8dc40030  lw          $a0, 0x30($t6)
    ctx->pc = 0x157558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_15755c:
    // 0x15755c: 0x1e0f809  jalr        $t7
label_157560:
    if (ctx->pc == 0x157560u) {
        ctx->pc = 0x157560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15755Cu;
        // 0x157560: 0x8da50024  lw          $a1, 0x24($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157564u;
        goto label_157564;
    }
    ctx->pc = 0x15755Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x157564u);
        ctx->pc = 0x157560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15755Cu;
        // 0x157560: 0x8da50024  lw          $a1, 0x24($t5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15755Cu, 0x157564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x157564u;
label_157564:
    // 0x157564: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157564u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157568:
    // 0x157568: 0xade00024  sw          $zero, 0x24($t7)
    ctx->pc = 0x157568u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 36), GPR_U32(ctx, 0));
label_15756c:
    // 0x15756c: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x15756cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
label_157570:
    // 0x157570: 0x8fc20008  lw          $v0, 0x8($fp)
    ctx->pc = 0x157570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157574:
    // 0x157574: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x157574u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_157578:
    // 0x157578: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x157578u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15757c:
    // 0x15757c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15757cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_157580:
    // 0x157580: 0x3e00008  jr          $ra
label_157584:
    if (ctx->pc == 0x157584u) {
        ctx->pc = 0x157584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157580u;
        // 0x157584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157588u;
        goto label_157588;
    }
    ctx->pc = 0x157580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157580u;
        // 0x157584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157588u;
label_157588:
    // 0x157588: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_15758c:
    // 0x15758c: 0xffbe0020  sd          $fp, 0x20($sp)
    ctx->pc = 0x15758cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 30));
label_157590:
    // 0x157590: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x157590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_157594:
    // 0x157594: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x157594u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_157598:
    // 0x157598: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157598u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_15759c:
    // 0x15759c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15759cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_1575a0:
    // 0x1575a0: 0xafc60008  sw          $a2, 0x8($fp)
    ctx->pc = 0x1575a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 6));
label_1575a4:
    // 0x1575a4: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1575a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1575a8:
    // 0x1575a8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_1575ac:
    if (ctx->pc == 0x1575ACu) {
        ctx->pc = 0x1575B0u;
        goto label_1575b0;
    }
    ctx->pc = 0x1575A8u;
    {
        const bool branch_taken_0x1575a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1575a8) {
            ctx->pc = 0x1575C0u;
            goto label_1575c0;
        }
    }
    ctx->pc = 0x1575B0u;
label_1575b0:
    // 0x1575b0: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1575b0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1575b4:
    // 0x1575b4: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x1575b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1575b8:
    // 0x1575b8: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_1575bc:
    if (ctx->pc == 0x1575BCu) {
        ctx->pc = 0x1575C0u;
        goto label_1575c0;
    }
    ctx->pc = 0x1575B8u;
    {
        const bool branch_taken_0x1575b8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1575b8) {
            ctx->pc = 0x1575CCu;
            goto label_1575cc;
        }
    }
    ctx->pc = 0x1575C0u;
label_1575c0:
    // 0x1575c0: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1575c0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1575c4:
    // 0x1575c4: 0x1000005f  b           . + 4 + (0x5F << 2)
label_1575c8:
    if (ctx->pc == 0x1575C8u) {
        ctx->pc = 0x1575C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575C4u;
        // 0x1575c8: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1575CCu;
        goto label_1575cc;
    }
    ctx->pc = 0x1575C4u;
    {
        const bool branch_taken_0x1575c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1575C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575C4u;
        // 0x1575c8: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575c4) {
            ctx->pc = 0x157744u;
            goto label_157744;
        }
    }
    ctx->pc = 0x1575CCu;
label_1575cc:
    // 0x1575cc: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x1575ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_1575d0:
    // 0x1575d0: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x1575d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1575d4:
    // 0x1575d4: 0xafcf000c  sw          $t7, 0xC($fp)
    ctx->pc = 0x1575d4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
label_1575d8:
    // 0x1575d8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1575d8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1575dc:
    // 0x1575dc: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1575dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1575e0:
    // 0x1575e0: 0x11e00009  beqz        $t7, . + 4 + (0x9 << 2)
label_1575e4:
    if (ctx->pc == 0x1575E4u) {
        ctx->pc = 0x1575E8u;
        goto label_1575e8;
    }
    ctx->pc = 0x1575E0u;
    {
        const bool branch_taken_0x1575e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1575e0) {
            ctx->pc = 0x157608u;
            goto label_157608;
        }
    }
    ctx->pc = 0x1575E8u;
label_1575e8:
    // 0x1575e8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1575e8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1575ec:
    // 0x1575ec: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x1575ecu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_1575f0:
    // 0x1575f0: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x1575f0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1575f4:
    // 0x1575f4: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
label_1575f8:
    if (ctx->pc == 0x1575F8u) {
        ctx->pc = 0x1575FCu;
        goto label_1575fc;
    }
    ctx->pc = 0x1575F4u;
    {
        const bool branch_taken_0x1575f4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x1575f4) {
            ctx->pc = 0x157608u;
            goto label_157608;
        }
    }
    ctx->pc = 0x1575FCu;
label_1575fc:
    // 0x1575fc: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1575fcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_157600:
    // 0x157600: 0x10000050  b           . + 4 + (0x50 << 2)
label_157604:
    if (ctx->pc == 0x157604u) {
        ctx->pc = 0x157604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157600u;
        // 0x157604: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157608u;
        goto label_157608;
    }
    ctx->pc = 0x157600u;
    {
        const bool branch_taken_0x157600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157600u;
        // 0x157604: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157600) {
            ctx->pc = 0x157744u;
            goto label_157744;
        }
    }
    ctx->pc = 0x157608u;
label_157608:
    // 0x157608: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x157608u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15760c:
    // 0x15760c: 0x8dee0000  lw          $t6, 0x0($t7)
    ctx->pc = 0x15760cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 0)));
label_157610:
    // 0x157610: 0x240f000a  addiu       $t7, $zero, 0xA
    ctx->pc = 0x157610u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_157614:
    // 0x157614: 0x15cf0015  bne         $t6, $t7, . + 4 + (0x15 << 2)
label_157618:
    if (ctx->pc == 0x157618u) {
        ctx->pc = 0x15761Cu;
        goto label_15761c;
    }
    ctx->pc = 0x157614u;
    {
        const bool branch_taken_0x157614 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 15));
        if (branch_taken_0x157614) {
            ctx->pc = 0x15766Cu;
            goto label_15766c;
        }
    }
    ctx->pc = 0x15761Cu;
label_15761c:
    // 0x15761c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15761cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157620:
    // 0x157620: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x157620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_157624:
    // 0x157624: 0xc056968  jal         func_15A5A0
label_157628:
    if (ctx->pc == 0x157628u) {
        ctx->pc = 0x157628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157624u;
        // 0x157628: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15762Cu;
        goto label_15762c;
    }
    ctx->pc = 0x157624u;
    SET_GPR_U32(ctx, 31, 0x15762Cu);
    ctx->pc = 0x157628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157624u;
    // 0x157628: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5A0u, 0x157624u, 0x15762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15762Cu;
label_15762c:
    // 0x15762c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15762cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_157630:
    // 0x157630: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x157630u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
label_157634:
    // 0x157634: 0xdfc40010  ld          $a0, 0x10($fp)
    ctx->pc = 0x157634u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 30), 16)));
label_157638:
    // 0x157638: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x157638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_15763c:
    // 0x15763c: 0xc056968  jal         func_15A5A0
label_157640:
    if (ctx->pc == 0x157640u) {
        ctx->pc = 0x157640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15763Cu;
        // 0x157640: 0x8fc60008  lw          $a2, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157644u;
        goto label_157644;
    }
    ctx->pc = 0x15763Cu;
    SET_GPR_U32(ctx, 31, 0x157644u);
    ctx->pc = 0x157640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15763Cu;
    // 0x157640: 0x8fc60008  lw          $a2, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A5A0u, 0x15763Cu, 0x157644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157644u;
label_157644:
    // 0x157644: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x157644u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_157648:
    // 0x157648: 0xffcf0010  sd          $t7, 0x10($fp)
    ctx->pc = 0x157648u;
    WRITE64(ADD32(GPR_U32(ctx, 30), 16), GPR_U64(ctx, 15));
label_15764c:
    // 0x15764c: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x15764cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157650:
    // 0x157650: 0xdfce0010  ld          $t6, 0x10($fp)
    ctx->pc = 0x157650u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 30), 16)));
label_157654:
    // 0x157654: 0xddef0018  ld          $t7, 0x18($t7)
    ctx->pc = 0x157654u;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 15), 24)));
label_157658:
    // 0x157658: 0x11cf0004  beq         $t6, $t7, . + 4 + (0x4 << 2)
label_15765c:
    if (ctx->pc == 0x15765Cu) {
        ctx->pc = 0x157660u;
        goto label_157660;
    }
    ctx->pc = 0x157658u;
    {
        const bool branch_taken_0x157658 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        if (branch_taken_0x157658) {
            ctx->pc = 0x15766Cu;
            goto label_15766c;
        }
    }
    ctx->pc = 0x157660u;
label_157660:
    // 0x157660: 0x240ffffd  addiu       $t7, $zero, -0x3
    ctx->pc = 0x157660u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_157664:
    // 0x157664: 0x10000037  b           . + 4 + (0x37 << 2)
label_157668:
    if (ctx->pc == 0x157668u) {
        ctx->pc = 0x157668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157664u;
        // 0x157668: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15766Cu;
        goto label_15766c;
    }
    ctx->pc = 0x157664u;
    {
        const bool branch_taken_0x157664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157664u;
        // 0x157668: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157664) {
            ctx->pc = 0x157744u;
            goto label_157744;
        }
    }
    ctx->pc = 0x15766Cu;
label_15766c:
    // 0x15766c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15766cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157670:
    // 0x157670: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x157670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157674:
    // 0x157674: 0xc0550b5  jal         func_1542D4
label_157678:
    if (ctx->pc == 0x157678u) {
        ctx->pc = 0x157678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157674u;
        // 0x157678: 0x8de50014  lw          $a1, 0x14($t7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15767Cu;
        goto label_15767c;
    }
    ctx->pc = 0x157674u;
    SET_GPR_U32(ctx, 31, 0x15767Cu);
    ctx->pc = 0x157678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157674u;
    // 0x157678: 0x8de50014  lw          $a1, 0x14($t7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1542D4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1542D4u, 0x157674u, 0x15767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15767Cu;
label_15767c:
    // 0x15767c: 0x40782d  daddu       $t7, $v0, $zero
    ctx->pc = 0x15767cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_157680:
    // 0x157680: 0x11e00007  beqz        $t7, . + 4 + (0x7 << 2)
label_157684:
    if (ctx->pc == 0x157684u) {
        ctx->pc = 0x157688u;
        goto label_157688;
    }
    ctx->pc = 0x157680u;
    {
        const bool branch_taken_0x157680 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157680) {
            ctx->pc = 0x1576A0u;
            goto label_1576a0;
        }
    }
    ctx->pc = 0x157688u;
label_157688:
    // 0x157688: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x157688u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15768c:
    // 0x15768c: 0x240f001e  addiu       $t7, $zero, 0x1E
    ctx->pc = 0x15768cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_157690:
    // 0x157690: 0xadcf0000  sw          $t7, 0x0($t6)
    ctx->pc = 0x157690u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 15));
label_157694:
    // 0x157694: 0x240ffffc  addiu       $t7, $zero, -0x4
    ctx->pc = 0x157694u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_157698:
    // 0x157698: 0x1000002a  b           . + 4 + (0x2A << 2)
label_15769c:
    if (ctx->pc == 0x15769Cu) {
        ctx->pc = 0x15769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157698u;
        // 0x15769c: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1576A0u;
        goto label_1576a0;
    }
    ctx->pc = 0x157698u;
    {
        const bool branch_taken_0x157698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157698u;
        // 0x15769c: 0xafcf0018  sw          $t7, 0x18($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157698) {
            ctx->pc = 0x157744u;
            goto label_157744;
        }
    }
    ctx->pc = 0x1576A0u;
label_1576a0:
    // 0x1576a0: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1576a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1576a4:
    // 0x1576a4: 0x8fce0008  lw          $t6, 0x8($fp)
    ctx->pc = 0x1576a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1576a8:
    // 0x1576a8: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x1576a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1576ac:
    // 0x1576ac: 0x1ee782b  sltu        $t7, $t7, $t6
    ctx->pc = 0x1576acu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_1576b0:
    // 0x1576b0: 0x11e00012  beqz        $t7, . + 4 + (0x12 << 2)
label_1576b4:
    if (ctx->pc == 0x1576B4u) {
        ctx->pc = 0x1576B8u;
        goto label_1576b8;
    }
    ctx->pc = 0x1576B0u;
    {
        const bool branch_taken_0x1576b0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1576b0) {
            ctx->pc = 0x1576FCu;
            goto label_1576fc;
        }
    }
    ctx->pc = 0x1576B8u;
label_1576b8:
    // 0x1576b8: 0x8fcd000c  lw          $t5, 0xC($fp)
    ctx->pc = 0x1576b8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1576bc:
    // 0x1576bc: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1576bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1576c0:
    // 0x1576c0: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1576c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1576c4:
    // 0x1576c4: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x1576c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1576c8:
    // 0x1576c8: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1576c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1576cc:
    // 0x1576cc: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x1576ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1576d0:
    // 0x1576d0: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x1576d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_1576d4:
    // 0x1576d4: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1576d4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1576d8:
    // 0x1576d8: 0x8da4003c  lw          $a0, 0x3C($t5)
    ctx->pc = 0x1576d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 60)));
label_1576dc:
    // 0x1576dc: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x1576dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_1576e0:
    // 0x1576e0: 0xc07ff43  jal         func_1FFD0C
label_1576e4:
    if (ctx->pc == 0x1576E4u) {
        ctx->pc = 0x1576E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576E0u;
        // 0x1576e4: 0x8dc60030  lw          $a2, 0x30($t6) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1576E8u;
        goto label_1576e8;
    }
    ctx->pc = 0x1576E0u;
    SET_GPR_U32(ctx, 31, 0x1576E8u);
    ctx->pc = 0x1576E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576E0u;
    // 0x1576e4: 0x8dc60030  lw          $a2, 0x30($t6) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x1576E0u, 0x1576E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1576E8u;
label_1576e8:
    // 0x1576e8: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x1576e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1576ec:
    // 0x1576ec: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1576ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1576f0:
    // 0x1576f0: 0x8def0030  lw          $t7, 0x30($t7)
    ctx->pc = 0x1576f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_1576f4:
    // 0x1576f4: 0x1000000f  b           . + 4 + (0xF << 2)
label_1576f8:
    if (ctx->pc == 0x1576F8u) {
        ctx->pc = 0x1576F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576F4u;
        // 0x1576f8: 0xadcf0034  sw          $t7, 0x34($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1576FCu;
        goto label_1576fc;
    }
    ctx->pc = 0x1576F4u;
    {
        const bool branch_taken_0x1576f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576F4u;
        // 0x1576f8: 0xadcf0034  sw          $t7, 0x34($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576f4) {
            ctx->pc = 0x157734u;
            goto label_157734;
        }
    }
    ctx->pc = 0x1576FCu;
label_1576fc:
    // 0x1576fc: 0x8fcf000c  lw          $t7, 0xC($fp)
    ctx->pc = 0x1576fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157700:
    // 0x157700: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x157700u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157704:
    // 0x157704: 0x8ded003c  lw          $t5, 0x3C($t7)
    ctx->pc = 0x157704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 60)));
label_157708:
    // 0x157708: 0x8dcf0030  lw          $t7, 0x30($t6)
    ctx->pc = 0x157708u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 48)));
label_15770c:
    // 0x15770c: 0x1af7021  addu        $t6, $t5, $t7
    ctx->pc = 0x15770cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_157710:
    // 0x157710: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x157710u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157714:
    // 0x157714: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x157714u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_157718:
    // 0x157718: 0x1e0202d  daddu       $a0, $t7, $zero
    ctx->pc = 0x157718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_15771c:
    // 0x15771c: 0x8fc50004  lw          $a1, 0x4($fp)
    ctx->pc = 0x15771cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_157720:
    // 0x157720: 0xc07ff43  jal         func_1FFD0C
label_157724:
    if (ctx->pc == 0x157724u) {
        ctx->pc = 0x157724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157720u;
        // 0x157724: 0x8fc60008  lw          $a2, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157728u;
        goto label_157728;
    }
    ctx->pc = 0x157720u;
    SET_GPR_U32(ctx, 31, 0x157728u);
    ctx->pc = 0x157724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157720u;
    // 0x157724: 0x8fc60008  lw          $a2, 0x8($fp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFD0Cu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFD0Cu, 0x157720u, 0x157728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157728u;
label_157728:
    // 0x157728: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x157728u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_15772c:
    // 0x15772c: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x15772cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_157730:
    // 0x157730: 0xadcf0034  sw          $t7, 0x34($t6)
    ctx->pc = 0x157730u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 52), GPR_U32(ctx, 15));
label_157734:
    // 0x157734: 0x8fce000c  lw          $t6, 0xC($fp)
    ctx->pc = 0x157734u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_157738:
    // 0x157738: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x157738u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15773c:
    // 0x15773c: 0xadcf000c  sw          $t7, 0xC($t6)
    ctx->pc = 0x15773cu;
    WRITE32(ADD32(GPR_U32(ctx, 14), 12), GPR_U32(ctx, 15));
label_157740:
    // 0x157740: 0xafc00018  sw          $zero, 0x18($fp)
    ctx->pc = 0x157740u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 24), GPR_U32(ctx, 0));
label_157744:
    // 0x157744: 0x8fc20018  lw          $v0, 0x18($fp)
    ctx->pc = 0x157744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 24)));
label_157748:
    // 0x157748: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x157748u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_15774c:
    // 0x15774c: 0xdfbe0020  ld          $fp, 0x20($sp)
    ctx->pc = 0x15774cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_157750:
    // 0x157750: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x157750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_157754:
    // 0x157754: 0x3e00008  jr          $ra
label_157758:
    if (ctx->pc == 0x157758u) {
        ctx->pc = 0x157758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157754u;
        // 0x157758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15775Cu;
        goto label_15775c;
    }
    ctx->pc = 0x157754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x157758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157754u;
        // 0x157758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15775Cu;
label_15775c:
    // 0x15775c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15775cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_157760:
    // 0x157760: 0xffbe0010  sd          $fp, 0x10($sp)
    ctx->pc = 0x157760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 30));
label_157764:
    // 0x157764: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x157764u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_157768:
    // 0x157768: 0xafc40000  sw          $a0, 0x0($fp)
    ctx->pc = 0x157768u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 4));
label_15776c:
    // 0x15776c: 0xafc50004  sw          $a1, 0x4($fp)
    ctx->pc = 0x15776cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 5));
label_157770:
    // 0x157770: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157770u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157774:
    // 0x157774: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_157778:
    if (ctx->pc == 0x157778u) {
        ctx->pc = 0x15777Cu;
        goto label_15777c;
    }
    ctx->pc = 0x157774u;
    {
        const bool branch_taken_0x157774 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x157774) {
            ctx->pc = 0x15778Cu;
            goto label_15778c;
        }
    }
    ctx->pc = 0x15777Cu;
label_15777c:
    // 0x15777c: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x15777cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_157780:
    // 0x157780: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x157780u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_157784:
    // 0x157784: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_157788:
    if (ctx->pc == 0x157788u) {
        ctx->pc = 0x15778Cu;
        goto label_15778c;
    }
    ctx->pc = 0x157784u;
    {
        const bool branch_taken_0x157784 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x157784) {
            ctx->pc = 0x157798u;
            goto label_157798;
        }
    }
    ctx->pc = 0x15778Cu;
label_15778c:
    // 0x15778c: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x15778cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_157790:
    // 0x157790: 0x10000012  b           . + 4 + (0x12 << 2)
label_157794:
    if (ctx->pc == 0x157794u) {
        ctx->pc = 0x157794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157790u;
        // 0x157794: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x157798u;
        goto label_157798;
    }
    ctx->pc = 0x157790u;
    {
        const bool branch_taken_0x157790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157790u;
        // 0x157794: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157790) {
            ctx->pc = 0x1577DCu;
            goto label_1577dc;
        }
    }
    ctx->pc = 0x157798u;
label_157798:
    // 0x157798: 0x8fcf0000  lw          $t7, 0x0($fp)
    ctx->pc = 0x157798u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_15779c:
    // 0x15779c: 0x8def0024  lw          $t7, 0x24($t7)
    ctx->pc = 0x15779cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_1577a0:
    // 0x1577a0: 0xafcf0008  sw          $t7, 0x8($fp)
    ctx->pc = 0x1577a0u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 15));
label_1577a4:
    // 0x1577a4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1577a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1577a8:
    // 0x1577a8: 0x8def0008  lw          $t7, 0x8($t7)
    ctx->pc = 0x1577a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 8)));
label_1577ac:
    // 0x1577ac: 0x31ef0002  andi        $t7, $t7, 0x2
    ctx->pc = 0x1577acu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)2);
label_1577b0:
    // 0x1577b0: 0x15e00004  bnez        $t7, . + 4 + (0x4 << 2)
label_1577b4:
    if (ctx->pc == 0x1577B4u) {
        ctx->pc = 0x1577B8u;
        goto label_1577b8;
    }
    ctx->pc = 0x1577B0u;
    {
        const bool branch_taken_0x1577b0 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1577b0) {
            ctx->pc = 0x1577C4u;
            goto label_1577c4;
        }
    }
    ctx->pc = 0x1577B8u;
label_1577b8:
    // 0x1577b8: 0x240ffffe  addiu       $t7, $zero, -0x2
    ctx->pc = 0x1577b8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_1577bc:
    // 0x1577bc: 0x10000007  b           . + 4 + (0x7 << 2)
label_1577c0:
    if (ctx->pc == 0x1577C0u) {
        ctx->pc = 0x1577C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577BCu;
        // 0x1577c0: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1577C4u;
        goto label_1577c4;
    }
    ctx->pc = 0x1577BCu;
    {
        const bool branch_taken_0x1577bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1577C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577BCu;
        // 0x1577c0: 0xafcf000c  sw          $t7, 0xC($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1577bc) {
            ctx->pc = 0x1577DCu;
            goto label_1577dc;
        }
    }
    ctx->pc = 0x1577C4u;
label_1577c4:
    // 0x1577c4: 0x8fcf0008  lw          $t7, 0x8($fp)
    ctx->pc = 0x1577c4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
label_1577c8:
    // 0x1577c8: 0x8fce0004  lw          $t6, 0x4($fp)
    ctx->pc = 0x1577c8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1577cc:
    // 0x1577cc: 0xadee0028  sw          $t6, 0x28($t7)
    ctx->pc = 0x1577ccu;
    WRITE32(ADD32(GPR_U32(ctx, 15), 40), GPR_U32(ctx, 14));
label_1577d0:
    // 0x1577d0: 0x8fcf0004  lw          $t7, 0x4($fp)
    ctx->pc = 0x1577d0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_1577d4:
    // 0x1577d4: 0xade00038  sw          $zero, 0x38($t7)
    ctx->pc = 0x1577d4u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 56), GPR_U32(ctx, 0));
label_1577d8:
    // 0x1577d8: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x1577d8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
label_1577dc:
    // 0x1577dc: 0x8fc2000c  lw          $v0, 0xC($fp)
    ctx->pc = 0x1577dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_1577e0:
    // 0x1577e0: 0x3c0e82d  daddu       $sp, $fp, $zero
    ctx->pc = 0x1577e0u;
    SET_GPR_U64(ctx, 29, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1577e4:
    // 0x1577e4: 0xdfbe0010  ld          $fp, 0x10($sp)
    ctx->pc = 0x1577e4u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1577e8:
    // 0x1577e8: 0x3e00008  jr          $ra
label_1577ec:
    if (ctx->pc == 0x1577ECu) {
        ctx->pc = 0x1577ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577E8u;
        // 0x1577ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1577F0u;
        goto label_fallthrough_0x1577e8;
    }
    ctx->pc = 0x1577E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1577ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577E8u;
        // 0x1577ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1577E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1577e8:
    ctx->pc = 0x1577F0u;
}
