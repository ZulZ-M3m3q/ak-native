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

// Function: sub_0025A7D8
// Address: 0x25a7d8 - 0x25ab98
void sub_0025A7D8_0x25a7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A7D8_0x25a7d8");
#endif

    switch (ctx->pc) {
        case 0x25a7d8u: goto label_25a7d8;
        case 0x25a7dcu: goto label_25a7dc;
        case 0x25a7e0u: goto label_25a7e0;
        case 0x25a7e4u: goto label_25a7e4;
        case 0x25a7e8u: goto label_25a7e8;
        case 0x25a7ecu: goto label_25a7ec;
        case 0x25a7f0u: goto label_25a7f0;
        case 0x25a7f4u: goto label_25a7f4;
        case 0x25a7f8u: goto label_25a7f8;
        case 0x25a7fcu: goto label_25a7fc;
        case 0x25a800u: goto label_25a800;
        case 0x25a804u: goto label_25a804;
        case 0x25a808u: goto label_25a808;
        case 0x25a80cu: goto label_25a80c;
        case 0x25a810u: goto label_25a810;
        case 0x25a814u: goto label_25a814;
        case 0x25a818u: goto label_25a818;
        case 0x25a81cu: goto label_25a81c;
        case 0x25a820u: goto label_25a820;
        case 0x25a824u: goto label_25a824;
        case 0x25a828u: goto label_25a828;
        case 0x25a82cu: goto label_25a82c;
        case 0x25a830u: goto label_25a830;
        case 0x25a834u: goto label_25a834;
        case 0x25a838u: goto label_25a838;
        case 0x25a83cu: goto label_25a83c;
        case 0x25a840u: goto label_25a840;
        case 0x25a844u: goto label_25a844;
        case 0x25a848u: goto label_25a848;
        case 0x25a84cu: goto label_25a84c;
        case 0x25a850u: goto label_25a850;
        case 0x25a854u: goto label_25a854;
        case 0x25a858u: goto label_25a858;
        case 0x25a85cu: goto label_25a85c;
        case 0x25a860u: goto label_25a860;
        case 0x25a864u: goto label_25a864;
        case 0x25a868u: goto label_25a868;
        case 0x25a86cu: goto label_25a86c;
        case 0x25a870u: goto label_25a870;
        case 0x25a874u: goto label_25a874;
        case 0x25a878u: goto label_25a878;
        case 0x25a87cu: goto label_25a87c;
        case 0x25a880u: goto label_25a880;
        case 0x25a884u: goto label_25a884;
        case 0x25a888u: goto label_25a888;
        case 0x25a88cu: goto label_25a88c;
        case 0x25a890u: goto label_25a890;
        case 0x25a894u: goto label_25a894;
        case 0x25a898u: goto label_25a898;
        case 0x25a89cu: goto label_25a89c;
        case 0x25a8a0u: goto label_25a8a0;
        case 0x25a8a4u: goto label_25a8a4;
        case 0x25a8a8u: goto label_25a8a8;
        case 0x25a8acu: goto label_25a8ac;
        case 0x25a8b0u: goto label_25a8b0;
        case 0x25a8b4u: goto label_25a8b4;
        case 0x25a8b8u: goto label_25a8b8;
        case 0x25a8bcu: goto label_25a8bc;
        case 0x25a8c0u: goto label_25a8c0;
        case 0x25a8c4u: goto label_25a8c4;
        case 0x25a8c8u: goto label_25a8c8;
        case 0x25a8ccu: goto label_25a8cc;
        case 0x25a8d0u: goto label_25a8d0;
        case 0x25a8d4u: goto label_25a8d4;
        case 0x25a8d8u: goto label_25a8d8;
        case 0x25a8dcu: goto label_25a8dc;
        case 0x25a8e0u: goto label_25a8e0;
        case 0x25a8e4u: goto label_25a8e4;
        case 0x25a8e8u: goto label_25a8e8;
        case 0x25a8ecu: goto label_25a8ec;
        case 0x25a8f0u: goto label_25a8f0;
        case 0x25a8f4u: goto label_25a8f4;
        case 0x25a8f8u: goto label_25a8f8;
        case 0x25a8fcu: goto label_25a8fc;
        case 0x25a900u: goto label_25a900;
        case 0x25a904u: goto label_25a904;
        case 0x25a908u: goto label_25a908;
        case 0x25a90cu: goto label_25a90c;
        case 0x25a910u: goto label_25a910;
        case 0x25a914u: goto label_25a914;
        case 0x25a918u: goto label_25a918;
        case 0x25a91cu: goto label_25a91c;
        case 0x25a920u: goto label_25a920;
        case 0x25a924u: goto label_25a924;
        case 0x25a928u: goto label_25a928;
        case 0x25a92cu: goto label_25a92c;
        case 0x25a930u: goto label_25a930;
        case 0x25a934u: goto label_25a934;
        case 0x25a938u: goto label_25a938;
        case 0x25a93cu: goto label_25a93c;
        case 0x25a940u: goto label_25a940;
        case 0x25a944u: goto label_25a944;
        case 0x25a948u: goto label_25a948;
        case 0x25a94cu: goto label_25a94c;
        case 0x25a950u: goto label_25a950;
        case 0x25a954u: goto label_25a954;
        case 0x25a958u: goto label_25a958;
        case 0x25a95cu: goto label_25a95c;
        case 0x25a960u: goto label_25a960;
        case 0x25a964u: goto label_25a964;
        case 0x25a968u: goto label_25a968;
        case 0x25a96cu: goto label_25a96c;
        case 0x25a970u: goto label_25a970;
        case 0x25a974u: goto label_25a974;
        case 0x25a978u: goto label_25a978;
        case 0x25a97cu: goto label_25a97c;
        case 0x25a980u: goto label_25a980;
        case 0x25a984u: goto label_25a984;
        case 0x25a988u: goto label_25a988;
        case 0x25a98cu: goto label_25a98c;
        case 0x25a990u: goto label_25a990;
        case 0x25a994u: goto label_25a994;
        case 0x25a998u: goto label_25a998;
        case 0x25a99cu: goto label_25a99c;
        case 0x25a9a0u: goto label_25a9a0;
        case 0x25a9a4u: goto label_25a9a4;
        case 0x25a9a8u: goto label_25a9a8;
        case 0x25a9acu: goto label_25a9ac;
        case 0x25a9b0u: goto label_25a9b0;
        case 0x25a9b4u: goto label_25a9b4;
        case 0x25a9b8u: goto label_25a9b8;
        case 0x25a9bcu: goto label_25a9bc;
        case 0x25a9c0u: goto label_25a9c0;
        case 0x25a9c4u: goto label_25a9c4;
        case 0x25a9c8u: goto label_25a9c8;
        case 0x25a9ccu: goto label_25a9cc;
        case 0x25a9d0u: goto label_25a9d0;
        case 0x25a9d4u: goto label_25a9d4;
        case 0x25a9d8u: goto label_25a9d8;
        case 0x25a9dcu: goto label_25a9dc;
        case 0x25a9e0u: goto label_25a9e0;
        case 0x25a9e4u: goto label_25a9e4;
        case 0x25a9e8u: goto label_25a9e8;
        case 0x25a9ecu: goto label_25a9ec;
        case 0x25a9f0u: goto label_25a9f0;
        case 0x25a9f4u: goto label_25a9f4;
        case 0x25a9f8u: goto label_25a9f8;
        case 0x25a9fcu: goto label_25a9fc;
        case 0x25aa00u: goto label_25aa00;
        case 0x25aa04u: goto label_25aa04;
        case 0x25aa08u: goto label_25aa08;
        case 0x25aa0cu: goto label_25aa0c;
        case 0x25aa10u: goto label_25aa10;
        case 0x25aa14u: goto label_25aa14;
        case 0x25aa18u: goto label_25aa18;
        case 0x25aa1cu: goto label_25aa1c;
        case 0x25aa20u: goto label_25aa20;
        case 0x25aa24u: goto label_25aa24;
        case 0x25aa28u: goto label_25aa28;
        case 0x25aa2cu: goto label_25aa2c;
        case 0x25aa30u: goto label_25aa30;
        case 0x25aa34u: goto label_25aa34;
        case 0x25aa38u: goto label_25aa38;
        case 0x25aa3cu: goto label_25aa3c;
        case 0x25aa40u: goto label_25aa40;
        case 0x25aa44u: goto label_25aa44;
        case 0x25aa48u: goto label_25aa48;
        case 0x25aa4cu: goto label_25aa4c;
        case 0x25aa50u: goto label_25aa50;
        case 0x25aa54u: goto label_25aa54;
        case 0x25aa58u: goto label_25aa58;
        case 0x25aa5cu: goto label_25aa5c;
        case 0x25aa60u: goto label_25aa60;
        case 0x25aa64u: goto label_25aa64;
        case 0x25aa68u: goto label_25aa68;
        case 0x25aa6cu: goto label_25aa6c;
        case 0x25aa70u: goto label_25aa70;
        case 0x25aa74u: goto label_25aa74;
        case 0x25aa78u: goto label_25aa78;
        case 0x25aa7cu: goto label_25aa7c;
        case 0x25aa80u: goto label_25aa80;
        case 0x25aa84u: goto label_25aa84;
        case 0x25aa88u: goto label_25aa88;
        case 0x25aa8cu: goto label_25aa8c;
        case 0x25aa90u: goto label_25aa90;
        case 0x25aa94u: goto label_25aa94;
        case 0x25aa98u: goto label_25aa98;
        case 0x25aa9cu: goto label_25aa9c;
        case 0x25aaa0u: goto label_25aaa0;
        case 0x25aaa4u: goto label_25aaa4;
        case 0x25aaa8u: goto label_25aaa8;
        case 0x25aaacu: goto label_25aaac;
        case 0x25aab0u: goto label_25aab0;
        case 0x25aab4u: goto label_25aab4;
        case 0x25aab8u: goto label_25aab8;
        case 0x25aabcu: goto label_25aabc;
        case 0x25aac0u: goto label_25aac0;
        case 0x25aac4u: goto label_25aac4;
        case 0x25aac8u: goto label_25aac8;
        case 0x25aaccu: goto label_25aacc;
        case 0x25aad0u: goto label_25aad0;
        case 0x25aad4u: goto label_25aad4;
        case 0x25aad8u: goto label_25aad8;
        case 0x25aadcu: goto label_25aadc;
        case 0x25aae0u: goto label_25aae0;
        case 0x25aae4u: goto label_25aae4;
        case 0x25aae8u: goto label_25aae8;
        case 0x25aaecu: goto label_25aaec;
        case 0x25aaf0u: goto label_25aaf0;
        case 0x25aaf4u: goto label_25aaf4;
        case 0x25aaf8u: goto label_25aaf8;
        case 0x25aafcu: goto label_25aafc;
        case 0x25ab00u: goto label_25ab00;
        case 0x25ab04u: goto label_25ab04;
        case 0x25ab08u: goto label_25ab08;
        case 0x25ab0cu: goto label_25ab0c;
        case 0x25ab10u: goto label_25ab10;
        case 0x25ab14u: goto label_25ab14;
        case 0x25ab18u: goto label_25ab18;
        case 0x25ab1cu: goto label_25ab1c;
        case 0x25ab20u: goto label_25ab20;
        case 0x25ab24u: goto label_25ab24;
        case 0x25ab28u: goto label_25ab28;
        case 0x25ab2cu: goto label_25ab2c;
        case 0x25ab30u: goto label_25ab30;
        case 0x25ab34u: goto label_25ab34;
        case 0x25ab38u: goto label_25ab38;
        case 0x25ab3cu: goto label_25ab3c;
        case 0x25ab40u: goto label_25ab40;
        case 0x25ab44u: goto label_25ab44;
        case 0x25ab48u: goto label_25ab48;
        case 0x25ab4cu: goto label_25ab4c;
        case 0x25ab50u: goto label_25ab50;
        case 0x25ab54u: goto label_25ab54;
        case 0x25ab58u: goto label_25ab58;
        case 0x25ab5cu: goto label_25ab5c;
        case 0x25ab60u: goto label_25ab60;
        case 0x25ab64u: goto label_25ab64;
        case 0x25ab68u: goto label_25ab68;
        case 0x25ab6cu: goto label_25ab6c;
        case 0x25ab70u: goto label_25ab70;
        case 0x25ab74u: goto label_25ab74;
        case 0x25ab78u: goto label_25ab78;
        case 0x25ab7cu: goto label_25ab7c;
        case 0x25ab80u: goto label_25ab80;
        case 0x25ab84u: goto label_25ab84;
        case 0x25ab88u: goto label_25ab88;
        case 0x25ab8cu: goto label_25ab8c;
        case 0x25ab90u: goto label_25ab90;
        case 0x25ab94u: goto label_25ab94;
        default: break;
    }

    ctx->pc = 0x25a7d8u;

