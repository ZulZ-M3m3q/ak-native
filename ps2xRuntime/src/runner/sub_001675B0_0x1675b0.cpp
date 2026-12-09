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

// Function: sub_001675B0
// Address: 0x1675b0 - 0x1677e8
void sub_001675B0_0x1675b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001675B0_0x1675b0");
#endif

    switch (ctx->pc) {
        case 0x1675b0u: goto label_1675b0;
        case 0x1675b4u: goto label_1675b4;
        case 0x1675b8u: goto label_1675b8;
        case 0x1675bcu: goto label_1675bc;
        case 0x1675c0u: goto label_1675c0;
        case 0x1675c4u: goto label_1675c4;
        case 0x1675c8u: goto label_1675c8;
        case 0x1675ccu: goto label_1675cc;
        case 0x1675d0u: goto label_1675d0;
        case 0x1675d4u: goto label_1675d4;
        case 0x1675d8u: goto label_1675d8;
        case 0x1675dcu: goto label_1675dc;
        case 0x1675e0u: goto label_1675e0;
        case 0x1675e4u: goto label_1675e4;
        case 0x1675e8u: goto label_1675e8;
        case 0x1675ecu: goto label_1675ec;
        case 0x1675f0u: goto label_1675f0;
        case 0x1675f4u: goto label_1675f4;
        case 0x1675f8u: goto label_1675f8;
        case 0x1675fcu: goto label_1675fc;
        case 0x167600u: goto label_167600;
        case 0x167604u: goto label_167604;
        case 0x167608u: goto label_167608;
        case 0x16760cu: goto label_16760c;
        case 0x167610u: goto label_167610;
        case 0x167614u: goto label_167614;
        case 0x167618u: goto label_167618;
        case 0x16761cu: goto label_16761c;
        case 0x167620u: goto label_167620;
        case 0x167624u: goto label_167624;
        case 0x167628u: goto label_167628;
        case 0x16762cu: goto label_16762c;
        case 0x167630u: goto label_167630;
        case 0x167634u: goto label_167634;
        case 0x167638u: goto label_167638;
        case 0x16763cu: goto label_16763c;
        case 0x167640u: goto label_167640;
        case 0x167644u: goto label_167644;
        case 0x167648u: goto label_167648;
        case 0x16764cu: goto label_16764c;
        case 0x167650u: goto label_167650;
        case 0x167654u: goto label_167654;
        case 0x167658u: goto label_167658;
        case 0x16765cu: goto label_16765c;
        case 0x167660u: goto label_167660;
        case 0x167664u: goto label_167664;
        case 0x167668u: goto label_167668;
        case 0x16766cu: goto label_16766c;
        case 0x167670u: goto label_167670;
        case 0x167674u: goto label_167674;
        case 0x167678u: goto label_167678;
        case 0x16767cu: goto label_16767c;
        case 0x167680u: goto label_167680;
        case 0x167684u: goto label_167684;
        case 0x167688u: goto label_167688;
        case 0x16768cu: goto label_16768c;
        case 0x167690u: goto label_167690;
        case 0x167694u: goto label_167694;
        case 0x167698u: goto label_167698;
        case 0x16769cu: goto label_16769c;
        case 0x1676a0u: goto label_1676a0;
        case 0x1676a4u: goto label_1676a4;
        case 0x1676a8u: goto label_1676a8;
        case 0x1676acu: goto label_1676ac;
        case 0x1676b0u: goto label_1676b0;
        case 0x1676b4u: goto label_1676b4;
        case 0x1676b8u: goto label_1676b8;
        case 0x1676bcu: goto label_1676bc;
        case 0x1676c0u: goto label_1676c0;
        case 0x1676c4u: goto label_1676c4;
        case 0x1676c8u: goto label_1676c8;
        case 0x1676ccu: goto label_1676cc;
        case 0x1676d0u: goto label_1676d0;
        case 0x1676d4u: goto label_1676d4;
        case 0x1676d8u: goto label_1676d8;
        case 0x1676dcu: goto label_1676dc;
        case 0x1676e0u: goto label_1676e0;
        case 0x1676e4u: goto label_1676e4;
        case 0x1676e8u: goto label_1676e8;
        case 0x1676ecu: goto label_1676ec;
        case 0x1676f0u: goto label_1676f0;
        case 0x1676f4u: goto label_1676f4;
        case 0x1676f8u: goto label_1676f8;
        case 0x1676fcu: goto label_1676fc;
        case 0x167700u: goto label_167700;
        case 0x167704u: goto label_167704;
        case 0x167708u: goto label_167708;
        case 0x16770cu: goto label_16770c;
        case 0x167710u: goto label_167710;
        case 0x167714u: goto label_167714;
        case 0x167718u: goto label_167718;
        case 0x16771cu: goto label_16771c;
        case 0x167720u: goto label_167720;
        case 0x167724u: goto label_167724;
        case 0x167728u: goto label_167728;
        case 0x16772cu: goto label_16772c;
        case 0x167730u: goto label_167730;
        case 0x167734u: goto label_167734;
        case 0x167738u: goto label_167738;
        case 0x16773cu: goto label_16773c;
        case 0x167740u: goto label_167740;
        case 0x167744u: goto label_167744;
        case 0x167748u: goto label_167748;
        case 0x16774cu: goto label_16774c;
        case 0x167750u: goto label_167750;
        case 0x167754u: goto label_167754;
        case 0x167758u: goto label_167758;
        case 0x16775cu: goto label_16775c;
        case 0x167760u: goto label_167760;
        case 0x167764u: goto label_167764;
        case 0x167768u: goto label_167768;
        case 0x16776cu: goto label_16776c;
        case 0x167770u: goto label_167770;
        case 0x167774u: goto label_167774;
        case 0x167778u: goto label_167778;
        case 0x16777cu: goto label_16777c;
        case 0x167780u: goto label_167780;
        case 0x167784u: goto label_167784;
        case 0x167788u: goto label_167788;
        case 0x16778cu: goto label_16778c;
        case 0x167790u: goto label_167790;
        case 0x167794u: goto label_167794;
        case 0x167798u: goto label_167798;
        case 0x16779cu: goto label_16779c;
        case 0x1677a0u: goto label_1677a0;
        case 0x1677a4u: goto label_1677a4;
        case 0x1677a8u: goto label_1677a8;
        case 0x1677acu: goto label_1677ac;
        case 0x1677b0u: goto label_1677b0;
        case 0x1677b4u: goto label_1677b4;
        case 0x1677b8u: goto label_1677b8;
        case 0x1677bcu: goto label_1677bc;
        case 0x1677c0u: goto label_1677c0;
        case 0x1677c4u: goto label_1677c4;
        case 0x1677c8u: goto label_1677c8;
        case 0x1677ccu: goto label_1677cc;
        case 0x1677d0u: goto label_1677d0;
        case 0x1677d4u: goto label_1677d4;
        case 0x1677d8u: goto label_1677d8;
        case 0x1677dcu: goto label_1677dc;
        case 0x1677e0u: goto label_1677e0;
        case 0x1677e4u: goto label_1677e4;
        default: break;
    }

    ctx->pc = 0x1675b0u;

