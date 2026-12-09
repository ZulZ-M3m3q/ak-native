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

// Function: sub_002354B0
// Address: 0x2354b0 - 0x235710
void sub_002354B0_0x2354b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002354B0_0x2354b0");
#endif

    switch (ctx->pc) {
        case 0x2354b0u: goto label_2354b0;
        case 0x2354b4u: goto label_2354b4;
        case 0x2354b8u: goto label_2354b8;
        case 0x2354bcu: goto label_2354bc;
        case 0x2354c0u: goto label_2354c0;
        case 0x2354c4u: goto label_2354c4;
        case 0x2354c8u: goto label_2354c8;
        case 0x2354ccu: goto label_2354cc;
        case 0x2354d0u: goto label_2354d0;
        case 0x2354d4u: goto label_2354d4;
        case 0x2354d8u: goto label_2354d8;
        case 0x2354dcu: goto label_2354dc;
        case 0x2354e0u: goto label_2354e0;
        case 0x2354e4u: goto label_2354e4;
        case 0x2354e8u: goto label_2354e8;
        case 0x2354ecu: goto label_2354ec;
        case 0x2354f0u: goto label_2354f0;
        case 0x2354f4u: goto label_2354f4;
        case 0x2354f8u: goto label_2354f8;
        case 0x2354fcu: goto label_2354fc;
        case 0x235500u: goto label_235500;
        case 0x235504u: goto label_235504;
        case 0x235508u: goto label_235508;
        case 0x23550cu: goto label_23550c;
        case 0x235510u: goto label_235510;
        case 0x235514u: goto label_235514;
        case 0x235518u: goto label_235518;
        case 0x23551cu: goto label_23551c;
        case 0x235520u: goto label_235520;
        case 0x235524u: goto label_235524;
        case 0x235528u: goto label_235528;
        case 0x23552cu: goto label_23552c;
        case 0x235530u: goto label_235530;
        case 0x235534u: goto label_235534;
        case 0x235538u: goto label_235538;
        case 0x23553cu: goto label_23553c;
        case 0x235540u: goto label_235540;
        case 0x235544u: goto label_235544;
        case 0x235548u: goto label_235548;
        case 0x23554cu: goto label_23554c;
        case 0x235550u: goto label_235550;
        case 0x235554u: goto label_235554;
        case 0x235558u: goto label_235558;
        case 0x23555cu: goto label_23555c;
        case 0x235560u: goto label_235560;
        case 0x235564u: goto label_235564;
        case 0x235568u: goto label_235568;
        case 0x23556cu: goto label_23556c;
        case 0x235570u: goto label_235570;
        case 0x235574u: goto label_235574;
        case 0x235578u: goto label_235578;
        case 0x23557cu: goto label_23557c;
        case 0x235580u: goto label_235580;
        case 0x235584u: goto label_235584;
        case 0x235588u: goto label_235588;
        case 0x23558cu: goto label_23558c;
        case 0x235590u: goto label_235590;
        case 0x235594u: goto label_235594;
        case 0x235598u: goto label_235598;
        case 0x23559cu: goto label_23559c;
        case 0x2355a0u: goto label_2355a0;
        case 0x2355a4u: goto label_2355a4;
        case 0x2355a8u: goto label_2355a8;
        case 0x2355acu: goto label_2355ac;
        case 0x2355b0u: goto label_2355b0;
        case 0x2355b4u: goto label_2355b4;
        case 0x2355b8u: goto label_2355b8;
        case 0x2355bcu: goto label_2355bc;
        case 0x2355c0u: goto label_2355c0;
        case 0x2355c4u: goto label_2355c4;
        case 0x2355c8u: goto label_2355c8;
        case 0x2355ccu: goto label_2355cc;
        case 0x2355d0u: goto label_2355d0;
        case 0x2355d4u: goto label_2355d4;
        case 0x2355d8u: goto label_2355d8;
        case 0x2355dcu: goto label_2355dc;
        case 0x2355e0u: goto label_2355e0;
        case 0x2355e4u: goto label_2355e4;
        case 0x2355e8u: goto label_2355e8;
        case 0x2355ecu: goto label_2355ec;
        case 0x2355f0u: goto label_2355f0;
        case 0x2355f4u: goto label_2355f4;
        case 0x2355f8u: goto label_2355f8;
        case 0x2355fcu: goto label_2355fc;
        case 0x235600u: goto label_235600;
        case 0x235604u: goto label_235604;
        case 0x235608u: goto label_235608;
        case 0x23560cu: goto label_23560c;
        case 0x235610u: goto label_235610;
        case 0x235614u: goto label_235614;
        case 0x235618u: goto label_235618;
        case 0x23561cu: goto label_23561c;
        case 0x235620u: goto label_235620;
        case 0x235624u: goto label_235624;
        case 0x235628u: goto label_235628;
        case 0x23562cu: goto label_23562c;
        case 0x235630u: goto label_235630;
        case 0x235634u: goto label_235634;
        case 0x235638u: goto label_235638;
        case 0x23563cu: goto label_23563c;
        case 0x235640u: goto label_235640;
        case 0x235644u: goto label_235644;
        case 0x235648u: goto label_235648;
        case 0x23564cu: goto label_23564c;
        case 0x235650u: goto label_235650;
        case 0x235654u: goto label_235654;
        case 0x235658u: goto label_235658;
        case 0x23565cu: goto label_23565c;
        case 0x235660u: goto label_235660;
        case 0x235664u: goto label_235664;
        case 0x235668u: goto label_235668;
        case 0x23566cu: goto label_23566c;
        case 0x235670u: goto label_235670;
        case 0x235674u: goto label_235674;
        case 0x235678u: goto label_235678;
        case 0x23567cu: goto label_23567c;
        case 0x235680u: goto label_235680;
        case 0x235684u: goto label_235684;
        case 0x235688u: goto label_235688;
        case 0x23568cu: goto label_23568c;
        case 0x235690u: goto label_235690;
        case 0x235694u: goto label_235694;
        case 0x235698u: goto label_235698;
        case 0x23569cu: goto label_23569c;
        case 0x2356a0u: goto label_2356a0;
        case 0x2356a4u: goto label_2356a4;
        case 0x2356a8u: goto label_2356a8;
        case 0x2356acu: goto label_2356ac;
        case 0x2356b0u: goto label_2356b0;
        case 0x2356b4u: goto label_2356b4;
        case 0x2356b8u: goto label_2356b8;
        case 0x2356bcu: goto label_2356bc;
        case 0x2356c0u: goto label_2356c0;
        case 0x2356c4u: goto label_2356c4;
        case 0x2356c8u: goto label_2356c8;
        case 0x2356ccu: goto label_2356cc;
        case 0x2356d0u: goto label_2356d0;
        case 0x2356d4u: goto label_2356d4;
        case 0x2356d8u: goto label_2356d8;
        case 0x2356dcu: goto label_2356dc;
        case 0x2356e0u: goto label_2356e0;
        case 0x2356e4u: goto label_2356e4;
        case 0x2356e8u: goto label_2356e8;
        case 0x2356ecu: goto label_2356ec;
        case 0x2356f0u: goto label_2356f0;
        case 0x2356f4u: goto label_2356f4;
        case 0x2356f8u: goto label_2356f8;
        case 0x2356fcu: goto label_2356fc;
        case 0x235700u: goto label_235700;
        case 0x235704u: goto label_235704;
        case 0x235708u: goto label_235708;
        case 0x23570cu: goto label_23570c;
        default: break;
    }

    ctx->pc = 0x2354b0u;