label_25a7d8:
    // 0x25a7d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x25a7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_25a7dc:
    // 0x25a7dc: 0x250800a8  addiu       $t0, $t0, 0xA8
    ctx->pc = 0x25a7dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 168));
label_25a7e0:
    // 0x25a7e0: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x25a7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
label_25a7e4:
    // 0x25a7e4: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x25a7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
label_25a7e8:
    // 0x25a7e8: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x25a7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
label_25a7ec:
    // 0x25a7ec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25a7ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_25a7f0:
    // 0x25a7f0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x25a7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
label_25a7f4:
    // 0x25a7f4: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x25a7f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_25a7f8:
    // 0x25a7f8: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x25a7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
label_25a7fc:
    // 0x25a7fc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x25a7fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25a800:
    // 0x25a800: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x25a800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
label_25a804:
    // 0x25a804: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25a804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25a808:
    // 0x25a808: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x25a808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
label_25a80c:
    // 0x25a80c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x25a80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_25a810:
    // 0x25a810: 0xffb700a8  sd          $s7, 0xA8($sp)
    ctx->pc = 0x25a810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 23));
label_25a814:
    // 0x25a814: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x25a814u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_25a818:
    // 0x25a818: 0xffbe00b0  sd          $fp, 0xB0($sp)
    ctx->pc = 0x25a818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 30));