label_1675b0:
    // 0x1675b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1675b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1675b4:
    // 0x1675b4: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1675b4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1675b8:
    // 0x1675b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1675b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1675bc:
    // 0x1675bc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1675bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1675c0:
    // 0x1675c0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1675c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_1675c4:
    // 0x1675c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1675c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1675c8:
    // 0x1675c8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1675c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_1675cc:
    // 0x1675cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1675ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1675d0:
    // 0x1675d0: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1675d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_1675d4:
    // 0x1675d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1675d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1675d8:
    // 0x1675d8: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1675d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
label_1675dc:
    // 0x1675dc: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_1675e0:
    if (ctx->pc == 0x1675E0u) {
        ctx->pc = 0x1675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675DCu;
        // 0x1675e0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1675E4u;
        goto label_1675e4;
    }
    ctx->pc = 0x1675DCu;
    {
        const bool branch_taken_0x1675dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1675E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675DCu;
        // 0x1675e0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1675dc) {
            ctx->pc = 0x167640u;
            goto label_167640;
        }
    }
    ctx->pc = 0x1675E4u;
label_1675e4:
    // 0x1675e4: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1675e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1675e8:
    // 0x1675e8: 0x54cf0006  bnel        $a2, $t7, . + 4 + (0x6 << 2)
label_1675ec:
    if (ctx->pc == 0x1675ECu) {
        ctx->pc = 0x1675ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675E8u;
        // 0x1675ec: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1675F0u;
        goto label_1675f0;
    }
    ctx->pc = 0x1675E8u;
    {
        const bool branch_taken_0x1675e8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x1675e8) {
            ctx->pc = 0x1675ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1675E8u;
            // 0x1675ec: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167604u;
            goto label_167604;
        }
    }
    ctx->pc = 0x1675F0u;
