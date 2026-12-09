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

// Function: sub_002627D0
// Address: 0x2627d0 - 0x262ae8
void sub_002627D0_0x2627d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002627D0_0x2627d0");
#endif

    switch (ctx->pc) {
        case 0x2627d0u: goto label_2627d0;
        case 0x2627d4u: goto label_2627d4;
        case 0x2627d8u: goto label_2627d8;
        case 0x2627dcu: goto label_2627dc;
        case 0x2627e0u: goto label_2627e0;
        case 0x2627e4u: goto label_2627e4;
        case 0x2627e8u: goto label_2627e8;
        case 0x2627ecu: goto label_2627ec;
        case 0x2627f0u: goto label_2627f0;
        case 0x2627f4u: goto label_2627f4;
        case 0x2627f8u: goto label_2627f8;
        case 0x2627fcu: goto label_2627fc;
        case 0x262800u: goto label_262800;
        case 0x262804u: goto label_262804;
        case 0x262808u: goto label_262808;
        case 0x26280cu: goto label_26280c;
        case 0x262810u: goto label_262810;
        case 0x262814u: goto label_262814;
        case 0x262818u: goto label_262818;
        case 0x26281cu: goto label_26281c;
        case 0x262820u: goto label_262820;
        case 0x262824u: goto label_262824;
        case 0x262828u: goto label_262828;
        case 0x26282cu: goto label_26282c;
        case 0x262830u: goto label_262830;
        case 0x262834u: goto label_262834;
        case 0x262838u: goto label_262838;
        case 0x26283cu: goto label_26283c;
        case 0x262840u: goto label_262840;
        case 0x262844u: goto label_262844;
        case 0x262848u: goto label_262848;
        case 0x26284cu: goto label_26284c;
        case 0x262850u: goto label_262850;
        case 0x262854u: goto label_262854;
        case 0x262858u: goto label_262858;
        case 0x26285cu: goto label_26285c;
        case 0x262860u: goto label_262860;
        case 0x262864u: goto label_262864;
        case 0x262868u: goto label_262868;
        case 0x26286cu: goto label_26286c;
        case 0x262870u: goto label_262870;
        case 0x262874u: goto label_262874;
        case 0x262878u: goto label_262878;
        case 0x26287cu: goto label_26287c;
        case 0x262880u: goto label_262880;
        case 0x262884u: goto label_262884;
        case 0x262888u: goto label_262888;
        case 0x26288cu: goto label_26288c;
        case 0x262890u: goto label_262890;
        case 0x262894u: goto label_262894;
        case 0x262898u: goto label_262898;
        case 0x26289cu: goto label_26289c;
        case 0x2628a0u: goto label_2628a0;
        case 0x2628a4u: goto label_2628a4;
        case 0x2628a8u: goto label_2628a8;
        case 0x2628acu: goto label_2628ac;
        case 0x2628b0u: goto label_2628b0;
        case 0x2628b4u: goto label_2628b4;
        case 0x2628b8u: goto label_2628b8;
        case 0x2628bcu: goto label_2628bc;
        case 0x2628c0u: goto label_2628c0;
        case 0x2628c4u: goto label_2628c4;
        case 0x2628c8u: goto label_2628c8;
        case 0x2628ccu: goto label_2628cc;
        case 0x2628d0u: goto label_2628d0;
        case 0x2628d4u: goto label_2628d4;
        case 0x2628d8u: goto label_2628d8;
        case 0x2628dcu: goto label_2628dc;
        case 0x2628e0u: goto label_2628e0;
        case 0x2628e4u: goto label_2628e4;
        case 0x2628e8u: goto label_2628e8;
        case 0x2628ecu: goto label_2628ec;
        case 0x2628f0u: goto label_2628f0;
        case 0x2628f4u: goto label_2628f4;
        case 0x2628f8u: goto label_2628f8;
        case 0x2628fcu: goto label_2628fc;
        case 0x262900u: goto label_262900;
        case 0x262904u: goto label_262904;
        case 0x262908u: goto label_262908;
        case 0x26290cu: goto label_26290c;
        case 0x262910u: goto label_262910;
        case 0x262914u: goto label_262914;
        case 0x262918u: goto label_262918;
        case 0x26291cu: goto label_26291c;
        case 0x262920u: goto label_262920;
        case 0x262924u: goto label_262924;
        case 0x262928u: goto label_262928;
        case 0x26292cu: goto label_26292c;
        case 0x262930u: goto label_262930;
        case 0x262934u: goto label_262934;
        case 0x262938u: goto label_262938;
        case 0x26293cu: goto label_26293c;
        case 0x262940u: goto label_262940;
        case 0x262944u: goto label_262944;
        case 0x262948u: goto label_262948;
        case 0x26294cu: goto label_26294c;
        case 0x262950u: goto label_262950;
        case 0x262954u: goto label_262954;
        case 0x262958u: goto label_262958;
        case 0x26295cu: goto label_26295c;
        case 0x262960u: goto label_262960;
        case 0x262964u: goto label_262964;
        case 0x262968u: goto label_262968;
        case 0x26296cu: goto label_26296c;
        case 0x262970u: goto label_262970;
        case 0x262974u: goto label_262974;
        case 0x262978u: goto label_262978;
        case 0x26297cu: goto label_26297c;
        case 0x262980u: goto label_262980;
        case 0x262984u: goto label_262984;
        case 0x262988u: goto label_262988;
        case 0x26298cu: goto label_26298c;
        case 0x262990u: goto label_262990;
        case 0x262994u: goto label_262994;
        case 0x262998u: goto label_262998;
        case 0x26299cu: goto label_26299c;
        case 0x2629a0u: goto label_2629a0;
        case 0x2629a4u: goto label_2629a4;
        case 0x2629a8u: goto label_2629a8;
        case 0x2629acu: goto label_2629ac;
        case 0x2629b0u: goto label_2629b0;
        case 0x2629b4u: goto label_2629b4;
        case 0x2629b8u: goto label_2629b8;
        case 0x2629bcu: goto label_2629bc;
        case 0x2629c0u: goto label_2629c0;
        case 0x2629c4u: goto label_2629c4;
        case 0x2629c8u: goto label_2629c8;
        case 0x2629ccu: goto label_2629cc;
        case 0x2629d0u: goto label_2629d0;
        case 0x2629d4u: goto label_2629d4;
        case 0x2629d8u: goto label_2629d8;
        case 0x2629dcu: goto label_2629dc;
        case 0x2629e0u: goto label_2629e0;
        case 0x2629e4u: goto label_2629e4;
        case 0x2629e8u: goto label_2629e8;
        case 0x2629ecu: goto label_2629ec;
        case 0x2629f0u: goto label_2629f0;
        case 0x2629f4u: goto label_2629f4;
        case 0x2629f8u: goto label_2629f8;
        case 0x2629fcu: goto label_2629fc;
        case 0x262a00u: goto label_262a00;
        case 0x262a04u: goto label_262a04;
        case 0x262a08u: goto label_262a08;
        case 0x262a0cu: goto label_262a0c;
        case 0x262a10u: goto label_262a10;
        case 0x262a14u: goto label_262a14;
        case 0x262a18u: goto label_262a18;
        case 0x262a1cu: goto label_262a1c;
        case 0x262a20u: goto label_262a20;
        case 0x262a24u: goto label_262a24;
        case 0x262a28u: goto label_262a28;
        case 0x262a2cu: goto label_262a2c;
        case 0x262a30u: goto label_262a30;
        case 0x262a34u: goto label_262a34;
        case 0x262a38u: goto label_262a38;
        case 0x262a3cu: goto label_262a3c;
        case 0x262a40u: goto label_262a40;
        case 0x262a44u: goto label_262a44;
        case 0x262a48u: goto label_262a48;
        case 0x262a4cu: goto label_262a4c;
        case 0x262a50u: goto label_262a50;
        case 0x262a54u: goto label_262a54;
        case 0x262a58u: goto label_262a58;
        case 0x262a5cu: goto label_262a5c;
        case 0x262a60u: goto label_262a60;
        case 0x262a64u: goto label_262a64;
        case 0x262a68u: goto label_262a68;
        case 0x262a6cu: goto label_262a6c;
        case 0x262a70u: goto label_262a70;
        case 0x262a74u: goto label_262a74;
        case 0x262a78u: goto label_262a78;
        case 0x262a7cu: goto label_262a7c;
        case 0x262a80u: goto label_262a80;
        case 0x262a84u: goto label_262a84;
        case 0x262a88u: goto label_262a88;
        case 0x262a8cu: goto label_262a8c;
        case 0x262a90u: goto label_262a90;
        case 0x262a94u: goto label_262a94;
        case 0x262a98u: goto label_262a98;
        case 0x262a9cu: goto label_262a9c;
        case 0x262aa0u: goto label_262aa0;
        case 0x262aa4u: goto label_262aa4;
        case 0x262aa8u: goto label_262aa8;
        case 0x262aacu: goto label_262aac;
        case 0x262ab0u: goto label_262ab0;
        case 0x262ab4u: goto label_262ab4;
        case 0x262ab8u: goto label_262ab8;
        case 0x262abcu: goto label_262abc;
        case 0x262ac0u: goto label_262ac0;
        case 0x262ac4u: goto label_262ac4;
        case 0x262ac8u: goto label_262ac8;
        case 0x262accu: goto label_262acc;
        case 0x262ad0u: goto label_262ad0;
        case 0x262ad4u: goto label_262ad4;
        case 0x262ad8u: goto label_262ad8;
        case 0x262adcu: goto label_262adc;
        case 0x262ae0u: goto label_262ae0;
        case 0x262ae4u: goto label_262ae4;
        default: break;
    }

    ctx->pc = 0x2627d0u;