label_2354b0:
    // 0x2354b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2354b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2354b4:
    // 0x2354b4: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x2354b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_2354b8:
    // 0x2354b8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x2354b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_2354bc:
    // 0x2354bc: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x2354bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_2354c0:
    // 0x2354c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2354c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2354c4:
    // 0x2354c4: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x2354c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_2354c8:
    // 0x2354c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2354c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2354cc:
    // 0x2354cc: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x2354ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_2354d0:
    // 0x2354d0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2354d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2354d4:
    // 0x2354d4: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x2354d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_2354d8:
    // 0x2354d8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2354d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_2354dc:
    // 0x2354dc: 0x8c8e0008  lw          $t6, 0x8($a0)
    ctx->pc = 0x2354dcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2354e0:
    // 0x2354e0: 0x8c8f000c  lw          $t7, 0xC($a0)
    ctx->pc = 0x2354e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_2354e4:
    // 0x2354e4: 0x11cf005c  beq         $t6, $t7, . + 4 + (0x5C << 2)
label_2354e8:
    if (ctx->pc == 0x2354E8u) {
        ctx->pc = 0x2354E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354E4u;
        // 0x2354e8: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2354ECu;
        goto label_2354ec;
    }
    ctx->pc = 0x2354E4u;
    {
        const bool branch_taken_0x2354e4 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 15));
        ctx->pc = 0x2354E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354E4u;
        // 0x2354e8: 0x1c0682d  daddu       $t5, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2354e4) {
            ctx->pc = 0x235658u;
            goto label_235658;
        }
    }
    ctx->pc = 0x2354ECu;