label_25a81c:
    // 0x25a81c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25a81cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25a820:
    // 0x25a820: 0xffbf00b8  sd          $ra, 0xB8($sp)
    ctx->pc = 0x25a820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 31));
label_25a824:
    // 0x25a824: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x25a824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_25a828:
    // 0x25a828: 0xc07b692  jal         func_1EDA48
label_25a82c:
    if (ctx->pc == 0x25A82Cu) {
        ctx->pc = 0x25A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A828u;
        // 0x25a82c: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A830u;
        goto label_25a830;
    }
    ctx->pc = 0x25A828u;
    SET_GPR_U32(ctx, 31, 0x25A830u);
    ctx->pc = 0x25A82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A828u;
    // 0x25a82c: 0xffa70010  sd          $a3, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA48u, 0x25A828u, 0x25A830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A830u;
label_25a830:
    // 0x25a830: 0xc0974d0  jal         func_25D340
label_25a834:
    if (ctx->pc == 0x25A834u) {
        ctx->pc = 0x25A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A830u;
        // 0x25a834: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A838u;
        goto label_25a838;
    }
    ctx->pc = 0x25A830u;
    SET_GPR_U32(ctx, 31, 0x25A838u);
    ctx->pc = 0x25A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A830u;
    // 0x25a834: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25D340u, 0x25A830u, 0x25A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A838u;
label_25a838:
    // 0x25a838: 0x8c4f009c  lw          $t7, 0x9C($v0)
    ctx->pc = 0x25a838u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_25a83c:
    // 0x25a83c: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x25a83cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_25a840:
    // 0x25a840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a844:
    // 0x25a844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25a844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25a848:
    // 0x25a848: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25a848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_25a84c:
    // 0x25a84c: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x25a84cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_25a850:
    // 0x25a850: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25a850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25a854:
    // 0x25a854: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x25a854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_25a858:
    // 0x25a858: 0x8c4e00a0  lw          $t6, 0xA0($v0)
    ctx->pc = 0x25a858u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
label_25a85c:
    // 0x25a85c: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x25a85cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_25a860:
    // 0x25a860: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x25a860u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25a864:
    // 0x25a864: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x25a864u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25a868:
    // 0x25a868: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x25a868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25a86c:
    // 0x25a86c: 0x8c4f00a4  lw          $t7, 0xA4($v0)
    ctx->pc = 0x25a86cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_25a870:
    // 0x25a870: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x25a870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_25a874:
    // 0x25a874: 0x8c4e00a8  lw          $t6, 0xA8($v0)
    ctx->pc = 0x25a874u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
label_25a878:
    // 0x25a878: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x25a878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_25a87c:
    // 0x25a87c: 0x8c4f00ac  lw          $t7, 0xAC($v0)
    ctx->pc = 0x25a87cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_25a880:
    // 0x25a880: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x25a880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_25a884:
    // 0x25a884: 0x8c4e00b0  lw          $t6, 0xB0($v0)
    ctx->pc = 0x25a884u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 176)));
label_25a888:
    // 0x25a888: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x25a888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
label_25a88c:
    // 0x25a88c: 0x8c4f00b4  lw          $t7, 0xB4($v0)
    ctx->pc = 0x25a88cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_25a890:
    // 0x25a890: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x25a890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_25a894:
    // 0x25a894: 0x8c4e00b8  lw          $t6, 0xB8($v0)
    ctx->pc = 0x25a894u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 184)));
label_25a898:
    // 0x25a898: 0xafae004c  sw          $t6, 0x4C($sp)
    ctx->pc = 0x25a898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
label_25a89c:
    // 0x25a89c: 0x8c4f00bc  lw          $t7, 0xBC($v0)
    ctx->pc = 0x25a89cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_25a8a0:
    // 0x25a8a0: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x25a8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_25a8a4:
    // 0x25a8a4: 0x8c4e00c0  lw          $t6, 0xC0($v0)
    ctx->pc = 0x25a8a4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_25a8a8:
    // 0x25a8a8: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x25a8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_25a8ac:
    // 0x25a8ac: 0x8c4f00c4  lw          $t7, 0xC4($v0)
    ctx->pc = 0x25a8acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_25a8b0:
    // 0x25a8b0: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x25a8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_25a8b4:
    // 0x25a8b4: 0x8c4e00c8  lw          $t6, 0xC8($v0)
    ctx->pc = 0x25a8b4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 200)));
label_25a8b8:
    // 0x25a8b8: 0xc096c66  jal         func_25B198
label_25a8bc:
    if (ctx->pc == 0x25A8BCu) {
        ctx->pc = 0x25A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8B8u;
        // 0x25a8bc: 0xafae005c  sw          $t6, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A8C0u;
        goto label_25a8c0;
    }
    ctx->pc = 0x25A8B8u;
    SET_GPR_U32(ctx, 31, 0x25A8C0u);
    ctx->pc = 0x25A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8B8u;
    // 0x25a8bc: 0xafae005c  sw          $t6, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B198u, 0x25A8B8u, 0x25A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8C0u;
label_25a8c0:
    // 0x25a8c0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x25a8c0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25a8c4:
    // 0x25a8c4: 0x15e0005e  bnez        $t7, . + 4 + (0x5E << 2)
label_25a8c8:
    if (ctx->pc == 0x25A8C8u) {
        ctx->pc = 0x25A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8C4u;
        // 0x25a8c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A8CCu;
        goto label_25a8cc;
    }
    ctx->pc = 0x25A8C4u;
    {
        const bool branch_taken_0x25a8c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8C4u;
        // 0x25a8c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a8c4) {
            ctx->pc = 0x25AA40u;
            goto label_25aa40;
        }
    }
    ctx->pc = 0x25A8CCu;
label_25a8cc:
    // 0x25a8cc: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x25a8ccu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_25a8d0:
    // 0x25a8d0: 0xf7880  sll         $t7, $t7, 2
    ctx->pc = 0x25a8d0u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
label_25a8d4:
    // 0x25a8d4: 0x1fd7821  addu        $t7, $t7, $sp
    ctx->pc = 0x25a8d4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 29)));