label_2627d0:
    // 0x2627d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2627d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2627d4:
    // 0x2627d4: 0xffb10068  sd          $s1, 0x68($sp)
    ctx->pc = 0x2627d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 17));
label_2627d8:
    // 0x2627d8: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x2627d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
label_2627dc:
    // 0x2627dc: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2627dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
label_2627e0:
    // 0x2627e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2627e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2627e4:
    // 0x2627e4: 0xffb50088  sd          $s5, 0x88($sp)
    ctx->pc = 0x2627e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 21));
label_2627e8:
    // 0x2627e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2627e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2627ec:
    // 0x2627ec: 0xffbe00a0  sd          $fp, 0xA0($sp)
    ctx->pc = 0x2627ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 30));
label_2627f0:
    // 0x2627f0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2627f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2627f4:
    // 0x2627f4: 0xffb00060  sd          $s0, 0x60($sp)
    ctx->pc = 0x2627f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 16));
label_2627f8:
    // 0x2627f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2627f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2627fc:
    // 0x2627fc: 0xffb30078  sd          $s3, 0x78($sp)
    ctx->pc = 0x2627fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 19));
label_262800:
    // 0x262800: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x262800u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_262804:
    // 0x262804: 0xffb60090  sd          $s6, 0x90($sp)
    ctx->pc = 0x262804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 22));
