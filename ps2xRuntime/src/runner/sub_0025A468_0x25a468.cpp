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

// Function: sub_0025A468
// Address: 0x25a468 - 0x25a7d8
void sub_0025A468_0x25a468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A468_0x25a468");
#endif

    switch (ctx->pc) {
        case 0x25a468u: goto label_25a468;
        case 0x25a46cu: goto label_25a46c;
        case 0x25a470u: goto label_25a470;
        case 0x25a474u: goto label_25a474;
        case 0x25a478u: goto label_25a478;
        case 0x25a47cu: goto label_25a47c;
        case 0x25a480u: goto label_25a480;
        case 0x25a484u: goto label_25a484;
        case 0x25a488u: goto label_25a488;
        case 0x25a48cu: goto label_25a48c;
        case 0x25a490u: goto label_25a490;
        case 0x25a494u: goto label_25a494;
        case 0x25a498u: goto label_25a498;
        case 0x25a49cu: goto label_25a49c;
        case 0x25a4a0u: goto label_25a4a0;
        case 0x25a4a4u: goto label_25a4a4;
        case 0x25a4a8u: goto label_25a4a8;
        case 0x25a4acu: goto label_25a4ac;
        case 0x25a4b0u: goto label_25a4b0;
        case 0x25a4b4u: goto label_25a4b4;
        case 0x25a4b8u: goto label_25a4b8;
        case 0x25a4bcu: goto label_25a4bc;
        case 0x25a4c0u: goto label_25a4c0;
        case 0x25a4c4u: goto label_25a4c4;
        case 0x25a4c8u: goto label_25a4c8;
        case 0x25a4ccu: goto label_25a4cc;
        case 0x25a4d0u: goto label_25a4d0;
        case 0x25a4d4u: goto label_25a4d4;
        case 0x25a4d8u: goto label_25a4d8;
        case 0x25a4dcu: goto label_25a4dc;
        case 0x25a4e0u: goto label_25a4e0;
        case 0x25a4e4u: goto label_25a4e4;
        case 0x25a4e8u: goto label_25a4e8;
        case 0x25a4ecu: goto label_25a4ec;
        case 0x25a4f0u: goto label_25a4f0;
        case 0x25a4f4u: goto label_25a4f4;
        case 0x25a4f8u: goto label_25a4f8;
        case 0x25a4fcu: goto label_25a4fc;
        case 0x25a500u: goto label_25a500;
        case 0x25a504u: goto label_25a504;
        case 0x25a508u: goto label_25a508;
        case 0x25a50cu: goto label_25a50c;
        case 0x25a510u: goto label_25a510;
        case 0x25a514u: goto label_25a514;
        case 0x25a518u: goto label_25a518;
        case 0x25a51cu: goto label_25a51c;
        case 0x25a520u: goto label_25a520;
        case 0x25a524u: goto label_25a524;
        case 0x25a528u: goto label_25a528;
        case 0x25a52cu: goto label_25a52c;
        case 0x25a530u: goto label_25a530;
        case 0x25a534u: goto label_25a534;
        case 0x25a538u: goto label_25a538;
        case 0x25a53cu: goto label_25a53c;
        case 0x25a540u: goto label_25a540;
        case 0x25a544u: goto label_25a544;
        case 0x25a548u: goto label_25a548;
        case 0x25a54cu: goto label_25a54c;
        case 0x25a550u: goto label_25a550;
        case 0x25a554u: goto label_25a554;
        case 0x25a558u: goto label_25a558;
        case 0x25a55cu: goto label_25a55c;
        case 0x25a560u: goto label_25a560;
        case 0x25a564u: goto label_25a564;
        case 0x25a568u: goto label_25a568;
        case 0x25a56cu: goto label_25a56c;
        case 0x25a570u: goto label_25a570;
        case 0x25a574u: goto label_25a574;
        case 0x25a578u: goto label_25a578;
        case 0x25a57cu: goto label_25a57c;
        case 0x25a580u: goto label_25a580;
        case 0x25a584u: goto label_25a584;
        case 0x25a588u: goto label_25a588;
        case 0x25a58cu: goto label_25a58c;
        case 0x25a590u: goto label_25a590;
        case 0x25a594u: goto label_25a594;
        case 0x25a598u: goto label_25a598;
        case 0x25a59cu: goto label_25a59c;
        case 0x25a5a0u: goto label_25a5a0;
        case 0x25a5a4u: goto label_25a5a4;
        case 0x25a5a8u: goto label_25a5a8;
        case 0x25a5acu: goto label_25a5ac;
        case 0x25a5b0u: goto label_25a5b0;
        case 0x25a5b4u: goto label_25a5b4;
        case 0x25a5b8u: goto label_25a5b8;
        case 0x25a5bcu: goto label_25a5bc;
        case 0x25a5c0u: goto label_25a5c0;
        case 0x25a5c4u: goto label_25a5c4;
        case 0x25a5c8u: goto label_25a5c8;
        case 0x25a5ccu: goto label_25a5cc;
        case 0x25a5d0u: goto label_25a5d0;
        case 0x25a5d4u: goto label_25a5d4;
        case 0x25a5d8u: goto label_25a5d8;
        case 0x25a5dcu: goto label_25a5dc;
        case 0x25a5e0u: goto label_25a5e0;
        case 0x25a5e4u: goto label_25a5e4;
        case 0x25a5e8u: goto label_25a5e8;
        case 0x25a5ecu: goto label_25a5ec;
        case 0x25a5f0u: goto label_25a5f0;
        case 0x25a5f4u: goto label_25a5f4;
        case 0x25a5f8u: goto label_25a5f8;
        case 0x25a5fcu: goto label_25a5fc;
        case 0x25a600u: goto label_25a600;
        case 0x25a604u: goto label_25a604;
        case 0x25a608u: goto label_25a608;
        case 0x25a60cu: goto label_25a60c;
        case 0x25a610u: goto label_25a610;
        case 0x25a614u: goto label_25a614;
        case 0x25a618u: goto label_25a618;
        case 0x25a61cu: goto label_25a61c;
        case 0x25a620u: goto label_25a620;
        case 0x25a624u: goto label_25a624;
        case 0x25a628u: goto label_25a628;
        case 0x25a62cu: goto label_25a62c;
        case 0x25a630u: goto label_25a630;
        case 0x25a634u: goto label_25a634;
        case 0x25a638u: goto label_25a638;
        case 0x25a63cu: goto label_25a63c;
        case 0x25a640u: goto label_25a640;
        case 0x25a644u: goto label_25a644;
        case 0x25a648u: goto label_25a648;
        case 0x25a64cu: goto label_25a64c;
        case 0x25a650u: goto label_25a650;
        case 0x25a654u: goto label_25a654;
        case 0x25a658u: goto label_25a658;
        case 0x25a65cu: goto label_25a65c;
        case 0x25a660u: goto label_25a660;
        case 0x25a664u: goto label_25a664;
        case 0x25a668u: goto label_25a668;
        case 0x25a66cu: goto label_25a66c;
        case 0x25a670u: goto label_25a670;
        case 0x25a674u: goto label_25a674;
        case 0x25a678u: goto label_25a678;
        case 0x25a67cu: goto label_25a67c;
        case 0x25a680u: goto label_25a680;
        case 0x25a684u: goto label_25a684;
        case 0x25a688u: goto label_25a688;
        case 0x25a68cu: goto label_25a68c;
        case 0x25a690u: goto label_25a690;
        case 0x25a694u: goto label_25a694;
        case 0x25a698u: goto label_25a698;
        case 0x25a69cu: goto label_25a69c;
        case 0x25a6a0u: goto label_25a6a0;
        case 0x25a6a4u: goto label_25a6a4;
        case 0x25a6a8u: goto label_25a6a8;
        case 0x25a6acu: goto label_25a6ac;
        case 0x25a6b0u: goto label_25a6b0;
        case 0x25a6b4u: goto label_25a6b4;
        case 0x25a6b8u: goto label_25a6b8;
        case 0x25a6bcu: goto label_25a6bc;
        case 0x25a6c0u: goto label_25a6c0;
        case 0x25a6c4u: goto label_25a6c4;
        case 0x25a6c8u: goto label_25a6c8;
        case 0x25a6ccu: goto label_25a6cc;
        case 0x25a6d0u: goto label_25a6d0;
        case 0x25a6d4u: goto label_25a6d4;
        case 0x25a6d8u: goto label_25a6d8;
        case 0x25a6dcu: goto label_25a6dc;
        case 0x25a6e0u: goto label_25a6e0;
        case 0x25a6e4u: goto label_25a6e4;
        case 0x25a6e8u: goto label_25a6e8;
        case 0x25a6ecu: goto label_25a6ec;
        case 0x25a6f0u: goto label_25a6f0;
        case 0x25a6f4u: goto label_25a6f4;
        case 0x25a6f8u: goto label_25a6f8;
        case 0x25a6fcu: goto label_25a6fc;
        case 0x25a700u: goto label_25a700;
        case 0x25a704u: goto label_25a704;
        case 0x25a708u: goto label_25a708;
        case 0x25a70cu: goto label_25a70c;
        case 0x25a710u: goto label_25a710;
        case 0x25a714u: goto label_25a714;
        case 0x25a718u: goto label_25a718;
        case 0x25a71cu: goto label_25a71c;
        case 0x25a720u: goto label_25a720;
        case 0x25a724u: goto label_25a724;
        case 0x25a728u: goto label_25a728;
        case 0x25a72cu: goto label_25a72c;
        case 0x25a730u: goto label_25a730;
        case 0x25a734u: goto label_25a734;
        case 0x25a738u: goto label_25a738;
        case 0x25a73cu: goto label_25a73c;
        case 0x25a740u: goto label_25a740;
        case 0x25a744u: goto label_25a744;
        case 0x25a748u: goto label_25a748;
        case 0x25a74cu: goto label_25a74c;
        case 0x25a750u: goto label_25a750;
        case 0x25a754u: goto label_25a754;
        case 0x25a758u: goto label_25a758;
        case 0x25a75cu: goto label_25a75c;
        case 0x25a760u: goto label_25a760;
        case 0x25a764u: goto label_25a764;
        case 0x25a768u: goto label_25a768;
        case 0x25a76cu: goto label_25a76c;
        case 0x25a770u: goto label_25a770;
        case 0x25a774u: goto label_25a774;
        case 0x25a778u: goto label_25a778;
        case 0x25a77cu: goto label_25a77c;
        case 0x25a780u: goto label_25a780;
        case 0x25a784u: goto label_25a784;
        case 0x25a788u: goto label_25a788;
        case 0x25a78cu: goto label_25a78c;
        case 0x25a790u: goto label_25a790;
        case 0x25a794u: goto label_25a794;
        case 0x25a798u: goto label_25a798;
        case 0x25a79cu: goto label_25a79c;
        case 0x25a7a0u: goto label_25a7a0;
        case 0x25a7a4u: goto label_25a7a4;
        case 0x25a7a8u: goto label_25a7a8;
        case 0x25a7acu: goto label_25a7ac;
        case 0x25a7b0u: goto label_25a7b0;
        case 0x25a7b4u: goto label_25a7b4;
        case 0x25a7b8u: goto label_25a7b8;
        case 0x25a7bcu: goto label_25a7bc;
        case 0x25a7c0u: goto label_25a7c0;
        case 0x25a7c4u: goto label_25a7c4;
        case 0x25a7c8u: goto label_25a7c8;
        case 0x25a7ccu: goto label_25a7cc;
        case 0x25a7d0u: goto label_25a7d0;
        case 0x25a7d4u: goto label_25a7d4;
        default: break;
    }

    ctx->pc = 0x25a468u;