label_25a8d8:
    // 0x25a8d8: 0xc0807e6  jal         func_201F98
label_25a8dc:
    if (ctx->pc == 0x25A8DCu) {
        ctx->pc = 0x25A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A8D8u;
        // 0x25a8dc: 0x8de40030  lw          $a0, 0x30($t7) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A8E0u;
        goto label_25a8e0;
    }
    ctx->pc = 0x25A8D8u;
    SET_GPR_U32(ctx, 31, 0x25A8E0u);
    ctx->pc = 0x25A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8D8u;
    // 0x25a8dc: 0x8de40030  lw          $a0, 0x30($t7) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25A8D8u, 0x25A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8E0u;
label_25a8e0:
    // 0x25a8e0: 0x8e0f006c  lw          $t7, 0x6C($s0)
    ctx->pc = 0x25a8e0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_25a8e4:
    // 0x25a8e4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x25a8e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a8e8:
    // 0x25a8e8: 0x8fad0060  lw          $t5, 0x60($sp)
    ctx->pc = 0x25a8e8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_25a8ec:
    // 0x25a8ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25a8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25a8f0:
    // 0x25a8f0: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x25a8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_25a8f4:
    // 0x25a8f4: 0xd6880  sll         $t5, $t5, 2
    ctx->pc = 0x25a8f4u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
label_25a8f8:
    // 0x25a8f8: 0x8e0e0070  lw          $t6, 0x70($s0)
    ctx->pc = 0x25a8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_25a8fc:
    // 0x25a8fc: 0x1bd6821  addu        $t5, $t5, $sp
    ctx->pc = 0x25a8fcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 29)));
label_25a900:
    // 0x25a900: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x25a900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_25a904:
    // 0x25a904: 0x8e0f0074  lw          $t7, 0x74($s0)
    ctx->pc = 0x25a904u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_25a908:
    // 0x25a908: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x25a908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_25a90c:
    // 0x25a90c: 0x8e0e0078  lw          $t6, 0x78($s0)
    ctx->pc = 0x25a90cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_25a910:
    // 0x25a910: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x25a910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_25a914:
    // 0x25a914: 0x8e0f007c  lw          $t7, 0x7C($s0)
    ctx->pc = 0x25a914u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
label_25a918:
    // 0x25a918: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x25a918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
label_25a91c:
    // 0x25a91c: 0x8e0e0080  lw          $t6, 0x80($s0)
    ctx->pc = 0x25a91cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_25a920:
    // 0x25a920: 0xafae0044  sw          $t6, 0x44($sp)
    ctx->pc = 0x25a920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 14));
label_25a924:
    // 0x25a924: 0x8e0f0084  lw          $t7, 0x84($s0)
    ctx->pc = 0x25a924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_25a928:
    // 0x25a928: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x25a928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_25a92c:
    // 0x25a92c: 0x8e0e0088  lw          $t6, 0x88($s0)
    ctx->pc = 0x25a92cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
label_25a930:
    // 0x25a930: 0xafae004c  sw          $t6, 0x4C($sp)
    ctx->pc = 0x25a930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
label_25a934:
    // 0x25a934: 0x8e0f008c  lw          $t7, 0x8C($s0)
    ctx->pc = 0x25a934u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_25a938:
    // 0x25a938: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x25a938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_25a93c:
    // 0x25a93c: 0x8e0e0090  lw          $t6, 0x90($s0)
    ctx->pc = 0x25a93cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_25a940:
    // 0x25a940: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x25a940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_25a944:
    // 0x25a944: 0x8e0f0094  lw          $t7, 0x94($s0)
    ctx->pc = 0x25a944u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_25a948:
    // 0x25a948: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x25a948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_25a94c:
    // 0x25a94c: 0x8e0e0098  lw          $t6, 0x98($s0)
    ctx->pc = 0x25a94cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_25a950:
    // 0x25a950: 0xafae005c  sw          $t6, 0x5C($sp)
    ctx->pc = 0x25a950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
label_25a954:
    // 0x25a954: 0x8db10030  lw          $s1, 0x30($t5)
    ctx->pc = 0x25a954u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 48)));
label_25a958:
    // 0x25a958: 0x2227821  addu        $t7, $s1, $v0
    ctx->pc = 0x25a958u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_25a95c:
    // 0x25a95c: 0xc097e2a  jal         func_25F8A8
label_25a960:
    if (ctx->pc == 0x25A960u) {
        ctx->pc = 0x25A960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A95Cu;
        // 0x25a960: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A964u;
        goto label_25a964;
    }
    ctx->pc = 0x25A95Cu;
    SET_GPR_U32(ctx, 31, 0x25A964u);
    ctx->pc = 0x25A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A95Cu;
    // 0x25a960: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25A95Cu, 0x25A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A964u;
label_25a964:
    // 0x25a964: 0x16020031  bne         $s0, $v0, . + 4 + (0x31 << 2)
label_25a968:
    if (ctx->pc == 0x25A968u) {
        ctx->pc = 0x25A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A964u;
        // 0x25a968: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A96Cu;
        goto label_25a96c;
    }
    ctx->pc = 0x25A964u;
    {
        const bool branch_taken_0x25a964 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A964u;
        // 0x25a968: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a964) {
            ctx->pc = 0x25AA2Cu;
            goto label_25aa2c;
        }
    }
    ctx->pc = 0x25A96Cu;
label_25a96c:
    // 0x25a96c: 0xc0807e6  jal         func_201F98
label_25a970:
    if (ctx->pc == 0x25A970u) {
        ctx->pc = 0x25A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A96Cu;
        // 0x25a970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A974u;
        goto label_25a974;
    }
    ctx->pc = 0x25A96Cu;
    SET_GPR_U32(ctx, 31, 0x25A974u);
    ctx->pc = 0x25A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A96Cu;
    // 0x25a970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F98u, 0x25A96Cu, 0x25A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A974u;
label_25a974:
    // 0x25a974: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x25a974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
label_25a978:
    // 0x25a978: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25a978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25a97c:
    // 0x25a97c: 0x8fae0064  lw          $t6, 0x64($sp)
    ctx->pc = 0x25a97cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_25a980:
    // 0x25a980: 0x2ee782b  sltu        $t7, $s7, $t6
    ctx->pc = 0x25a980u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
label_25a984:
    // 0x25a984: 0x51e00025  beql        $t7, $zero, . + 4 + (0x25 << 2)
label_25a988:
    if (ctx->pc == 0x25A988u) {
        ctx->pc = 0x25A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A984u;
        // 0x25a988: 0x8faf0064  lw          $t7, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A98Cu;
        goto label_25a98c;
    }
    ctx->pc = 0x25A984u;
    {
        const bool branch_taken_0x25a984 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a984) {
            ctx->pc = 0x25A988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A984u;
            // 0x25a988: 0x8faf0064  lw          $t7, 0x64($sp) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AA1Cu;
            goto label_25aa1c;
        }
    }
    ctx->pc = 0x25A98Cu;