label_262808:
    // 0x262808: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x262808u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_26280c:
    // 0x26280c: 0xffb70098  sd          $s7, 0x98($sp)
    ctx->pc = 0x26280cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 23));
label_262810:
    // 0x262810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262814:
    // 0x262814: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x262814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
label_262818:
    // 0x262818: 0xc07ffb0  jal         func_1FFEC0
label_26281c:
    if (ctx->pc == 0x26281Cu) {
        ctx->pc = 0x26281Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262818u;
        // 0x26281c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262820u;
        goto label_262820;
    }
    ctx->pc = 0x262818u;
    SET_GPR_U32(ctx, 31, 0x262820u);
    ctx->pc = 0x26281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262818u;
    // 0x26281c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x262818u, 0x262820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262820u;
label_262820:
    // 0x262820: 0x8fad0004  lw          $t5, 0x4($sp)
    ctx->pc = 0x262820u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_262824:
    // 0x262824: 0x240fffff  addiu       $t7, $zero, -0x1
    ctx->pc = 0x262824u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_262828:
    // 0x262828: 0x8fac0008  lw          $t4, 0x8($sp)
    ctx->pc = 0x262828u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_26282c:
    // 0x26282c: 0x8fab000c  lw          $t3, 0xC($sp)
    ctx->pc = 0x26282cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_262830:
    // 0x262830: 0x8faa0010  lw          $t2, 0x10($sp)
    ctx->pc = 0x262830u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_262834:
    // 0x262834: 0x8fa90014  lw          $t1, 0x14($sp)
    ctx->pc = 0x262834u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_262838:
    // 0x262838: 0x8fae0000  lw          $t6, 0x0($sp)
    ctx->pc = 0x262838u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_26283c:
    // 0x26283c: 0xfe2f0000  sd          $t7, 0x0($s1)
    ctx->pc = 0x26283cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 15));
label_262840:
    // 0x262840: 0xae2e0008  sw          $t6, 0x8($s1)
    ctx->pc = 0x262840u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 14));
label_262844:
    // 0x262844: 0xae2d000c  sw          $t5, 0xC($s1)
    ctx->pc = 0x262844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 13));
label_262848:
    // 0x262848: 0xae2c0010  sw          $t4, 0x10($s1)
    ctx->pc = 0x262848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
label_26284c:
    // 0x26284c: 0xae2b0014  sw          $t3, 0x14($s1)
    ctx->pc = 0x26284cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 11));
label_262850:
    // 0x262850: 0xae2a0018  sw          $t2, 0x18($s1)
    ctx->pc = 0x262850u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 10));
label_262854:
    // 0x262854: 0xae29001c  sw          $t1, 0x1C($s1)
    ctx->pc = 0x262854u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 9));
label_262858:
    // 0x262858: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x262858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_26285c:
    // 0x26285c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_262860:
    if (ctx->pc == 0x262860u) {
        ctx->pc = 0x262860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26285Cu;
        // 0x262860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262864u;
        goto label_262864;
    }
    ctx->pc = 0x26285Cu;
    {
        const bool branch_taken_0x26285c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x262860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26285Cu;
        // 0x262860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26285c) {
            ctx->pc = 0x26286Cu;
            goto label_26286c;
        }
    }
    ctx->pc = 0x262864u;
label_262864:
    // 0x262864: 0xc07c87a  jal         func_1F21E8
label_262868:
    if (ctx->pc == 0x262868u) {
        ctx->pc = 0x26286Cu;
        goto label_26286c;
    }
    ctx->pc = 0x262864u;
    SET_GPR_U32(ctx, 31, 0x26286Cu);
    ctx->pc = 0x1F21E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F21E8u, 0x262864u, 0x26286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26286Cu;
label_26286c:
    // 0x26286c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x26286cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_262870:
    // 0x262870: 0x32af0008  andi        $t7, $s5, 0x8
    ctx->pc = 0x262870u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)8);
label_262874:
    // 0x262874: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_262878:
    if (ctx->pc == 0x262878u) {
        ctx->pc = 0x262878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262874u;
        // 0x262878: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26287Cu;
        goto label_26287c;
    }
    ctx->pc = 0x262874u;
    {
        const bool branch_taken_0x262874 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262874u;
        // 0x262878: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262874) {
            ctx->pc = 0x262888u;
            goto label_262888;
        }
    }
    ctx->pc = 0x26287Cu;
label_26287c:
    // 0x26287c: 0x8e4f002c  lw          $t7, 0x2C($s2)
    ctx->pc = 0x26287cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_262880:
    // 0x262880: 0x31ef0008  andi        $t7, $t7, 0x8
    ctx->pc = 0x262880u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)8);
label_262884:
    // 0x262884: 0xfb82b  sltu        $s7, $zero, $t7
    ctx->pc = 0x262884u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_262888:
    // 0x262888: 0x32af0010  andi        $t7, $s5, 0x10
    ctx->pc = 0x262888u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