label_2354ec:
    // 0x2354ec: 0x11c0000a  beqz        $t6, . + 4 + (0xA << 2)
label_2354f0:
    if (ctx->pc == 0x2354F0u) {
        ctx->pc = 0x2354F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354ECu;
        // 0x2354f0: 0x25af0004  addiu       $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2354F4u;
        goto label_2354f4;
    }
    ctx->pc = 0x2354ECu;
    {
        const bool branch_taken_0x2354ec = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        ctx->pc = 0x2354F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354ECu;
        // 0x2354f0: 0x25af0004  addiu       $t7, $t5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2354ec) {
            ctx->pc = 0x235518u;
            goto label_235518;
        }
    }
    ctx->pc = 0x2354F4u;
label_2354f4:
    // 0x2354f4: 0x8dc4fffc  lw          $a0, -0x4($t6)
    ctx->pc = 0x2354f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4294967292)));
label_2354f8:
    // 0x2354f8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2354fc:
    if (ctx->pc == 0x2354FCu) {
        ctx->pc = 0x2354FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354F8u;
        // 0x2354fc: 0xadc40000  sw          $a0, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235500u;
        goto label_235500;
    }
    ctx->pc = 0x2354F8u;
    {
        const bool branch_taken_0x2354f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2354FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2354F8u;
        // 0x2354fc: 0xadc40000  sw          $a0, 0x0($t6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2354f8) {
            ctx->pc = 0x235510u;
            goto label_235510;
        }
    }
    ctx->pc = 0x235500u;
label_235500:
    // 0x235500: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235500u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235504:
    // 0x235504: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x235504u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_235508:
    // 0x235508: 0x1e0f809  jalr        $t7
label_23550c:
    if (ctx->pc == 0x23550Cu) {
        ctx->pc = 0x235510u;
        goto label_235510;
    }
    ctx->pc = 0x235508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235510u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235508u, 0x235510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235510u;
label_235510:
    // 0x235510: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x235510u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_235514:
    // 0x235514: 0x25af0004  addiu       $t7, $t5, 0x4
    ctx->pc = 0x235514u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
label_235518:
    // 0x235518: 0xae0f0008  sw          $t7, 0x8($s0)
    ctx->pc = 0x235518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 15));
label_23551c:
    // 0x23551c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x23551cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_235520:
    // 0x235520: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_235524:
    if (ctx->pc == 0x235524u) {
        ctx->pc = 0x235524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235520u;
        // 0x235524: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235528u;
        goto label_235528;
    }
    ctx->pc = 0x235520u;
    {
        const bool branch_taken_0x235520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x235524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235520u;
        // 0x235524: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235520) {
            ctx->pc = 0x235538u;
            goto label_235538;
        }
    }
    ctx->pc = 0x235528u;
label_235528:
    // 0x235528: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235528u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23552c:
    // 0x23552c: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x23552cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_235530:
    // 0x235530: 0x1e0f809  jalr        $t7
label_235534:
    if (ctx->pc == 0x235534u) {
        ctx->pc = 0x235538u;
        goto label_235538;
    }
    ctx->pc = 0x235530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235538u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235530u, 0x235538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235538u;
label_235538:
    // 0x235538: 0x8e0e0008  lw          $t6, 0x8($s0)
    ctx->pc = 0x235538u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23553c:
    // 0x23553c: 0x25d1fff8  addiu       $s1, $t6, -0x8
    ctx->pc = 0x23553cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967288));
label_235540:
    // 0x235540: 0x2337823  subu        $t7, $s1, $s3
    ctx->pc = 0x235540u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_235544:
    // 0x235544: 0xf8083  sra         $s0, $t7, 2
    ctx->pc = 0x235544u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 15), 2));
label_235548:
    // 0x235548: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