label_25a98c:
    // 0x25a98c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25a990:
    if (ctx->pc == 0x25A990u) {
        ctx->pc = 0x25A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A98Cu;
        // 0x25a990: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A994u;
        goto label_25a994;
    }
    ctx->pc = 0x25A98Cu;
    {
        const bool branch_taken_0x25a98c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A98Cu;
        // 0x25a990: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a98c) {
            ctx->pc = 0x25A9BCu;
            goto label_25a9bc;
        }
    }
    ctx->pc = 0x25A994u;
label_25a994:
    // 0x25a994: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25a994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25a998:
    // 0x25a998: 0x50400074  beql        $v0, $zero, . + 4 + (0x74 << 2)
label_25a99c:
    if (ctx->pc == 0x25A99Cu) {
        ctx->pc = 0x25A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A998u;
        // 0x25a99c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A9A0u;
        goto label_25a9a0;
    }
    ctx->pc = 0x25A998u;
    {
        const bool branch_taken_0x25a998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a998) {
            ctx->pc = 0x25A99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A998u;
            // 0x25a99c: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AB6Cu;
            goto label_25ab6c;
        }
    }
    ctx->pc = 0x25A9A0u;
label_25a9a0:
    // 0x25a9a0: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25a9a0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25a9a4:
    // 0x25a9a4: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25a9a4u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25a9a8:
    // 0x25a9a8: 0x11e0006f  beqz        $t7, . + 4 + (0x6F << 2)
label_25a9ac:
    if (ctx->pc == 0x25A9ACu) {
        ctx->pc = 0x25A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9A8u;
        // 0x25a9ac: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A9B0u;
        goto label_25a9b0;
    }
    ctx->pc = 0x25A9A8u;
    {
        const bool branch_taken_0x25a9a8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9A8u;
        // 0x25a9ac: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a9a8) {
            ctx->pc = 0x25AB68u;
            goto label_25ab68;
        }
    }
    ctx->pc = 0x25A9B0u;
label_25a9b0:
    // 0x25a9b0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25a9b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25a9b4:
    // 0x25a9b4: 0x544f0003  bnel        $v0, $t7, . + 4 + (0x3 << 2)
label_25a9b8:
    if (ctx->pc == 0x25A9B8u) {
        ctx->pc = 0x25A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9B4u;
        // 0x25a9b8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A9BCu;
        goto label_25a9bc;
    }
    ctx->pc = 0x25A9B4u;
    {
        const bool branch_taken_0x25a9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 15));
        if (branch_taken_0x25a9b4) {
            ctx->pc = 0x25A9B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A9B4u;
            // 0x25a9b8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A9C4u;
            goto label_25a9c4;
        }
    }
    ctx->pc = 0x25A9BCu;
label_25a9bc:
    // 0x25a9bc: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x25a9bcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a9c0:
    // 0x25a9c0: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x25a9c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_25a9c4:
    // 0x25a9c4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_25a9c8:
    if (ctx->pc == 0x25A9C8u) {
        ctx->pc = 0x25A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9C4u;
        // 0x25a9c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A9CCu;
        goto label_25a9cc;
    }
    ctx->pc = 0x25A9C4u;
    {
        const bool branch_taken_0x25a9c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9C4u;
        // 0x25a9c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a9c4) {
            ctx->pc = 0x25A9E0u;
            goto label_25a9e0;
        }
    }
    ctx->pc = 0x25A9CCu;
label_25a9cc:
    // 0x25a9cc: 0xc098042  jal         func_260108
label_25a9d0:
    if (ctx->pc == 0x25A9D0u) {
        ctx->pc = 0x25A9D4u;
        goto label_25a9d4;
    }
    ctx->pc = 0x25A9CCu;
    SET_GPR_U32(ctx, 31, 0x25A9D4u);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25A9CCu, 0x25A9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A9D4u;
label_25a9d4:
    // 0x25a9d4: 0x240effff  addiu       $t6, $zero, -0x1
    ctx->pc = 0x25a9d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25a9d8:
    // 0x25a9d8: 0x144e0002  bne         $v0, $t6, . + 4 + (0x2 << 2)
label_25a9dc:
    if (ctx->pc == 0x25A9DCu) {
        ctx->pc = 0x25A9E0u;
        goto label_25a9e0;
    }
    ctx->pc = 0x25A9D8u;
    {
        const bool branch_taken_0x25a9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 14));
        if (branch_taken_0x25a9d8) {
            ctx->pc = 0x25A9E4u;
            goto label_25a9e4;
        }
    }
    ctx->pc = 0x25A9E0u;
label_25a9e0:
    // 0x25a9e0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25a9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a9e4:
    // 0x25a9e4: 0x13c0005b  beqz        $fp, . + 4 + (0x5B << 2)
label_25a9e8:
    if (ctx->pc == 0x25A9E8u) {
        ctx->pc = 0x25A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9E4u;
        // 0x25a9e8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A9ECu;
        goto label_25a9ec;
    }
    ctx->pc = 0x25A9E4u;
    {
        const bool branch_taken_0x25a9e4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9E4u;
        // 0x25a9e8: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a9e4) {
            ctx->pc = 0x25AB54u;
            goto label_25ab54;
        }
    }
    ctx->pc = 0x25A9ECu;
label_25a9ec:
    // 0x25a9ec: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25a9f0:
    if (ctx->pc == 0x25A9F0u) {
        ctx->pc = 0x25A9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9ECu;
        // 0x25a9f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25A9F4u;
        goto label_25a9f4;
    }
    ctx->pc = 0x25A9ECu;
    {
        const bool branch_taken_0x25a9ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a9ec) {
            ctx->pc = 0x25A9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A9ECu;
            // 0x25a9f0: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A9F4u;
            goto label_25a9f4;
        }
    }
    ctx->pc = 0x25A9F4u;
label_25a9f4:
    // 0x25a9f4: 0x39ef0001  xori        $t7, $t7, 0x1
    ctx->pc = 0x25a9f4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
label_25a9f8:
    // 0x25a9f8: 0x11e00006  beqz        $t7, . + 4 + (0x6 << 2)
label_25a9fc:
    if (ctx->pc == 0x25A9FCu) {
        ctx->pc = 0x25A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9F8u;
        // 0x25a9fc: 0x2377821  addu        $t7, $s1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA00u;
        goto label_25aa00;
    }
    ctx->pc = 0x25A9F8u;
    {
        const bool branch_taken_0x25a9f8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9F8u;
        // 0x25a9fc: 0x2377821  addu        $t7, $s1, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a9f8) {
            ctx->pc = 0x25AA14u;
            goto label_25aa14;
        }
    }
    ctx->pc = 0x25AA00u;