label_1675f0:
    // 0x1675f0: 0xc059d52  jal         func_167548
label_1675f4:
    if (ctx->pc == 0x1675F4u) {
        ctx->pc = 0x1675F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675F0u;
        // 0x1675f4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1675F8u;
        goto label_1675f8;
    }
    ctx->pc = 0x1675F0u;
    SET_GPR_U32(ctx, 31, 0x1675F8u);
    ctx->pc = 0x1675F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1675F0u;
    // 0x1675f4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167548u, 0x1675F0u, 0x1675F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1675F8u;
label_1675f8:
    // 0x1675f8: 0x10510011  beq         $v0, $s1, . + 4 + (0x11 << 2)
label_1675fc:
    if (ctx->pc == 0x1675FCu) {
        ctx->pc = 0x1675FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675F8u;
        // 0x1675fc: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167600u;
        goto label_167600;
    }
    ctx->pc = 0x1675F8u;
    {
        const bool branch_taken_0x1675f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1675FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1675F8u;
        // 0x1675fc: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1675f8) {
            ctx->pc = 0x167640u;
            goto label_167640;
        }
    }
    ctx->pc = 0x167600u;
label_167600:
    // 0x167600: 0x96110008  lhu         $s1, 0x8($s0)
    ctx->pc = 0x167600u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_167604:
    // 0x167604: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
label_167608:
    if (ctx->pc == 0x167608u) {
        ctx->pc = 0x167608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167604u;
        // 0x167608: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16760Cu;
        goto label_16760c;
    }
    ctx->pc = 0x167604u;
    {
        const bool branch_taken_0x167604 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x167608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167604u;
        // 0x167608: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167604) {
            ctx->pc = 0x16763Cu;
            goto label_16763c;
        }
    }
    ctx->pc = 0x16760Cu;
label_16760c:
    // 0x16760c: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x16760cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_167610:
    // 0x167610: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x167610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_167614:
    // 0x167614: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x167614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_167618:
    // 0x167618: 0xc059d52  jal         func_167548
label_16761c:
    if (ctx->pc == 0x16761Cu) {
        ctx->pc = 0x16761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167618u;
        // 0x16761c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167620u;
        goto label_167620;
    }
    ctx->pc = 0x167618u;
    SET_GPR_U32(ctx, 31, 0x167620u);
    ctx->pc = 0x16761Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167618u;
    // 0x16761c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x167548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167548u, 0x167618u, 0x167620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167620u;
label_167620:
    // 0x167620: 0x10540007  beq         $v0, $s4, . + 4 + (0x7 << 2)
label_167624:
    if (ctx->pc == 0x167624u) {
        ctx->pc = 0x167624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167620u;
        // 0x167624: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167628u;
        goto label_167628;
    }
    ctx->pc = 0x167620u;
    {
        const bool branch_taken_0x167620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x167624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167620u;
        // 0x167624: 0x200782d  daddu       $t7, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167620) {
            ctx->pc = 0x167640u;
            goto label_167640;
        }
    }
    ctx->pc = 0x167628u;
label_167628:
    // 0x167628: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x167628u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_16762c:
    // 0x16762c: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x16762cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_167630:
    // 0x167630: 0x25f1ffff  addiu       $s1, $t7, -0x1
    ctx->pc = 0x167630u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_167634:
    // 0x167634: 0x5620fff6  bnel        $s1, $zero, . + 4 + (-0xA << 2)
label_167638:
    if (ctx->pc == 0x167638u) {
        ctx->pc = 0x167638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167634u;
        // 0x167638: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16763Cu;
        goto label_16763c;
    }
    ctx->pc = 0x167634u;
    {
        const bool branch_taken_0x167634 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x167634) {
            ctx->pc = 0x167638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167634u;
            // 0x167638: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167610;
        }
    }
    ctx->pc = 0x16763Cu;
label_16763c:
    // 0x16763c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x16763cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167640:
    // 0x167640: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167640u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167644:
    // 0x167644: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x167644u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_167648:
    // 0x167648: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167648u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16764c:
    // 0x16764c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16764cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_167650:
    // 0x167650: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x167650u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_167654:
    // 0x167654: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x167654u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_167658:
    // 0x167658: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x167658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16765c:
    // 0x16765c: 0x3e00008  jr          $ra