label_23554c:
    if (ctx->pc == 0x23554Cu) {
        ctx->pc = 0x23554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235548u;
        // 0x23554c: 0x25d2fffc  addiu       $s2, $t6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235550u;
        goto label_235550;
    }
    ctx->pc = 0x235548u;
    {
        const bool branch_taken_0x235548 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x23554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235548u;
        // 0x23554c: 0x25d2fffc  addiu       $s2, $t6, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 14), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235548) {
            ctx->pc = 0x235570u;
            goto label_235570;
        }
    }
    ctx->pc = 0x235550u;
label_235550:
    // 0x235550: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x235550u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
label_235554:
    // 0x235554: 0x2631fffc  addiu       $s1, $s1, -0x4
    ctx->pc = 0x235554u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_235558:
    // 0x235558: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x235558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23555c:
    // 0x23555c: 0xc08ef32  jal         func_23BCC8
label_235560:
    if (ctx->pc == 0x235560u) {
        ctx->pc = 0x235560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23555Cu;
        // 0x235560: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235564u;
        goto label_235564;
    }
    ctx->pc = 0x23555Cu;
    SET_GPR_U32(ctx, 31, 0x235564u);
    ctx->pc = 0x235560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23555Cu;
    // 0x235560: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23BCC8u, 0x23555Cu, 0x235564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235564u;
label_235564:
    // 0x235564: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x235564u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_235568:
    // 0x235568: 0x5e00fffa  bgtzl       $s0, . + 4 + (-0x6 << 2)
label_23556c:
    if (ctx->pc == 0x23556Cu) {
        ctx->pc = 0x23556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235568u;
        // 0x23556c: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235570u;
        goto label_235570;
    }
    ctx->pc = 0x235568u;
    {
        const bool branch_taken_0x235568 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x235568) {
            ctx->pc = 0x23556Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235568u;
            // 0x23556c: 0x2652fffc  addiu       $s2, $s2, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235554;
        }
    }
    ctx->pc = 0x235570u;
label_235570:
    // 0x235570: 0x127d001a  beq         $s3, $sp, . + 4 + (0x1A << 2)
label_235574:
    if (ctx->pc == 0x235574u) {
        ctx->pc = 0x235574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235570u;
        // 0x235574: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235578u;
        goto label_235578;
    }
    ctx->pc = 0x235570u;
    {
        const bool branch_taken_0x235570 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 29));
        ctx->pc = 0x235574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235570u;
        // 0x235574: 0xafb20010  sw          $s2, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235570) {
            ctx->pc = 0x2355DCu;
            goto label_2355dc;
        }
    }
    ctx->pc = 0x235578u;
label_235578:
    // 0x235578: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x235578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_23557c:
    // 0x23557c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_235580:
    if (ctx->pc == 0x235580u) {
        ctx->pc = 0x235580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23557Cu;
        // 0x235580: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235584u;
        goto label_235584;
    }
    ctx->pc = 0x23557Cu;
    {
        const bool branch_taken_0x23557c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23557c) {
            ctx->pc = 0x235580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23557Cu;
            // 0x235580: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2355D4u;
            goto label_2355d4;
        }
    }
    ctx->pc = 0x235584u;
label_235584:
    // 0x235584: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235588:
    // 0x235588: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x235588u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_23558c:
    // 0x23558c: 0x1e0f809  jalr        $t7
label_235590:
    if (ctx->pc == 0x235590u) {
        ctx->pc = 0x235594u;
        goto label_235594;
    }
    ctx->pc = 0x23558Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235594u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23558Cu, 0x235594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235594u;
label_235594:
    // 0x235594: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x235594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_235598:
    // 0x235598: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x235598u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_23559c:
    // 0x23559c: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x23559cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_2355a0:
    // 0x2355a0: 0x40f809  jalr        $v0
label_2355a4:
    if (ctx->pc == 0x2355A4u) {
        ctx->pc = 0x2355A8u;
        goto label_2355a8;
    }
    ctx->pc = 0x2355A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2355A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2355A0u, 0x2355A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2355A8u;
label_2355a8:
    // 0x2355a8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_2355ac:
    if (ctx->pc == 0x2355ACu) {
        ctx->pc = 0x2355ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2355A8u;
        // 0x2355ac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2355B0u;
        goto label_2355b0;
    }
    ctx->pc = 0x2355A8u;
    {
        const bool branch_taken_0x2355a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2355a8) {
            ctx->pc = 0x2355ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2355A8u;
            // 0x2355ac: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2355D0u;
            goto label_2355d0;
        }
    }
    ctx->pc = 0x2355B0u;