label_25aa00:
    // 0x25aa00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25aa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25aa04:
    // 0x25aa04: 0xc097e2a  jal         func_25F8A8
label_25aa08:
    if (ctx->pc == 0x25AA08u) {
        ctx->pc = 0x25AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA04u;
        // 0x25aa08: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA0Cu;
        goto label_25aa0c;
    }
    ctx->pc = 0x25AA04u;
    SET_GPR_U32(ctx, 31, 0x25AA0Cu);
    ctx->pc = 0x25AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AA04u;
    // 0x25aa08: 0x81f00000  lb          $s0, 0x0($t7) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F8A8u, 0x25AA04u, 0x25AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA0Cu;
label_25aa0c:
    // 0x25aa0c: 0x12020048  beq         $s0, $v0, . + 4 + (0x48 << 2)
label_25aa10:
    if (ctx->pc == 0x25AA10u) {
        ctx->pc = 0x25AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA0Cu;
        // 0x25aa10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA14u;
        goto label_25aa14;
    }
    ctx->pc = 0x25AA0Cu;
    {
        const bool branch_taken_0x25aa0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x25AA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA0Cu;
        // 0x25aa10: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aa0c) {
            ctx->pc = 0x25AB30u;
            goto label_25ab30;
        }
    }
    ctx->pc = 0x25AA14u;
label_25aa14:
    // 0x25aa14: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25aa18:
    // 0x25aa18: 0x8faf0064  lw          $t7, 0x64($sp)
    ctx->pc = 0x25aa18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_25aa1c:
    // 0x25aa1c: 0x11f70004  beq         $t7, $s7, . + 4 + (0x4 << 2)
label_25aa20:
    if (ctx->pc == 0x25AA20u) {
        ctx->pc = 0x25AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA1Cu;
        // 0x25aa20: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA24u;
        goto label_25aa24;
    }
    ctx->pc = 0x25AA1Cu;
    {
        const bool branch_taken_0x25aa1c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 23));
        ctx->pc = 0x25AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA1Cu;
        // 0x25aa20: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aa1c) {
            ctx->pc = 0x25AA30u;
            goto label_25aa30;
        }
    }
    ctx->pc = 0x25AA24u;
label_25aa24:
    // 0x25aa24: 0x35ef0004  ori         $t7, $t7, 0x4
    ctx->pc = 0x25aa24u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)4);
label_25aa28:
    // 0x25aa28: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x25aa28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_25aa2c:
    // 0x25aa2c: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x25aa2cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25aa30:
    // 0x25aa30: 0x55e00004  bnel        $t7, $zero, . + 4 + (0x4 << 2)
label_25aa34:
    if (ctx->pc == 0x25AA34u) {
        ctx->pc = 0x25AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA30u;
        // 0x25aa34: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA38u;
        goto label_25aa38;
    }
    ctx->pc = 0x25AA30u;
    {
        const bool branch_taken_0x25aa30 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x25aa30) {
            ctx->pc = 0x25AA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AA30u;
            // 0x25aa34: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AA44u;
            goto label_25aa44;
        }
    }
    ctx->pc = 0x25AA38u;
label_25aa38:
    // 0x25aa38: 0x8faf0060  lw          $t7, 0x60($sp)
    ctx->pc = 0x25aa38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_25aa3c:
    // 0x25aa3c: 0xaecf0010  sw          $t7, 0x10($s6)
    ctx->pc = 0x25aa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 15));
label_25aa40:
    // 0x25aa40: 0x2416ffff  addiu       $s6, $zero, -0x1
    ctx->pc = 0x25aa40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25aa44:
    // 0x25aa44: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_25aa48:
    if (ctx->pc == 0x25AA48u) {
        ctx->pc = 0x25AA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA44u;
        // 0x25aa48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA4Cu;
        goto label_25aa4c;
    }
    ctx->pc = 0x25AA44u;
    {
        const bool branch_taken_0x25aa44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA44u;
        // 0x25aa48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aa44) {
            ctx->pc = 0x25AA74u;
            goto label_25aa74;
        }
    }
    ctx->pc = 0x25AA4Cu;
label_25aa4c:
    // 0x25aa4c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x25aa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_25aa50:
    // 0x25aa50: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_25aa54:
    if (ctx->pc == 0x25AA54u) {
        ctx->pc = 0x25AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA50u;
        // 0x25aa54: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA58u;
        goto label_25aa58;
    }
    ctx->pc = 0x25AA50u;
    {
        const bool branch_taken_0x25aa50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25aa50) {
            ctx->pc = 0x25AA54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AA50u;
            // 0x25aa54: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AB18u;
            goto label_25ab18;
        }
    }
    ctx->pc = 0x25AA58u;
label_25aa58:
    // 0x25aa58: 0x8c8f001c  lw          $t7, 0x1C($a0)
    ctx->pc = 0x25aa58u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_25aa5c:
    // 0x25aa5c: 0x4f782b  sltu        $t7, $v0, $t7
    ctx->pc = 0x25aa5cu;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_25aa60:
    // 0x25aa60: 0x51e0002d  beql        $t7, $zero, . + 4 + (0x2D << 2)
label_25aa64:
    if (ctx->pc == 0x25AA64u) {
        ctx->pc = 0x25AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA60u;
        // 0x25aa64: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA68u;
        goto label_25aa68;
    }
    ctx->pc = 0x25AA60u;
    {
        const bool branch_taken_0x25aa60 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x25aa60) {
            ctx->pc = 0x25AA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AA60u;
            // 0x25aa64: 0x8c8f0000  lw          $t7, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AB18u;
            goto label_25ab18;
        }
    }
    ctx->pc = 0x25AA68u;
label_25aa68:
    // 0x25aa68: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x25aa68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25aa6c:
    // 0x25aa6c: 0x54560003  bnel        $v0, $s6, . + 4 + (0x3 << 2)
label_25aa70:
    if (ctx->pc == 0x25AA70u) {
        ctx->pc = 0x25AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA6Cu;
        // 0x25aa70: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA74u;
        goto label_25aa74;
    }
    ctx->pc = 0x25AA6Cu;
    {
        const bool branch_taken_0x25aa6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x25aa6c) {
            ctx->pc = 0x25AA70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AA6Cu;
            // 0x25aa70: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AA7Cu;
            goto label_25aa7c;
        }
    }
    ctx->pc = 0x25AA74u;
label_25aa74:
    // 0x25aa74: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x25aa74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25aa78:
    // 0x25aa78: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x25aa78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_25aa7c:
    // 0x25aa7c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25aa80:
    if (ctx->pc == 0x25AA80u) {
        ctx->pc = 0x25AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA7Cu;
        // 0x25aa80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AA84u;
        goto label_25aa84;
    }
    ctx->pc = 0x25AA7Cu;
    {
        const bool branch_taken_0x25aa7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA7Cu;
        // 0x25aa80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aa7c) {
            ctx->pc = 0x25AA94u;
            goto label_25aa94;
        }
    }
    ctx->pc = 0x25AA84u;