label_26288c:
    // 0x26288c: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_262890:
    if (ctx->pc == 0x262890u) {
        ctx->pc = 0x262890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26288Cu;
        // 0x262890: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262894u;
        goto label_262894;
    }
    ctx->pc = 0x26288Cu;
    {
        const bool branch_taken_0x26288c = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26288Cu;
        // 0x262890: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26288c) {
            ctx->pc = 0x2628A0u;
            goto label_2628a0;
        }
    }
    ctx->pc = 0x262894u;
label_262894:
    // 0x262894: 0x8e4f002c  lw          $t7, 0x2C($s2)
    ctx->pc = 0x262894u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_262898:
    // 0x262898: 0x31ef0010  andi        $t7, $t7, 0x10
    ctx->pc = 0x262898u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)16);
label_26289c:
    // 0x26289c: 0xfb02b  sltu        $s6, $zero, $t7
    ctx->pc = 0x26289cu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_2628a0:
    // 0x2628a0: 0xc0973d6  jal         func_25CF58
label_2628a4:
    if (ctx->pc == 0x2628A4u) {
        ctx->pc = 0x2628A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628A0u;
        // 0x2628a4: 0x26440030  addiu       $a0, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2628A8u;
        goto label_2628a8;
    }
    ctx->pc = 0x2628A0u;
    SET_GPR_U32(ctx, 31, 0x2628A8u);
    ctx->pc = 0x2628A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2628A0u;
    // 0x2628a4: 0x26440030  addiu       $a0, $s2, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CF58u, 0x2628A0u, 0x2628A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2628A8u;
label_2628a8:
    // 0x2628a8: 0x8c4f0000  lw          $t7, 0x0($v0)
    ctx->pc = 0x2628a8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2628ac:
    // 0x2628ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2628acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2628b0:
    // 0x2628b0: 0x8de20014  lw          $v0, 0x14($t7)
    ctx->pc = 0x2628b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 20)));
label_2628b4:
    // 0x2628b4: 0x40f809  jalr        $v0
label_2628b8:
    if (ctx->pc == 0x2628B8u) {
        ctx->pc = 0x2628BCu;
        goto label_2628bc;
    }
    ctx->pc = 0x2628B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2628BCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2628B4u, 0x2628BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2628BCu;
label_2628bc:
    // 0x2628bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2628bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2628c0:
    // 0x2628c0: 0x284e0000  slti        $t6, $v0, 0x0
    ctx->pc = 0x2628c0u;
    SET_GPR_U64(ctx, 14, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_2628c4:
    // 0x2628c4: 0xe800b  movn        $s0, $zero, $t6
    ctx->pc = 0x2628c4u;
    if (GPR_U64(ctx, 14) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2628c8:
    // 0x2628c8: 0x3a8d0000  xori        $t5, $s4, 0x0
    ctx->pc = 0x2628c8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)0);
label_2628cc:
    // 0x2628cc: 0x2a0f0001  slti        $t7, $s0, 0x1
    ctx->pc = 0x2628ccu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1) ? 1 : 0);
label_2628d0:
    // 0x2628d0: 0x12600047  beqz        $s3, . + 4 + (0x47 << 2)
label_2628d4:
    if (ctx->pc == 0x2628D4u) {
        ctx->pc = 0x2628D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628D0u;
        // 0x2628d4: 0xd780a  movz        $t7, $zero, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2628D8u;
        goto label_2628d8;
    }
    ctx->pc = 0x2628D0u;
    {
        const bool branch_taken_0x2628d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2628D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628D0u;
        // 0x2628d4: 0xd780a  movz        $t7, $zero, $t5 (Delay Slot)
        if (GPR_U64(ctx, 13) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2628d0) {
            ctx->pc = 0x2629F0u;
            goto label_2629f0;
        }
    }
    ctx->pc = 0x2628D8u;
label_2628d8:
    // 0x2628d8: 0x55e00046  bnel        $t7, $zero, . + 4 + (0x46 << 2)
label_2628dc:
    if (ctx->pc == 0x2628DCu) {
        ctx->pc = 0x2628DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628D8u;
        // 0x2628dc: 0xa2400085  sb          $zero, 0x85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2628E0u;
        goto label_2628e0;
    }
    ctx->pc = 0x2628D8u;
    {
        const bool branch_taken_0x2628d8 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x2628d8) {
            ctx->pc = 0x2628DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2628D8u;
            // 0x2628dc: 0xa2400085  sb          $zero, 0x85($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2629F4u;
            goto label_2629f4;
        }
    }
    ctx->pc = 0x2628E0u;
label_2628e0:
    // 0x2628e0: 0x16e00003  bnez        $s7, . + 4 + (0x3 << 2)
label_2628e4:
    if (ctx->pc == 0x2628E4u) {
        ctx->pc = 0x2628E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628E0u;
        // 0x2628e4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2628E8u;
        goto label_2628e8;
    }
    ctx->pc = 0x2628E0u;
    {
        const bool branch_taken_0x2628e0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x2628E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628E0u;
        // 0x2628e4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2628e0) {
            ctx->pc = 0x2628F0u;
            goto label_2628f0;
        }
    }
    ctx->pc = 0x2628E8u;
label_2628e8:
    // 0x2628e8: 0x52c00042  beql        $s6, $zero, . + 4 + (0x42 << 2)