label_25a468:
    // 0x25a468: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x25a468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_25a46c:
    // 0x25a46c: 0x250800a8  addiu       $t0, $t0, 0xA8
    ctx->pc = 0x25a46cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_25a470:
    // 0x25a470: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x25a470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_25a474:
    // 0x25a474: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x25a474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_25a478:
    // 0x25a478: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x25a478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_25a47c:
    // 0x25a47c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25a47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25a480:
    // 0x25a480: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x25a480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_25a484:
    // 0x25a484: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x25a484u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_25a488:
    // 0x25a488: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x25a488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_25a48c:
    // 0x25a48c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x25a48cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a490:
    // 0x25a490: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x25a490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_25a494:
    // 0x25a494: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25a494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25a498:
    // 0x25a498: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x25a498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_25a49c:
    // 0x25a49c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x25a49cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25a4a0:
    // 0x25a4a0: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x25a4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
label_25a4a4:
    // 0x25a4a4: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x25a4a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_25a4a8:
    // 0x25a4a8: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x25a4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
label_25a4ac:
    // 0x25a4ac: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25a4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25a4b0:
    // 0x25a4b0: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x25a4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
label_25a4b4:
    // 0x25a4b4: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25a4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25a4b8:
    // 0x25a4b8: 0xc07b692  jal         func_1EDA48