label_167660:
    if (ctx->pc == 0x167660u) {
        ctx->pc = 0x167660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16765Cu;
        // 0x167660: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167664u;
        goto label_167664;
    }
    ctx->pc = 0x16765Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16765Cu;
        // 0x167660: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16765Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167664u;
label_167664:
    // 0x167664: 0x0  nop
    ctx->pc = 0x167664u;
    // NOP
label_167668:
    // 0x167668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x167668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16766c:
    // 0x16766c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16766cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167670:
    // 0x167670: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x167670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_167674:
    // 0x167674: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x167674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_167678:
    // 0x167678: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x167678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16767c:
    // 0x16767c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16767cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_167680:
    // 0x167680: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x167680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_167684:
    // 0x167684: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x167684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_167688:
    // 0x167688: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
label_16768c:
    if (ctx->pc == 0x16768Cu) {
        ctx->pc = 0x16768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167688u;
        // 0x16768c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167690u;
        goto label_167690;
    }
    ctx->pc = 0x167688u;
    {
        const bool branch_taken_0x167688 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x16768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167688u;
        // 0x16768c: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167688) {
            ctx->pc = 0x167714u;
            goto label_167714;
        }
    }
    ctx->pc = 0x167690u;
label_167690:
    // 0x167690: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
label_167694:
    if (ctx->pc == 0x167694u) {
        ctx->pc = 0x167694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167690u;
        // 0x167694: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167698u;
        goto label_167698;
    }
    ctx->pc = 0x167690u;
    {
        const bool branch_taken_0x167690 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x167694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167690u;
        // 0x167694: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167690) {
            ctx->pc = 0x167714u;
            goto label_167714;
        }
    }
    ctx->pc = 0x167698u;
label_167698:
    // 0x167698: 0x54cf000c  bnel        $a2, $t7, . + 4 + (0xC << 2)
label_16769c:
    if (ctx->pc == 0x16769Cu) {
        ctx->pc = 0x16769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167698u;
        // 0x16769c: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676A0u;
        goto label_1676a0;
    }
    ctx->pc = 0x167698u;
    {
        const bool branch_taken_0x167698 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x167698) {
            ctx->pc = 0x16769Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167698u;
            // 0x16769c: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1676CCu;
            goto label_1676cc;
        }
    }
    ctx->pc = 0x1676A0u;
label_1676a0:
    // 0x1676a0: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x1676a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_1676a4:
    // 0x1676a4: 0xc08057d  jal         func_2015F4
label_1676a8:
    if (ctx->pc == 0x1676A8u) {
        ctx->pc = 0x1676A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676A4u;
        // 0x1676a8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676ACu;
        goto label_1676ac;
    }
    ctx->pc = 0x1676A4u;
    SET_GPR_U32(ctx, 31, 0x1676ACu);
    ctx->pc = 0x1676A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1676A4u;
    // 0x1676a8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1676A4u, 0x1676ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1676ACu;
label_1676ac:
    // 0x1676ac: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_1676b0:
    if (ctx->pc == 0x1676B0u) {
        ctx->pc = 0x1676B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676ACu;
        // 0x1676b0: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676B4u;
        goto label_1676b4;
    }
    ctx->pc = 0x1676ACu;
    {
        const bool branch_taken_0x1676ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1676ac) {
            ctx->pc = 0x1676B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1676ACu;
            // 0x1676b0: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1676CCu;
            goto label_1676cc;
        }
    }
    ctx->pc = 0x1676B4u;
label_1676b4:
    // 0x1676b4: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x1676b4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1676b8:
    // 0x1676b8: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_1676bc:
    if (ctx->pc == 0x1676BCu) {
        ctx->pc = 0x1676BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676B8u;
        // 0x1676bc: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676C0u;
        goto label_1676c0;
    }
    ctx->pc = 0x1676B8u;
    {
        const bool branch_taken_0x1676b8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1676b8) {
            ctx->pc = 0x1676BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1676B8u;
            // 0x1676bc: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1676CCu;
            goto label_1676cc;
        }
    }
    ctx->pc = 0x1676C0u;
label_1676c0:
    // 0x1676c0: 0x240f809  jalr        $s2