label_2355b0:
    // 0x2355b0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2355b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2355b4:
    // 0x2355b4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_2355b8:
    if (ctx->pc == 0x2355B8u) {
        ctx->pc = 0x2355B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2355B4u;
        // 0x2355b8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2355BCu;
        goto label_2355bc;
    }
    ctx->pc = 0x2355B4u;
    {
        const bool branch_taken_0x2355b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2355b4) {
            ctx->pc = 0x2355B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2355B4u;
            // 0x2355b8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2355D0u;
            goto label_2355d0;
        }
    }
    ctx->pc = 0x2355BCu;
label_2355bc:
    // 0x2355bc: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2355bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2355c0:
    // 0x2355c0: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x2355c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_2355c4:
    // 0x2355c4: 0x1e0f809  jalr        $t7
label_2355c8:
    if (ctx->pc == 0x2355C8u) {
        ctx->pc = 0x2355CCu;
        goto label_2355cc;
    }
    ctx->pc = 0x2355C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2355CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2355C4u, 0x2355CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2355CCu;
label_2355cc:
    // 0x2355cc: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2355ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_2355d0:
    // 0x2355d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2355d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2355d4:
    // 0x2355d4: 0xc089e34  jal         func_2278D0
label_2355d8:
    if (ctx->pc == 0x2355D8u) {
        ctx->pc = 0x2355D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2355D4u;
        // 0x2355d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2355DCu;
        goto label_2355dc;
    }
    ctx->pc = 0x2355D4u;
    SET_GPR_U32(ctx, 31, 0x2355DCu);
    ctx->pc = 0x2355D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2355D4u;
    // 0x2355d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2278D0u, 0x2355D4u, 0x2355DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2355DCu;
label_2355dc:
    // 0x2355dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2355dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2355e0:
    // 0x2355e0: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
label_2355e4:
    if (ctx->pc == 0x2355E4u) {
        ctx->pc = 0x2355E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2355E0u;
        // 0x2355e4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2355E8u;
        goto label_2355e8;
    }
    ctx->pc = 0x2355E0u;
    {
        const bool branch_taken_0x2355e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2355e0) {
            ctx->pc = 0x2355E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2355E0u;
            // 0x2355e4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235638u;
            goto label_235638;
        }
    }
    ctx->pc = 0x2355E8u;
label_2355e8:
    // 0x2355e8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2355e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2355ec:
    // 0x2355ec: 0x8dcf002c  lw          $t7, 0x2C($t6)
    ctx->pc = 0x2355ecu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 44)));
label_2355f0:
    // 0x2355f0: 0x1e0f809  jalr        $t7
label_2355f4:
    if (ctx->pc == 0x2355F4u) {
        ctx->pc = 0x2355F8u;
        goto label_2355f8;
    }
    ctx->pc = 0x2355F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2355F8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2355F0u, 0x2355F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2355F8u;
label_2355f8:
    // 0x2355f8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2355f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2355fc:
    // 0x2355fc: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x2355fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235600:
    // 0x235600: 0x8de20030  lw          $v0, 0x30($t7)
    ctx->pc = 0x235600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
label_235604:
    // 0x235604: 0x40f809  jalr        $v0
label_235608:
    if (ctx->pc == 0x235608u) {
        ctx->pc = 0x23560Cu;
        goto label_23560c;
    }
    ctx->pc = 0x235604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23560Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235604u, 0x23560Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23560Cu;
label_23560c:
    // 0x23560c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_235610:
    if (ctx->pc == 0x235610u) {
        ctx->pc = 0x235610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23560Cu;
        // 0x235610: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235614u;
        goto label_235614;
    }
    ctx->pc = 0x23560Cu;
    {
        const bool branch_taken_0x23560c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23560c) {
            ctx->pc = 0x235610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23560Cu;
            // 0x235610: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235634u;
            goto label_235634;
        }
    }
    ctx->pc = 0x235614u;
label_235614:
    // 0x235614: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x235614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_235618:
    // 0x235618: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
label_23561c:
    if (ctx->pc == 0x23561Cu) {
        ctx->pc = 0x23561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235618u;
        // 0x23561c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235620u;
        goto label_235620;
    }
    ctx->pc = 0x235618u;
    {
        const bool branch_taken_0x235618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x235618) {
            ctx->pc = 0x23561Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x235618u;
            // 0x23561c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x235634u;
            goto label_235634;
        }
    }
    ctx->pc = 0x235620u;