label_2628ec:
    if (ctx->pc == 0x2628ECu) {
        ctx->pc = 0x2628ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628E8u;
        // 0x2628ec: 0xa2400085  sb          $zero, 0x85($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2628F0u;
        goto label_2628f0;
    }
    ctx->pc = 0x2628E8u;
    {
        const bool branch_taken_0x2628e8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2628e8) {
            ctx->pc = 0x2628ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2628E8u;
            // 0x2628ec: 0xa2400085  sb          $zero, 0x85($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2629F4u;
            goto label_2629f4;
        }
    }
    ctx->pc = 0x2628F0u;
label_2628f0:
    // 0x2628f0: 0xc097ece  jal         func_25FB38
label_2628f4:
    if (ctx->pc == 0x2628F4u) {
        ctx->pc = 0x2628F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628F0u;
        // 0x2628f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2628F8u;
        goto label_2628f8;
    }
    ctx->pc = 0x2628F0u;
    SET_GPR_U32(ctx, 31, 0x2628F8u);
    ctx->pc = 0x2628F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2628F0u;
    // 0x2628f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB38u, 0x2628F0u, 0x2628F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2628F8u;
label_2628f8:
    // 0x2628f8: 0x17d30003  bne         $fp, $s3, . + 4 + (0x3 << 2)
label_2628fc:
    if (ctx->pc == 0x2628FCu) {
        ctx->pc = 0x2628FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628F8u;
        // 0x2628fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262900u;
        goto label_262900;
    }
    ctx->pc = 0x2628F8u;
    {
        const bool branch_taken_0x2628f8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 19));
        ctx->pc = 0x2628FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2628F8u;
        // 0x2628fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2628f8) {
            ctx->pc = 0x262908u;
            goto label_262908;
        }
    }
    ctx->pc = 0x262900u;
label_262900:
    // 0x262900: 0x52800051  beql        $s4, $zero, . + 4 + (0x51 << 2)
label_262904:
    if (ctx->pc == 0x262904u) {
        ctx->pc = 0x262904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262900u;
        // 0x262904: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262908u;
        goto label_262908;
    }
    ctx->pc = 0x262900u;
    {
        const bool branch_taken_0x262900 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x262900) {
            ctx->pc = 0x262904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262900u;
            // 0x262904: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262A48u;
            goto label_262a48;
        }
    }
    ctx->pc = 0x262908u;
label_262908:
    // 0x262908: 0xc07d948  jal         func_1F6520
label_26290c:
    if (ctx->pc == 0x26290Cu) {
        ctx->pc = 0x26290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262908u;
        // 0x26290c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262910u;
        goto label_262910;
    }
    ctx->pc = 0x262908u;
    SET_GPR_U32(ctx, 31, 0x262910u);
    ctx->pc = 0x26290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262908u;
    // 0x26290c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F6520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F6520u, 0x262908u, 0x262910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262910u;
label_262910:
    // 0x262910: 0x8e4d0018  lw          $t5, 0x18($s2)
    ctx->pc = 0x262910u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_262914:
    // 0x262914: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x262914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_262918:
    // 0x262918: 0x11a00004  beqz        $t5, . + 4 + (0x4 << 2)
label_26291c:
    if (ctx->pc == 0x26291Cu) {
        ctx->pc = 0x26291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262918u;
        // 0x26291c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262920u;
        goto label_262920;
    }
    ctx->pc = 0x262918u;
    {
        const bool branch_taken_0x262918 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x26291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262918u;
        // 0x26291c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262918) {
            ctx->pc = 0x26292Cu;
            goto label_26292c;
        }
    }
    ctx->pc = 0x262920u;
label_262920:
    // 0x262920: 0x8e4e0014  lw          $t6, 0x14($s2)
    ctx->pc = 0x262920u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_262924:
    // 0x262924: 0x8e4f001c  lw          $t7, 0x1C($s2)
    ctx->pc = 0x262924u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_262928:
    // 0x262928: 0x1cf602b  sltu        $t4, $t6, $t7
    ctx->pc = 0x262928u;
    SET_GPR_U64(ctx, 12, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_26292c:
    // 0x26292c: 0x8e4f0024  lw          $t7, 0x24($s2)
    ctx->pc = 0x26292cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_262930:
    // 0x262930: 0x11e00004  beqz        $t7, . + 4 + (0x4 << 2)
label_262934:
    if (ctx->pc == 0x262934u) {
        ctx->pc = 0x262934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262930u;
        // 0x262934: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262938u;
        goto label_262938;
    }
    ctx->pc = 0x262930u;
    {
        const bool branch_taken_0x262930 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x262934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262930u;
        // 0x262934: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262930) {
            ctx->pc = 0x262944u;
            goto label_262944;
        }
    }
    ctx->pc = 0x262938u;
label_262938:
    // 0x262938: 0x8e4e0020  lw          $t6, 0x20($s2)
    ctx->pc = 0x262938u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_26293c:
    // 0x26293c: 0x8e4f0028  lw          $t7, 0x28($s2)
    ctx->pc = 0x26293cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_262940:
    // 0x262940: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x262940u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_262944:
    // 0x262944: 0x55c00005  bnel        $t6, $zero, . + 4 + (0x5 << 2)
label_262948:
    if (ctx->pc == 0x262948u) {
        ctx->pc = 0x262948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262944u;
        // 0x262948: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26294Cu;
        goto label_26294c;
    }
    ctx->pc = 0x262944u;
    {
        const bool branch_taken_0x262944 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 0));
        if (branch_taken_0x262944) {
            ctx->pc = 0x262948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262944u;
            // 0x262948: 0x8e4f0000  lw          $t7, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26295Cu;
            goto label_26295c;
        }
    }
    ctx->pc = 0x26294Cu;