label_25a4bc:
    if (ctx->pc == 0x25A4BCu) {
        ctx->pc = 0x25A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A4B8u;
        // 0x25a4bc: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A4C0u;
        goto label_25a4c0;
    }
    ctx->pc = 0x25A4B8u;
    SET_GPR_U32(ctx, 31, 0x25A4C0u);
    ctx->pc = 0x25A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A4B8u;
    // 0x25a4bc: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25A4B8u, 0x25A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4C0u;
label_25a4c0:
    // 0x25a4c0: 0xc0974d0  jal         func_25D340
label_25a4c4:
    if (ctx->pc == 0x25A4C4u) {
        ctx->pc = 0x25A4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A4C0u;
        // 0x25a4c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A4C8u;
        goto label_25a4c8;
    }
    ctx->pc = 0x25A4C0u;
    SET_GPR_U32(ctx, 31, 0x25A4C8u);
    ctx->pc = 0x25A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A4C0u;
    // 0x25a4c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D340u, 0x25A4C0u, 0x25A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4C8u;
label_25a4c8:
    // 0x25a4c8: 0x8c4f0050  lw          $t7, 0x50($v0)
    ctx->pc = 0x25a4c8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_25a4cc:
    // 0x25a4cc: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x25a4ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25a4d0:
    // 0x25a4d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a4d4:
    // 0x25a4d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25a4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25a4d8:
    // 0x25a4d8: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25a4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_25a4dc:
    // 0x25a4dc: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x25a4dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_25a4e0:
    // 0x25a4e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25a4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25a4e4:
    // 0x25a4e4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25a4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25a4e8:
    // 0x25a4e8: 0x8c4e0054  lw          $t6, 0x54($v0)
    ctx->pc = 0x25a4e8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25a4ec:
    // 0x25a4ec: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x25a4ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_25a4f0:
    // 0x25a4f0: 0x24090007  addiu       $t1, $zero, 0x7
    ctx->pc = 0x25a4f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_25a4f4:
    // 0x25a4f4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x25a4f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25a4f8:
    // 0x25a4f8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x25a4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25a4fc:
    // 0x25a4fc: 0x8c4f0058  lw          $t7, 0x58($v0)
    ctx->pc = 0x25a4fcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_25a500:
    // 0x25a500: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x25a500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_25a504:
    // 0x25a504: 0x8c4e005c  lw          $t6, 0x5C($v0)
    ctx->pc = 0x25a504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_25a508:
    // 0x25a508: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x25a508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_25a50c:
    // 0x25a50c: 0x8c4f0060  lw          $t7, 0x60($v0)
    ctx->pc = 0x25a50cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_25a510:
    // 0x25a510: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x25a510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_25a514:
    // 0x25a514: 0x8c4e0064  lw          $t6, 0x64($v0)
    ctx->pc = 0x25a514u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_25a518:
    // 0x25a518: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x25a518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
label_25a51c:
    // 0x25a51c: 0x8c4f0068  lw          $t7, 0x68($v0)
    ctx->pc = 0x25a51cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
label_25a520:
    // 0x25a520: 0xc096c66  jal         func_25B198
label_25a524:
    if (ctx->pc == 0x25A524u) {
        ctx->pc = 0x25A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A520u;
        // 0x25a524: 0xafaf0048  sw          $t7, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A528u;
        goto label_25a528;
    }
    ctx->pc = 0x25A520u;
    SET_GPR_U32(ctx, 31, 0x25A528u);
    ctx->pc = 0x25A524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A520u;
    // 0x25a524: 0xafaf0048  sw          $t7, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B198u, 0x25A520u, 0x25A528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A528u;
label_25a528:
    // 0x25a528: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x25a528u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25a52c:
    // 0x25a52c: 0x15e00054  bnez        $t7, . + 4 + (0x54 << 2)
label_25a530:
    if (ctx->pc == 0x25A530u) {
        ctx->pc = 0x25A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A52Cu;
        // 0x25a530: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A534u;
        goto label_25a534;
    }
    ctx->pc = 0x25A52Cu;
    {
        const bool branch_taken_0x25a52c = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A52Cu;
        // 0x25a530: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a52c) {
            ctx->pc = 0x25A680u;
            goto label_25a680;
        }
    }
    ctx->pc = 0x25A534u;
label_25a534:
    // 0x25a534: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x25a534u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25a538:
    // 0x25a538: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25a538u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_25a53c:
    // 0x25a53c: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x25a53cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_25a540:
    // 0x25a540: 0xc0807e6  jal         func_201F98