label_1676c4:
    if (ctx->pc == 0x1676C4u) {
        ctx->pc = 0x1676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676C0u;
        // 0x1676c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676C8u;
        goto label_1676c8;
    }
    ctx->pc = 0x1676C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x1676C8u);
        ctx->pc = 0x1676C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676C0u;
        // 0x1676c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1676C0u, 0x1676C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1676C8u;
label_1676c8:
    // 0x1676c8: 0x96110008  lhu         $s1, 0x8($s0)
    ctx->pc = 0x1676c8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1676cc:
    // 0x1676cc: 0x52200012  beql        $s1, $zero, . + 4 + (0x12 << 2)
label_1676d0:
    if (ctx->pc == 0x1676D0u) {
        ctx->pc = 0x1676D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676CCu;
        // 0x1676d0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676D4u;
        goto label_1676d4;
    }
    ctx->pc = 0x1676CCu;
    {
        const bool branch_taken_0x1676cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1676cc) {
            ctx->pc = 0x1676D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1676CCu;
            // 0x1676d0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167718u;
            goto label_167718;
        }
    }
    ctx->pc = 0x1676D4u;
label_1676d4:
    // 0x1676d4: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x1676d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1676d8:
    // 0x1676d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1676d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1676dc:
    // 0x1676dc: 0xc08057d  jal         func_2015F4
label_1676e0:
    if (ctx->pc == 0x1676E0u) {
        ctx->pc = 0x1676E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676DCu;
        // 0x1676e0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676E4u;
        goto label_1676e4;
    }
    ctx->pc = 0x1676DCu;
    SET_GPR_U32(ctx, 31, 0x1676E4u);
    ctx->pc = 0x1676E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1676DCu;
    // 0x1676e0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2015F4u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2015F4u, 0x1676DCu, 0x1676E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1676E4u;
label_1676e4:
    // 0x1676e4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_1676e8:
    if (ctx->pc == 0x1676E8u) {
        ctx->pc = 0x1676E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676E4u;
        // 0x1676e8: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676ECu;
        goto label_1676ec;
    }
    ctx->pc = 0x1676E4u;
    {
        const bool branch_taken_0x1676e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1676e4) {
            ctx->pc = 0x1676E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1676E4u;
            // 0x1676e8: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167704u;
            goto label_167704;
        }
    }
    ctx->pc = 0x1676ECu;
label_1676ec:
    // 0x1676ec: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x1676ecu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1676f0:
    // 0x1676f0: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_1676f4:
    if (ctx->pc == 0x1676F4u) {
        ctx->pc = 0x1676F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676F0u;
        // 0x1676f4: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1676F8u;
        goto label_1676f8;
    }
    ctx->pc = 0x1676F0u;
    {
        const bool branch_taken_0x1676f0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1676f0) {
            ctx->pc = 0x1676F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1676F0u;
            // 0x1676f4: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167704u;
            goto label_167704;
        }
    }
    ctx->pc = 0x1676F8u;
label_1676f8:
    // 0x1676f8: 0x240f809  jalr        $s2
label_1676fc:
    if (ctx->pc == 0x1676FCu) {
        ctx->pc = 0x1676FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676F8u;
        // 0x1676fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167700u;
        goto label_167700;
    }
    ctx->pc = 0x1676F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x167700u);
        ctx->pc = 0x1676FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1676F8u;
        // 0x1676fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1676F8u, 0x167700u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167700u;
label_167700:
    // 0x167700: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x167700u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_167704:
    // 0x167704: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x167704u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_167708:
    // 0x167708: 0x25f1ffff  addiu       $s1, $t7, -0x1
    ctx->pc = 0x167708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_16770c:
    // 0x16770c: 0x5620fff2  bnel        $s1, $zero, . + 4 + (-0xE << 2)
label_167710:
    if (ctx->pc == 0x167710u) {
        ctx->pc = 0x167710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16770Cu;
        // 0x167710: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167714u;
        goto label_167714;
    }
    ctx->pc = 0x16770Cu;
    {
        const bool branch_taken_0x16770c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x16770c) {
            ctx->pc = 0x167710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16770Cu;
            // 0x167710: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1676D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1676d8;
        }
    }
    ctx->pc = 0x167714u;
label_167714:
    // 0x167714: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167714u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167718:
    // 0x167718: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167718u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16771c:
    // 0x16771c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16771cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_167720:
    // 0x167720: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x167720u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_167724:
    // 0x167724: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x167724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_167728:
    // 0x167728: 0x3e00008  jr          $ra