label_26294c:
    // 0x26294c: 0x924f0085  lbu         $t7, 0x85($s2)
    ctx->pc = 0x26294cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 133)));
label_262950:
    // 0x262950: 0x11e00035  beqz        $t7, . + 4 + (0x35 << 2)
label_262954:
    if (ctx->pc == 0x262954u) {
        ctx->pc = 0x262958u;
        goto label_262958;
    }
    ctx->pc = 0x262950u;
    {
        const bool branch_taken_0x262950 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        if (branch_taken_0x262950) {
            ctx->pc = 0x262A28u;
            goto label_262a28;
        }
    }
    ctx->pc = 0x262958u;
label_262958:
    // 0x262958: 0x8e4f0000  lw          $t7, 0x0($s2)
    ctx->pc = 0x262958u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_26295c:
    // 0x26295c: 0x8de20018  lw          $v0, 0x18($t7)
    ctx->pc = 0x26295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 24)));
label_262960:
    // 0x262960: 0x40f809  jalr        $v0
label_262964:
    if (ctx->pc == 0x262964u) {
        ctx->pc = 0x262964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262960u;
        // 0x262964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262968u;
        goto label_262968;
    }
    ctx->pc = 0x262960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x262968u);
        ctx->pc = 0x262964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262960u;
        // 0x262964: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262960u, 0x262968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x262968u;
label_262968:
    // 0x262968: 0xc098b7e  jal         func_262DF8
label_26296c:
    if (ctx->pc == 0x26296Cu) {
        ctx->pc = 0x26296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262968u;
        // 0x26296c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262970u;
        goto label_262970;
    }
    ctx->pc = 0x262968u;
    SET_GPR_U32(ctx, 31, 0x262970u);
    ctx->pc = 0x26296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262968u;
    // 0x26296c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262DF8u, 0x262968u, 0x262970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262970u;
label_262970:
    // 0x262970: 0x8e44004c  lw          $a0, 0x4C($s2)
    ctx->pc = 0x262970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_262974:
    // 0x262974: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x262974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_262978:
    // 0x262978: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x262978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_26297c:
    // 0x26297c: 0xc07c8a4  jal         func_1F2290
label_262980:
    if (ctx->pc == 0x262980u) {
        ctx->pc = 0x262980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26297Cu;
        // 0x262980: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262984u;
        goto label_262984;
    }
    ctx->pc = 0x26297Cu;
    SET_GPR_U32(ctx, 31, 0x262984u);
    ctx->pc = 0x262980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26297Cu;
    // 0x262980: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2290u, 0x26297Cu, 0x262984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262984u;
label_262984:
    // 0x262984: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x262984u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_262988:
    // 0x262988: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x262988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26298c:
    // 0x26298c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26298cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262990:
    // 0x262990: 0xc07ffb0  jal         func_1FFEC0
label_262994:
    if (ctx->pc == 0x262994u) {
        ctx->pc = 0x262994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262990u;
        // 0x262994: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262998u;
        goto label_262998;
    }
    ctx->pc = 0x262990u;
    SET_GPR_U32(ctx, 31, 0x262998u);
    ctx->pc = 0x262994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262990u;
    // 0x262994: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x262990u, 0x262998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262998u;
label_262998:
    // 0x262998: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x262998u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_26299c:
    // 0x26299c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26299cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2629a0:
    // 0x2629a0: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x2629a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2629a4:
    // 0x2629a4: 0xafaf0028  sw          $t7, 0x28($sp)
    ctx->pc = 0x2629a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 15));
label_2629a8:
    // 0x2629a8: 0xafae002c  sw          $t6, 0x2C($sp)
    ctx->pc = 0x2629a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 14));
label_2629ac:
    // 0x2629ac: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x2629acu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2629b0:
    // 0x2629b0: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x2629b0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_2629b4:
    // 0x2629b4: 0xafaf0030  sw          $t7, 0x30($sp)
    ctx->pc = 0x2629b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
label_2629b8:
    // 0x2629b8: 0xafae0034  sw          $t6, 0x34($sp)
    ctx->pc = 0x2629b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 14));
label_2629bc:
    // 0x2629bc: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x2629bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2629c0:
    // 0x2629c0: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x2629c0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2629c4:
    // 0x2629c4: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x2629c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
label_2629c8:
    // 0x2629c8: 0xafae003c  sw          $t6, 0x3C($sp)
    ctx->pc = 0x2629c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 14));
label_2629cc:
    // 0x2629cc: 0xdfaf0028  ld          $t7, 0x28($sp)
    ctx->pc = 0x2629ccu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_2629d0:
    // 0x2629d0: 0xdfae0030  ld          $t6, 0x30($sp)
    ctx->pc = 0x2629d0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2629d4:
    // 0x2629d4: 0xdfad0038  ld          $t5, 0x38($sp)
    ctx->pc = 0x2629d4u;
    SET_GPR_U64(ctx, 13, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_2629d8:
    // 0x2629d8: 0xfe300000  sd          $s0, 0x0($s1)
    ctx->pc = 0x2629d8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 16));
label_2629dc:
    // 0x2629dc: 0xfe2f0008  sd          $t7, 0x8($s1)
    ctx->pc = 0x2629dcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 15));
label_2629e0:
    // 0x2629e0: 0xfe2e0010  sd          $t6, 0x10($s1)
    ctx->pc = 0x2629e0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 14));