label_25a544:
    if (ctx->pc == 0x25A544u) {
        ctx->pc = 0x25A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A540u;
        // 0x25a544: 0x8de40030  lw          $a0, 0x30($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A548u;
        goto label_25a548;
    }
    ctx->pc = 0x25A540u;
    SET_GPR_U32(ctx, 31, 0x25A548u);
    ctx->pc = 0x25A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A540u;
    // 0x25a544: 0x8de40030  lw          $a0, 0x30($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25A540u, 0x25A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A548u;
label_25a548:
    // 0x25a548: 0x8e0f0034  lw          $t7, 0x34($s0)
    ctx->pc = 0x25a548u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_25a54c:
    // 0x25a54c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x25a54cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a550:
    // 0x25a550: 0x8fad0050  lw          $t5, 0x50($sp)
    ctx->pc = 0x25a550u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25a554:
    // 0x25a554: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25a554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25a558:
    // 0x25a558: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25a558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_25a55c:
    // 0x25a55c: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x25a55cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_25a560:
    // 0x25a560: 0x8e0e0038  lw          $t6, 0x38($s0)
    ctx->pc = 0x25a560u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_25a564:
    // 0x25a564: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x25a564u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_25a568:
    // 0x25a568: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x25a568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25a56c:
    // 0x25a56c: 0x8e0f003c  lw          $t7, 0x3C($s0)
    ctx->pc = 0x25a56cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_25a570:
    // 0x25a570: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x25a570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_25a574:
    // 0x25a574: 0x8e0e0040  lw          $t6, 0x40($s0)
    ctx->pc = 0x25a574u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_25a578:
    // 0x25a578: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x25a578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_25a57c:
    // 0x25a57c: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x25a57cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_25a580:
    // 0x25a580: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x25a580u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_25a584:
    // 0x25a584: 0x8e0e0048  lw          $t6, 0x48($s0)
    ctx->pc = 0x25a584u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_25a588:
    // 0x25a588: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x25a588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
label_25a58c:
    // 0x25a58c: 0x8e0f004c  lw          $t7, 0x4C($s0)
    ctx->pc = 0x25a58cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_25a590:
    // 0x25a590: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x25a590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_25a594:
    // 0x25a594: 0x8db10030  lw          $s1, 0x30($t5)
    ctx->pc = 0x25a594u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 48)));
label_25a598:
    // 0x25a598: 0x2227821  addu        $t7, $s1, $v0
    ctx->pc = 0x25a598u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_25a59c:
    // 0x25a59c: 0xc097e2a  jal         func_25F8A8
label_25a5a0:
    if (ctx->pc == 0x25A5A0u) {
        ctx->pc = 0x25A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A59Cu;
        // 0x25a5a0: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5A4u;
        goto label_25a5a4;
    }
    ctx->pc = 0x25A59Cu;
    SET_GPR_U32(ctx, 31, 0x25A5A4u);
    ctx->pc = 0x25A5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A59Cu;
    // 0x25a5a0: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25A59Cu, 0x25A5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5A4u;
label_25a5a4:
    // 0x25a5a4: 0x16020031  bne         $s0, $v0, . + 4 + (0x31 << 2)
label_25a5a8:
    if (ctx->pc == 0x25A5A8u) {
        ctx->pc = 0x25A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5A4u;
        // 0x25a5a8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5ACu;
        goto label_25a5ac;
    }
    ctx->pc = 0x25A5A4u;
    {
        const bool branch_taken_0x25a5a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5A4u;
        // 0x25a5a8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a5a4) {
            ctx->pc = 0x25A66Cu;
            goto label_25a66c;
        }
    }
    ctx->pc = 0x25A5ACu;
label_25a5ac:
    // 0x25a5ac: 0xc0807e6  jal         func_201F98
label_25a5b0:
    if (ctx->pc == 0x25A5B0u) {
        ctx->pc = 0x25A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5ACu;
        // 0x25a5b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5B4u;
        goto label_25a5b4;
    }
    ctx->pc = 0x25A5ACu;
    SET_GPR_U32(ctx, 31, 0x25A5B4u);
    ctx->pc = 0x25A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5ACu;
    // 0x25a5b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25A5ACu, 0x25A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5B4u;
label_25a5b4:
    // 0x25a5b4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x25a5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_25a5b8:
    // 0x25a5b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25a5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a5bc:
    // 0x25a5bc: 0x8fae0054  lw          $t6, 0x54($sp)
    ctx->pc = 0x25a5bcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25a5c0:
    // 0x25a5c0: 0x2ee782b  sltu        $t7, $s7, $t6
    ctx->pc = 0x25a5c0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_25a5c4:
    // 0x25a5c4: 0x51e00025  beql        $t7, $zero, . + 4 + (0x25 << 2)
label_25a5c8:
    if (ctx->pc == 0x25A5C8u) {
        ctx->pc = 0x25A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5C4u;
        // 0x25a5c8: 0x8faf0054  lw          $t7, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5CCu;
        goto label_25a5cc;
    }
    ctx->pc = 0x25A5C4u;
    {
        const bool branch_taken_0x25a5c4 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a5c4) {
            ctx->pc = 0x25A5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A5C4u;
            // 0x25a5c8: 0x8faf0054  lw          $t7, 0x54($sp) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A65Cu;
            goto label_25a65c;
        }
    }
    ctx->pc = 0x25A5CCu;
label_25a5cc:
    // 0x25a5cc: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25a5d0:
    if (ctx->pc == 0x25A5D0u) {
        ctx->pc = 0x25A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5CCu;
        // 0x25a5d0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5D4u;
        goto label_25a5d4;
    }
    ctx->pc = 0x25A5CCu;
    {
        const bool branch_taken_0x25a5cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5CCu;
        // 0x25a5d0: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a5cc) {
            ctx->pc = 0x25A5FCu;
            goto label_25a5fc;
        }
    }
    ctx->pc = 0x25A5D4u;