label_25aa84:
    // 0x25aa84: 0xc098042  jal         func_260108
label_25aa88:
    if (ctx->pc == 0x25AA88u) {
        ctx->pc = 0x25AA8Cu;
        goto label_25aa8c;
    }
    ctx->pc = 0x25AA84u;
    SET_GPR_U32(ctx, 31, 0x25AA8Cu);
    ctx->pc = 0x260108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260108u, 0x25AA84u, 0x25AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA8Cu;
label_25aa8c:
    // 0x25aa8c: 0x14560002  bne         $v0, $s6, . + 4 + (0x2 << 2)
label_25aa90:
    if (ctx->pc == 0x25AA90u) {
        ctx->pc = 0x25AA94u;
        goto label_25aa94;
    }
    ctx->pc = 0x25AA8Cu;
    {
        const bool branch_taken_0x25aa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x25aa8c) {
            ctx->pc = 0x25AA98u;
            goto label_25aa98;
        }
    }
    ctx->pc = 0x25AA94u;
label_25aa94:
    // 0x25aa94: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25aa94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25aa98:
    // 0x25aa98: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_25aa9c:
    if (ctx->pc == 0x25AA9Cu) {
        ctx->pc = 0x25AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA98u;
        // 0x25aa9c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AAA0u;
        goto label_25aaa0;
    }
    ctx->pc = 0x25AA98u;
    {
        const bool branch_taken_0x25aa98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA98u;
        // 0x25aa9c: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aa98) {
            ctx->pc = 0x25AB08u;
            goto label_25ab08;
        }
    }
    ctx->pc = 0x25AAA0u;
label_25aaa0:
    // 0x25aaa0: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_25aaa4:
    if (ctx->pc == 0x25AAA4u) {
        ctx->pc = 0x25AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAA0u;
        // 0x25aaa4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AAA8u;
        goto label_25aaa8;
    }
    ctx->pc = 0x25AAA0u;
    {
        const bool branch_taken_0x25aaa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25aaa0) {
            ctx->pc = 0x25AAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AAA0u;
            // 0x25aaa4: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25AAA8u;
            goto label_25aaa8;
        }
    }
    ctx->pc = 0x25AAA8u;
label_25aaa8:
    // 0x25aaa8: 0x11e00005  beqz        $t7, . + 4 + (0x5 << 2)
label_25aaac:
    if (ctx->pc == 0x25AAACu) {
        ctx->pc = 0x25AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAA8u;
        // 0x25aaac: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AAB0u;
        goto label_25aab0;
    }
    ctx->pc = 0x25AAA8u;
    {
        const bool branch_taken_0x25aaa8 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAA8u;
        // 0x25aaac: 0x8fae0004  lw          $t6, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aaa8) {
            ctx->pc = 0x25AAC0u;
            goto label_25aac0;
        }
    }
    ctx->pc = 0x25AAB0u;
label_25aab0:
    // 0x25aab0: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x25aab0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_25aab4:
    // 0x25aab4: 0x35ef0002  ori         $t7, $t7, 0x2
    ctx->pc = 0x25aab4u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)2);
label_25aab8:
    // 0x25aab8: 0xae4f0000  sw          $t7, 0x0($s2)
    ctx->pc = 0x25aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 15));
label_25aabc:
    // 0x25aabc: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x25aabcu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_25aac0:
    // 0x25aac0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x25aac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25aac4:
    // 0x25aac4: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x25aac4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25aac8:
    // 0x25aac8: 0xae8e0004  sw          $t6, 0x4($s4)
    ctx->pc = 0x25aac8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 14));
label_25aacc:
    // 0x25aacc: 0xc07b60a  jal         func_1ED828
label_25aad0:
    if (ctx->pc == 0x25AAD0u) {
        ctx->pc = 0x25AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AACCu;
        // 0x25aad0: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AAD4u;
        goto label_25aad4;
    }
    ctx->pc = 0x25AACCu;
    SET_GPR_U32(ctx, 31, 0x25AAD4u);
    ctx->pc = 0x25AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AACCu;
    // 0x25aad0: 0xae8f0000  sw          $t7, 0x0($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25AACCu, 0x25AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AAD4u;
label_25aad4:
    // 0x25aad4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x25aad4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25aad8:
    // 0x25aad8: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x25aad8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25aadc:
    // 0x25aadc: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x25aadcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_25aae0:
    // 0x25aae0: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x25aae0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_25aae4:
    // 0x25aae4: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x25aae4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_25aae8:
    // 0x25aae8: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x25aae8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_25aaec:
    // 0x25aaec: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x25aaecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_25aaf0:
    // 0x25aaf0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x25aaf0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_25aaf4:
    // 0x25aaf4: 0xdfb700a8  ld          $s7, 0xA8($sp)
    ctx->pc = 0x25aaf4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_25aaf8:
    // 0x25aaf8: 0xdfbe00b0  ld          $fp, 0xB0($sp)
    ctx->pc = 0x25aaf8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 176)));
label_25aafc:
    // 0x25aafc: 0xdfbf00b8  ld          $ra, 0xB8($sp)
    ctx->pc = 0x25aafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 184)));
label_25ab00:
    // 0x25ab00: 0x3e00008  jr          $ra
label_25ab04:
    if (ctx->pc == 0x25AB04u) {
        ctx->pc = 0x25AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB00u;
        // 0x25ab04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB08u;
        goto label_25ab08;
    }
    ctx->pc = 0x25AB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB00u;
        // 0x25ab04: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AB08u;
label_25ab08:
    // 0x25ab08: 0x1600ffe7  bnez        $s0, . + 4 + (-0x19 << 2)
label_25ab0c:
    if (ctx->pc == 0x25AB0Cu) {
        ctx->pc = 0x25AB10u;
        goto label_25ab10;
    }
    ctx->pc = 0x25AB08u;
    {
        const bool branch_taken_0x25ab08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ab08) {
            ctx->pc = 0x25AAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25aaa8;
        }
    }
    ctx->pc = 0x25AB10u;
label_25ab10:
    // 0x25ab10: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_25ab14:
    if (ctx->pc == 0x25AB14u) {
        ctx->pc = 0x25AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB10u;
        // 0x25ab14: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB18u;
        goto label_25ab18;
    }
    ctx->pc = 0x25AB10u;
    {
        const bool branch_taken_0x25ab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB10u;
        // 0x25ab14: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab10) {
            ctx->pc = 0x25AAA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25aaa8;
        }
    }
    ctx->pc = 0x25AB18u;