label_16772c:
    if (ctx->pc == 0x16772Cu) {
        ctx->pc = 0x16772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167728u;
        // 0x16772c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167730u;
        goto label_167730;
    }
    ctx->pc = 0x167728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167728u;
        // 0x16772c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167730u;
label_167730:
    // 0x167730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x167730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_167734:
    // 0x167734: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167738:
    // 0x167738: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x167738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16773c:
    // 0x16773c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16773cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_167740:
    // 0x167740: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x167740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_167744:
    // 0x167744: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_167748:
    // 0x167748: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x167748u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16774c:
    // 0x16774c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x16774cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_167750:
    // 0x167750: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
label_167754:
    if (ctx->pc == 0x167754u) {
        ctx->pc = 0x167754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167750u;
        // 0x167754: 0x30f300ff  andi        $s3, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x167758u;
        goto label_167758;
    }
    ctx->pc = 0x167750u;
    {
        const bool branch_taken_0x167750 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x167754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167750u;
        // 0x167754: 0x30f300ff  andi        $s3, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x167750) {
            ctx->pc = 0x1677CCu;
            goto label_1677cc;
        }
    }
    ctx->pc = 0x167758u;
label_167758:
    // 0x167758: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
label_16775c:
    if (ctx->pc == 0x16775Cu) {
        ctx->pc = 0x16775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167758u;
        // 0x16775c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167760u;
        goto label_167760;
    }
    ctx->pc = 0x167758u;
    {
        const bool branch_taken_0x167758 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x16775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167758u;
        // 0x16775c: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167758) {
            ctx->pc = 0x1677CCu;
            goto label_1677cc;
        }
    }
    ctx->pc = 0x167760u;
label_167760:
    // 0x167760: 0x54cf000a  bnel        $a2, $t7, . + 4 + (0xA << 2)
label_167764:
    if (ctx->pc == 0x167764u) {
        ctx->pc = 0x167764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167760u;
        // 0x167764: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167768u;
        goto label_167768;
    }
    ctx->pc = 0x167760u;
    {
        const bool branch_taken_0x167760 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 15));
        if (branch_taken_0x167760) {
            ctx->pc = 0x167764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167760u;
            // 0x167764: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16778Cu;
            goto label_16778c;
        }
    }
    ctx->pc = 0x167768u;
label_167768:
    // 0x167768: 0x908f0005  lbu         $t7, 0x5($a0)
    ctx->pc = 0x167768u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
label_16776c:
    // 0x16776c: 0x55f30007  bnel        $t7, $s3, . + 4 + (0x7 << 2)
label_167770:
    if (ctx->pc == 0x167770u) {
        ctx->pc = 0x167770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16776Cu;
        // 0x167770: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167774u;
        goto label_167774;
    }
    ctx->pc = 0x16776Cu;
    {
        const bool branch_taken_0x16776c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        if (branch_taken_0x16776c) {
            ctx->pc = 0x167770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16776Cu;
            // 0x167770: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16778Cu;
            goto label_16778c;
        }
    }
    ctx->pc = 0x167774u;
label_167774:
    // 0x167774: 0x908f0004  lbu         $t7, 0x4($a0)
    ctx->pc = 0x167774u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
label_167778:
    // 0x167778: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_16777c:
    if (ctx->pc == 0x16777Cu) {
        ctx->pc = 0x16777Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167778u;
        // 0x16777c: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167780u;
        goto label_167780;
    }
    ctx->pc = 0x167778u;
    {
        const bool branch_taken_0x167778 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x167778) {
            ctx->pc = 0x16777Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x167778u;
            // 0x16777c: 0x96110008  lhu         $s1, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16778Cu;
            goto label_16778c;
        }
    }
    ctx->pc = 0x167780u;
label_167780:
    // 0x167780: 0xa0f809  jalr        $a1
label_167784:
    if (ctx->pc == 0x167784u) {
        ctx->pc = 0x167788u;
        goto label_167788;
    }
    ctx->pc = 0x167780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x167788u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167780u, 0x167788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167788u;
label_167788:
    // 0x167788: 0x96110008  lhu         $s1, 0x8($s0)
    ctx->pc = 0x167788u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_16778c:
    // 0x16778c: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