label_25a5d4:
    // 0x25a5d4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25a5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25a5d8:
    // 0x25a5d8: 0x50400074  beql        $v0, $zero, . + 4 + (0x74 << 2)
label_25a5dc:
    if (ctx->pc == 0x25A5DCu) {
        ctx->pc = 0x25A5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5D8u;
        // 0x25a5dc: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5E0u;
        goto label_25a5e0;
    }
    ctx->pc = 0x25A5D8u;
    {
        const bool branch_taken_0x25a5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a5d8) {
            ctx->pc = 0x25A5DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A5D8u;
            // 0x25a5dc: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A7ACu;
            goto label_25a7ac;
        }
    }
    ctx->pc = 0x25A5E0u;
label_25a5e0:
    // 0x25a5e0: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25a5e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25a5e4:
    // 0x25a5e4: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25a5e4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25a5e8:
    // 0x25a5e8: 0x11e0006f  beqz        $t7, . + 4 + (0x6F << 2)
label_25a5ec:
    if (ctx->pc == 0x25A5ECu) {
        ctx->pc = 0x25A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5E8u;
        // 0x25a5ec: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5F0u;
        goto label_25a5f0;
    }
    ctx->pc = 0x25A5E8u;
    {
        const bool branch_taken_0x25a5e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5E8u;
        // 0x25a5ec: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a5e8) {
            ctx->pc = 0x25A7A8u;
            goto label_25a7a8;
        }
    }
    ctx->pc = 0x25A5F0u;
label_25a5f0:
    // 0x25a5f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25a5f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25a5f4:
    // 0x25a5f4: 0x544f0003  bnel        $v0, $t7, . + 4 + (0x3 << 2)
label_25a5f8:
    if (ctx->pc == 0x25A5F8u) {
        ctx->pc = 0x25A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5F4u;
        // 0x25a5f8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A5FCu;
        goto label_25a5fc;
    }
    ctx->pc = 0x25A5F4u;
    {
        const bool branch_taken_0x25a5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x25a5f4) {
            ctx->pc = 0x25A5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A5F4u;
            // 0x25a5f8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A604u;
            goto label_25a604;
        }
    }
    ctx->pc = 0x25A5FCu;
label_25a5fc:
    // 0x25a5fc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x25a5fcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a600:
    // 0x25a600: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x25a600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_25a604:
    // 0x25a604: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_25a608:
    if (ctx->pc == 0x25A608u) {
        ctx->pc = 0x25A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A604u;
        // 0x25a608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A60Cu;
        goto label_25a60c;
    }
    ctx->pc = 0x25A604u;
    {
        const bool branch_taken_0x25a604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A604u;
        // 0x25a608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a604) {
            ctx->pc = 0x25A620u;
            goto label_25a620;
        }
    }
    ctx->pc = 0x25A60Cu;
label_25a60c:
    // 0x25a60c: 0xc098042  jal         func_260108
label_25a610:
    if (ctx->pc == 0x25A610u) {
        ctx->pc = 0x25A614u;
        goto label_25a614;
    }
    ctx->pc = 0x25A60Cu;
    SET_GPR_U32(ctx, 31, 0x25A614u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25A60Cu, 0x25A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A614u;
label_25a614:
    // 0x25a614: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x25a614u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25a618:
    // 0x25a618: 0x144e0002  bne         $v0, $t6, . + 4 + (0x2 << 2)
label_25a61c:
    if (ctx->pc == 0x25A61Cu) {
        ctx->pc = 0x25A620u;
        goto label_25a620;
    }
    ctx->pc = 0x25A618u;
    {
        const bool branch_taken_0x25a618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x25a618) {
            ctx->pc = 0x25A624u;
            goto label_25a624;
        }
    }
    ctx->pc = 0x25A620u;
label_25a620:
    // 0x25a620: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25a620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a624:
    // 0x25a624: 0x13c0005b  beqz        $fp, . + 4 + (0x5B << 2)
label_25a628:
    if (ctx->pc == 0x25A628u) {
        ctx->pc = 0x25A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A624u;
        // 0x25a628: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A62Cu;
        goto label_25a62c;
    }
    ctx->pc = 0x25A624u;
    {
        const bool branch_taken_0x25a624 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A624u;
        // 0x25a628: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a624) {
            ctx->pc = 0x25A794u;
            goto label_25a794;
        }
    }
    ctx->pc = 0x25A62Cu;
label_25a62c:
    // 0x25a62c: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25a630:
    if (ctx->pc == 0x25A630u) {
        ctx->pc = 0x25A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A62Cu;
        // 0x25a630: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A634u;
        goto label_25a634;
    }
    ctx->pc = 0x25A62Cu;
    {
        const bool branch_taken_0x25a62c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a62c) {
            ctx->pc = 0x25A630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A62Cu;
            // 0x25a630: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A634u;
            goto label_25a634;
        }
    }
    ctx->pc = 0x25A634u;
label_25a634:
    // 0x25a634: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25a634u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25a638:
    // 0x25a638: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_25a63c:
    if (ctx->pc == 0x25A63Cu) {
        ctx->pc = 0x25A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A638u;
        // 0x25a63c: 0x2377821  addu        $t7, $s1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A640u;
        goto label_25a640;
    }
    ctx->pc = 0x25A638u;
    {
        const bool branch_taken_0x25a638 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A638u;
        // 0x25a63c: 0x2377821  addu        $t7, $s1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a638) {
            ctx->pc = 0x25A654u;
            goto label_25a654;
        }
    }
    ctx->pc = 0x25A640u;
label_25a640:
    // 0x25a640: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25a640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25a644:
    // 0x25a644: 0xc097e2a  jal         func_25F8A8