label_235620:
    // 0x235620: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x235620u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_235624:
    // 0x235624: 0x8dcf0004  lw          $t7, 0x4($t6)
    ctx->pc = 0x235624u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_235628:
    // 0x235628: 0x1e0f809  jalr        $t7
label_23562c:
    if (ctx->pc == 0x23562Cu) {
        ctx->pc = 0x235630u;
        goto label_235630;
    }
    ctx->pc = 0x235628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x235630u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235628u, 0x235630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x235630u;
label_235630:
    // 0x235630: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x235630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_235634:
    // 0x235634: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x235634u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_235638:
    // 0x235638: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x235638u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_23563c:
    // 0x23563c: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x23563cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_235640:
    // 0x235640: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x235640u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_235644:
    // 0x235644: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x235644u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_235648:
    // 0x235648: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x235648u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_23564c:
    // 0x23564c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23564cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_235650:
    // 0x235650: 0x3e00008  jr          $ra
label_235654:
    if (ctx->pc == 0x235654u) {
        ctx->pc = 0x235654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235650u;
        // 0x235654: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235658u;
        goto label_235658;
    }
    ctx->pc = 0x235650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235650u;
        // 0x235654: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235658u;
label_235658:
    // 0x235658: 0x8c8f0004  lw          $t7, 0x4($a0)
    ctx->pc = 0x235658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_23565c:
    // 0x23565c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x23565cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_235660:
    // 0x235660: 0x1cf7823  subu        $t7, $t6, $t7
    ctx->pc = 0x235660u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
label_235664:
    // 0x235664: 0xf7883  sra         $t7, $t7, 2
    ctx->pc = 0x235664u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 15), 2));
label_235668:
    // 0x235668: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x235668u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
label_23566c:
    // 0x23566c: 0x1cf680b  movn        $t5, $t6, $t7
    ctx->pc = 0x23566cu;
    if (GPR_U64(ctx, 15) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 14));
label_235670:
    // 0x235670: 0xda880  sll         $s5, $t5, 2
    ctx->pc = 0x235670u;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_235674:
    // 0x235674: 0xc089a4c  jal         func_226930
label_235678:
    if (ctx->pc == 0x235678u) {
        ctx->pc = 0x235678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235674u;
        // 0x235678: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23567Cu;
        goto label_23567c;
    }
    ctx->pc = 0x235674u;
    SET_GPR_U32(ctx, 31, 0x23567Cu);
    ctx->pc = 0x235678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235674u;
    // 0x235678: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226930u, 0x235674u, 0x23567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23567Cu;
label_23567c:
    // 0x23567c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23567cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_235680:
    // 0x235680: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x235680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_235684:
    // 0x235684: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x235684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_235688:
    // 0x235688: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x235688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23568c:
    // 0x23568c: 0xc08e704  jal         func_239C10
label_235690:
    if (ctx->pc == 0x235690u) {
        ctx->pc = 0x235690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23568Cu;
        // 0x235690: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x235694u;
        goto label_235694;
    }
    ctx->pc = 0x23568Cu;
    SET_GPR_U32(ctx, 31, 0x235694u);
    ctx->pc = 0x235690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23568Cu;
    // 0x235690: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C10u, 0x23568Cu, 0x235694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235694u;
label_235694:
    // 0x235694: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_235698:
    if (ctx->pc == 0x235698u) {
        ctx->pc = 0x235698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235694u;
        // 0x235698: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23569Cu;
        goto label_23569c;
    }
    ctx->pc = 0x235694u;
    {
        const bool branch_taken_0x235694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x235698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235694u;
        // 0x235698: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235694) {
            ctx->pc = 0x2356B8u;
            goto label_2356b8;
        }
    }
    ctx->pc = 0x23569Cu;
label_23569c:
    // 0x23569c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x23569cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2356a0:
    // 0x2356a0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2356a4:
    if (ctx->pc == 0x2356A4u) {
        ctx->pc = 0x2356A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356A0u;
        // 0x2356a4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2356A8u;
        goto label_2356a8;
    }
    ctx->pc = 0x2356A0u;
    {
        const bool branch_taken_0x2356a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2356A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356A0u;
        // 0x2356a4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2356a0) {
            ctx->pc = 0x2356B8u;
            goto label_2356b8;
        }
    }
    ctx->pc = 0x2356A8u;