label_2629e4:
    // 0x2629e4: 0xfe2d0018  sd          $t5, 0x18($s1)
    ctx->pc = 0x2629e4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 13));
label_2629e8:
    // 0x2629e8: 0xc097f2c  jal         func_25FCB0
label_2629ec:
    if (ctx->pc == 0x2629ECu) {
        ctx->pc = 0x2629ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2629E8u;
        // 0x2629ec: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2629F0u;
        goto label_2629f0;
    }
    ctx->pc = 0x2629E8u;
    SET_GPR_U32(ctx, 31, 0x2629F0u);
    ctx->pc = 0x2629ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2629E8u;
    // 0x2629ec: 0xffb00020  sd          $s0, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FCB0u, 0x2629E8u, 0x2629F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2629F0u;
label_2629f0:
    // 0x2629f0: 0xa2400085  sb          $zero, 0x85($s2)
    ctx->pc = 0x2629f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 133), (uint8_t)GPR_U32(ctx, 0));
label_2629f4:
    // 0x2629f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2629f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2629f8:
    // 0x2629f8: 0xdfb00060  ld          $s0, 0x60($sp)
    ctx->pc = 0x2629f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2629fc:
    // 0x2629fc: 0xdfb10068  ld          $s1, 0x68($sp)
    ctx->pc = 0x2629fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_262a00:
    // 0x262a00: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x262a00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_262a04:
    // 0x262a04: 0xdfb30078  ld          $s3, 0x78($sp)
    ctx->pc = 0x262a04u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_262a08:
    // 0x262a08: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x262a08u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_262a0c:
    // 0x262a0c: 0xdfb50088  ld          $s5, 0x88($sp)
    ctx->pc = 0x262a0cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 136)));
label_262a10:
    // 0x262a10: 0xdfb60090  ld          $s6, 0x90($sp)
    ctx->pc = 0x262a10u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_262a14:
    // 0x262a14: 0xdfb70098  ld          $s7, 0x98($sp)
    ctx->pc = 0x262a14u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 152)));
label_262a18:
    // 0x262a18: 0xdfbe00a0  ld          $fp, 0xA0($sp)
    ctx->pc = 0x262a18u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_262a1c:
    // 0x262a1c: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x262a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
label_262a20:
    // 0x262a20: 0x3e00008  jr          $ra
label_262a24:
    if (ctx->pc == 0x262A24u) {
        ctx->pc = 0x262A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A20u;
        // 0x262a24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A28u;
        goto label_262a28;
    }
    ctx->pc = 0x262A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A20u;
        // 0x262a24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262A28u;
label_262a28:
    // 0x262a28: 0x5180ffd2  beql        $t4, $zero, . + 4 + (-0x2E << 2)
label_262a2c:
    if (ctx->pc == 0x262A2Cu) {
        ctx->pc = 0x262A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A28u;
        // 0x262a2c: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A30u;
        goto label_262a30;
    }
    ctx->pc = 0x262A28u;
    {
        const bool branch_taken_0x262a28 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x262a28) {
            ctx->pc = 0x262A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A28u;
            // 0x262a2c: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262974;
        }
    }
    ctx->pc = 0x262A30u;
label_262a30:
    // 0x262a30: 0x57d3ffd0  bnel        $fp, $s3, . + 4 + (-0x30 << 2)
label_262a34:
    if (ctx->pc == 0x262A34u) {
        ctx->pc = 0x262A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A30u;
        // 0x262a34: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A38u;
        goto label_262a38;
    }
    ctx->pc = 0x262A30u;
    {
        const bool branch_taken_0x262a30 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 19));
        if (branch_taken_0x262a30) {
            ctx->pc = 0x262A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x262A30u;
            // 0x262a34: 0x8e44004c  lw          $a0, 0x4C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x262974u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262974;
        }
    }
    ctx->pc = 0x262A38u;
label_262a38:
    // 0x262a38: 0x8e4f0014  lw          $t7, 0x14($s2)
    ctx->pc = 0x262a38u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_262a3c:
    // 0x262a3c: 0x1af7823  subu        $t7, $t5, $t7
    ctx->pc = 0x262a3cu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_262a40:
    // 0x262a40: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
label_262a44:
    if (ctx->pc == 0x262A44u) {
        ctx->pc = 0x262A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A40u;
        // 0x262a44: 0x20f802d  daddu       $s0, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A48u;
        goto label_262a48;
    }
    ctx->pc = 0x262A40u;
    {
        const bool branch_taken_0x262a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A40u;
        // 0x262a44: 0x20f802d  daddu       $s0, $s0, $t7 (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262a40) {
            ctx->pc = 0x262970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_262970;
        }
    }
    ctx->pc = 0x262A48u;
label_262a48:
    // 0x262a48: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x262a48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_262a4c:
    // 0x262a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262a50:
    // 0x262a50: 0xc07c8a4  jal         func_1F2290
label_262a54:
    if (ctx->pc == 0x262A54u) {
        ctx->pc = 0x262A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A50u;
        // 0x262a54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A58u;
        goto label_262a58;
    }
    ctx->pc = 0x262A50u;
    SET_GPR_U32(ctx, 31, 0x262A58u);
    ctx->pc = 0x262A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A50u;
    // 0x262a54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2290u, 0x262A50u, 0x262A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A58u;
label_262a58:
    // 0x262a58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x262a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_262a5c:
    // 0x262a5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x262a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_262a60:
    // 0x262a60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x262a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_262a64:
    // 0x262a64: 0xc07ffb0  jal         func_1FFEC0