label_25a648:
    if (ctx->pc == 0x25A648u) {
        ctx->pc = 0x25A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A644u;
        // 0x25a648: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A64Cu;
        goto label_25a64c;
    }
    ctx->pc = 0x25A644u;
    SET_GPR_U32(ctx, 31, 0x25A64Cu);
    ctx->pc = 0x25A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A644u;
    // 0x25a648: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25A644u, 0x25A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A64Cu;
label_25a64c:
    // 0x25a64c: 0x12020048  beq         $s0, $v0, . + 4 + (0x48 << 2)
label_25a650:
    if (ctx->pc == 0x25A650u) {
        ctx->pc = 0x25A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A64Cu;
        // 0x25a650: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A654u;
        goto label_25a654;
    }
    ctx->pc = 0x25A64Cu;
    {
        const bool branch_taken_0x25a64c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A64Cu;
        // 0x25a650: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a64c) {
            ctx->pc = 0x25A770u;
            goto label_25a770;
        }
    }
    ctx->pc = 0x25A654u;
label_25a654:
    // 0x25a654: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25a654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a658:
    // 0x25a658: 0x8faf0054  lw          $t7, 0x54($sp)
    ctx->pc = 0x25a658u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25a65c:
    // 0x25a65c: 0x11f70004  beq         $t7, $s7, . + 4 + (0x4 << 2)
label_25a660:
    if (ctx->pc == 0x25A660u) {
        ctx->pc = 0x25A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A65Cu;
        // 0x25a660: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A664u;
        goto label_25a664;
    }
    ctx->pc = 0x25A65Cu;
    {
        const bool branch_taken_0x25a65c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 23));
        ctx->pc = 0x25A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A65Cu;
        // 0x25a660: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a65c) {
            ctx->pc = 0x25A670u;
            goto label_25a670;
        }
    }
    ctx->pc = 0x25A664u;
label_25a664:
    // 0x25a664: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x25a664u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_25a668:
    // 0x25a668: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x25a668u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_25a66c:
    // 0x25a66c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x25a66cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25a670:
    // 0x25a670: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_25a674:
    if (ctx->pc == 0x25A674u) {
        ctx->pc = 0x25A674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A670u;
        // 0x25a674: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A678u;
        goto label_25a678;
    }
    ctx->pc = 0x25A670u;
    {
        const bool branch_taken_0x25a670 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a670) {
            ctx->pc = 0x25A674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A670u;
            // 0x25a674: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A684u;
            goto label_25a684;
        }
    }
    ctx->pc = 0x25A678u;
label_25a678:
    // 0x25a678: 0x8faf0050  lw          $t7, 0x50($sp)
    ctx->pc = 0x25a678u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25a67c:
    // 0x25a67c: 0xaecf0018  sw          $t7, 0x18($s6)
    ctx->pc = 0x25a67cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 15));
label_25a680:
    // 0x25a680: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x25a680u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25a684:
    // 0x25a684: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25a688:
    if (ctx->pc == 0x25A688u) {
        ctx->pc = 0x25A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A684u;
        // 0x25a688: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A68Cu;
        goto label_25a68c;
    }
    ctx->pc = 0x25A684u;
    {
        const bool branch_taken_0x25a684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A684u;
        // 0x25a688: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a684) {
            ctx->pc = 0x25A6B4u;
            goto label_25a6b4;
        }
    }
    ctx->pc = 0x25A68Cu;
label_25a68c:
    // 0x25a68c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25a690:
    // 0x25a690: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_25a694:
    if (ctx->pc == 0x25A694u) {
        ctx->pc = 0x25A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A690u;
        // 0x25a694: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A698u;
        goto label_25a698;
    }
    ctx->pc = 0x25A690u;
    {
        const bool branch_taken_0x25a690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a690) {
            ctx->pc = 0x25A694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A690u;
            // 0x25a694: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A758u;
            goto label_25a758;
        }
    }
    ctx->pc = 0x25A698u;
label_25a698:
    // 0x25a698: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25a698u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25a69c:
    // 0x25a69c: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25a69cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25a6a0:
    // 0x25a6a0: 0x51e0002d  beql        $t7, $zero, . + 4 + (0x2D << 2)
label_25a6a4:
    if (ctx->pc == 0x25A6A4u) {
        ctx->pc = 0x25A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6A0u;
        // 0x25a6a4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6A8u;
        goto label_25a6a8;
    }
    ctx->pc = 0x25A6A0u;
    {
        const bool branch_taken_0x25a6a0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a6a0) {
            ctx->pc = 0x25A6A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A6A0u;
            // 0x25a6a4: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A758u;
            goto label_25a758;
        }
    }
    ctx->pc = 0x25A6A8u;
label_25a6a8:
    // 0x25a6a8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25a6a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25a6ac:
    // 0x25a6ac: 0x54560003  bnel        $v0, $s6, . + 4 + (0x3 << 2)
label_25a6b0:
    if (ctx->pc == 0x25A6B0u) {
        ctx->pc = 0x25A6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6ACu;
        // 0x25a6b0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6B4u;
        goto label_25a6b4;
    }
    ctx->pc = 0x25A6ACu;
    {
        const bool branch_taken_0x25a6ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x25a6ac) {
            ctx->pc = 0x25A6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A6ACu;
            // 0x25a6b0: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A6BCu;
            goto label_25a6bc;
        }
    }
    ctx->pc = 0x25A6B4u;
label_25a6b4:
    // 0x25a6b4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25a6b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a6b8:
    // 0x25a6b8: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x25a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_25a6bc:
    // 0x25a6bc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25a6c0:
    if (ctx->pc == 0x25A6C0u) {
        ctx->pc = 0x25A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6BCu;
        // 0x25a6c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6C4u;
        goto label_25a6c4;
    }
    ctx->pc = 0x25A6BCu;
    {
        const bool branch_taken_0x25a6bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6BCu;
        // 0x25a6c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6bc) {
            ctx->pc = 0x25A6D4u;
            goto label_25a6d4;
        }
    }
    ctx->pc = 0x25A6C4u;