label_2356a8:
    // 0x2356a8: 0x8c8e0000  lw          $t6, 0x0($a0)
    ctx->pc = 0x2356a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2356ac:
    // 0x2356ac: 0x8dcf0028  lw          $t7, 0x28($t6)
    ctx->pc = 0x2356acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 40)));
label_2356b0:
    // 0x2356b0: 0x1e0f809  jalr        $t7
label_2356b4:
    if (ctx->pc == 0x2356B4u) {
        ctx->pc = 0x2356B8u;
        goto label_2356b8;
    }
    ctx->pc = 0x2356B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 15);
        SET_GPR_U32(ctx, 31, 0x2356B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2356B0u, 0x2356B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2356B8u;
label_2356b8:
    // 0x2356b8: 0x26420004  addiu       $v0, $s2, 0x4
    ctx->pc = 0x2356b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_2356bc:
    // 0x2356bc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2356bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2356c0:
    // 0x2356c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2356c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2356c4:
    // 0x2356c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2356c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2356c8:
    // 0x2356c8: 0xc08e704  jal         func_239C10
label_2356cc:
    if (ctx->pc == 0x2356CCu) {
        ctx->pc = 0x2356CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356C8u;
        // 0x2356cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2356D0u;
        goto label_2356d0;
    }
    ctx->pc = 0x2356C8u;
    SET_GPR_U32(ctx, 31, 0x2356D0u);
    ctx->pc = 0x2356CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356C8u;
    // 0x2356cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C10u, 0x2356C8u, 0x2356D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356D0u;
label_2356d0:
    // 0x2356d0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2356d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2356d4:
    // 0x2356d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2356d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2356d8:
    // 0x2356d8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2356d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2356dc:
    // 0x2356dc: 0xc089ea0  jal         func_227A80
label_2356e0:
    if (ctx->pc == 0x2356E0u) {
        ctx->pc = 0x2356E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356DCu;
        // 0x2356e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2356E4u;
        goto label_2356e4;
    }
    ctx->pc = 0x2356DCu;
    SET_GPR_U32(ctx, 31, 0x2356E4u);
    ctx->pc = 0x2356E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2356DCu;
    // 0x2356e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227A80u, 0x2356DCu, 0x2356E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356E4u;
label_2356e4:
    // 0x2356e4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2356e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2356e8:
    // 0x2356e8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_2356ec:
    if (ctx->pc == 0x2356ECu) {
        ctx->pc = 0x2356ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356E8u;
        // 0x2356ec: 0x2357821  addu        $t7, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2356F0u;
        goto label_2356f0;
    }
    ctx->pc = 0x2356E8u;
    {
        const bool branch_taken_0x2356e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2356ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2356E8u;
        // 0x2356ec: 0x2357821  addu        $t7, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2356e8) {
            ctx->pc = 0x2356FCu;
            goto label_2356fc;
        }
    }
    ctx->pc = 0x2356F0u;
label_2356f0:
    // 0x2356f0: 0xc089c6e  jal         func_2271B8
label_2356f4:
    if (ctx->pc == 0x2356F4u) {
        ctx->pc = 0x2356F8u;
        goto label_2356f8;
    }
    ctx->pc = 0x2356F0u;
    SET_GPR_U32(ctx, 31, 0x2356F8u);
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x2356F0u, 0x2356F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2356F8u;
label_2356f8:
    // 0x2356f8: 0x2357821  addu        $t7, $s1, $s5
    ctx->pc = 0x2356f8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
label_2356fc:
    // 0x2356fc: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2356fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_235700:
    // 0x235700: 0xae0f000c  sw          $t7, 0xC($s0)
    ctx->pc = 0x235700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 15));
label_235704:
    // 0x235704: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_235708:
    if (ctx->pc == 0x235708u) {
        ctx->pc = 0x235708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235704u;
        // 0x235708: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23570Cu;
        goto label_23570c;
    }
    ctx->pc = 0x235704u;
    {
        const bool branch_taken_0x235704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235704u;
        // 0x235708: 0xae110004  sw          $s1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235704) {
            ctx->pc = 0x235634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_235634;
        }
    }
    ctx->pc = 0x23570Cu;
label_23570c:
    // 0x23570c: 0x0  nop
    ctx->pc = 0x23570cu;
    // NOP
    ctx->pc = 0x235710u;
}