label_167790:
    if (ctx->pc == 0x167790u) {
        ctx->pc = 0x167790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16778Cu;
        // 0x167790: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167794u;
        goto label_167794;
    }
    ctx->pc = 0x16778Cu;
    {
        const bool branch_taken_0x16778c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x16778c) {
            ctx->pc = 0x167790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16778Cu;
            // 0x167790: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1677D0u;
            goto label_1677d0;
        }
    }
    ctx->pc = 0x167794u;
label_167794:
    // 0x167794: 0x8e100014  lw          $s0, 0x14($s0)
    ctx->pc = 0x167794u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_167798:
    // 0x167798: 0x920f0005  lbu         $t7, 0x5($s0)
    ctx->pc = 0x167798u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
label_16779c:
    // 0x16779c: 0x55f30007  bnel        $t7, $s3, . + 4 + (0x7 << 2)
label_1677a0:
    if (ctx->pc == 0x1677A0u) {
        ctx->pc = 0x1677A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16779Cu;
        // 0x1677a0: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677A4u;
        goto label_1677a4;
    }
    ctx->pc = 0x16779Cu;
    {
        const bool branch_taken_0x16779c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 19));
        if (branch_taken_0x16779c) {
            ctx->pc = 0x1677A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16779Cu;
            // 0x1677a0: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1677BCu;
            goto label_1677bc;
        }
    }
    ctx->pc = 0x1677A4u;
label_1677a4:
    // 0x1677a4: 0x920f0004  lbu         $t7, 0x4($s0)
    ctx->pc = 0x1677a4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
label_1677a8:
    // 0x1677a8: 0x51e00004  beql        $t7, $zero, . + 4 + (0x4 << 2)
label_1677ac:
    if (ctx->pc == 0x1677ACu) {
        ctx->pc = 0x1677ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677A8u;
        // 0x1677ac: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677B0u;
        goto label_1677b0;
    }
    ctx->pc = 0x1677A8u;
    {
        const bool branch_taken_0x1677a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x1677a8) {
            ctx->pc = 0x1677ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1677A8u;
            // 0x1677ac: 0x960f0008  lhu         $t7, 0x8($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1677BCu;
            goto label_1677bc;
        }
    }
    ctx->pc = 0x1677B0u;
label_1677b0:
    // 0x1677b0: 0x240f809  jalr        $s2
label_1677b4:
    if (ctx->pc == 0x1677B4u) {
        ctx->pc = 0x1677B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677B0u;
        // 0x1677b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677B8u;
        goto label_1677b8;
    }
    ctx->pc = 0x1677B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x1677B8u);
        ctx->pc = 0x1677B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677B0u;
        // 0x1677b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1677B0u, 0x1677B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1677B8u;
label_1677b8:
    // 0x1677b8: 0x960f0008  lhu         $t7, 0x8($s0)
    ctx->pc = 0x1677b8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_1677bc:
    // 0x1677bc: 0x22f7821  addu        $t7, $s1, $t7
    ctx->pc = 0x1677bcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 15)));
label_1677c0:
    // 0x1677c0: 0x25f1ffff  addiu       $s1, $t7, -0x1
    ctx->pc = 0x1677c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
label_1677c4:
    // 0x1677c4: 0x5620fff4  bnel        $s1, $zero, . + 4 + (-0xC << 2)
label_1677c8:
    if (ctx->pc == 0x1677C8u) {
        ctx->pc = 0x1677C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677C4u;
        // 0x1677c8: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677CCu;
        goto label_1677cc;
    }
    ctx->pc = 0x1677C4u;
    {
        const bool branch_taken_0x1677c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1677c4) {
            ctx->pc = 0x1677C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1677C4u;
            // 0x1677c8: 0x8e100014  lw          $s0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x167798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_167798;
        }
    }
    ctx->pc = 0x1677CCu;
label_1677cc:
    // 0x1677cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1677ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1677d0:
    // 0x1677d0: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1677d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1677d4:
    // 0x1677d4: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1677d4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1677d8:
    // 0x1677d8: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1677d8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1677dc:
    // 0x1677dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1677dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1677e0:
    // 0x1677e0: 0x3e00008  jr          $ra
label_1677e4:
    if (ctx->pc == 0x1677E4u) {
        ctx->pc = 0x1677E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677E0u;
        // 0x1677e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677E8u;
        goto label_fallthrough_0x1677e0;
    }
    ctx->pc = 0x1677E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1677E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677E0u;
        // 0x1677e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1677E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1677e0:
    ctx->pc = 0x1677E8u;
}