label_25a6c4:
    // 0x25a6c4: 0xc098042  jal         func_260108
label_25a6c8:
    if (ctx->pc == 0x25A6C8u) {
        ctx->pc = 0x25A6CCu;
        goto label_25a6cc;
    }
    ctx->pc = 0x25A6C4u;
    SET_GPR_U32(ctx, 31, 0x25A6CCu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25A6C4u, 0x25A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6CCu;
label_25a6cc:
    // 0x25a6cc: 0x14560002  bne         $v0, $s6, . + 4 + (0x2 << 2)
label_25a6d0:
    if (ctx->pc == 0x25A6D0u) {
        ctx->pc = 0x25A6D4u;
        goto label_25a6d4;
    }
    ctx->pc = 0x25A6CCu;
    {
        const bool branch_taken_0x25a6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x25a6cc) {
            ctx->pc = 0x25A6D8u;
            goto label_25a6d8;
        }
    }
    ctx->pc = 0x25A6D4u;
label_25a6d4:
    // 0x25a6d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25a6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a6d8:
    // 0x25a6d8: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_25a6dc:
    if (ctx->pc == 0x25A6DCu) {
        ctx->pc = 0x25A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6D8u;
        // 0x25a6dc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6E0u;
        goto label_25a6e0;
    }
    ctx->pc = 0x25A6D8u;
    {
        const bool branch_taken_0x25a6d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6D8u;
        // 0x25a6dc: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6d8) {
            ctx->pc = 0x25A748u;
            goto label_25a748;
        }
    }
    ctx->pc = 0x25A6E0u;
label_25a6e0:
    // 0x25a6e0: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25a6e4:
    if (ctx->pc == 0x25A6E4u) {
        ctx->pc = 0x25A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6E0u;
        // 0x25a6e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6E8u;
        goto label_25a6e8;
    }
    ctx->pc = 0x25A6E0u;
    {
        const bool branch_taken_0x25a6e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a6e0) {
            ctx->pc = 0x25A6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A6E0u;
            // 0x25a6e4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A6E8u;
            goto label_25a6e8;
        }
    }
    ctx->pc = 0x25A6E8u;
label_25a6e8:
    // 0x25a6e8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_25a6ec:
    if (ctx->pc == 0x25A6ECu) {
        ctx->pc = 0x25A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6E8u;
        // 0x25a6ec: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A6F0u;
        goto label_25a6f0;
    }
    ctx->pc = 0x25A6E8u;
    {
        const bool branch_taken_0x25a6e8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A6E8u;
        // 0x25a6ec: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a6e8) {
            ctx->pc = 0x25A700u;
            goto label_25a700;
        }
    }
    ctx->pc = 0x25A6F0u;
label_25a6f0:
    // 0x25a6f0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x25a6f0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25a6f4:
    // 0x25a6f4: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x25a6f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_25a6f8:
    // 0x25a6f8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x25a6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_25a6fc:
    // 0x25a6fc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25a6fcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25a700:
    // 0x25a700: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25a700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25a704:
    // 0x25a704: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25a704u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a708:
    // 0x25a708: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x25a708u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
label_25a70c:
    // 0x25a70c: 0xc07b60a  jal         func_1ED828
label_25a710:
    if (ctx->pc == 0x25A710u) {
        ctx->pc = 0x25A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A70Cu;
        // 0x25a710: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A714u;
        goto label_25a714;
    }
    ctx->pc = 0x25A70Cu;
    SET_GPR_U32(ctx, 31, 0x25A714u);
    ctx->pc = 0x25A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A70Cu;
    // 0x25a710: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25A70Cu, 0x25A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A714u;
label_25a714:
    // 0x25a714: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x25a714u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25a718:
    // 0x25a718: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x25a718u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_25a71c:
    // 0x25a71c: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x25a71cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_25a720:
    // 0x25a720: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x25a720u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25a724:
    // 0x25a724: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x25a724u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25a728:
    // 0x25a728: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x25a728u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25a72c:
    // 0x25a72c: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x25a72cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_25a730:
    // 0x25a730: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x25a730u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_25a734:
    // 0x25a734: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x25a734u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_25a738:
    // 0x25a738: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x25a738u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_25a73c:
    // 0x25a73c: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x25a73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_25a740:
    // 0x25a740: 0x3e00008  jr          $ra
label_25a744:
    if (ctx->pc == 0x25A744u) {
        ctx->pc = 0x25A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A740u;
        // 0x25a744: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A748u;
        goto label_25a748;
    }
    ctx->pc = 0x25A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A740u;
        // 0x25a744: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A748u;
label_25a748:
    // 0x25a748: 0x1600ffe7  bnez        $s0, . + 4 + (-0x19 << 2)
label_25a74c:
    if (ctx->pc == 0x25A74Cu) {
        ctx->pc = 0x25A750u;
        goto label_25a750;
    }
    ctx->pc = 0x25A748u;
    {
        const bool branch_taken_0x25a748 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a748) {
            ctx->pc = 0x25A6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a6e8;
        }
    }
    ctx->pc = 0x25A750u;
label_25a750:
    // 0x25a750: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_25a754:
    if (ctx->pc == 0x25A754u) {
        ctx->pc = 0x25A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A750u;
        // 0x25a754: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A758u;
        goto label_25a758;
    }
    ctx->pc = 0x25A750u;
    {
        const bool branch_taken_0x25a750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A750u;
        // 0x25a754: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a750) {
            ctx->pc = 0x25A6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a6e8;
        }
    }
    ctx->pc = 0x25A758u;
label_25a758:
    // 0x25a758: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25a758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25a75c:
    // 0x25a75c: 0x40f809  jalr        $v0