label_25ab18:
    // 0x25ab18: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25ab1c:
    // 0x25ab1c: 0x40f809  jalr        $v0
label_25ab20:
    if (ctx->pc == 0x25AB20u) {
        ctx->pc = 0x25AB24u;
        goto label_25ab24;
    }
    ctx->pc = 0x25AB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25AB24u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AB1Cu, 0x25AB24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AB24u;
label_25ab24:
    // 0x25ab24: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_25ab28:
    if (ctx->pc == 0x25AB28u) {
        ctx->pc = 0x25AB2Cu;
        goto label_25ab2c;
    }
    ctx->pc = 0x25AB24u;
    {
        const bool branch_taken_0x25ab24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ab24) {
            ctx->pc = 0x25AA6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25aa6c;
        }
    }
    ctx->pc = 0x25AB2Cu;
label_25ab2c:
    // 0x25ab2c: 0x0  nop
    ctx->pc = 0x25ab2cu;
    // NOP
label_25ab30:
    // 0x25ab30: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_25ab34:
    if (ctx->pc == 0x25AB34u) {
        ctx->pc = 0x25AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB30u;
        // 0x25ab34: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB38u;
        goto label_25ab38;
    }
    ctx->pc = 0x25AB30u;
    {
        const bool branch_taken_0x25ab30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB30u;
        // 0x25ab34: 0x240efffe  addiu       $t6, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab30) {
            ctx->pc = 0x25AB48u;
            goto label_25ab48;
        }
    }
    ctx->pc = 0x25AB38u;
label_25ab38:
    // 0x25ab38: 0xc098072  jal         func_2601C8
label_25ab3c:
    if (ctx->pc == 0x25AB3Cu) {
        ctx->pc = 0x25AB40u;
        goto label_25ab40;
    }
    ctx->pc = 0x25AB38u;
    SET_GPR_U32(ctx, 31, 0x25AB40u);
    ctx->pc = 0x2601C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2601C8u, 0x25AB38u, 0x25AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB40u;
label_25ab40:
    // 0x25ab40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25ab40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_25ab44:
    // 0x25ab44: 0x240efffe  addiu       $t6, $zero, -0x2
    ctx->pc = 0x25ab44u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_25ab48:
    // 0x25ab48: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x25ab48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_25ab4c:
    // 0x25ab4c: 0x1000ff8b  b           . + 4 + (-0x75 << 2)
label_25ab50:
    if (ctx->pc == 0x25AB50u) {
        ctx->pc = 0x25AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB4Cu;
        // 0x25ab50: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB54u;
        goto label_25ab54;
    }
    ctx->pc = 0x25AB4Cu;
    {
        const bool branch_taken_0x25ab4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB4Cu;
        // 0x25ab50: 0xafae0004  sw          $t6, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab4c) {
            ctx->pc = 0x25A97Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a97c;
        }
    }
    ctx->pc = 0x25AB54u;
label_25ab54:
    // 0x25ab54: 0x5600ffa8  bnel        $s0, $zero, . + 4 + (-0x58 << 2)
label_25ab58:
    if (ctx->pc == 0x25AB58u) {
        ctx->pc = 0x25AB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB54u;
        // 0x25ab58: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB5Cu;
        goto label_25ab5c;
    }
    ctx->pc = 0x25AB54u;
    {
        const bool branch_taken_0x25ab54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ab54) {
            ctx->pc = 0x25AB58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25AB54u;
            // 0x25ab58: 0x39ef0001  xori        $t7, $t7, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a9f8;
        }
    }
    ctx->pc = 0x25AB5Cu;
label_25ab5c:
    // 0x25ab5c: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
label_25ab60:
    if (ctx->pc == 0x25AB60u) {
        ctx->pc = 0x25AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB5Cu;
        // 0x25ab60: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB64u;
        goto label_25ab64;
    }
    ctx->pc = 0x25AB5Cu;
    {
        const bool branch_taken_0x25ab5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB5Cu;
        // 0x25ab60: 0x240f0001  addiu       $t7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab5c) {
            ctx->pc = 0x25A9F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a9f4;
        }
    }
    ctx->pc = 0x25AB64u;
label_25ab64:
    // 0x25ab64: 0x0  nop
    ctx->pc = 0x25ab64u;
    // NOP
label_25ab68:
    // 0x25ab68: 0x8c8f0000  lw          $t7, 0x0($a0)
    ctx->pc = 0x25ab68u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25ab6c:
    // 0x25ab6c: 0x8de20024  lw          $v0, 0x24($t7)
    ctx->pc = 0x25ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 36)));
label_25ab70:
    // 0x25ab70: 0x40f809  jalr        $v0
label_25ab74:
    if (ctx->pc == 0x25AB74u) {
        ctx->pc = 0x25AB78u;
        goto label_25ab78;
    }
    ctx->pc = 0x25AB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25AB78u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AB70u, 0x25AB78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AB78u;
label_25ab78:
    // 0x25ab78: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
label_25ab7c:
    if (ctx->pc == 0x25AB7Cu) {
        ctx->pc = 0x25AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB78u;
        // 0x25ab7c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB80u;
        goto label_25ab80;
    }
    ctx->pc = 0x25AB78u;
    {
        const bool branch_taken_0x25ab78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB78u;
        // 0x25ab7c: 0x240fffff  addiu       $t7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab78) {
            ctx->pc = 0x25A9B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a9b4;
        }
    }
    ctx->pc = 0x25AB80u;
label_25ab80:
    // 0x25ab80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25ab80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25ab84:
    // 0x25ab84: 0xc07b60a  jal         func_1ED828
label_25ab88:
    if (ctx->pc == 0x25AB88u) {
        ctx->pc = 0x25AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB84u;
        // 0x25ab88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB8Cu;
        goto label_25ab8c;
    }
    ctx->pc = 0x25AB84u;
    SET_GPR_U32(ctx, 31, 0x25AB8Cu);
    ctx->pc = 0x25AB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AB84u;
    // 0x25ab88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED828u, 0x25AB84u, 0x25AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB8Cu;
label_25ab8c:
    // 0x25ab8c: 0xc07e820  jal         func_1FA080
label_25ab90:
    if (ctx->pc == 0x25AB90u) {
        ctx->pc = 0x25AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB8Cu;
        // 0x25ab90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB94u;
        goto label_25ab94;
    }
    ctx->pc = 0x25AB8Cu;
    SET_GPR_U32(ctx, 31, 0x25AB94u);
    ctx->pc = 0x25AB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AB8Cu;
    // 0x25ab90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA080u, 0x25AB8Cu, 0x25AB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AB94u;
label_25ab94:
    // 0x25ab94: 0x0  nop
    ctx->pc = 0x25ab94u;
    // NOP
    ctx->pc = 0x25ab98u;
}