label_262a68:
    if (ctx->pc == 0x262A68u) {
        ctx->pc = 0x262A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262A64u;
        // 0x262a68: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262A6Cu;
        goto label_262a6c;
    }
    ctx->pc = 0x262A64u;
    SET_GPR_U32(ctx, 31, 0x262A6Cu);
    ctx->pc = 0x262A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262A64u;
    // 0x262a68: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FFEC0u, 0x262A64u, 0x262A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262A6Cu;
label_262a6c:
    // 0x262a6c: 0x8e4f0018  lw          $t7, 0x18($s2)
    ctx->pc = 0x262a6cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_262a70:
    // 0x262a70: 0x264d0024  addiu       $t5, $s2, 0x24
    ctx->pc = 0x262a70u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_262a74:
    // 0x262a74: 0x8e4e0024  lw          $t6, 0x24($s2)
    ctx->pc = 0x262a74u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_262a78:
    // 0x262a78: 0x264c0018  addiu       $t4, $s2, 0x18
    ctx->pc = 0x262a78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_262a7c:
    // 0x262a7c: 0x1cf702b  sltu        $t6, $t6, $t7
    ctx->pc = 0x262a7cu;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
label_262a80:
    // 0x262a80: 0x8faf0000  lw          $t7, 0x0($sp)
    ctx->pc = 0x262a80u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_262a84:
    // 0x262a84: 0x1ae600a  movz        $t4, $t5, $t6
    ctx->pc = 0x262a84u;
    if (GPR_U64(ctx, 14) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 13));
label_262a88:
    // 0x262a88: 0x8fae0004  lw          $t6, 0x4($sp)
    ctx->pc = 0x262a88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_262a8c:
    // 0x262a8c: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x262a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
label_262a90:
    // 0x262a90: 0xafae004c  sw          $t6, 0x4C($sp)
    ctx->pc = 0x262a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 14));
label_262a94:
    // 0x262a94: 0x8faf0008  lw          $t7, 0x8($sp)
    ctx->pc = 0x262a94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_262a98:
    // 0x262a98: 0x8fae000c  lw          $t6, 0xC($sp)
    ctx->pc = 0x262a98u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_262a9c:
    // 0x262a9c: 0xafaf0050  sw          $t7, 0x50($sp)
    ctx->pc = 0x262a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 15));
label_262aa0:
    // 0x262aa0: 0xafae0054  sw          $t6, 0x54($sp)
    ctx->pc = 0x262aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 14));
label_262aa4:
    // 0x262aa4: 0x8faf0010  lw          $t7, 0x10($sp)
    ctx->pc = 0x262aa4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_262aa8:
    // 0x262aa8: 0x8fae0014  lw          $t6, 0x14($sp)
    ctx->pc = 0x262aa8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_262aac:
    // 0x262aac: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x262aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
label_262ab0:
    // 0x262ab0: 0x8d8d0000  lw          $t5, 0x0($t4)
    ctx->pc = 0x262ab0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
label_262ab4:
    // 0x262ab4: 0x8e4f0004  lw          $t7, 0x4($s2)
    ctx->pc = 0x262ab4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_262ab8:
    // 0x262ab8: 0xafae005c  sw          $t6, 0x5C($sp)
    ctx->pc = 0x262ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 14));
label_262abc:
    // 0x262abc: 0x1af6823  subu        $t5, $t5, $t7
    ctx->pc = 0x262abcu;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 15)));
label_262ac0:
    // 0x262ac0: 0xdfae0050  ld          $t6, 0x50($sp)
    ctx->pc = 0x262ac0u;
    SET_GPR_U64(ctx, 14, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_262ac4:
    // 0x262ac4: 0x20d682d  daddu       $t5, $s0, $t5
    ctx->pc = 0x262ac4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 13));
label_262ac8:
    // 0x262ac8: 0xdfac0058  ld          $t4, 0x58($sp)
    ctx->pc = 0x262ac8u;
    SET_GPR_U64(ctx, 12, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_262acc:
    // 0x262acc: 0xdfaf0048  ld          $t7, 0x48($sp)
    ctx->pc = 0x262accu;
    SET_GPR_U64(ctx, 15, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_262ad0:
    // 0x262ad0: 0xfe2e0010  sd          $t6, 0x10($s1)
    ctx->pc = 0x262ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 14));
label_262ad4:
    // 0x262ad4: 0xfe2f0008  sd          $t7, 0x8($s1)
    ctx->pc = 0x262ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 15));
label_262ad8:
    // 0x262ad8: 0xfe2c0018  sd          $t4, 0x18($s1)
    ctx->pc = 0x262ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 12));
label_262adc:
    // 0x262adc: 0xfe2d0000  sd          $t5, 0x0($s1)
    ctx->pc = 0x262adcu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 13));
label_262ae0:
    // 0x262ae0: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
label_262ae4:
    if (ctx->pc == 0x262AE4u) {
        ctx->pc = 0x262AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262AE0u;
        // 0x262ae4: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x262AE8u;
        goto label_fallthrough_0x262ae0;
    }
    ctx->pc = 0x262AE0u;
    {
        const bool branch_taken_0x262ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262AE0u;
        // 0x262ae4: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262ae0) {
            ctx->pc = 0x2629F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2629f0;
        }
    }
label_fallthrough_0x262ae0:
    ctx->pc = 0x262AE8u;
}