label_25a760:
    if (ctx->pc == 0x25A760u) {
        ctx->pc = 0x25A764u;
        goto label_25a764;
    }
    ctx->pc = 0x25A75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25A764u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A75Cu, 0x25A764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A764u;
label_25a764:
    // 0x25a764: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_25a768:
    if (ctx->pc == 0x25A768u) {
        ctx->pc = 0x25A76Cu;
        goto label_25a76c;
    }
    ctx->pc = 0x25A764u;
    {
        const bool branch_taken_0x25a764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a764) {
            ctx->pc = 0x25A6ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a6ac;
        }
    }
    ctx->pc = 0x25A76Cu;
label_25a76c:
    // 0x25a76c: 0x0  nop
    ctx->pc = 0x25a76cu;
    // NOP
label_25a770:
    // 0x25a770: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25a774:
    if (ctx->pc == 0x25A774u) {
        ctx->pc = 0x25A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A770u;
        // 0x25a774: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A778u;
        goto label_25a778;
    }
    ctx->pc = 0x25A770u;
    {
        const bool branch_taken_0x25a770 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A770u;
        // 0x25a774: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a770) {
            ctx->pc = 0x25A788u;
            goto label_25a788;
        }
    }
    ctx->pc = 0x25A778u;
label_25a778:
    // 0x25a778: 0xc098072  jal         func_2601C8
label_25a77c:
    if (ctx->pc == 0x25A77Cu) {
        ctx->pc = 0x25A780u;
        goto label_25a780;
    }
    ctx->pc = 0x25A778u;
    SET_GPR_U32(ctx, 31, 0x25A780u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25A778u, 0x25A780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A780u;
label_25a780:
    // 0x25a780: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25a780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a784:
    // 0x25a784: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x25a784u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25a788:
    // 0x25a788: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x25a788u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_25a78c:
    // 0x25a78c: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
label_25a790:
    if (ctx->pc == 0x25A790u) {
        ctx->pc = 0x25A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A78Cu;
        // 0x25a790: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A794u;
        goto label_25a794;
    }
    ctx->pc = 0x25A78Cu;
    {
        const bool branch_taken_0x25a78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A78Cu;
        // 0x25a790: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a78c) {
            ctx->pc = 0x25A5BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a5bc;
        }
    }
    ctx->pc = 0x25A794u;
label_25a794:
    // 0x25a794: 0x5600ffa8  bnel        $s0, $zero, . + 4 + (-0x58 << 2)
label_25a798:
    if (ctx->pc == 0x25A798u) {
        ctx->pc = 0x25A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A794u;
        // 0x25a798: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A79Cu;
        goto label_25a79c;
    }
    ctx->pc = 0x25A794u;
    {
        const bool branch_taken_0x25a794 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a794) {
            ctx->pc = 0x25A798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A794u;
            // 0x25a798: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a638;
        }
    }
    ctx->pc = 0x25A79Cu;
label_25a79c:
    // 0x25a79c: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
label_25a7a0:
    if (ctx->pc == 0x25A7A0u) {
        ctx->pc = 0x25A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A79Cu;
        // 0x25a7a0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7A4u;
        goto label_25a7a4;
    }
    ctx->pc = 0x25A79Cu;
    {
        const bool branch_taken_0x25a79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A79Cu;
        // 0x25a7a0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a79c) {
            ctx->pc = 0x25A634u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a634;
        }
    }
    ctx->pc = 0x25A7A4u;
label_25a7a4:
    // 0x25a7a4: 0x0  nop
    ctx->pc = 0x25a7a4u;
    // NOP
label_25a7a8:
    // 0x25a7a8: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25a7a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25a7ac:
    // 0x25a7ac: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25a7b0:
    // 0x25a7b0: 0x40f809  jalr        $v0
label_25a7b4:
    if (ctx->pc == 0x25A7B4u) {
        ctx->pc = 0x25A7B8u;
        goto label_25a7b8;
    }
    ctx->pc = 0x25A7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25A7B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A7B0u, 0x25A7B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25A7B8u;
label_25a7b8:
    // 0x25a7b8: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
label_25a7bc:
    if (ctx->pc == 0x25A7BCu) {
        ctx->pc = 0x25A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7B8u;
        // 0x25a7bc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7C0u;
        goto label_25a7c0;
    }
    ctx->pc = 0x25A7B8u;
    {
        const bool branch_taken_0x25a7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7B8u;
        // 0x25a7bc: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a7b8) {
            ctx->pc = 0x25A5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a5f4;
        }
    }
    ctx->pc = 0x25A7C0u;
label_25a7c0:
    // 0x25a7c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a7c4:
    // 0x25a7c4: 0xc07b60a  jal         func_1ED828
label_25a7c8:
    if (ctx->pc == 0x25A7C8u) {
        ctx->pc = 0x25A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7C4u;
        // 0x25a7c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7CCu;
        goto label_25a7cc;
    }
    ctx->pc = 0x25A7C4u;
    SET_GPR_U32(ctx, 31, 0x25A7CCu);
    ctx->pc = 0x25A7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7C4u;
    // 0x25a7c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25A7C4u, 0x25A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7CCu;
label_25a7cc:
    // 0x25a7cc: 0xc07e820  jal         func_1FA080
label_25a7d0:
    if (ctx->pc == 0x25A7D0u) {
        ctx->pc = 0x25A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A7CCu;
        // 0x25a7d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A7D4u;
        goto label_25a7d4;
    }
    ctx->pc = 0x25A7CCu;
    SET_GPR_U32(ctx, 31, 0x25A7D4u);
    ctx->pc = 0x25A7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7CCu;
    // 0x25a7d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25A7CCu, 0x25A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7D4u;
label_25a7d4:
    // 0x25a7d4: 0x0  nop
    ctx->pc = 0x25a7d4u;
    // NOP
    ctx->pc = 0x25a7d8u;
}
