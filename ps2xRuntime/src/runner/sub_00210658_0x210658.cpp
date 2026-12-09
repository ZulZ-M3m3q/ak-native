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

// Function: sub_00210658
// Address: 0x210658 - 0x212498
void sub_00210658_0x210658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210658_0x210658");
#endif

    switch (ctx->pc) {
        case 0x210698u: goto label_210698;
        case 0x2106b0u: goto label_2106b0;
        case 0x2106d8u: goto label_2106d8;
        case 0x210704u: goto label_210704;
        case 0x210744u: goto label_210744;
        case 0x210784u: goto label_210784;
        case 0x210794u: goto label_210794;
        case 0x21079cu: goto label_21079c;
        case 0x2107a4u: goto label_2107a4;
        case 0x2107b0u: goto label_2107b0;
        case 0x2107c0u: goto label_2107c0;
        case 0x2107c8u: goto label_2107c8;
        case 0x2107d0u: goto label_2107d0;
        case 0x2107d8u: goto label_2107d8;
        case 0x210808u: goto label_210808;
        case 0x210818u: goto label_210818;
        case 0x210828u: goto label_210828;
        case 0x210868u: goto label_210868;
        case 0x210880u: goto label_210880;
        case 0x2108a8u: goto label_2108a8;
        case 0x2108d4u: goto label_2108d4;
        case 0x21091cu: goto label_21091c;
        case 0x21095cu: goto label_21095c;
        case 0x21096cu: goto label_21096c;
        case 0x210974u: goto label_210974;
        case 0x21097cu: goto label_21097c;
        case 0x210988u: goto label_210988;
        case 0x210998u: goto label_210998;
        case 0x2109a0u: goto label_2109a0;
        case 0x2109a8u: goto label_2109a8;
        case 0x2109b0u: goto label_2109b0;
        case 0x2109e0u: goto label_2109e0;
        case 0x2109f0u: goto label_2109f0;
        case 0x210a00u: goto label_210a00;
        case 0x210a48u: goto label_210a48;
        case 0x210a60u: goto label_210a60;
        case 0x210a80u: goto label_210a80;
        case 0x210aacu: goto label_210aac;
        case 0x210accu: goto label_210acc;
        case 0x210ae8u: goto label_210ae8;
        case 0x210b28u: goto label_210b28;
        case 0x210b30u: goto label_210b30;
        case 0x210b50u: goto label_210b50;
        case 0x210b78u: goto label_210b78;
        case 0x210bb0u: goto label_210bb0;
        case 0x210bd0u: goto label_210bd0;
        case 0x210bfcu: goto label_210bfc;
        case 0x210c0cu: goto label_210c0c;
        case 0x210c14u: goto label_210c14;
        case 0x210c1cu: goto label_210c1c;
        case 0x210c28u: goto label_210c28;
        case 0x210c38u: goto label_210c38;
        case 0x210c40u: goto label_210c40;
        case 0x210c48u: goto label_210c48;
        case 0x210c50u: goto label_210c50;
        case 0x210c80u: goto label_210c80;
        case 0x210cacu: goto label_210cac;
        case 0x210cc4u: goto label_210cc4;
        case 0x210ce8u: goto label_210ce8;
        case 0x210d38u: goto label_210d38;
        case 0x210d48u: goto label_210d48;
        case 0x210d50u: goto label_210d50;
        case 0x210d58u: goto label_210d58;
        case 0x210d64u: goto label_210d64;
        case 0x210d74u: goto label_210d74;
        case 0x210d7cu: goto label_210d7c;
        case 0x210d84u: goto label_210d84;
        case 0x210d8cu: goto label_210d8c;
        case 0x210dc0u: goto label_210dc0;
        case 0x210dd0u: goto label_210dd0;
        case 0x210df0u: goto label_210df0;
        case 0x210e08u: goto label_210e08;
        case 0x210e10u: goto label_210e10;
        case 0x210e18u: goto label_210e18;
        case 0x210e2cu: goto label_210e2c;
        case 0x210e34u: goto label_210e34;
        case 0x210e48u: goto label_210e48;
        case 0x210e54u: goto label_210e54;
        case 0x210e5cu: goto label_210e5c;
        case 0x210e7cu: goto label_210e7c;
        case 0x210e98u: goto label_210e98;
        case 0x210ec0u: goto label_210ec0;
        case 0x210eccu: goto label_210ecc;
        case 0x210ef8u: goto label_210ef8;
        case 0x210f00u: goto label_210f00;
        case 0x210f24u: goto label_210f24;
        case 0x210f74u: goto label_210f74;
        case 0x210f84u: goto label_210f84;
        case 0x210f8cu: goto label_210f8c;
        case 0x210f94u: goto label_210f94;
        case 0x210fa4u: goto label_210fa4;
        case 0x210fb4u: goto label_210fb4;
        case 0x210fbcu: goto label_210fbc;
        case 0x210fc4u: goto label_210fc4;
        case 0x210fccu: goto label_210fcc;
        case 0x211000u: goto label_211000;
        case 0x211028u: goto label_211028;
        case 0x211034u: goto label_211034;
        case 0x211060u: goto label_211060;
        case 0x211068u: goto label_211068;
        case 0x211090u: goto label_211090;
        case 0x2110e0u: goto label_2110e0;
        case 0x2110f0u: goto label_2110f0;
        case 0x2110f8u: goto label_2110f8;
        case 0x211100u: goto label_211100;
        case 0x21110cu: goto label_21110c;
        case 0x21111cu: goto label_21111c;
        case 0x211124u: goto label_211124;
        case 0x21112cu: goto label_21112c;
        case 0x211134u: goto label_211134;
        case 0x211158u: goto label_211158;
        case 0x211198u: goto label_211198;
        case 0x2111b0u: goto label_2111b0;
        case 0x2111d8u: goto label_2111d8;
        case 0x211200u: goto label_211200;
        case 0x211248u: goto label_211248;
        case 0x211288u: goto label_211288;
        case 0x211298u: goto label_211298;
        case 0x2112a0u: goto label_2112a0;
        case 0x2112a8u: goto label_2112a8;
        case 0x2112b4u: goto label_2112b4;
        case 0x2112c4u: goto label_2112c4;
        case 0x2112ccu: goto label_2112cc;
        case 0x2112d4u: goto label_2112d4;
        case 0x2112dcu: goto label_2112dc;
        case 0x211310u: goto label_211310;
        case 0x211358u: goto label_211358;
        case 0x211370u: goto label_211370;
        case 0x211398u: goto label_211398;
        case 0x2113c0u: goto label_2113c0;
        case 0x211488u: goto label_211488;
        case 0x2114a8u: goto label_2114a8;
        case 0x2114d4u: goto label_2114d4;
        case 0x2114e4u: goto label_2114e4;
        case 0x2114ecu: goto label_2114ec;
        case 0x2114f4u: goto label_2114f4;
        case 0x211500u: goto label_211500;
        case 0x211510u: goto label_211510;
        case 0x211518u: goto label_211518;
        case 0x211520u: goto label_211520;
        case 0x211528u: goto label_211528;
        case 0x211560u: goto label_211560;
        case 0x21159cu: goto label_21159c;
        case 0x2115b4u: goto label_2115b4;
        case 0x2115e0u: goto label_2115e0;
        case 0x21160cu: goto label_21160c;
        case 0x211648u: goto label_211648;
        case 0x21169cu: goto label_21169c;
        case 0x2116bcu: goto label_2116bc;
        case 0x2116e8u: goto label_2116e8;
        case 0x2116f8u: goto label_2116f8;
        case 0x211700u: goto label_211700;
        case 0x211708u: goto label_211708;
        case 0x211714u: goto label_211714;
        case 0x211724u: goto label_211724;
        case 0x21172cu: goto label_21172c;
        case 0x211734u: goto label_211734;
        case 0x21173cu: goto label_21173c;
        case 0x211768u: goto label_211768;
        case 0x211778u: goto label_211778;
        case 0x211788u: goto label_211788;
        case 0x2117c4u: goto label_2117c4;
        case 0x2117dcu: goto label_2117dc;
        case 0x211808u: goto label_211808;
        case 0x211834u: goto label_211834;
        case 0x211874u: goto label_211874;
        case 0x2118b4u: goto label_2118b4;
        case 0x2118c4u: goto label_2118c4;
        case 0x2118ccu: goto label_2118cc;
        case 0x2118d4u: goto label_2118d4;
        case 0x2118e0u: goto label_2118e0;
        case 0x2118f0u: goto label_2118f0;
        case 0x2118f8u: goto label_2118f8;
        case 0x211900u: goto label_211900;
        case 0x211908u: goto label_211908;
        case 0x211938u: goto label_211938;
        case 0x211988u: goto label_211988;
        case 0x2119a0u: goto label_2119a0;
        case 0x2119c0u: goto label_2119c0;
        case 0x2119ecu: goto label_2119ec;
        case 0x211a18u: goto label_211a18;
        case 0x211a58u: goto label_211a58;
        case 0x211a60u: goto label_211a60;
        case 0x211a80u: goto label_211a80;
        case 0x211aa8u: goto label_211aa8;
        case 0x211ae4u: goto label_211ae4;
        case 0x211b04u: goto label_211b04;
        case 0x211b30u: goto label_211b30;
        case 0x211b40u: goto label_211b40;
        case 0x211b48u: goto label_211b48;
        case 0x211b50u: goto label_211b50;
        case 0x211b5cu: goto label_211b5c;
        case 0x211b6cu: goto label_211b6c;
        case 0x211b74u: goto label_211b74;
        case 0x211b7cu: goto label_211b7c;
        case 0x211b84u: goto label_211b84;
        case 0x211bb8u: goto label_211bb8;
        case 0x211bc8u: goto label_211bc8;
        case 0x211bd8u: goto label_211bd8;
        case 0x211c10u: goto label_211c10;
        case 0x211c1cu: goto label_211c1c;
        case 0x211c48u: goto label_211c48;
        case 0x211c50u: goto label_211c50;
        case 0x211c94u: goto label_211c94;
        case 0x211cbcu: goto label_211cbc;
        case 0x211cf0u: goto label_211cf0;
        case 0x211cfcu: goto label_211cfc;
        case 0x211d38u: goto label_211d38;
        case 0x211d40u: goto label_211d40;
        case 0x211d7cu: goto label_211d7c;
        case 0x211d8cu: goto label_211d8c;
        case 0x211d94u: goto label_211d94;
        case 0x211d9cu: goto label_211d9c;
        case 0x211da8u: goto label_211da8;
        case 0x211db8u: goto label_211db8;
        case 0x211dc0u: goto label_211dc0;
        case 0x211dd0u: goto label_211dd0;
        case 0x211dd8u: goto label_211dd8;
        case 0x211de0u: goto label_211de0;
        case 0x211de8u: goto label_211de8;
        case 0x211e18u: goto label_211e18;
        case 0x211e64u: goto label_211e64;
        case 0x211e84u: goto label_211e84;
        case 0x211ea0u: goto label_211ea0;
        case 0x211eccu: goto label_211ecc;
        case 0x211f08u: goto label_211f08;
        case 0x211f10u: goto label_211f10;
        case 0x211f20u: goto label_211f20;
        case 0x211f28u: goto label_211f28;
        case 0x211f48u: goto label_211f48;
        case 0x211f70u: goto label_211f70;
        case 0x211fa4u: goto label_211fa4;
        case 0x211fe8u: goto label_211fe8;
        case 0x211ff0u: goto label_211ff0;
        case 0x21200cu: goto label_21200c;
        case 0x212038u: goto label_212038;
        case 0x212048u: goto label_212048;
        case 0x212050u: goto label_212050;
        case 0x212058u: goto label_212058;
        case 0x212064u: goto label_212064;
        case 0x212074u: goto label_212074;
        case 0x21207cu: goto label_21207c;
        case 0x212084u: goto label_212084;
        case 0x21208cu: goto label_21208c;
        case 0x2120c0u: goto label_2120c0;
        case 0x2120fcu: goto label_2120fc;
        case 0x212114u: goto label_212114;
        case 0x212140u: goto label_212140;
        case 0x21216cu: goto label_21216c;
        case 0x2121a8u: goto label_2121a8;
        case 0x2121f8u: goto label_2121f8;
        case 0x212238u: goto label_212238;
        case 0x212248u: goto label_212248;
        case 0x212250u: goto label_212250;
        case 0x212258u: goto label_212258;
        case 0x212264u: goto label_212264;
        case 0x212274u: goto label_212274;
        case 0x21227cu: goto label_21227c;
        case 0x212284u: goto label_212284;
        case 0x21228cu: goto label_21228c;
        case 0x2122b8u: goto label_2122b8;
        case 0x212300u: goto label_212300;
        case 0x212318u: goto label_212318;
        case 0x212348u: goto label_212348;
        case 0x212374u: goto label_212374;
        case 0x2123b0u: goto label_2123b0;
        case 0x2123d0u: goto label_2123d0;
        case 0x212410u: goto label_212410;
        case 0x212420u: goto label_212420;
        case 0x212428u: goto label_212428;
        case 0x212430u: goto label_212430;
        case 0x21243cu: goto label_21243c;
        case 0x21244cu: goto label_21244c;
        case 0x212454u: goto label_212454;
        case 0x21245cu: goto label_21245c;
        case 0x212464u: goto label_212464;
        default: break;
    }

    ctx->pc = 0x210658u;

label_210658:
    // 0x210658: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x210658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21065c: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x21065cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x210660: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x210660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x210664: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x210664u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210668: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x210668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21066c: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x21066cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x210670: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x210670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x210674: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x210674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210678: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x210678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x21067c: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x21067cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x210680: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x210680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x210684: 0x26f3c200  addiu       $s3, $s7, -0x3E00
    ctx->pc = 0x210684u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x210688: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x210688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x21068c: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x21068cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x210690: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x210690u;
    SET_GPR_U32(ctx, 31, 0x210698u);
    ctx->pc = 0x210694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210690u;
    // 0x210694: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x210690u, 0x210698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210698u;
label_210698:
    // 0x210698: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x210698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x21069c: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x21069cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x2106a0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2106A0u;
    {
        const bool branch_taken_0x2106a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2106a0) {
            ctx->pc = 0x2106A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2106A0u;
            // 0x2106a4: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2106B4u;
            goto label_2106b4;
        }
    }
    ctx->pc = 0x2106A8u;
    // 0x2106a8: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x2106A8u;
    SET_GPR_U32(ctx, 31, 0x2106B0u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x2106A8u, 0x2106B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2106B0u;
label_2106b0:
    // 0x2106b0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2106b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_2106b4:
    // 0x2106b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2106b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2106b8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x2106b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2106bc: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2106BCu;
    {
        const bool branch_taken_0x2106bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2106C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2106BCu;
        // 0x2106c0: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2106bc) {
            ctx->pc = 0x210704u;
            goto label_210704;
        }
    }
    ctx->pc = 0x2106C4u;
    // 0x2106c4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x2106c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x2106c8: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x2106c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2106cc: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x2106ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x2106d0: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x2106d0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x2106d4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2106d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2106d8:
    // 0x2106d8: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x2106d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2106dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2106DCu;
    {
        const bool branch_taken_0x2106dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2106E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2106DCu;
        // 0x2106e0: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2106dc) {
            ctx->pc = 0x210714u;
            goto label_210714;
        }
    }
    ctx->pc = 0x2106E4u;
    // 0x2106e4: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x2106e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x2106e8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2106e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2106ec: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x2106ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x2106f0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2106f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x2106f4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2106F4u;
    {
        const bool branch_taken_0x2106f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2106f4) {
            ctx->pc = 0x2106F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2106F4u;
            // 0x2106f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2106D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2106d8;
        }
    }
    ctx->pc = 0x2106FCu;
    // 0x2106fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2106FCu;
    {
        const bool branch_taken_0x2106fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2106FCu;
        // 0x210700: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2106fc) {
            ctx->pc = 0x210718u;
            goto label_210718;
        }
    }
    ctx->pc = 0x210704u;
label_210704:
    // 0x210704: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x210704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x210708: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x210708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21070c: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x21070cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x210710: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x210710u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
label_210714:
    // 0x210714: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x210714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_210718:
    // 0x210718: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210718u;
    {
        const bool branch_taken_0x210718 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x21071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210718u;
        // 0x21071c: 0x24a26238  addiu       $v0, $a1, 0x6238 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 25144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210718) {
            ctx->pc = 0x210728u;
            goto label_210728;
        }
    }
    ctx->pc = 0x210720u;
    // 0x210720: 0xa260040b  sb          $zero, 0x40B($s3)
    ctx->pc = 0x210720u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1035), (uint8_t)GPR_U32(ctx, 0));
    // 0x210724: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x210724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_210728:
    // 0x210728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21072c: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x21072cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x210730: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x210730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x210734: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x210734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x210738: 0x2694ce40  addiu       $s4, $s4, -0x31C0
    ctx->pc = 0x210738u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    // 0x21073c: 0xc082908  jal         func_20A420
    ctx->pc = 0x21073Cu;
    SET_GPR_U32(ctx, 31, 0x210744u);
    ctx->pc = 0x210740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21073Cu;
    // 0x210740: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x21073Cu, 0x210744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210744u;
label_210744:
    // 0x210744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x210744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210748: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x210748u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    // 0x21074c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210750: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x210750u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x210754: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x210754u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x210758: 0x26a4d900  addiu       $a0, $s5, -0x2700
    ctx->pc = 0x210758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957312));
    // 0x21075c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x21075cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210760: 0x26e7c200  addiu       $a3, $s7, -0x3E00
    ctx->pc = 0x210760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x210764: 0x2608000d  addiu       $t0, $s0, 0xD
    ctx->pc = 0x210764u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 13));
    // 0x210768: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x210768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21076c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21076cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x210770: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x210770u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210774: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x210774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x210778: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x210778u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21077c: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x21077Cu;
    SET_GPR_U32(ctx, 31, 0x210784u);
    ctx->pc = 0x210780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21077Cu;
    // 0x210780: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x21077Cu, 0x210784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210784u;
label_210784:
    // 0x210784: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210784u;
    {
        const bool branch_taken_0x210784 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x210788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210784u;
        // 0x210788: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210784) {
            ctx->pc = 0x2107A4u;
            goto label_2107a4;
        }
    }
    ctx->pc = 0x21078Cu;
    // 0x21078c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x21078Cu;
    SET_GPR_U32(ctx, 31, 0x210794u);
    ctx->pc = 0x210790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21078Cu;
    // 0x210790: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x21078Cu, 0x210794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210794u;
label_210794:
    // 0x210794: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210794u;
    SET_GPR_U32(ctx, 31, 0x21079Cu);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210794u, 0x21079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21079Cu;
label_21079c:
    // 0x21079c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x21079Cu;
    {
        const bool branch_taken_0x21079c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2107A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21079Cu;
        // 0x2107a0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21079c) {
            ctx->pc = 0x2107DCu;
            goto label_2107dc;
        }
    }
    ctx->pc = 0x2107A4u;
label_2107a4:
    // 0x2107a4: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x2107a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x2107a8: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2107A8u;
    SET_GPR_U32(ctx, 31, 0x2107B0u);
    ctx->pc = 0x2107ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2107A8u;
    // 0x2107ac: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2107A8u, 0x2107B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2107B0u;
label_2107b0:
    // 0x2107b0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2107B0u;
    {
        const bool branch_taken_0x2107b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2107b0) {
            ctx->pc = 0x2107C8u;
            goto label_2107c8;
        }
    }
    ctx->pc = 0x2107B8u;
    // 0x2107b8: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2107B8u;
    SET_GPR_U32(ctx, 31, 0x2107C0u);
    ctx->pc = 0x2107BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2107B8u;
    // 0x2107bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2107B8u, 0x2107C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2107C0u;
label_2107c0:
    // 0x2107c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2107C0u;
    {
        const bool branch_taken_0x2107c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2107C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2107C0u;
        // 0x2107c4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2107c0) {
            ctx->pc = 0x2107DCu;
            goto label_2107dc;
        }
    }
    ctx->pc = 0x2107C8u;
label_2107c8:
    // 0x2107c8: 0xc082918  jal         func_20A460
    ctx->pc = 0x2107C8u;
    SET_GPR_U32(ctx, 31, 0x2107D0u);
    ctx->pc = 0x2107CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2107C8u;
    // 0x2107cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x2107C8u, 0x2107D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2107D0u;
label_2107d0:
    // 0x2107d0: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2107D0u;
    SET_GPR_U32(ctx, 31, 0x2107D8u);
    ctx->pc = 0x2107D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2107D0u;
    // 0x2107d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2107D0u, 0x2107D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2107D8u;
label_2107d8:
    // 0x2107d8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2107d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2107dc:
    // 0x2107dc: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x2107dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2107e0: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x2107e0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2107e4: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x2107e4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2107e8: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x2107e8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2107ec: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x2107ecu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2107f0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x2107f0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2107f4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2107f4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2107f8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x2107f8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2107fc: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2107fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210800: 0x3e00008  jr          $ra
    ctx->pc = 0x210800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210800u;
        // 0x210804: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210808u;
label_210808:
    // 0x210808: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x210808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21080c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21080cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x210810: 0xc084196  jal         func_210658
    ctx->pc = 0x210810u;
    SET_GPR_U32(ctx, 31, 0x210818u);
    ctx->pc = 0x210814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210810u;
    // 0x210814: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210658u;
    goto label_210658;
    ctx->pc = 0x210818u;
label_210818:
    // 0x210818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x210818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21081c: 0x3e00008  jr          $ra
    ctx->pc = 0x21081Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21081Cu;
        // 0x210820: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21081Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210824u;
    // 0x210824: 0x0  nop
    ctx->pc = 0x210824u;
    // NOP
label_210828:
    // 0x210828: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x210828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21082c: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x21082cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x210830: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x210830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x210834: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x210834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210838: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x210838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x21083c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21083cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210840: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x210840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x210844: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x210844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x210848: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x210848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x21084c: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x21084cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x210850: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x210850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x210854: 0x26f2c200  addiu       $s2, $s7, -0x3E00
    ctx->pc = 0x210854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x210858: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x210858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x21085c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x21085cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x210860: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x210860u;
    SET_GPR_U32(ctx, 31, 0x210868u);
    ctx->pc = 0x210864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210860u;
    // 0x210864: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x210860u, 0x210868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210868u;
label_210868:
    // 0x210868: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x210868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x21086c: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x21086cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x210870: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x210870u;
    {
        const bool branch_taken_0x210870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210870) {
            ctx->pc = 0x210874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210870u;
            // 0x210874: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210884u;
            goto label_210884;
        }
    }
    ctx->pc = 0x210878u;
    // 0x210878: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x210878u;
    SET_GPR_U32(ctx, 31, 0x210880u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x210878u, 0x210880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210880u;
label_210880:
    // 0x210880: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x210880u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_210884:
    // 0x210884: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210888: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x210888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x21088c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x21088Cu;
    {
        const bool branch_taken_0x21088c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x210890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21088Cu;
        // 0x210890: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21088c) {
            ctx->pc = 0x2108D4u;
            goto label_2108d4;
        }
    }
    ctx->pc = 0x210894u;
    // 0x210894: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x210894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x210898: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x210898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21089c: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x21089cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x2108a0: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x2108a0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x2108a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2108a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2108a8:
    // 0x2108a8: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x2108a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2108ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2108ACu;
    {
        const bool branch_taken_0x2108ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2108B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2108ACu;
        // 0x2108b0: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2108ac) {
            ctx->pc = 0x2108E4u;
            goto label_2108e4;
        }
    }
    ctx->pc = 0x2108B4u;
    // 0x2108b4: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x2108b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2108b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2108b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2108bc: 0xa0830010  sb          $v1, 0x10($a0)
    ctx->pc = 0x2108bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x2108c0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2108c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x2108c4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2108C4u;
    {
        const bool branch_taken_0x2108c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2108c4) {
            ctx->pc = 0x2108C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2108C4u;
            // 0x2108c8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2108A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2108a8;
        }
    }
    ctx->pc = 0x2108CCu;
    // 0x2108cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2108CCu;
    {
        const bool branch_taken_0x2108cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2108D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2108CCu;
        // 0x2108d0: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2108cc) {
            ctx->pc = 0x2108E8u;
            goto label_2108e8;
        }
    }
    ctx->pc = 0x2108D4u;
label_2108d4:
    // 0x2108d4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x2108d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x2108d8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x2108d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2108dc: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x2108dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x2108e0: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x2108e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
label_2108e4:
    // 0x2108e4: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x2108e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_2108e8:
    // 0x2108e8: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2108E8u;
    {
        const bool branch_taken_0x2108e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2108e8) {
            ctx->pc = 0x2108ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2108E8u;
            // 0x2108ec: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2108FCu;
            goto label_2108fc;
        }
    }
    ctx->pc = 0x2108F0u;
    // 0x2108f0: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x2108f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x2108f4: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x2108f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2108f8: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x2108f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_2108fc:
    // 0x2108fc: 0x24a36250  addiu       $v1, $a1, 0x6250
    ctx->pc = 0x2108fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 25168));
    // 0x210900: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210904: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x210904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x210908: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x210908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x21090c: 0x2694ce40  addiu       $s4, $s4, -0x31C0
    ctx->pc = 0x21090cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    // 0x210910: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x210910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x210914: 0xc082908  jal         func_20A420
    ctx->pc = 0x210914u;
    SET_GPR_U32(ctx, 31, 0x21091Cu);
    ctx->pc = 0x210918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210914u;
    // 0x210918: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x210914u, 0x21091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21091Cu;
label_21091c:
    // 0x21091c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21091cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210920: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x210920u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x210924: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x210924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210928: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x210928u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x21092c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x21092cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x210930: 0x26a4d900  addiu       $a0, $s5, -0x2700
    ctx->pc = 0x210930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957312));
    // 0x210934: 0x26e7c200  addiu       $a3, $s7, -0x3E00
    ctx->pc = 0x210934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x210938: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x210938u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x21093c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21093cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x210940: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x210940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x210944: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x210944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x210948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x210948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21094c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x21094cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210950: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x210950u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210954: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x210954u;
    SET_GPR_U32(ctx, 31, 0x21095Cu);
    ctx->pc = 0x210958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210954u;
    // 0x210958: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x210954u, 0x21095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21095Cu;
label_21095c:
    // 0x21095c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21095Cu;
    {
        const bool branch_taken_0x21095c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x210960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21095Cu;
        // 0x210960: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21095c) {
            ctx->pc = 0x21097Cu;
            goto label_21097c;
        }
    }
    ctx->pc = 0x210964u;
    // 0x210964: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210964u;
    SET_GPR_U32(ctx, 31, 0x21096Cu);
    ctx->pc = 0x210968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210964u;
    // 0x210968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210964u, 0x21096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21096Cu;
label_21096c:
    // 0x21096c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x21096Cu;
    SET_GPR_U32(ctx, 31, 0x210974u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x21096Cu, 0x210974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210974u;
label_210974:
    // 0x210974: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x210974u;
    {
        const bool branch_taken_0x210974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210974u;
        // 0x210978: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210974) {
            ctx->pc = 0x2109B4u;
            goto label_2109b4;
        }
    }
    ctx->pc = 0x21097Cu;
label_21097c:
    // 0x21097c: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x21097cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x210980: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210980u;
    SET_GPR_U32(ctx, 31, 0x210988u);
    ctx->pc = 0x210984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210980u;
    // 0x210984: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210980u, 0x210988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210988u;
label_210988:
    // 0x210988: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210988u;
    {
        const bool branch_taken_0x210988 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x210988) {
            ctx->pc = 0x2109A0u;
            goto label_2109a0;
        }
    }
    ctx->pc = 0x210990u;
    // 0x210990: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210990u;
    SET_GPR_U32(ctx, 31, 0x210998u);
    ctx->pc = 0x210994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210990u;
    // 0x210994: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210990u, 0x210998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210998u;
label_210998:
    // 0x210998: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x210998u;
    {
        const bool branch_taken_0x210998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210998u;
        // 0x21099c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210998) {
            ctx->pc = 0x2109B4u;
            goto label_2109b4;
        }
    }
    ctx->pc = 0x2109A0u;
label_2109a0:
    // 0x2109a0: 0xc082918  jal         func_20A460
    ctx->pc = 0x2109A0u;
    SET_GPR_U32(ctx, 31, 0x2109A8u);
    ctx->pc = 0x2109A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2109A0u;
    // 0x2109a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x2109A0u, 0x2109A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2109A8u;
label_2109a8:
    // 0x2109a8: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2109A8u;
    SET_GPR_U32(ctx, 31, 0x2109B0u);
    ctx->pc = 0x2109ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2109A8u;
    // 0x2109ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2109A8u, 0x2109B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2109B0u;
label_2109b0:
    // 0x2109b0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2109b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2109b4:
    // 0x2109b4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x2109b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2109b8: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x2109b8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2109bc: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x2109bcu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2109c0: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x2109c0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2109c4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x2109c4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2109c8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x2109c8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2109cc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2109ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2109d0: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x2109d0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2109d4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2109d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2109d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2109D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2109DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109D8u;
        // 0x2109dc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2109D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2109E0u;
label_2109e0:
    // 0x2109e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2109e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2109e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2109e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2109e8: 0xc084196  jal         func_210658
    ctx->pc = 0x2109E8u;
    SET_GPR_U32(ctx, 31, 0x2109F0u);
    ctx->pc = 0x2109ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2109E8u;
    // 0x2109ec: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210658u;
    goto label_210658;
    ctx->pc = 0x2109F0u;
label_2109f0:
    // 0x2109f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2109f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2109f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2109F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2109F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2109F4u;
        // 0x2109f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2109F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2109FCu;
    // 0x2109fc: 0x0  nop
    ctx->pc = 0x2109fcu;
    // NOP
label_210a00:
    // 0x210a00: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x210a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x210a04: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x210a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x210a08: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x210a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x210a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x210a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a10: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x210a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x210a14: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x210a14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a18: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x210a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x210a1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x210a1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a20: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x210a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x210a24: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x210a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a28: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x210a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x210a2c: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x210a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x210a30: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x210a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x210a34: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x210a34u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x210a38: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x210a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x210a3c: 0x26f3c200  addiu       $s3, $s7, -0x3E00
    ctx->pc = 0x210a3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x210a40: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x210A40u;
    SET_GPR_U32(ctx, 31, 0x210A48u);
    ctx->pc = 0x210A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210A40u;
    // 0x210a44: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x210A40u, 0x210A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210A48u;
label_210a48:
    // 0x210a48: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x210a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x210a4c: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x210a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x210a50: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x210A50u;
    {
        const bool branch_taken_0x210a50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210a50) {
            ctx->pc = 0x210A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210A50u;
            // 0x210a54: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210A64u;
            goto label_210a64;
        }
    }
    ctx->pc = 0x210A58u;
    // 0x210a58: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x210A58u;
    SET_GPR_U32(ctx, 31, 0x210A60u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x210A58u, 0x210A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210A60u;
label_210a60:
    // 0x210a60: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x210a60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_210a64:
    // 0x210a64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x210a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a68: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x210a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x210a6c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x210A6Cu;
    {
        const bool branch_taken_0x210a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x210A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A6Cu;
        // 0x210a70: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a6c) {
            ctx->pc = 0x210AACu;
            goto label_210aac;
        }
    }
    ctx->pc = 0x210A74u;
    // 0x210a74: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x210a74u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x210a78: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x210a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x210a7c: 0x0  nop
    ctx->pc = 0x210a7cu;
    // NOP
label_210a80:
    // 0x210a80: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x210a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x210a84: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x210A84u;
    {
        const bool branch_taken_0x210a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x210A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A84u;
        // 0x210a88: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a84) {
            ctx->pc = 0x210AB0u;
            goto label_210ab0;
        }
    }
    ctx->pc = 0x210A8Cu;
    // 0x210a8c: 0x2652021  addu        $a0, $s3, $a1
    ctx->pc = 0x210a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x210a90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x210a90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x210a94: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x210a94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x210a98: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x210a98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x210a9c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x210A9Cu;
    {
        const bool branch_taken_0x210a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210a9c) {
            ctx->pc = 0x210AA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210A9Cu;
            // 0x210aa0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210a80;
        }
    }
    ctx->pc = 0x210AA4u;
    // 0x210aa4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x210AA4u;
    {
        const bool branch_taken_0x210aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210AA4u;
        // 0x210aa8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210aa4) {
            ctx->pc = 0x210AB4u;
            goto label_210ab4;
        }
    }
    ctx->pc = 0x210AACu;
label_210aac:
    // 0x210aac: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x210aacu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_210ab0:
    // 0x210ab0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x210ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_210ab4:
    // 0x210ab4: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x210AB4u;
    {
        const bool branch_taken_0x210ab4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x210ab4) {
            ctx->pc = 0x210AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210AB4u;
            // 0x210ab8: 0xa260040b  sb          $zero, 0x40B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210ABCu;
            goto label_210abc;
        }
    }
    ctx->pc = 0x210ABCu;
label_210abc:
    // 0x210abc: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x210ABCu;
    {
        const bool branch_taken_0x210abc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x210abc) {
            ctx->pc = 0x210AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210ABCu;
            // 0x210ac0: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210ACCu;
            goto label_210acc;
        }
    }
    ctx->pc = 0x210AC4u;
    // 0x210ac4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x210AC4u;
    {
        const bool branch_taken_0x210ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210AC4u;
        // 0x210ac8: 0xa260040c  sb          $zero, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ac4) {
            ctx->pc = 0x210B18u;
            goto label_210b18;
        }
    }
    ctx->pc = 0x210ACCu;
label_210acc:
    // 0x210acc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x210accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210ad0: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x210ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x210ad4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x210AD4u;
    {
        const bool branch_taken_0x210ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x210AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210AD4u;
        // 0x210ad8: 0xa262040c  sb          $v0, 0x40C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ad4) {
            ctx->pc = 0x210B0Cu;
            goto label_210b0c;
        }
    }
    ctx->pc = 0x210ADCu;
    // 0x210adc: 0x2666040c  addiu       $a2, $s3, 0x40C
    ctx->pc = 0x210adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1036));
    // 0x210ae0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x210ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x210ae4: 0x0  nop
    ctx->pc = 0x210ae4u;
    // NOP
label_210ae8:
    // 0x210ae8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x210ae8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x210aec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210AECu;
    {
        const bool branch_taken_0x210aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x210AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210AECu;
        // 0x210af0: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210aec) {
            ctx->pc = 0x210B0Cu;
            goto label_210b0c;
        }
    }
    ctx->pc = 0x210AF4u;
    // 0x210af4: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x210af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x210af8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x210af8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x210afc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x210afcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x210b00: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x210b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x210b04: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x210B04u;
    {
        const bool branch_taken_0x210b04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x210b04) {
            ctx->pc = 0x210B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210B04u;
            // 0x210b08: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210AE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210ae8;
        }
    }
    ctx->pc = 0x210B0Cu;
label_210b0c:
    // 0x210b0c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x210b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x210b10: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x210B10u;
    {
        const bool branch_taken_0x210b10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x210b10) {
            ctx->pc = 0x210B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210B10u;
            // 0x210b14: 0xa260080b  sb          $zero, 0x80B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210B18u;
            goto label_210b18;
        }
    }
    ctx->pc = 0x210B18u;
label_210b18:
    // 0x210b18: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x210B18u;
    {
        const bool branch_taken_0x210b18 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x210b18) {
            ctx->pc = 0x210B30u;
            goto label_210b30;
        }
    }
    ctx->pc = 0x210B20u;
    // 0x210b20: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210B20u;
    SET_GPR_U32(ctx, 31, 0x210B28u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210B20u, 0x210B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210B28u;
label_210b28:
    // 0x210b28: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x210B28u;
    {
        const bool branch_taken_0x210b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B28u;
        // 0x210b2c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b28) {
            ctx->pc = 0x210C54u;
            goto label_210c54;
        }
    }
    ctx->pc = 0x210B30u;
label_210b30:
    // 0x210b30: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x210B30u;
    {
        const bool branch_taken_0x210b30 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x210B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B30u;
        // 0x210b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b30) {
            ctx->pc = 0x210B78u;
            goto label_210b78;
        }
    }
    ctx->pc = 0x210B38u;
    // 0x210b38: 0x2666080c  addiu       $a2, $s3, 0x80C
    ctx->pc = 0x210b38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2060));
    // 0x210b3c: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x210b3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x210b40: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x210b40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x210b44: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x210b44u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x210b48: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x210b48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x210b4c: 0x0  nop
    ctx->pc = 0x210b4cu;
    // NOP
label_210b50:
    // 0x210b50: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x210b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x210b54: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x210b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x210b58: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x210b58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x210b5c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x210b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x210b60: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x210b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x210b64: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x210b64u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x210b68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x210B68u;
    {
        const bool branch_taken_0x210b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210b68) {
            ctx->pc = 0x210B50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_210b50;
        }
    }
    ctx->pc = 0x210B70u;
    // 0x210b70: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x210B70u;
    {
        const bool branch_taken_0x210b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B70u;
        // 0x210b74: 0xae710c0c  sw          $s1, 0xC0C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b70) {
            ctx->pc = 0x210B8Cu;
            goto label_210b8c;
        }
    }
    ctx->pc = 0x210B78u;
label_210b78:
    // 0x210b78: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x210b78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x210b7c: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x210b7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x210b80: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x210b80u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x210b84: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x210b84u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x210b88: 0xae710c0c  sw          $s1, 0xC0C($s3)
    ctx->pc = 0x210b88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3084), GPR_U32(ctx, 17));
label_210b8c:
    // 0x210b8c: 0x24e36268  addiu       $v1, $a3, 0x6268
    ctx->pc = 0x210b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 25192));
    // 0x210b90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210b94: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x210b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x210b98: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x210b98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x210b9c: 0x26f0c200  addiu       $s0, $s7, -0x3E00
    ctx->pc = 0x210b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x210ba0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x210ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x210ba4: 0x2694ce40  addiu       $s4, $s4, -0x31C0
    ctx->pc = 0x210ba4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    // 0x210ba8: 0xc082908  jal         func_20A420
    ctx->pc = 0x210BA8u;
    SET_GPR_U32(ctx, 31, 0x210BB0u);
    ctx->pc = 0x210BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210BA8u;
    // 0x210bac: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x210BA8u, 0x210BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210BB0u;
label_210bb0:
    // 0x210bb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x210bb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210bb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x210bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210bb8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x210bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210bbc: 0xae720004  sw          $s2, 0x4($s3)
    ctx->pc = 0x210bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 18));
    // 0x210bc0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x210bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x210bc4: 0x24050c10  addiu       $a1, $zero, 0xC10
    ctx->pc = 0x210bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x210bc8: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x210BC8u;
    SET_GPR_U32(ctx, 31, 0x210BD0u);
    ctx->pc = 0x210BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210BC8u;
    // 0x210bcc: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x210BC8u, 0x210BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210BD0u;
label_210bd0:
    // 0x210bd0: 0x26a4d900  addiu       $a0, $s5, -0x2700
    ctx->pc = 0x210bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957312));
    // 0x210bd4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x210bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210bd8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x210bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x210bdc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x210bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x210be0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x210be0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x210be4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x210be4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210be8: 0x24080c10  addiu       $t0, $zero, 0xC10
    ctx->pc = 0x210be8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3088));
    // 0x210bec: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x210becu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210bf0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x210bf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210bf4: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x210BF4u;
    SET_GPR_U32(ctx, 31, 0x210BFCu);
    ctx->pc = 0x210BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210BF4u;
    // 0x210bf8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x210BF4u, 0x210BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210BFCu;
label_210bfc:
    // 0x210bfc: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210BFCu;
    {
        const bool branch_taken_0x210bfc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x210C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BFCu;
        // 0x210c00: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210bfc) {
            ctx->pc = 0x210C1Cu;
            goto label_210c1c;
        }
    }
    ctx->pc = 0x210C04u;
    // 0x210c04: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210C04u;
    SET_GPR_U32(ctx, 31, 0x210C0Cu);
    ctx->pc = 0x210C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210C04u;
    // 0x210c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210C04u, 0x210C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210C0Cu;
label_210c0c:
    // 0x210c0c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210C0Cu;
    SET_GPR_U32(ctx, 31, 0x210C14u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210C0Cu, 0x210C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210C14u;
label_210c14:
    // 0x210c14: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x210C14u;
    {
        const bool branch_taken_0x210c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C14u;
        // 0x210c18: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c14) {
            ctx->pc = 0x210C54u;
            goto label_210c54;
        }
    }
    ctx->pc = 0x210C1Cu;
label_210c1c:
    // 0x210c1c: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x210c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x210c20: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210C20u;
    SET_GPR_U32(ctx, 31, 0x210C28u);
    ctx->pc = 0x210C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210C20u;
    // 0x210c24: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210C20u, 0x210C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210C28u;
label_210c28:
    // 0x210c28: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210C28u;
    {
        const bool branch_taken_0x210c28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x210c28) {
            ctx->pc = 0x210C40u;
            goto label_210c40;
        }
    }
    ctx->pc = 0x210C30u;
    // 0x210c30: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210C30u;
    SET_GPR_U32(ctx, 31, 0x210C38u);
    ctx->pc = 0x210C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210C30u;
    // 0x210c34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210C30u, 0x210C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210C38u;
label_210c38:
    // 0x210c38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x210C38u;
    {
        const bool branch_taken_0x210c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C38u;
        // 0x210c3c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c38) {
            ctx->pc = 0x210C54u;
            goto label_210c54;
        }
    }
    ctx->pc = 0x210C40u;
label_210c40:
    // 0x210c40: 0xc082918  jal         func_20A460
    ctx->pc = 0x210C40u;
    SET_GPR_U32(ctx, 31, 0x210C48u);
    ctx->pc = 0x210C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210C40u;
    // 0x210c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x210C40u, 0x210C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210C48u;
label_210c48:
    // 0x210c48: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210C48u;
    SET_GPR_U32(ctx, 31, 0x210C50u);
    ctx->pc = 0x210C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210C48u;
    // 0x210c4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210C48u, 0x210C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210C50u;
label_210c50:
    // 0x210c50: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x210c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_210c54:
    // 0x210c54: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x210c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x210c58: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x210c58u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x210c5c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x210c5cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x210c60: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x210c60u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x210c64: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x210c64u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x210c68: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x210c68u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x210c6c: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x210c6cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x210c70: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x210c70u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x210c74: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x210c74u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210c78: 0x3e00008  jr          $ra
    ctx->pc = 0x210C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C78u;
        // 0x210c7c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210C80u;
label_210c80:
    // 0x210c80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x210c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x210c84: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x210c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x210c88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x210c88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210c8c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x210c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x210c90: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x210c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x210c94: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x210c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x210c98: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x210c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x210c9c: 0x3c130046  lui         $s3, 0x46
    ctx->pc = 0x210c9cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
    // 0x210ca0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x210ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x210ca4: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x210CA4u;
    SET_GPR_U32(ctx, 31, 0x210CACu);
    ctx->pc = 0x210CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210CA4u;
    // 0x210ca8: 0x2670c200  addiu       $s0, $s3, -0x3E00 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x210CA4u, 0x210CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210CACu;
label_210cac:
    // 0x210cac: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x210cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x210cb0: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x210cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x210cb4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x210CB4u;
    {
        const bool branch_taken_0x210cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210CB4u;
        // 0x210cb8: 0x3c020037  lui         $v0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210cb4) {
            ctx->pc = 0x210CC8u;
            goto label_210cc8;
        }
    }
    ctx->pc = 0x210CBCu;
    // 0x210cbc: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x210CBCu;
    SET_GPR_U32(ctx, 31, 0x210CC4u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x210CBCu, 0x210CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210CC4u;
label_210cc4:
    // 0x210cc4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x210cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_210cc8:
    // 0x210cc8: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x210cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x210ccc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210cd0: 0x24426280  addiu       $v0, $v0, 0x6280
    ctx->pc = 0x210cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25216));
    // 0x210cd4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x210cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x210cd8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x210cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x210cdc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x210cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x210ce0: 0xc082908  jal         func_20A420
    ctx->pc = 0x210CE0u;
    SET_GPR_U32(ctx, 31, 0x210CE8u);
    ctx->pc = 0x210CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210CE0u;
    // 0x210ce4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x210CE0u, 0x210CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210CE8u;
label_210ce8:
    // 0x210ce8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x210ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210cec: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x210cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x210cf0: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x210cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x210cf4: 0xae71c200  sw          $s1, -0x3E00($s3)
    ctx->pc = 0x210cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294951424), GPR_U32(ctx, 17));
    // 0x210cf8: 0x2452ce40  addiu       $s2, $v0, -0x31C0
    ctx->pc = 0x210cf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954560));
    // 0x210cfc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x210cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x210d00: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x210d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210d04: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x210d04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x210d08: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x210d08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x210d0c: 0x2484d900  addiu       $a0, $a0, -0x2700
    ctx->pc = 0x210d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x210d10: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x210d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d14: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x210d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x210d18: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x210d18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x210d1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x210d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d20: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x210d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x210d24: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x210d24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x210d28: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x210d28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d2c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x210d2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210d30: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x210D30u;
    SET_GPR_U32(ctx, 31, 0x210D38u);
    ctx->pc = 0x210D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D30u;
    // 0x210d34: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x210D30u, 0x210D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D38u;
label_210d38:
    // 0x210d38: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210D38u;
    {
        const bool branch_taken_0x210d38 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x210D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D38u;
        // 0x210d3c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d38) {
            ctx->pc = 0x210D58u;
            goto label_210d58;
        }
    }
    ctx->pc = 0x210D40u;
    // 0x210d40: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210D40u;
    SET_GPR_U32(ctx, 31, 0x210D48u);
    ctx->pc = 0x210D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D40u;
    // 0x210d44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210D40u, 0x210D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D48u;
label_210d48:
    // 0x210d48: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210D48u;
    SET_GPR_U32(ctx, 31, 0x210D50u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210D48u, 0x210D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D50u;
label_210d50:
    // 0x210d50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x210D50u;
    {
        const bool branch_taken_0x210d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D50u;
        // 0x210d54: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d50) {
            ctx->pc = 0x210D90u;
            goto label_210d90;
        }
    }
    ctx->pc = 0x210D58u;
label_210d58:
    // 0x210d58: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x210d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x210d5c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210D5Cu;
    SET_GPR_U32(ctx, 31, 0x210D64u);
    ctx->pc = 0x210D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D5Cu;
    // 0x210d60: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210D5Cu, 0x210D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D64u;
label_210d64:
    // 0x210d64: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210D64u;
    {
        const bool branch_taken_0x210d64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x210d64) {
            ctx->pc = 0x210D7Cu;
            goto label_210d7c;
        }
    }
    ctx->pc = 0x210D6Cu;
    // 0x210d6c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210D6Cu;
    SET_GPR_U32(ctx, 31, 0x210D74u);
    ctx->pc = 0x210D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D6Cu;
    // 0x210d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210D6Cu, 0x210D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D74u;
label_210d74:
    // 0x210d74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x210D74u;
    {
        const bool branch_taken_0x210d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D74u;
        // 0x210d78: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d74) {
            ctx->pc = 0x210D90u;
            goto label_210d90;
        }
    }
    ctx->pc = 0x210D7Cu;
label_210d7c:
    // 0x210d7c: 0xc082918  jal         func_20A460
    ctx->pc = 0x210D7Cu;
    SET_GPR_U32(ctx, 31, 0x210D84u);
    ctx->pc = 0x210D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D7Cu;
    // 0x210d80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x210D7Cu, 0x210D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D84u;
label_210d84:
    // 0x210d84: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210D84u;
    SET_GPR_U32(ctx, 31, 0x210D8Cu);
    ctx->pc = 0x210D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D84u;
    // 0x210d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210D84u, 0x210D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D8Cu;
label_210d8c:
    // 0x210d8c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x210d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_210d90:
    // 0x210d90: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x210d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x210d94: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x210d94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x210d98: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x210d98u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x210d9c: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x210d9cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x210da0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x210da0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210da4: 0x3e00008  jr          $ra
    ctx->pc = 0x210DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210DA4u;
        // 0x210da8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210DACu;
    // 0x210dac: 0x0  nop
    ctx->pc = 0x210dacu;
    // NOP
    // 0x210db0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x210db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x210db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x210db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x210db8: 0xc084196  jal         func_210658
    ctx->pc = 0x210DB8u;
    SET_GPR_U32(ctx, 31, 0x210DC0u);
    ctx->pc = 0x210DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210DB8u;
    // 0x210dbc: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210658u;
    goto label_210658;
    ctx->pc = 0x210DC0u;
label_210dc0:
    // 0x210dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x210dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x210DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210DC4u;
        // 0x210dc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210DCCu;
    // 0x210dcc: 0x0  nop
    ctx->pc = 0x210dccu;
    // NOP
label_210dd0:
    // 0x210dd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x210dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x210dd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x210dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x210dd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x210dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210ddc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x210ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x210de0: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x210de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x210de4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x210de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x210de8: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x210DE8u;
    SET_GPR_U32(ctx, 31, 0x210DF0u);
    ctx->pc = 0x210DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210DE8u;
    // 0x210dec: 0xffb10010  sd          $s1, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x210DE8u, 0x210DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210DF0u;
label_210df0:
    // 0x210df0: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x210df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x210df4: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x210df4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x210df8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210DF8u;
    {
        const bool branch_taken_0x210df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210df8) {
            ctx->pc = 0x210E08u;
            goto label_210e08;
        }
    }
    ctx->pc = 0x210E00u;
    // 0x210e00: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x210E00u;
    SET_GPR_U32(ctx, 31, 0x210E08u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x210E00u, 0x210E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E08u;
label_210e08:
    // 0x210e08: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210E08u;
    SET_GPR_U32(ctx, 31, 0x210E10u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210E08u, 0x210E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E10u;
label_210e10:
    // 0x210e10: 0xc083a54  jal         func_20E950
    ctx->pc = 0x210E10u;
    SET_GPR_U32(ctx, 31, 0x210E18u);
    ctx->pc = 0x20E950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E950u, 0x210E10u, 0x210E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E18u;
label_210e18:
    // 0x210e18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x210e18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210e1c: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x210E1Cu;
    {
        const bool branch_taken_0x210e1c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x210E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E1Cu;
        // 0x210e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e1c) {
            ctx->pc = 0x210E2Cu;
            goto label_210e2c;
        }
    }
    ctx->pc = 0x210E24u;
    // 0x210e24: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x210E24u;
    {
        const bool branch_taken_0x210e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E24u;
        // 0x210e28: 0x2402ffed  addiu       $v0, $zero, -0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967277));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e24) {
            ctx->pc = 0x210E80u;
            goto label_210e80;
        }
    }
    ctx->pc = 0x210E2Cu;
label_210e2c:
    // 0x210e2c: 0xc084196  jal         func_210658
    ctx->pc = 0x210E2Cu;
    SET_GPR_U32(ctx, 31, 0x210E34u);
    ctx->pc = 0x210E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210E2Cu;
    // 0x210e30: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210658u;
    goto label_210658;
    ctx->pc = 0x210E34u;
label_210e34:
    // 0x210e34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x210e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210e38: 0x6210006  bgez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x210E38u;
    {
        const bool branch_taken_0x210e38 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x210E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E38u;
        // 0x210e3c: 0x3c100034  lui         $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)52 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e38) {
            ctx->pc = 0x210E54u;
            goto label_210e54;
        }
    }
    ctx->pc = 0x210E40u;
    // 0x210e40: 0xc082918  jal         func_20A460
    ctx->pc = 0x210E40u;
    SET_GPR_U32(ctx, 31, 0x210E48u);
    ctx->pc = 0x210E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210E40u;
    // 0x210e44: 0x8e044580  lw          $a0, 0x4580($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x210E40u, 0x210E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E48u;
label_210e48:
    // 0x210e48: 0xae400004  sw          $zero, 0x4($s2)
    ctx->pc = 0x210e48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 0));
    // 0x210e4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x210E4Cu;
    {
        const bool branch_taken_0x210e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E4Cu;
        // 0x210e50: 0x8e044580  lw          $a0, 0x4580($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e4c) {
            ctx->pc = 0x210E74u;
            goto label_210e74;
        }
    }
    ctx->pc = 0x210E54u;
label_210e54:
    // 0x210e54: 0xc082918  jal         func_20A460
    ctx->pc = 0x210E54u;
    SET_GPR_U32(ctx, 31, 0x210E5Cu);
    ctx->pc = 0x210E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210E54u;
    // 0x210e58: 0x8e044580  lw          $a0, 0x4580($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17792)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x210E54u, 0x210E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E5Cu;
label_210e5c:
    // 0x210e5c: 0x3c030046  lui         $v1, 0x46
    ctx->pc = 0x210e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)70 << 16));
    // 0x210e60: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x210e60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x210e64: 0x2463d700  addiu       $v1, $v1, -0x2900
    ctx->pc = 0x210e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956800));
    // 0x210e68: 0x8e044580  lw          $a0, 0x4580($s0)
    ctx->pc = 0x210e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17792)));
    // 0x210e6c: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x210e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x210e70: 0x38903  sra         $s1, $v1, 4
    ctx->pc = 0x210e70u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 4));
label_210e74:
    // 0x210e74: 0xc082910  jal         func_20A440
    ctx->pc = 0x210E74u;
    SET_GPR_U32(ctx, 31, 0x210E7Cu);
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x210E74u, 0x210E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E7Cu;
label_210e7c:
    // 0x210e7c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x210e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_210e80:
    // 0x210e80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x210e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210e84: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x210e84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210e88: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x210e88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210e8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x210e8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210e90: 0x3e00008  jr          $ra
    ctx->pc = 0x210E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E90u;
        // 0x210e94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210E98u;
label_210e98:
    // 0x210e98: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x210e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x210e9c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x210e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x210ea0: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x210ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x210ea4: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x210ea4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x210ea8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x210ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x210eac: 0x2692c200  addiu       $s2, $s4, -0x3E00
    ctx->pc = 0x210eacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 4294951424));
    // 0x210eb0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x210eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x210eb4: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x210eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x210eb8: 0xc083ab2  jal         func_20EAC8
    ctx->pc = 0x210EB8u;
    SET_GPR_U32(ctx, 31, 0x210EC0u);
    ctx->pc = 0x210EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210EB8u;
    // 0x210ebc: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EAC8u, 0x210EB8u, 0x210EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210EC0u;
label_210ec0:
    // 0x210ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x210ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210ec4: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x210EC4u;
    SET_GPR_U32(ctx, 31, 0x210ECCu);
    ctx->pc = 0x210EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210EC4u;
    // 0x210ec8: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x210EC4u, 0x210ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210ECCu;
label_210ecc:
    // 0x210ecc: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x210eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x210ed0: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x210ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x210ed4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210ED4u;
    {
        const bool branch_taken_0x210ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ed4) {
            ctx->pc = 0x210EF0u;
            goto label_210ef0;
        }
    }
    ctx->pc = 0x210EDCu;
    // 0x210edc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x210EDCu;
    {
        const bool branch_taken_0x210edc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x210edc) {
            ctx->pc = 0x210EF0u;
            goto label_210ef0;
        }
    }
    ctx->pc = 0x210EE4u;
    // 0x210ee4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x210ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x210ee8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x210EE8u;
    {
        const bool branch_taken_0x210ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210ee8) {
            ctx->pc = 0x210EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210EE8u;
            // 0x210eec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210F00u;
            goto label_210f00;
        }
    }
    ctx->pc = 0x210EF0u;
label_210ef0:
    // 0x210ef0: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210EF0u;
    SET_GPR_U32(ctx, 31, 0x210EF8u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210EF0u, 0x210EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210EF8u;
label_210ef8:
    // 0x210ef8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x210EF8u;
    {
        const bool branch_taken_0x210ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210EF8u;
        // 0x210efc: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ef8) {
            ctx->pc = 0x210FDCu;
            goto label_210fdc;
        }
    }
    ctx->pc = 0x210F00u;
label_210f00:
    // 0x210f00: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x210f00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x210f04: 0x24426298  addiu       $v0, $v0, 0x6298
    ctx->pc = 0x210f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25240));
    // 0x210f08: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x210f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210f0c: 0xae44000c  sw          $a0, 0xC($s2)
    ctx->pc = 0x210f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
    // 0x210f10: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x210f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x210f14: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x210f14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x210f18: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x210f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x210f1c: 0xc082908  jal         func_20A420
    ctx->pc = 0x210F1Cu;
    SET_GPR_U32(ctx, 31, 0x210F24u);
    ctx->pc = 0x210F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210F1Cu;
    // 0x210f20: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x210F1Cu, 0x210F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210F24u;
label_210f24:
    // 0x210f24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x210f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f28: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x210f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x210f2c: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x210f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x210f30: 0xae91c200  sw          $s1, -0x3E00($s4)
    ctx->pc = 0x210f30u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294951424), GPR_U32(ctx, 17));
    // 0x210f34: 0x2453ce40  addiu       $s3, $v0, -0x31C0
    ctx->pc = 0x210f34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954560));
    // 0x210f38: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x210f38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x210f3c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x210f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210f40: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x210f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x210f44: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x210f44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x210f48: 0x2484d900  addiu       $a0, $a0, -0x2700
    ctx->pc = 0x210f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x210f4c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x210f4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f50: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x210f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x210f54: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x210f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x210f58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x210f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f5c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x210f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x210f60: 0x24080014  addiu       $t0, $zero, 0x14
    ctx->pc = 0x210f60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x210f64: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x210f64u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f68: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x210f68u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x210f6c: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x210F6Cu;
    SET_GPR_U32(ctx, 31, 0x210F74u);
    ctx->pc = 0x210F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210F6Cu;
    // 0x210f70: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x210F6Cu, 0x210F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210F74u;
label_210f74:
    // 0x210f74: 0x4430007  bgezl       $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210F74u;
    {
        const bool branch_taken_0x210f74 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x210f74) {
            ctx->pc = 0x210F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210F74u;
            // 0x210f78: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210F94u;
            goto label_210f94;
        }
    }
    ctx->pc = 0x210F7Cu;
    // 0x210f7c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210F7Cu;
    SET_GPR_U32(ctx, 31, 0x210F84u);
    ctx->pc = 0x210F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210F7Cu;
    // 0x210f80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210F7Cu, 0x210F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210F84u;
label_210f84:
    // 0x210f84: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210F84u;
    SET_GPR_U32(ctx, 31, 0x210F8Cu);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210F84u, 0x210F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210F8Cu;
label_210f8c:
    // 0x210f8c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x210F8Cu;
    {
        const bool branch_taken_0x210f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F8Cu;
        // 0x210f90: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f8c) {
            ctx->pc = 0x210FDCu;
            goto label_210fdc;
        }
    }
    ctx->pc = 0x210F94u;
label_210f94:
    // 0x210f94: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x210f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x210f98: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x210f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x210f9c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x210F9Cu;
    SET_GPR_U32(ctx, 31, 0x210FA4u);
    ctx->pc = 0x210FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210F9Cu;
    // 0x210fa0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x210F9Cu, 0x210FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210FA4u;
label_210fa4:
    // 0x210fa4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x210FA4u;
    {
        const bool branch_taken_0x210fa4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x210fa4) {
            ctx->pc = 0x210FBCu;
            goto label_210fbc;
        }
    }
    ctx->pc = 0x210FACu;
    // 0x210fac: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210FACu;
    SET_GPR_U32(ctx, 31, 0x210FB4u);
    ctx->pc = 0x210FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210FACu;
    // 0x210fb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210FACu, 0x210FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210FB4u;
label_210fb4:
    // 0x210fb4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x210FB4u;
    {
        const bool branch_taken_0x210fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210FB4u;
        // 0x210fb8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210fb4) {
            ctx->pc = 0x210FDCu;
            goto label_210fdc;
        }
    }
    ctx->pc = 0x210FBCu;
label_210fbc:
    // 0x210fbc: 0xc082918  jal         func_20A460
    ctx->pc = 0x210FBCu;
    SET_GPR_U32(ctx, 31, 0x210FC4u);
    ctx->pc = 0x210FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210FBCu;
    // 0x210fc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x210FBCu, 0x210FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210FC4u;
label_210fc4:
    // 0x210fc4: 0xc08290c  jal         func_20A430
    ctx->pc = 0x210FC4u;
    SET_GPR_U32(ctx, 31, 0x210FCCu);
    ctx->pc = 0x210FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210FC4u;
    // 0x210fc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x210FC4u, 0x210FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210FCCu;
label_210fcc:
    // 0x210fcc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x210fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x210fd0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x210fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x210fd4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x210fd4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x210fd8: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x210fd8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_210fdc:
    // 0x210fdc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x210fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x210fe0: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x210fe0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x210fe4: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x210fe4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x210fe8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x210fe8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x210fec: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x210fecu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x210ff0: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x210ff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x210ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x210FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210FF4u;
        // 0x210ff8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210FFCu;
    // 0x210ffc: 0x0  nop
    ctx->pc = 0x210ffcu;
    // NOP
label_211000:
    // 0x211000: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x211000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x211004: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x211004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x211008: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x211008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x21100c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21100cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211010: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x211010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x211014: 0x3c130046  lui         $s3, 0x46
    ctx->pc = 0x211014u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
    // 0x211018: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x211018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x21101c: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21101cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x211020: 0xc083ab2  jal         func_20EAC8
    ctx->pc = 0x211020u;
    SET_GPR_U32(ctx, 31, 0x211028u);
    ctx->pc = 0x211024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211020u;
    // 0x211024: 0x2672c200  addiu       $s2, $s3, -0x3E00 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 4294951424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EAC8u, 0x211020u, 0x211028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211028u;
label_211028:
    // 0x211028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x211028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21102c: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x21102Cu;
    SET_GPR_U32(ctx, 31, 0x211034u);
    ctx->pc = 0x211030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21102Cu;
    // 0x211030: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x21102Cu, 0x211034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211034u;
label_211034:
    // 0x211034: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x211034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x211038: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x211038u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x21103c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21103Cu;
    {
        const bool branch_taken_0x21103c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21103c) {
            ctx->pc = 0x211058u;
            goto label_211058;
        }
    }
    ctx->pc = 0x211044u;
    // 0x211044: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x211044u;
    {
        const bool branch_taken_0x211044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x211044) {
            ctx->pc = 0x211058u;
            goto label_211058;
        }
    }
    ctx->pc = 0x21104Cu;
    // 0x21104c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x21104cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211050: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x211050u;
    {
        const bool branch_taken_0x211050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211050) {
            ctx->pc = 0x211054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211050u;
            // 0x211054: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211068u;
            goto label_211068;
        }
    }
    ctx->pc = 0x211058u;
label_211058:
    // 0x211058: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211058u;
    SET_GPR_U32(ctx, 31, 0x211060u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211058u, 0x211060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211060u;
label_211060:
    // 0x211060: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x211060u;
    {
        const bool branch_taken_0x211060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211060u;
        // 0x211064: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211060) {
            ctx->pc = 0x211138u;
            goto label_211138;
        }
    }
    ctx->pc = 0x211068u;
label_211068:
    // 0x211068: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x211068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x21106c: 0xae510010  sw          $s1, 0x10($s2)
    ctx->pc = 0x21106cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 17));
    // 0x211070: 0x244262b0  addiu       $v0, $v0, 0x62B0
    ctx->pc = 0x211070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25264));
    // 0x211074: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x211074u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x211078: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x211078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21107c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21107cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211080: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x211080u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x211084: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x211084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x211088: 0xc082908  jal         func_20A420
    ctx->pc = 0x211088u;
    SET_GPR_U32(ctx, 31, 0x211090u);
    ctx->pc = 0x21108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211088u;
    // 0x21108c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x211088u, 0x211090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211090u;
label_211090:
    // 0x211090: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x211090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211094: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x211094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211098: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x211098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x21109c: 0xae71c200  sw          $s1, -0x3E00($s3)
    ctx->pc = 0x21109cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294951424), GPR_U32(ctx, 17));
    // 0x2110a0: 0x2450ce40  addiu       $s0, $v0, -0x31C0
    ctx->pc = 0x2110a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954560));
    // 0x2110a4: 0xae430004  sw          $v1, 0x4($s2)
    ctx->pc = 0x2110a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    // 0x2110a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2110a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2110ac: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x2110acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x2110b0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2110b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x2110b4: 0x2484d900  addiu       $a0, $a0, -0x2700
    ctx->pc = 0x2110b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957312));
    // 0x2110b8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2110b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110bc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2110bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2110c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2110c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2110c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2110c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110c8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2110c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2110cc: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x2110ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2110d0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2110d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110d4: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2110d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2110d8: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x2110D8u;
    SET_GPR_U32(ctx, 31, 0x2110E0u);
    ctx->pc = 0x2110DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2110D8u;
    // 0x2110dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x2110D8u, 0x2110E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2110E0u;
label_2110e0:
    // 0x2110e0: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2110E0u;
    {
        const bool branch_taken_0x2110e0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2110E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2110E0u;
        // 0x2110e4: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2110e0) {
            ctx->pc = 0x211100u;
            goto label_211100;
        }
    }
    ctx->pc = 0x2110E8u;
    // 0x2110e8: 0xc082918  jal         func_20A460
    ctx->pc = 0x2110E8u;
    SET_GPR_U32(ctx, 31, 0x2110F0u);
    ctx->pc = 0x2110ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2110E8u;
    // 0x2110ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x2110E8u, 0x2110F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2110F0u;
label_2110f0:
    // 0x2110f0: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2110F0u;
    SET_GPR_U32(ctx, 31, 0x2110F8u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2110F0u, 0x2110F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2110F8u;
label_2110f8:
    // 0x2110f8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2110F8u;
    {
        const bool branch_taken_0x2110f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2110FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2110F8u;
        // 0x2110fc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2110f8) {
            ctx->pc = 0x211138u;
            goto label_211138;
        }
    }
    ctx->pc = 0x211100u;
label_211100:
    // 0x211100: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x211100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x211104: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211104u;
    SET_GPR_U32(ctx, 31, 0x21110Cu);
    ctx->pc = 0x211108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211104u;
    // 0x211108: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211104u, 0x21110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21110Cu;
label_21110c:
    // 0x21110c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21110Cu;
    {
        const bool branch_taken_0x21110c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21110c) {
            ctx->pc = 0x211124u;
            goto label_211124;
        }
    }
    ctx->pc = 0x211114u;
    // 0x211114: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211114u;
    SET_GPR_U32(ctx, 31, 0x21111Cu);
    ctx->pc = 0x211118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211114u;
    // 0x211118: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211114u, 0x21111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21111Cu;
label_21111c:
    // 0x21111c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21111Cu;
    {
        const bool branch_taken_0x21111c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21111Cu;
        // 0x211120: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21111c) {
            ctx->pc = 0x211138u;
            goto label_211138;
        }
    }
    ctx->pc = 0x211124u;
label_211124:
    // 0x211124: 0xc082918  jal         func_20A460
    ctx->pc = 0x211124u;
    SET_GPR_U32(ctx, 31, 0x21112Cu);
    ctx->pc = 0x211128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211124u;
    // 0x211128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x211124u, 0x21112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21112Cu;
label_21112c:
    // 0x21112c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x21112Cu;
    SET_GPR_U32(ctx, 31, 0x211134u);
    ctx->pc = 0x211130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21112Cu;
    // 0x211130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x21112Cu, 0x211134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211134u;
label_211134:
    // 0x211134: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x211134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_211138:
    // 0x211138: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x211138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21113c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x21113cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x211140: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x211140u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211144: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x211144u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211148: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x211148u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21114c: 0x3e00008  jr          $ra
    ctx->pc = 0x21114Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21114Cu;
        // 0x211150: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21114Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211154u;
    // 0x211154: 0x0  nop
    ctx->pc = 0x211154u;
    // NOP
label_211158:
    // 0x211158: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x211158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21115c: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x21115cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x211160: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x211160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x211164: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x211164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211168: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x211168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x21116c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21116cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211170: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x211170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x211174: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x211174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x211178: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x211178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x21117c: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x21117cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x211180: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x211180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x211184: 0x26f2c200  addiu       $s2, $s7, -0x3E00
    ctx->pc = 0x211184u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x211188: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x211188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x21118c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x21118cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x211190: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x211190u;
    SET_GPR_U32(ctx, 31, 0x211198u);
    ctx->pc = 0x211194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211190u;
    // 0x211194: 0xffb00040  sd          $s0, 0x40($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x211190u, 0x211198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211198u;
label_211198:
    // 0x211198: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x211198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x21119c: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x21119cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x2111a0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2111A0u;
    {
        const bool branch_taken_0x2111a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2111a0) {
            ctx->pc = 0x2111A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2111A0u;
            // 0x2111a4: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2111B4u;
            goto label_2111b4;
        }
    }
    ctx->pc = 0x2111A8u;
    // 0x2111a8: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x2111A8u;
    SET_GPR_U32(ctx, 31, 0x2111B0u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x2111A8u, 0x2111B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2111B0u;
label_2111b0:
    // 0x2111b0: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2111b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_2111b4:
    // 0x2111b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2111b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2111b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2111b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2111bc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2111BCu;
    {
        const bool branch_taken_0x2111bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2111C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2111BCu;
        // 0x2111c0: 0xa2420010  sb          $v0, 0x10($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2111bc) {
            ctx->pc = 0x211200u;
            goto label_211200;
        }
    }
    ctx->pc = 0x2111C4u;
    // 0x2111c4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x2111c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x2111c8: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x2111c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2111cc: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x2111ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x2111d0: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x2111d0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x2111d4: 0x0  nop
    ctx->pc = 0x2111d4u;
    // NOP
label_2111d8:
    // 0x2111d8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2111d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2111dc: 0x2a020400  slti        $v0, $s0, 0x400
    ctx->pc = 0x2111dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2111e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2111E0u;
    {
        const bool branch_taken_0x2111e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2111E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2111E0u;
        // 0x2111e4: 0x2301021  addu        $v0, $s1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2111e0) {
            ctx->pc = 0x211210u;
            goto label_211210;
        }
    }
    ctx->pc = 0x2111E8u;
    // 0x2111e8: 0x2502021  addu        $a0, $s2, $s0
    ctx->pc = 0x2111e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2111ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2111ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2111f0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2111F0u;
    {
        const bool branch_taken_0x2111f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2111F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2111F0u;
        // 0x2111f4: 0xa0830010  sb          $v1, 0x10($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2111f0) {
            ctx->pc = 0x2111D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2111d8;
        }
    }
    ctx->pc = 0x2111F8u;
    // 0x2111f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2111F8u;
    {
        const bool branch_taken_0x2111f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2111FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2111F8u;
        // 0x2111fc: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2111f8) {
            ctx->pc = 0x211214u;
            goto label_211214;
        }
    }
    ctx->pc = 0x211200u;
label_211200:
    // 0x211200: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x211200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x211204: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x211204u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211208: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x211208u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x21120c: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x21120cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
label_211210:
    // 0x211210: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x211210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_211214:
    // 0x211214: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x211214u;
    {
        const bool branch_taken_0x211214 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x211214) {
            ctx->pc = 0x211218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211214u;
            // 0x211218: 0xae56000c  sw          $s6, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211228u;
            goto label_211228;
        }
    }
    ctx->pc = 0x21121Cu;
    // 0x21121c: 0xa240040f  sb          $zero, 0x40F($s2)
    ctx->pc = 0x21121cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1039), (uint8_t)GPR_U32(ctx, 0));
    // 0x211220: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x211220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x211224: 0xae56000c  sw          $s6, 0xC($s2)
    ctx->pc = 0x211224u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 22));
label_211228:
    // 0x211228: 0x24a362c8  addiu       $v1, $a1, 0x62C8
    ctx->pc = 0x211228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 25288));
    // 0x21122c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21122cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211230: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x211230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211234: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x211234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x211238: 0x2694ce40  addiu       $s4, $s4, -0x31C0
    ctx->pc = 0x211238u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    // 0x21123c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x21123cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x211240: 0xc082908  jal         func_20A420
    ctx->pc = 0x211240u;
    SET_GPR_U32(ctx, 31, 0x211248u);
    ctx->pc = 0x211244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211240u;
    // 0x211244: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x211240u, 0x211248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211248u;
label_211248:
    // 0x211248: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x211248u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21124c: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x21124cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x211250: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x211250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211254: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x211254u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x211258: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x211258u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x21125c: 0x26a4d900  addiu       $a0, $s5, -0x2700
    ctx->pc = 0x21125cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957312));
    // 0x211260: 0x26e7c200  addiu       $a3, $s7, -0x3E00
    ctx->pc = 0x211260u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294951424));
    // 0x211264: 0x26080011  addiu       $t0, $s0, 0x11
    ctx->pc = 0x211264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 17));
    // 0x211268: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x211268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21126c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x21126cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x211270: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x211270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x211274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x211274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211278: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x211278u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21127c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x21127cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211280: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x211280u;
    SET_GPR_U32(ctx, 31, 0x211288u);
    ctx->pc = 0x211284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211280u;
    // 0x211284: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x211280u, 0x211288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211288u;
label_211288:
    // 0x211288: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x211288u;
    {
        const bool branch_taken_0x211288 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x21128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211288u;
        // 0x21128c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211288) {
            ctx->pc = 0x2112A8u;
            goto label_2112a8;
        }
    }
    ctx->pc = 0x211290u;
    // 0x211290: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211290u;
    SET_GPR_U32(ctx, 31, 0x211298u);
    ctx->pc = 0x211294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211290u;
    // 0x211294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211290u, 0x211298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211298u;
label_211298:
    // 0x211298: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211298u;
    SET_GPR_U32(ctx, 31, 0x2112A0u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211298u, 0x2112A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2112A0u;
label_2112a0:
    // 0x2112a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2112A0u;
    {
        const bool branch_taken_0x2112a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2112A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112A0u;
        // 0x2112a4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112a0) {
            ctx->pc = 0x2112E0u;
            goto label_2112e0;
        }
    }
    ctx->pc = 0x2112A8u;
label_2112a8:
    // 0x2112a8: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x2112a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x2112ac: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2112ACu;
    SET_GPR_U32(ctx, 31, 0x2112B4u);
    ctx->pc = 0x2112B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2112ACu;
    // 0x2112b0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2112ACu, 0x2112B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2112B4u;
label_2112b4:
    // 0x2112b4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2112B4u;
    {
        const bool branch_taken_0x2112b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2112b4) {
            ctx->pc = 0x2112CCu;
            goto label_2112cc;
        }
    }
    ctx->pc = 0x2112BCu;
    // 0x2112bc: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2112BCu;
    SET_GPR_U32(ctx, 31, 0x2112C4u);
    ctx->pc = 0x2112C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2112BCu;
    // 0x2112c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2112BCu, 0x2112C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2112C4u;
label_2112c4:
    // 0x2112c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2112C4u;
    {
        const bool branch_taken_0x2112c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2112C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112C4u;
        // 0x2112c8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112c4) {
            ctx->pc = 0x2112E0u;
            goto label_2112e0;
        }
    }
    ctx->pc = 0x2112CCu;
label_2112cc:
    // 0x2112cc: 0xc082918  jal         func_20A460
    ctx->pc = 0x2112CCu;
    SET_GPR_U32(ctx, 31, 0x2112D4u);
    ctx->pc = 0x2112D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2112CCu;
    // 0x2112d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x2112CCu, 0x2112D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2112D4u;
label_2112d4:
    // 0x2112d4: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2112D4u;
    SET_GPR_U32(ctx, 31, 0x2112DCu);
    ctx->pc = 0x2112D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2112D4u;
    // 0x2112d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2112D4u, 0x2112DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2112DCu;
label_2112dc:
    // 0x2112dc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2112dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2112e0:
    // 0x2112e0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x2112e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2112e4: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x2112e4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2112e8: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x2112e8u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2112ec: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x2112ecu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2112f0: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x2112f0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2112f4: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x2112f4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2112f8: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2112f8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2112fc: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x2112fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211300: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x211300u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211304: 0x3e00008  jr          $ra
    ctx->pc = 0x211304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211304u;
        // 0x211308: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21130Cu;
    // 0x21130c: 0x0  nop
    ctx->pc = 0x21130cu;
    // NOP
label_211310:
    // 0x211310: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x211310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x211314: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x211314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x211318: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x211318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x21131c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x21131cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211320: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x211320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x211324: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x211324u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211328: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x211328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x21132c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21132cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211330: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x211330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x211334: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x211334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x211338: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x211338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x21133c: 0x3c1e0046  lui         $fp, 0x46
    ctx->pc = 0x21133cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)70 << 16));
    // 0x211340: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x211340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x211344: 0x27d3c200  addiu       $s3, $fp, -0x3E00
    ctx->pc = 0x211344u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951424));
    // 0x211348: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x211348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x21134c: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x21134cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x211350: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x211350u;
    SET_GPR_U32(ctx, 31, 0x211358u);
    ctx->pc = 0x211354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211350u;
    // 0x211354: 0xffb10050  sd          $s1, 0x50($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x211350u, 0x211358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211358u;
label_211358:
    // 0x211358: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x211358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x21135c: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x21135cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x211360: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x211360u;
    {
        const bool branch_taken_0x211360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211360) {
            ctx->pc = 0x211364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211360u;
            // 0x211364: 0x92420000  lbu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211374u;
            goto label_211374;
        }
    }
    ctx->pc = 0x211368u;
    // 0x211368: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x211368u;
    SET_GPR_U32(ctx, 31, 0x211370u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x211368u, 0x211370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211370u;
label_211370:
    // 0x211370: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x211370u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_211374:
    // 0x211374: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x211374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211378: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x211378u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21137c: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x21137Cu;
    {
        const bool branch_taken_0x21137c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21137Cu;
        // 0x211380: 0xa2620050  sb          $v0, 0x50($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 80), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21137c) {
            ctx->pc = 0x2113C0u;
            goto label_2113c0;
        }
    }
    ctx->pc = 0x211384u;
    // 0x211384: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x211384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x211388: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x211388u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21138c: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x21138cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x211390: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x211390u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x211394: 0x0  nop
    ctx->pc = 0x211394u;
    // NOP
label_211398:
    // 0x211398: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x211398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x21139c: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x21139cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2113a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2113A0u;
    {
        const bool branch_taken_0x2113a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2113A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113A0u;
        // 0x2113a4: 0x2511021  addu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113a0) {
            ctx->pc = 0x2113D0u;
            goto label_2113d0;
        }
    }
    ctx->pc = 0x2113A8u;
    // 0x2113a8: 0x2712021  addu        $a0, $s3, $s1
    ctx->pc = 0x2113a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2113ac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2113acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2113b0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2113B0u;
    {
        const bool branch_taken_0x2113b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2113B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113B0u;
        // 0x2113b4: 0xa0830050  sb          $v1, 0x50($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 80), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113b0) {
            ctx->pc = 0x211398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211398;
        }
    }
    ctx->pc = 0x2113B8u;
    // 0x2113b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2113B8u;
    {
        const bool branch_taken_0x2113b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2113BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113B8u;
        // 0x2113bc: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113b8) {
            ctx->pc = 0x2113D4u;
            goto label_2113d4;
        }
    }
    ctx->pc = 0x2113C0u;
label_2113c0:
    // 0x2113c0: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x2113c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x2113c4: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x2113c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2113c8: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x2113c8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x2113cc: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x2113ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
label_2113d0:
    // 0x2113d0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x2113d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_2113d4:
    // 0x2113d4: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2113D4u;
    {
        const bool branch_taken_0x2113d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2113D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113D4u;
        // 0x2113d8: 0x24a362e0  addiu       $v1, $a1, 0x62E0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 25312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113d4) {
            ctx->pc = 0x2113E4u;
            goto label_2113e4;
        }
    }
    ctx->pc = 0x2113DCu;
    // 0x2113dc: 0xa260044f  sb          $zero, 0x44F($s3)
    ctx->pc = 0x2113dcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1103), (uint8_t)GPR_U32(ctx, 0));
    // 0x2113e0: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x2113e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_2113e4:
    // 0x2113e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2113e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2113e8: 0x6a040007  ldl         $a0, 0x7($s0)
    ctx->pc = 0x2113e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2113ec: 0x6e040000  ldr         $a0, 0x0($s0)
    ctx->pc = 0x2113ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2113f0: 0x6a05000f  ldl         $a1, 0xF($s0)
    ctx->pc = 0x2113f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2113f4: 0x6e050008  ldr         $a1, 0x8($s0)
    ctx->pc = 0x2113f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2113f8: 0x6a060017  ldl         $a2, 0x17($s0)
    ctx->pc = 0x2113f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2113fc: 0x6e060010  ldr         $a2, 0x10($s0)
    ctx->pc = 0x2113fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x211400: 0x6a07001f  ldl         $a3, 0x1F($s0)
    ctx->pc = 0x211400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x211404: 0x6e070018  ldr         $a3, 0x18($s0)
    ctx->pc = 0x211404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x211408: 0xb2640017  sdl         $a0, 0x17($s3)
    ctx->pc = 0x211408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21140c: 0xb6640010  sdr         $a0, 0x10($s3)
    ctx->pc = 0x21140cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211410: 0xb265001f  sdl         $a1, 0x1F($s3)
    ctx->pc = 0x211410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211414: 0xb6650018  sdr         $a1, 0x18($s3)
    ctx->pc = 0x211414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211418: 0xb2660027  sdl         $a2, 0x27($s3)
    ctx->pc = 0x211418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21141c: 0xb6660020  sdr         $a2, 0x20($s3)
    ctx->pc = 0x21141cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211420: 0xb267002f  sdl         $a3, 0x2F($s3)
    ctx->pc = 0x211420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211424: 0xb6670028  sdr         $a3, 0x28($s3)
    ctx->pc = 0x211424u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211428: 0x6a040027  ldl         $a0, 0x27($s0)
    ctx->pc = 0x211428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x21142c: 0x6e040020  ldr         $a0, 0x20($s0)
    ctx->pc = 0x21142cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x211430: 0x6a05002f  ldl         $a1, 0x2F($s0)
    ctx->pc = 0x211430u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x211434: 0x6e050028  ldr         $a1, 0x28($s0)
    ctx->pc = 0x211434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x211438: 0x6a060037  ldl         $a2, 0x37($s0)
    ctx->pc = 0x211438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x21143c: 0x6e060030  ldr         $a2, 0x30($s0)
    ctx->pc = 0x21143cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x211440: 0x6a07003f  ldl         $a3, 0x3F($s0)
    ctx->pc = 0x211440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x211444: 0x6e070038  ldr         $a3, 0x38($s0)
    ctx->pc = 0x211444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x211448: 0xb2640037  sdl         $a0, 0x37($s3)
    ctx->pc = 0x211448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21144c: 0xb6640030  sdr         $a0, 0x30($s3)
    ctx->pc = 0x21144cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211450: 0xb265003f  sdl         $a1, 0x3F($s3)
    ctx->pc = 0x211450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211454: 0xb6650038  sdr         $a1, 0x38($s3)
    ctx->pc = 0x211454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211458: 0xb2660047  sdl         $a2, 0x47($s3)
    ctx->pc = 0x211458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21145c: 0xb6660040  sdr         $a2, 0x40($s3)
    ctx->pc = 0x21145cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211460: 0xb267004f  sdl         $a3, 0x4F($s3)
    ctx->pc = 0x211460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211464: 0xb6670048  sdr         $a3, 0x48($s3)
    ctx->pc = 0x211464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x211468: 0x26b5ce40  addiu       $s5, $s5, -0x31C0
    ctx->pc = 0x211468u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294954560));
    // 0x21146c: 0xae77000c  sw          $s7, 0xC($s3)
    ctx->pc = 0x21146cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 23));
    // 0x211470: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x211470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211474: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x211474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x211478: 0x27d0c200  addiu       $s0, $fp, -0x3E00
    ctx->pc = 0x211478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951424));
    // 0x21147c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x21147cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x211480: 0xc082908  jal         func_20A420
    ctx->pc = 0x211480u;
    SET_GPR_U32(ctx, 31, 0x211488u);
    ctx->pc = 0x211484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211480u;
    // 0x211484: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x211480u, 0x211488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211488u;
label_211488:
    // 0x211488: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x211488u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21148c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21148cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211490: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x211490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211494: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x211494u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x211498: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x211498u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x21149c: 0x24050450  addiu       $a1, $zero, 0x450
    ctx->pc = 0x21149cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1104));
    // 0x2114a0: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x2114A0u;
    SET_GPR_U32(ctx, 31, 0x2114A8u);
    ctx->pc = 0x2114A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2114A0u;
    // 0x2114a4: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x2114A0u, 0x2114A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2114A8u;
label_2114a8:
    // 0x2114a8: 0x26c4d900  addiu       $a0, $s6, -0x2700
    ctx->pc = 0x2114a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957312));
    // 0x2114ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2114acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2114b0: 0x26280051  addiu       $t0, $s1, 0x51
    ctx->pc = 0x2114b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 81));
    // 0x2114b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2114b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2114b8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2114b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2114bc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x2114bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2114c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2114c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2114c4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x2114c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2114c8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2114c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2114cc: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x2114CCu;
    SET_GPR_U32(ctx, 31, 0x2114D4u);
    ctx->pc = 0x2114D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2114CCu;
    // 0x2114d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x2114CCu, 0x2114D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2114D4u;
label_2114d4:
    // 0x2114d4: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2114D4u;
    {
        const bool branch_taken_0x2114d4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2114D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2114D4u;
        // 0x2114d8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2114d4) {
            ctx->pc = 0x2114F4u;
            goto label_2114f4;
        }
    }
    ctx->pc = 0x2114DCu;
    // 0x2114dc: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2114DCu;
    SET_GPR_U32(ctx, 31, 0x2114E4u);
    ctx->pc = 0x2114E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2114DCu;
    // 0x2114e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2114DCu, 0x2114E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2114E4u;
label_2114e4:
    // 0x2114e4: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2114E4u;
    SET_GPR_U32(ctx, 31, 0x2114ECu);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2114E4u, 0x2114ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2114ECu;
label_2114ec:
    // 0x2114ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2114ECu;
    {
        const bool branch_taken_0x2114ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2114F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2114ECu;
        // 0x2114f0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2114ec) {
            ctx->pc = 0x21152Cu;
            goto label_21152c;
        }
    }
    ctx->pc = 0x2114F4u;
label_2114f4:
    // 0x2114f4: 0x2a21025  or          $v0, $s5, $v0
    ctx->pc = 0x2114f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x2114f8: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2114F8u;
    SET_GPR_U32(ctx, 31, 0x211500u);
    ctx->pc = 0x2114FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2114F8u;
    // 0x2114fc: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2114F8u, 0x211500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211500u;
label_211500:
    // 0x211500: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211500u;
    {
        const bool branch_taken_0x211500 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x211500) {
            ctx->pc = 0x211518u;
            goto label_211518;
        }
    }
    ctx->pc = 0x211508u;
    // 0x211508: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211508u;
    SET_GPR_U32(ctx, 31, 0x211510u);
    ctx->pc = 0x21150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211508u;
    // 0x21150c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211508u, 0x211510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211510u;
label_211510:
    // 0x211510: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211510u;
    {
        const bool branch_taken_0x211510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211510u;
        // 0x211514: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211510) {
            ctx->pc = 0x21152Cu;
            goto label_21152c;
        }
    }
    ctx->pc = 0x211518u;
label_211518:
    // 0x211518: 0xc082918  jal         func_20A460
    ctx->pc = 0x211518u;
    SET_GPR_U32(ctx, 31, 0x211520u);
    ctx->pc = 0x21151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211518u;
    // 0x21151c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x211518u, 0x211520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211520u;
label_211520:
    // 0x211520: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211520u;
    SET_GPR_U32(ctx, 31, 0x211528u);
    ctx->pc = 0x211524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211520u;
    // 0x211524: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211520u, 0x211528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211528u;
label_211528:
    // 0x211528: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x211528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_21152c:
    // 0x21152c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x21152cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x211530: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x211530u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x211534: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x211534u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x211538: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x211538u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21153c: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x21153cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211540: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x211540u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211544: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x211544u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x211548: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x211548u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21154c: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x21154cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211550: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x211550u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211554: 0x3e00008  jr          $ra
    ctx->pc = 0x211554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211554u;
        // 0x211558: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21155Cu;
    // 0x21155c: 0x0  nop
    ctx->pc = 0x21155cu;
    // NOP
label_211560:
    // 0x211560: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x211560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x211564: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x211564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x211568: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x211568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x21156c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21156cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211570: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x211570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x211574: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x211574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211578: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x211578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x21157c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x21157cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x211580: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x211580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x211584: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x211584u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x211588: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x211588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x21158c: 0x26d2c200  addiu       $s2, $s6, -0x3E00
    ctx->pc = 0x21158cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    // 0x211590: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x211590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x211594: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x211594u;
    SET_GPR_U32(ctx, 31, 0x21159Cu);
    ctx->pc = 0x211598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211594u;
    // 0x211598: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x211594u, 0x21159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21159Cu;
label_21159c:
    // 0x21159c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x21159cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x2115a0: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x2115a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x2115a4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2115A4u;
    {
        const bool branch_taken_0x2115a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2115a4) {
            ctx->pc = 0x2115A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2115A4u;
            // 0x2115a8: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2115B8u;
            goto label_2115b8;
        }
    }
    ctx->pc = 0x2115ACu;
    // 0x2115ac: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x2115ACu;
    SET_GPR_U32(ctx, 31, 0x2115B4u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x2115ACu, 0x2115B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2115B4u;
label_2115b4:
    // 0x2115b4: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2115b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_2115b8:
    // 0x2115b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2115b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115bc: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x2115bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2115c0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2115C0u;
    {
        const bool branch_taken_0x2115c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2115C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2115C0u;
        // 0x2115c4: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2115c0) {
            ctx->pc = 0x21160Cu;
            goto label_21160c;
        }
    }
    ctx->pc = 0x2115C8u;
    // 0x2115c8: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x2115c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x2115cc: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x2115ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2115d0: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x2115d0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x2115d4: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x2115d4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x2115d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2115d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2115dc: 0x0  nop
    ctx->pc = 0x2115dcu;
    // NOP
label_2115e0:
    // 0x2115e0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x2115e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2115e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2115E4u;
    {
        const bool branch_taken_0x2115e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2115E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2115E4u;
        // 0x2115e8: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2115e4) {
            ctx->pc = 0x21161Cu;
            goto label_21161c;
        }
    }
    ctx->pc = 0x2115ECu;
    // 0x2115ec: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x2115ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x2115f0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2115f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2115f4: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x2115f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x2115f8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2115f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x2115fc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2115FCu;
    {
        const bool branch_taken_0x2115fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2115fc) {
            ctx->pc = 0x211600u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2115FCu;
            // 0x211600: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2115E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2115e0;
        }
    }
    ctx->pc = 0x211604u;
    // 0x211604: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211604u;
    {
        const bool branch_taken_0x211604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211604u;
        // 0x211608: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211604) {
            ctx->pc = 0x211620u;
            goto label_211620;
        }
    }
    ctx->pc = 0x21160Cu;
label_21160c:
    // 0x21160c: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x21160cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x211610: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x211610u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211614: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x211614u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x211618: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x211618u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
label_21161c:
    // 0x21161c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x21161cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_211620:
    // 0x211620: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x211620u;
    {
        const bool branch_taken_0x211620 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211620) {
            ctx->pc = 0x211624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211620u;
            // 0x211624: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211628u;
            goto label_211628;
        }
    }
    ctx->pc = 0x211628u;
label_211628:
    // 0x211628: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x211628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21162c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21162cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211630: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x211630u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x211634: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x211634u;
    {
        const bool branch_taken_0x211634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211634u;
        // 0x211638: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211634) {
            ctx->pc = 0x21166Cu;
            goto label_21166c;
        }
    }
    ctx->pc = 0x21163Cu;
    // 0x21163c: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x21163cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x211640: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x211640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x211644: 0x0  nop
    ctx->pc = 0x211644u;
    // NOP
label_211648:
    // 0x211648: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x211648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x21164c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21164Cu;
    {
        const bool branch_taken_0x21164c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21164Cu;
        // 0x211650: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21164c) {
            ctx->pc = 0x21166Cu;
            goto label_21166c;
        }
    }
    ctx->pc = 0x211654u;
    // 0x211654: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x211654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x211658: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x211658u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21165c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x21165cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x211660: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x211660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x211664: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x211664u;
    {
        const bool branch_taken_0x211664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211664) {
            ctx->pc = 0x211668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211664u;
            // 0x211668: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211648u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211648;
        }
    }
    ctx->pc = 0x21166Cu;
label_21166c:
    // 0x21166c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x21166cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x211670: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x211670u;
    {
        const bool branch_taken_0x211670 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211670) {
            ctx->pc = 0x211674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211670u;
            // 0x211674: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211678u;
            goto label_211678;
        }
    }
    ctx->pc = 0x211678u;
label_211678:
    // 0x211678: 0x24e362f8  addiu       $v1, $a3, 0x62F8
    ctx->pc = 0x211678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 25336));
    // 0x21167c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211680: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x211680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x211684: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x211684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211688: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x211688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x21168c: 0x26d0c200  addiu       $s0, $s6, -0x3E00
    ctx->pc = 0x21168cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    // 0x211690: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x211690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x211694: 0xc082908  jal         func_20A420
    ctx->pc = 0x211694u;
    SET_GPR_U32(ctx, 31, 0x21169Cu);
    ctx->pc = 0x211698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211694u;
    // 0x211698: 0x2694ce40  addiu       $s4, $s4, -0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x211694u, 0x21169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21169Cu;
label_21169c:
    // 0x21169c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x21169cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2116a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2116a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2116a8: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x2116a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x2116ac: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2116acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x2116b0: 0x2405080c  addiu       $a1, $zero, 0x80C
    ctx->pc = 0x2116b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x2116b4: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x2116B4u;
    SET_GPR_U32(ctx, 31, 0x2116BCu);
    ctx->pc = 0x2116B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2116B4u;
    // 0x2116b8: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x2116B4u, 0x2116BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2116BCu;
label_2116bc:
    // 0x2116bc: 0x26a4d900  addiu       $a0, $s5, -0x2700
    ctx->pc = 0x2116bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957312));
    // 0x2116c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2116c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2116c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2116c8: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2116c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2116cc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2116ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2116d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2116d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116d4: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x2116d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x2116d8: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2116d8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116dc: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2116dcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2116e0: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x2116E0u;
    SET_GPR_U32(ctx, 31, 0x2116E8u);
    ctx->pc = 0x2116E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2116E0u;
    // 0x2116e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x2116E0u, 0x2116E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2116E8u;
label_2116e8:
    // 0x2116e8: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2116E8u;
    {
        const bool branch_taken_0x2116e8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2116ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116E8u;
        // 0x2116ec: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116e8) {
            ctx->pc = 0x211708u;
            goto label_211708;
        }
    }
    ctx->pc = 0x2116F0u;
    // 0x2116f0: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2116F0u;
    SET_GPR_U32(ctx, 31, 0x2116F8u);
    ctx->pc = 0x2116F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2116F0u;
    // 0x2116f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2116F0u, 0x2116F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2116F8u;
label_2116f8:
    // 0x2116f8: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2116F8u;
    SET_GPR_U32(ctx, 31, 0x211700u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2116F8u, 0x211700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211700u;
label_211700:
    // 0x211700: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x211700u;
    {
        const bool branch_taken_0x211700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211700u;
        // 0x211704: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211700) {
            ctx->pc = 0x211740u;
            goto label_211740;
        }
    }
    ctx->pc = 0x211708u;
label_211708:
    // 0x211708: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x211708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x21170c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x21170Cu;
    SET_GPR_U32(ctx, 31, 0x211714u);
    ctx->pc = 0x211710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21170Cu;
    // 0x211710: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x21170Cu, 0x211714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211714u;
label_211714:
    // 0x211714: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211714u;
    {
        const bool branch_taken_0x211714 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x211714) {
            ctx->pc = 0x21172Cu;
            goto label_21172c;
        }
    }
    ctx->pc = 0x21171Cu;
    // 0x21171c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x21171Cu;
    SET_GPR_U32(ctx, 31, 0x211724u);
    ctx->pc = 0x211720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21171Cu;
    // 0x211720: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x21171Cu, 0x211724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211724u;
label_211724:
    // 0x211724: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211724u;
    {
        const bool branch_taken_0x211724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211724u;
        // 0x211728: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211724) {
            ctx->pc = 0x211740u;
            goto label_211740;
        }
    }
    ctx->pc = 0x21172Cu;
label_21172c:
    // 0x21172c: 0xc082918  jal         func_20A460
    ctx->pc = 0x21172Cu;
    SET_GPR_U32(ctx, 31, 0x211734u);
    ctx->pc = 0x211730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21172Cu;
    // 0x211730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x21172Cu, 0x211734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211734u;
label_211734:
    // 0x211734: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211734u;
    SET_GPR_U32(ctx, 31, 0x21173Cu);
    ctx->pc = 0x211738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211734u;
    // 0x211738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211734u, 0x21173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21173Cu;
label_21173c:
    // 0x21173c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21173cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_211740:
    // 0x211740: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x211740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x211744: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x211744u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x211748: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x211748u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21174c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x21174cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211750: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x211750u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x211754: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x211754u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211758: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x211758u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21175c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x21175cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211760: 0x3e00008  jr          $ra
    ctx->pc = 0x211760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211760u;
        // 0x211764: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211768u;
label_211768:
    // 0x211768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x211768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21176c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21176cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x211770: 0xc084196  jal         func_210658
    ctx->pc = 0x211770u;
    SET_GPR_U32(ctx, 31, 0x211778u);
    ctx->pc = 0x211774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211770u;
    // 0x211774: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210658u;
    goto label_210658;
    ctx->pc = 0x211778u;
label_211778:
    // 0x211778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x211778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21177c: 0x3e00008  jr          $ra
    ctx->pc = 0x21177Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21177Cu;
        // 0x211780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21177Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211784u;
    // 0x211784: 0x0  nop
    ctx->pc = 0x211784u;
    // NOP
label_211788:
    // 0x211788: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x211788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x21178c: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x21178cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x211790: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x211790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x211794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x211794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211798: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x211798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x21179c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x21179cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2117a0: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2117a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x2117a4: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x2117a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2117a8: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2117a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x2117ac: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x2117acu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x2117b0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2117b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x2117b4: 0x26d0c200  addiu       $s0, $s6, -0x3E00
    ctx->pc = 0x2117b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    // 0x2117b8: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x2117b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x2117bc: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x2117BCu;
    SET_GPR_U32(ctx, 31, 0x2117C4u);
    ctx->pc = 0x2117C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2117BCu;
    // 0x2117c0: 0xffb20060  sd          $s2, 0x60($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x2117BCu, 0x2117C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2117C4u;
label_2117c4:
    // 0x2117c4: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x2117c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x2117c8: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x2117c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x2117cc: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2117CCu;
    {
        const bool branch_taken_0x2117cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2117cc) {
            ctx->pc = 0x2117D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2117CCu;
            // 0x2117d0: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2117E0u;
            goto label_2117e0;
        }
    }
    ctx->pc = 0x2117D4u;
    // 0x2117d4: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x2117D4u;
    SET_GPR_U32(ctx, 31, 0x2117DCu);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x2117D4u, 0x2117DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2117DCu;
label_2117dc:
    // 0x2117dc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x2117dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_2117e0:
    // 0x2117e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2117e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2117e4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x2117e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2117e8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2117E8u;
    {
        const bool branch_taken_0x2117e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2117ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2117E8u;
        // 0x2117ec: 0xa2020014  sb          $v0, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2117e8) {
            ctx->pc = 0x211834u;
            goto label_211834;
        }
    }
    ctx->pc = 0x2117F0u;
    // 0x2117f0: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x2117f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x2117f4: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x2117f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2117f8: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x2117f8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x2117fc: 0x3c130046  lui         $s3, 0x46
    ctx->pc = 0x2117fcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
    // 0x211800: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x211800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x211804: 0x0  nop
    ctx->pc = 0x211804u;
    // NOP
label_211808:
    // 0x211808: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x211808u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x21180c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x21180Cu;
    {
        const bool branch_taken_0x21180c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21180Cu;
        // 0x211810: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21180c) {
            ctx->pc = 0x211844u;
            goto label_211844;
        }
    }
    ctx->pc = 0x211814u;
    // 0x211814: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x211814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x211818: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x211818u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21181c: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x21181cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x211820: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x211820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x211824: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x211824u;
    {
        const bool branch_taken_0x211824 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211824) {
            ctx->pc = 0x211828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211824u;
            // 0x211828: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211808;
        }
    }
    ctx->pc = 0x21182Cu;
    // 0x21182c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21182Cu;
    {
        const bool branch_taken_0x21182c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21182Cu;
        // 0x211830: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21182c) {
            ctx->pc = 0x211848u;
            goto label_211848;
        }
    }
    ctx->pc = 0x211834u;
label_211834:
    // 0x211834: 0x3c060037  lui         $a2, 0x37
    ctx->pc = 0x211834u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55 << 16));
    // 0x211838: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x211838u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x21183c: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x21183cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x211840: 0x3c130046  lui         $s3, 0x46
    ctx->pc = 0x211840u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)70 << 16));
label_211844:
    // 0x211844: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x211844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_211848:
    // 0x211848: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x211848u;
    {
        const bool branch_taken_0x211848 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211848) {
            ctx->pc = 0x21184Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211848u;
            // 0x21184c: 0xa2000413  sb          $zero, 0x413($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211850u;
            goto label_211850;
        }
    }
    ctx->pc = 0x211850u;
label_211850:
    // 0x211850: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x211850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x211854: 0x24c36310  addiu       $v1, $a2, 0x6310
    ctx->pc = 0x211854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 25360));
    // 0x211858: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x211858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21185c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x21185cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211860: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x211860u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x211864: 0x2673ce40  addiu       $s3, $s3, -0x31C0
    ctx->pc = 0x211864u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294954560));
    // 0x211868: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x211868u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x21186c: 0xc082908  jal         func_20A420
    ctx->pc = 0x21186Cu;
    SET_GPR_U32(ctx, 31, 0x211874u);
    ctx->pc = 0x211870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21186Cu;
    // 0x211870: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x21186Cu, 0x211874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211874u;
label_211874:
    // 0x211874: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x211874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211878: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x211878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x21187c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x21187cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211880: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x211880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x211884: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x211884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x211888: 0x2684d900  addiu       $a0, $s4, -0x2700
    ctx->pc = 0x211888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294957312));
    // 0x21188c: 0x26c7c200  addiu       $a3, $s6, -0x3E00
    ctx->pc = 0x21188cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    // 0x211890: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x211890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x211894: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x211894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x211898: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x211898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21189c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21189cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2118a0: 0x24080414  addiu       $t0, $zero, 0x414
    ctx->pc = 0x2118a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1044));
    // 0x2118a4: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2118a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2118a8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x2118a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2118ac: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x2118ACu;
    SET_GPR_U32(ctx, 31, 0x2118B4u);
    ctx->pc = 0x2118B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2118ACu;
    // 0x2118b0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x2118ACu, 0x2118B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2118B4u;
label_2118b4:
    // 0x2118b4: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2118B4u;
    {
        const bool branch_taken_0x2118b4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2118B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118B4u;
        // 0x2118b8: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118b4) {
            ctx->pc = 0x2118D4u;
            goto label_2118d4;
        }
    }
    ctx->pc = 0x2118BCu;
    // 0x2118bc: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2118BCu;
    SET_GPR_U32(ctx, 31, 0x2118C4u);
    ctx->pc = 0x2118C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2118BCu;
    // 0x2118c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2118BCu, 0x2118C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2118C4u;
label_2118c4:
    // 0x2118c4: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2118C4u;
    SET_GPR_U32(ctx, 31, 0x2118CCu);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2118C4u, 0x2118CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2118CCu;
label_2118cc:
    // 0x2118cc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2118CCu;
    {
        const bool branch_taken_0x2118cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118CCu;
        // 0x2118d0: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118cc) {
            ctx->pc = 0x21190Cu;
            goto label_21190c;
        }
    }
    ctx->pc = 0x2118D4u;
label_2118d4:
    // 0x2118d4: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x2118d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x2118d8: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x2118D8u;
    SET_GPR_U32(ctx, 31, 0x2118E0u);
    ctx->pc = 0x2118DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2118D8u;
    // 0x2118dc: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x2118D8u, 0x2118E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2118E0u;
label_2118e0:
    // 0x2118e0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2118E0u;
    {
        const bool branch_taken_0x2118e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2118e0) {
            ctx->pc = 0x2118F8u;
            goto label_2118f8;
        }
    }
    ctx->pc = 0x2118E8u;
    // 0x2118e8: 0xc08290c  jal         func_20A430
    ctx->pc = 0x2118E8u;
    SET_GPR_U32(ctx, 31, 0x2118F0u);
    ctx->pc = 0x2118ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2118E8u;
    // 0x2118ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x2118E8u, 0x2118F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2118F0u;
label_2118f0:
    // 0x2118f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2118F0u;
    {
        const bool branch_taken_0x2118f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2118F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118F0u;
        // 0x2118f4: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118f0) {
            ctx->pc = 0x21190Cu;
            goto label_21190c;
        }
    }
    ctx->pc = 0x2118F8u;
label_2118f8:
    // 0x2118f8: 0xc082918  jal         func_20A460
    ctx->pc = 0x2118F8u;
    SET_GPR_U32(ctx, 31, 0x211900u);
    ctx->pc = 0x2118FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2118F8u;
    // 0x2118fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x2118F8u, 0x211900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211900u;
label_211900:
    // 0x211900: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211900u;
    SET_GPR_U32(ctx, 31, 0x211908u);
    ctx->pc = 0x211904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211900u;
    // 0x211904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211900u, 0x211908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211908u;
label_211908:
    // 0x211908: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x211908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_21190c:
    // 0x21190c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x21190cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x211910: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x211910u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x211914: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x211914u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211918: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x211918u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21191c: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x21191cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x211920: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x211920u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211924: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x211924u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211928: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x211928u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21192c: 0x3e00008  jr          $ra
    ctx->pc = 0x21192Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21192Cu;
        // 0x211930: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21192Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211934u;
    // 0x211934: 0x0  nop
    ctx->pc = 0x211934u;
    // NOP
label_211938:
    // 0x211938: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x211938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x21193c: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x21193cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x211940: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x211940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x211944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x211944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211948: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x211948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x21194c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x21194cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211950: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x211950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x211954: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x211954u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211958: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x211958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x21195c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21195cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211960: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x211960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x211964: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x211964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211968: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x211968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x21196c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x21196cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x211970: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x211970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x211974: 0x3c1e0046  lui         $fp, 0x46
    ctx->pc = 0x211974u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)70 << 16));
    // 0x211978: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x211978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x21197c: 0x27d2c200  addiu       $s2, $fp, -0x3E00
    ctx->pc = 0x21197cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951424));
    // 0x211980: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x211980u;
    SET_GPR_U32(ctx, 31, 0x211988u);
    ctx->pc = 0x211984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211980u;
    // 0x211984: 0xffb40080  sd          $s4, 0x80($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x211980u, 0x211988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211988u;
label_211988:
    // 0x211988: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x211988u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x21198c: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x21198cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x211990: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x211990u;
    {
        const bool branch_taken_0x211990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211990) {
            ctx->pc = 0x211994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211990u;
            // 0x211994: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119A4u;
            goto label_2119a4;
        }
    }
    ctx->pc = 0x211998u;
    // 0x211998: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x211998u;
    SET_GPR_U32(ctx, 31, 0x2119A0u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x211998u, 0x2119A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2119A0u;
label_2119a0:
    // 0x2119a0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x2119a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_2119a4:
    // 0x2119a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2119a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2119a8: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x2119a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x2119ac: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2119ACu;
    {
        const bool branch_taken_0x2119ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2119B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119ACu;
        // 0x2119b0: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119ac) {
            ctx->pc = 0x2119ECu;
            goto label_2119ec;
        }
    }
    ctx->pc = 0x2119B4u;
    // 0x2119b4: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x2119b4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x2119b8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2119b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2119bc: 0x0  nop
    ctx->pc = 0x2119bcu;
    // NOP
label_2119c0:
    // 0x2119c0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x2119c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2119c4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2119C4u;
    {
        const bool branch_taken_0x2119c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2119C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119C4u;
        // 0x2119c8: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119c4) {
            ctx->pc = 0x2119F0u;
            goto label_2119f0;
        }
    }
    ctx->pc = 0x2119CCu;
    // 0x2119cc: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x2119ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x2119d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2119d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2119d4: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x2119d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x2119d8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2119d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x2119dc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2119DCu;
    {
        const bool branch_taken_0x2119dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2119dc) {
            ctx->pc = 0x2119E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2119DCu;
            // 0x2119e0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2119c0;
        }
    }
    ctx->pc = 0x2119E4u;
    // 0x2119e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2119E4u;
    {
        const bool branch_taken_0x2119e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2119E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119E4u;
        // 0x2119e8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119e4) {
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x2119ECu;
label_2119ec:
    // 0x2119ec: 0x2a270401  slti        $a3, $s1, 0x401
    ctx->pc = 0x2119ecu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1025) ? 1 : 0);
label_2119f0:
    // 0x2119f0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x2119f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_2119f4:
    // 0x2119f4: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2119F4u;
    {
        const bool branch_taken_0x2119f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2119f4) {
            ctx->pc = 0x2119F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2119F4u;
            // 0x2119f8: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119FCu;
            goto label_2119fc;
        }
    }
    ctx->pc = 0x2119FCu;
label_2119fc:
    // 0x2119fc: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x2119fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x211a00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x211a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211a04: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x211a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x211a08: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x211A08u;
    {
        const bool branch_taken_0x211a08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A08u;
        // 0x211a0c: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a08) {
            ctx->pc = 0x211A3Cu;
            goto label_211a3c;
        }
    }
    ctx->pc = 0x211A10u;
    // 0x211a10: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x211a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x211a14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x211a14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_211a18:
    // 0x211a18: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x211a18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x211a1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x211A1Cu;
    {
        const bool branch_taken_0x211a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A1Cu;
        // 0x211a20: 0x2651021  addu        $v0, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a1c) {
            ctx->pc = 0x211A3Cu;
            goto label_211a3c;
        }
    }
    ctx->pc = 0x211A24u;
    // 0x211a24: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x211a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x211a28: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x211a28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x211a2c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x211a2cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x211a30: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x211a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x211a34: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x211A34u;
    {
        const bool branch_taken_0x211a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211a34) {
            ctx->pc = 0x211A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211A34u;
            // 0x211a38: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211a18;
        }
    }
    ctx->pc = 0x211A3Cu;
label_211a3c:
    // 0x211a3c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x211a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x211a40: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x211A40u;
    {
        const bool branch_taken_0x211a40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211a40) {
            ctx->pc = 0x211A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211A40u;
            // 0x211a44: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211A48u;
            goto label_211a48;
        }
    }
    ctx->pc = 0x211A48u;
label_211a48:
    // 0x211a48: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x211A48u;
    {
        const bool branch_taken_0x211a48 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x211a48) {
            ctx->pc = 0x211A60u;
            goto label_211a60;
        }
    }
    ctx->pc = 0x211A50u;
    // 0x211a50: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211A50u;
    SET_GPR_U32(ctx, 31, 0x211A58u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211A50u, 0x211A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211A58u;
label_211a58:
    // 0x211a58: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x211A58u;
    {
        const bool branch_taken_0x211a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A58u;
        // 0x211a5c: 0x2402fff9  addiu       $v0, $zero, -0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a58) {
            ctx->pc = 0x211B88u;
            goto label_211b88;
        }
    }
    ctx->pc = 0x211A60u;
label_211a60:
    // 0x211a60: 0x1a200011  blez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x211A60u;
    {
        const bool branch_taken_0x211a60 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x211A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A60u;
        // 0x211a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211a60) {
            ctx->pc = 0x211AA8u;
            goto label_211aa8;
        }
    }
    ctx->pc = 0x211A68u;
    // 0x211a68: 0x2646080c  addiu       $a2, $s2, 0x80C
    ctx->pc = 0x211a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 2060));
    // 0x211a6c: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x211a6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x211a70: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x211a70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211a74: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x211a74u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x211a78: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x211a78u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x211a7c: 0x0  nop
    ctx->pc = 0x211a7cu;
    // NOP
label_211a80:
    // 0x211a80: 0x2c51021  addu        $v0, $s6, $a1
    ctx->pc = 0x211a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 5)));
    // 0x211a84: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x211a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x211a88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x211a88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x211a8c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x211a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x211a90: 0xb1102a  slt         $v0, $a1, $s1
    ctx->pc = 0x211a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x211a94: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x211a94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x211a98: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x211A98u;
    {
        const bool branch_taken_0x211a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211a98) {
            ctx->pc = 0x211A80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211a80;
        }
    }
    ctx->pc = 0x211AA0u;
    // 0x211aa0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211AA0u;
    {
        const bool branch_taken_0x211aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211AA0u;
        // 0x211aa4: 0xae510c10  sw          $s1, 0xC10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211aa0) {
            ctx->pc = 0x211ABCu;
            goto label_211abc;
        }
    }
    ctx->pc = 0x211AA8u;
label_211aa8:
    // 0x211aa8: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x211aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x211aac: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x211aacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211ab0: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x211ab0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x211ab4: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x211ab4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x211ab8: 0xae510c10  sw          $s1, 0xC10($s2)
    ctx->pc = 0x211ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3088), GPR_U32(ctx, 17));
label_211abc:
    // 0x211abc: 0x24e36328  addiu       $v1, $a3, 0x6328
    ctx->pc = 0x211abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 25384));
    // 0x211ac0: 0xae570c0c  sw          $s7, 0xC0C($s2)
    ctx->pc = 0x211ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3084), GPR_U32(ctx, 23));
    // 0x211ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x211ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211ac8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x211ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211acc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x211accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x211ad0: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x211ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x211ad4: 0x27d0c200  addiu       $s0, $fp, -0x3E00
    ctx->pc = 0x211ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951424));
    // 0x211ad8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x211ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x211adc: 0xc082908  jal         func_20A420
    ctx->pc = 0x211ADCu;
    SET_GPR_U32(ctx, 31, 0x211AE4u);
    ctx->pc = 0x211AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211ADCu;
    // 0x211ae0: 0x2694ce40  addiu       $s4, $s4, -0x31C0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x211ADCu, 0x211AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211AE4u;
label_211ae4:
    // 0x211ae4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x211ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211ae8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x211ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211aec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x211aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211af0: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x211af0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x211af4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x211af4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x211af8: 0x24050c14  addiu       $a1, $zero, 0xC14
    ctx->pc = 0x211af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x211afc: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x211AFCu;
    SET_GPR_U32(ctx, 31, 0x211B04u);
    ctx->pc = 0x211B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211AFCu;
    // 0x211b00: 0xae510000  sw          $s1, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x211AFCu, 0x211B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B04u;
label_211b04:
    // 0x211b04: 0x26a4d900  addiu       $a0, $s5, -0x2700
    ctx->pc = 0x211b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957312));
    // 0x211b08: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x211b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211b0c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x211b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x211b10: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x211b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x211b14: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x211b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x211b18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x211b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211b1c: 0x24080c14  addiu       $t0, $zero, 0xC14
    ctx->pc = 0x211b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3092));
    // 0x211b20: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x211b20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211b24: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x211b24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211b28: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x211B28u;
    SET_GPR_U32(ctx, 31, 0x211B30u);
    ctx->pc = 0x211B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B28u;
    // 0x211b2c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x211B28u, 0x211B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B30u;
label_211b30:
    // 0x211b30: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x211B30u;
    {
        const bool branch_taken_0x211b30 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x211B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B30u;
        // 0x211b34: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b30) {
            ctx->pc = 0x211B50u;
            goto label_211b50;
        }
    }
    ctx->pc = 0x211B38u;
    // 0x211b38: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211B38u;
    SET_GPR_U32(ctx, 31, 0x211B40u);
    ctx->pc = 0x211B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B38u;
    // 0x211b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211B38u, 0x211B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B40u;
label_211b40:
    // 0x211b40: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211B40u;
    SET_GPR_U32(ctx, 31, 0x211B48u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211B40u, 0x211B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B48u;
label_211b48:
    // 0x211b48: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x211B48u;
    {
        const bool branch_taken_0x211b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B48u;
        // 0x211b4c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b48) {
            ctx->pc = 0x211B88u;
            goto label_211b88;
        }
    }
    ctx->pc = 0x211B50u;
label_211b50:
    // 0x211b50: 0x2821025  or          $v0, $s4, $v0
    ctx->pc = 0x211b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 2));
    // 0x211b54: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211B54u;
    SET_GPR_U32(ctx, 31, 0x211B5Cu);
    ctx->pc = 0x211B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B54u;
    // 0x211b58: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211B54u, 0x211B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B5Cu;
label_211b5c:
    // 0x211b5c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211B5Cu;
    {
        const bool branch_taken_0x211b5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x211b5c) {
            ctx->pc = 0x211B74u;
            goto label_211b74;
        }
    }
    ctx->pc = 0x211B64u;
    // 0x211b64: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211B64u;
    SET_GPR_U32(ctx, 31, 0x211B6Cu);
    ctx->pc = 0x211B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B64u;
    // 0x211b68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211B64u, 0x211B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B6Cu;
label_211b6c:
    // 0x211b6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211B6Cu;
    {
        const bool branch_taken_0x211b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211B6Cu;
        // 0x211b70: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211b6c) {
            ctx->pc = 0x211B88u;
            goto label_211b88;
        }
    }
    ctx->pc = 0x211B74u;
label_211b74:
    // 0x211b74: 0xc082918  jal         func_20A460
    ctx->pc = 0x211B74u;
    SET_GPR_U32(ctx, 31, 0x211B7Cu);
    ctx->pc = 0x211B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B74u;
    // 0x211b78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x211B74u, 0x211B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B7Cu;
label_211b7c:
    // 0x211b7c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211B7Cu;
    SET_GPR_U32(ctx, 31, 0x211B84u);
    ctx->pc = 0x211B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211B7Cu;
    // 0x211b80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211B7Cu, 0x211B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211B84u;
label_211b84:
    // 0x211b84: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x211b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_211b88:
    // 0x211b88: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x211b88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x211b8c: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x211b8cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x211b90: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x211b90u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x211b94: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x211b94u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x211b98: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x211b98u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211b9c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x211b9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211ba0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x211ba0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x211ba4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x211ba4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211ba8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x211ba8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211bac: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x211bacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x211BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BB0u;
        // 0x211bb4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211BB8u;
label_211bb8:
    // 0x211bb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x211bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x211bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x211bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x211bc0: 0xc084196  jal         func_210658
    ctx->pc = 0x211BC0u;
    SET_GPR_U32(ctx, 31, 0x211BC8u);
    ctx->pc = 0x211BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211BC0u;
    // 0x211bc4: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210658u;
    goto label_210658;
    ctx->pc = 0x211BC8u;
label_211bc8:
    // 0x211bc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x211bc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x211BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211BCCu;
        // 0x211bd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211BD4u;
    // 0x211bd4: 0x0  nop
    ctx->pc = 0x211bd4u;
    // NOP
label_211bd8:
    // 0x211bd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x211bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x211bdc: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x211bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x211be0: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x211be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x211be4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x211be4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211be8: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x211be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x211bec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x211becu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211bf0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x211bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x211bf4: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x211bf4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x211bf8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x211bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x211bfc: 0x2691c200  addiu       $s1, $s4, -0x3E00
    ctx->pc = 0x211bfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4294951424));
    // 0x211c00: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x211c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x211c04: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x211c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x211c08: 0xc083ab2  jal         func_20EAC8
    ctx->pc = 0x211C08u;
    SET_GPR_U32(ctx, 31, 0x211C10u);
    ctx->pc = 0x211C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C08u;
    // 0x211c0c: 0xffb20060  sd          $s2, 0x60($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EAC8u, 0x211C08u, 0x211C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C10u;
label_211c10:
    // 0x211c10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x211c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c14: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x211C14u;
    SET_GPR_U32(ctx, 31, 0x211C1Cu);
    ctx->pc = 0x211C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C14u;
    // 0x211c18: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x211C14u, 0x211C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C1Cu;
label_211c1c:
    // 0x211c1c: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x211c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x211c20: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x211c20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x211c24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211C24u;
    {
        const bool branch_taken_0x211c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x211c24) {
            ctx->pc = 0x211C40u;
            goto label_211c40;
        }
    }
    ctx->pc = 0x211C2Cu;
    // 0x211c2c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x211C2Cu;
    {
        const bool branch_taken_0x211c2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x211c2c) {
            ctx->pc = 0x211C40u;
            goto label_211c40;
        }
    }
    ctx->pc = 0x211C34u;
    // 0x211c34: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x211c34u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x211c38: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x211C38u;
    {
        const bool branch_taken_0x211c38 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x211C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C38u;
        // 0x211c3c: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c38) {
            ctx->pc = 0x211C50u;
            goto label_211c50;
        }
    }
    ctx->pc = 0x211C40u;
label_211c40:
    // 0x211c40: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211C40u;
    SET_GPR_U32(ctx, 31, 0x211C48u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211C40u, 0x211C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C48u;
label_211c48:
    // 0x211c48: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x211C48u;
    {
        const bool branch_taken_0x211c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211C48u;
        // 0x211c4c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211c48) {
            ctx->pc = 0x211DECu;
            goto label_211dec;
        }
    }
    ctx->pc = 0x211C50u;
label_211c50:
    // 0x211c50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211c54: 0x2442d700  addiu       $v0, $v0, -0x2900
    ctx->pc = 0x211c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956800));
    // 0x211c58: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x211c58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x211c5c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x211c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x211c60: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x211c60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x211c64: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x211c64u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x211c68: 0xfe330010  sd          $s3, 0x10($s1)
    ctx->pc = 0x211c68u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 19));
    // 0x211c6c: 0xae350018  sw          $s5, 0x18($s1)
    ctx->pc = 0x211c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 21));
    // 0x211c70: 0x24636340  addiu       $v1, $v1, 0x6340
    ctx->pc = 0x211c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25408));
    // 0x211c74: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x211c74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x211c78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x211c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211c7c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x211c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211c80: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x211c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x211c84: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x211c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x211c88: 0x32508000  andi        $s0, $s2, 0x8000
    ctx->pc = 0x211c88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32768);
    // 0x211c8c: 0xc082908  jal         func_20A420
    ctx->pc = 0x211C8Cu;
    SET_GPR_U32(ctx, 31, 0x211C94u);
    ctx->pc = 0x211C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211C8Cu;
    // 0x211c90: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x211C8Cu, 0x211C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211C94u;
label_211c94:
    // 0x211c94: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x211c94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211c98: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x211c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x211c9c: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x211c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211ca0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x211ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x211ca4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x211ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x211ca8: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x211CA8u;
    {
        const bool branch_taken_0x211ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CA8u;
        // 0x211cac: 0xae93c200  sw          $s3, -0x3E00($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294951424), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ca8) {
            ctx->pc = 0x211D40u;
            goto label_211d40;
        }
    }
    ctx->pc = 0x211CB0u;
    // 0x211cb0: 0x3c150034  lui         $s5, 0x34
    ctx->pc = 0x211cb0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)52 << 16));
    // 0x211cb4: 0xc082918  jal         func_20A460
    ctx->pc = 0x211CB4u;
    SET_GPR_U32(ctx, 31, 0x211CBCu);
    ctx->pc = 0x211CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211CB4u;
    // 0x211cb8: 0x8ea44584  lw          $a0, 0x4584($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x211CB4u, 0x211CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211CBCu;
label_211cbc:
    // 0x211cbc: 0x3c070034  lui         $a3, 0x34
    ctx->pc = 0x211cbcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)52 << 16));
    // 0x211cc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x211cc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211cc4: 0x8ce344f0  lw          $v1, 0x44F0($a3)
    ctx->pc = 0x211cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3444F0u));
    // 0x211cc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x211cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211ccc: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x211CCCu;
    {
        const bool branch_taken_0x211ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x211CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CCCu;
        // 0x211cd0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ccc) {
            ctx->pc = 0x211CF0u;
            goto label_211cf0;
        }
    }
    ctx->pc = 0x211CD4u;
    // 0x211cd4: 0x8e83c200  lw          $v1, -0x3E00($s4)
    ctx->pc = 0x211cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951424)));
    // 0x211cd8: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x211cd8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x211cdc: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x211cdcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x211ce0: 0x31023  negu        $v0, $v1
    ctx->pc = 0x211ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x211ce4: 0xace344f0  sw          $v1, 0x44F0($a3)
    ctx->pc = 0x211ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 17648), GPR_U32(ctx, 3));
    // 0x211ce8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x211CE8u;
    {
        const bool branch_taken_0x211ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211CE8u;
        // 0x211cec: 0xae82c200  sw          $v0, -0x3E00($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4294951424), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ce8) {
            ctx->pc = 0x211D30u;
            goto label_211d30;
        }
    }
    ctx->pc = 0x211CF0u;
label_211cf0:
    // 0x211cf0: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x211cf0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x211cf4: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x211cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x211cf8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x211cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_211cfc:
    // 0x211cfc: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x211cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x211d00: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x211D00u;
    {
        const bool branch_taken_0x211d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D00u;
        // 0x211d04: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d00) {
            ctx->pc = 0x211D30u;
            goto label_211d30;
        }
    }
    ctx->pc = 0x211D08u;
    // 0x211d08: 0x24e344f0  addiu       $v1, $a3, 0x44F0
    ctx->pc = 0x211d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 17648));
    // 0x211d0c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x211d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x211d10: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x211d10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x211d14: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x211d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x211d18: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x211D18u;
    {
        const bool branch_taken_0x211d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x211D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D18u;
        // 0x211d1c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d18) {
            ctx->pc = 0x211CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211cfc;
        }
    }
    ctx->pc = 0x211D20u;
    // 0x211d20: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x211d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x211d24: 0x21823  negu        $v1, $v0
    ctx->pc = 0x211d24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x211d28: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x211d28u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x211d2c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x211d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_211d30:
    // 0x211d30: 0xc082910  jal         func_20A440
    ctx->pc = 0x211D30u;
    SET_GPR_U32(ctx, 31, 0x211D38u);
    ctx->pc = 0x211D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211D30u;
    // 0x211d34: 0x8ea44584  lw          $a0, 0x4584($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 17796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A440u, 0x211D30u, 0x211D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D38u;
label_211d38:
    // 0x211d38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x211D38u;
    {
        const bool branch_taken_0x211d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D38u;
        // 0x211d3c: 0x2610ce40  addiu       $s0, $s0, -0x31C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d38) {
            ctx->pc = 0x211D50u;
            goto label_211d50;
        }
    }
    ctx->pc = 0x211D40u;
label_211d40:
    // 0x211d40: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x211d40u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x211d44: 0x3c100046  lui         $s0, 0x46
    ctx->pc = 0x211d44u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)70 << 16));
    // 0x211d48: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x211d48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d4c: 0x2610ce40  addiu       $s0, $s0, -0x31C0
    ctx->pc = 0x211d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954560));
label_211d50:
    // 0x211d50: 0x26c4d900  addiu       $a0, $s6, -0x2700
    ctx->pc = 0x211d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957312));
    // 0x211d54: 0x2687c200  addiu       $a3, $s4, -0x3E00
    ctx->pc = 0x211d54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294951424));
    // 0x211d58: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x211d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x211d5c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x211d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x211d60: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x211d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x211d64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x211d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d68: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x211d68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x211d6c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x211d6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211d70: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x211d70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211d74: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x211D74u;
    SET_GPR_U32(ctx, 31, 0x211D7Cu);
    ctx->pc = 0x211D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211D74u;
    // 0x211d78: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x211D74u, 0x211D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D7Cu;
label_211d7c:
    // 0x211d7c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x211D7Cu;
    {
        const bool branch_taken_0x211d7c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x211D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D7Cu;
        // 0x211d80: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d7c) {
            ctx->pc = 0x211D9Cu;
            goto label_211d9c;
        }
    }
    ctx->pc = 0x211D84u;
    // 0x211d84: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211D84u;
    SET_GPR_U32(ctx, 31, 0x211D8Cu);
    ctx->pc = 0x211D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211D84u;
    // 0x211d88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211D84u, 0x211D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D8Cu;
label_211d8c:
    // 0x211d8c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211D8Cu;
    SET_GPR_U32(ctx, 31, 0x211D94u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211D8Cu, 0x211D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211D94u;
label_211d94:
    // 0x211d94: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x211D94u;
    {
        const bool branch_taken_0x211d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211D94u;
        // 0x211d98: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211d94) {
            ctx->pc = 0x211DECu;
            goto label_211dec;
        }
    }
    ctx->pc = 0x211D9Cu;
label_211d9c:
    // 0x211d9c: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x211d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x211da0: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211DA0u;
    SET_GPR_U32(ctx, 31, 0x211DA8u);
    ctx->pc = 0x211DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211DA0u;
    // 0x211da4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211DA0u, 0x211DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211DA8u;
label_211da8:
    // 0x211da8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211DA8u;
    {
        const bool branch_taken_0x211da8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x211da8) {
            ctx->pc = 0x211DC0u;
            goto label_211dc0;
        }
    }
    ctx->pc = 0x211DB0u;
    // 0x211db0: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211DB0u;
    SET_GPR_U32(ctx, 31, 0x211DB8u);
    ctx->pc = 0x211DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211DB0u;
    // 0x211db4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211DB0u, 0x211DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211DB8u;
label_211db8:
    // 0x211db8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x211DB8u;
    {
        const bool branch_taken_0x211db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DB8u;
        // 0x211dbc: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211db8) {
            ctx->pc = 0x211DECu;
            goto label_211dec;
        }
    }
    ctx->pc = 0x211DC0u;
label_211dc0:
    // 0x211dc0: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x211DC0u;
    {
        const bool branch_taken_0x211dc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x211dc0) {
            ctx->pc = 0x211DD8u;
            goto label_211dd8;
        }
    }
    ctx->pc = 0x211DC8u;
    // 0x211dc8: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211DC8u;
    SET_GPR_U32(ctx, 31, 0x211DD0u);
    ctx->pc = 0x211DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211DC8u;
    // 0x211dcc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211DC8u, 0x211DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211DD0u;
label_211dd0:
    // 0x211dd0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211DD0u;
    {
        const bool branch_taken_0x211dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211DD0u;
        // 0x211dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211dd0) {
            ctx->pc = 0x211DECu;
            goto label_211dec;
        }
    }
    ctx->pc = 0x211DD8u;
label_211dd8:
    // 0x211dd8: 0xc082918  jal         func_20A460
    ctx->pc = 0x211DD8u;
    SET_GPR_U32(ctx, 31, 0x211DE0u);
    ctx->pc = 0x211DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211DD8u;
    // 0x211ddc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x211DD8u, 0x211DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211DE0u;
label_211de0:
    // 0x211de0: 0xc08290c  jal         func_20A430
    ctx->pc = 0x211DE0u;
    SET_GPR_U32(ctx, 31, 0x211DE8u);
    ctx->pc = 0x211DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211DE0u;
    // 0x211de4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x211DE0u, 0x211DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211DE8u;
label_211de8:
    // 0x211de8: 0xdfa20030  ld          $v0, 0x30($sp)
    ctx->pc = 0x211de8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_211dec:
    // 0x211dec: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x211decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x211df0: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x211df0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x211df4: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x211df4u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x211df8: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x211df8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x211dfc: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x211dfcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x211e00: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x211e00u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x211e04: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x211e04u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x211e08: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x211e08u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x211e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x211E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E0Cu;
        // 0x211e10: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211E14u;
    // 0x211e14: 0x0  nop
    ctx->pc = 0x211e14u;
    // NOP
label_211e18:
    // 0x211e18: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x211e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x211e1c: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x211e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x211e20: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x211e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x211e24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x211e24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e28: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x211e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x211e2c: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x211e2cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e30: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x211e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x211e34: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x211e34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e38: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x211e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x211e3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x211e3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e40: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x211e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x211e44: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x211e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e48: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x211e48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x211e4c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x211e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x211e50: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x211e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x211e54: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x211e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x211e58: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x211e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x211e5c: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x211E5Cu;
    SET_GPR_U32(ctx, 31, 0x211E64u);
    ctx->pc = 0x211E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211E5Cu;
    // 0x211e60: 0xafa80034  sw          $t0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x211E5Cu, 0x211E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211E64u;
label_211e64:
    // 0x211e64: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x211e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x211e68: 0x2451c200  addiu       $s1, $v0, -0x3E00
    ctx->pc = 0x211e68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951424));
    // 0x211e6c: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x211e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x211e70: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x211e70u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x211e74: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x211E74u;
    {
        const bool branch_taken_0x211e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211e74) {
            ctx->pc = 0x211E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211E74u;
            // 0x211e78: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211E88u;
            goto label_211e88;
        }
    }
    ctx->pc = 0x211E7Cu;
    // 0x211e7c: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x211E7Cu;
    SET_GPR_U32(ctx, 31, 0x211E84u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x211E7Cu, 0x211E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211E84u;
label_211e84:
    // 0x211e84: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x211e84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_211e88:
    // 0x211e88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x211e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211e8c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x211e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x211e90: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x211E90u;
    {
        const bool branch_taken_0x211e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x211E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211E90u;
        // 0x211e94: 0xa222000c  sb          $v0, 0xC($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211e90) {
            ctx->pc = 0x211ECCu;
            goto label_211ecc;
        }
    }
    ctx->pc = 0x211E98u;
    // 0x211e98: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x211e98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
    // 0x211e9c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x211e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_211ea0:
    // 0x211ea0: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x211ea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x211ea4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211EA4u;
    {
        const bool branch_taken_0x211ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EA4u;
        // 0x211ea8: 0x2651021  addu        $v0, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ea4) {
            ctx->pc = 0x211ED0u;
            goto label_211ed0;
        }
    }
    ctx->pc = 0x211EACu;
    // 0x211eac: 0x2252021  addu        $a0, $s1, $a1
    ctx->pc = 0x211eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x211eb0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x211eb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x211eb4: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x211eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x211eb8: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x211eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x211ebc: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x211EBCu;
    {
        const bool branch_taken_0x211ebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x211ebc) {
            ctx->pc = 0x211EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211EBCu;
            // 0x211ec0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211ea0;
        }
    }
    ctx->pc = 0x211EC4u;
    // 0x211ec4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211EC4u;
    {
        const bool branch_taken_0x211ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EC4u;
        // 0x211ec8: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ec4) {
            ctx->pc = 0x211ED4u;
            goto label_211ed4;
        }
    }
    ctx->pc = 0x211ECCu;
label_211ecc:
    // 0x211ecc: 0x2e060401  sltiu       $a2, $s0, 0x401
    ctx->pc = 0x211eccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
label_211ed0:
    // 0x211ed0: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x211ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_211ed4:
    // 0x211ed4: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x211ED4u;
    {
        const bool branch_taken_0x211ed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211ed4) {
            ctx->pc = 0x211ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211ED4u;
            // 0x211ed8: 0xa220040b  sb          $zero, 0x40B($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211EDCu;
            goto label_211edc;
        }
    }
    ctx->pc = 0x211EDCu;
label_211edc:
    // 0x211edc: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x211EDCu;
    {
        const bool branch_taken_0x211edc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EDCu;
        // 0x211ee0: 0x2fc20401  sltiu       $v0, $fp, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211edc) {
            ctx->pc = 0x211F18u;
            goto label_211f18;
        }
    }
    ctx->pc = 0x211EE4u;
    // 0x211ee4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x211EE4u;
    {
        const bool branch_taken_0x211ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211EE4u;
        // 0x211ee8: 0x24024601  addiu       $v0, $zero, 0x4601 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ee4) {
            ctx->pc = 0x211F18u;
            goto label_211f18;
        }
    }
    ctx->pc = 0x211EECu;
    // 0x211eec: 0x16a2000e  bne         $s5, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x211EECu;
    {
        const bool branch_taken_0x211eec = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x211eec) {
            ctx->pc = 0x211F28u;
            goto label_211f28;
        }
    }
    ctx->pc = 0x211EF4u;
    // 0x211ef4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x211ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x211ef8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x211EF8u;
    {
        const bool branch_taken_0x211ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211ef8) {
            ctx->pc = 0x211EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211EF8u;
            // 0x211efc: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211F10u;
            goto label_211f10;
        }
    }
    ctx->pc = 0x211F00u;
    // 0x211f00: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211F00u;
    SET_GPR_U32(ctx, 31, 0x211F08u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211F00u, 0x211F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211F08u;
label_211f08:
    // 0x211f08: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x211F08u;
    {
        const bool branch_taken_0x211f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F08u;
        // 0x211f0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f08) {
            ctx->pc = 0x212090u;
            goto label_212090;
        }
    }
    ctx->pc = 0x211F10u;
label_211f10:
    // 0x211f10: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211F10u;
    {
        const bool branch_taken_0x211f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211f10) {
            ctx->pc = 0x211F28u;
            goto label_211f28;
        }
    }
    ctx->pc = 0x211F18u;
label_211f18:
    // 0x211f18: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x211F18u;
    SET_GPR_U32(ctx, 31, 0x211F20u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x211F18u, 0x211F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211F20u;
label_211f20:
    // 0x211f20: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x211F20u;
    {
        const bool branch_taken_0x211f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F20u;
        // 0x211f24: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f20) {
            ctx->pc = 0x212090u;
            goto label_212090;
        }
    }
    ctx->pc = 0x211F28u;
label_211f28:
    // 0x211f28: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x211F28u;
    {
        const bool branch_taken_0x211f28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F28u;
        // 0x211f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f28) {
            ctx->pc = 0x211F70u;
            goto label_211f70;
        }
    }
    ctx->pc = 0x211F30u;
    // 0x211f30: 0x2626040c  addiu       $a2, $s1, 0x40C
    ctx->pc = 0x211f30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1036));
    // 0x211f34: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x211f34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x211f38: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x211f38u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211f3c: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x211f3cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x211f40: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x211f40u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x211f44: 0x0  nop
    ctx->pc = 0x211f44u;
    // NOP
label_211f48:
    // 0x211f48: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x211f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x211f4c: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x211f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x211f50: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x211f50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x211f54: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x211f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x211f58: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x211f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x211f5c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x211f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x211f60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x211F60u;
    {
        const bool branch_taken_0x211f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211f60) {
            ctx->pc = 0x211F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_211f48;
        }
    }
    ctx->pc = 0x211F68u;
    // 0x211f68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x211F68u;
    {
        const bool branch_taken_0x211f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F68u;
        // 0x211f6c: 0xae300810  sw          $s0, 0x810($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2064), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f68) {
            ctx->pc = 0x211F84u;
            goto label_211f84;
        }
    }
    ctx->pc = 0x211F70u;
label_211f70:
    // 0x211f70: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x211f70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x211f74: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x211f74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x211f78: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x211f78u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x211f7c: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x211f7cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x211f80: 0xae300810  sw          $s0, 0x810($s1)
    ctx->pc = 0x211f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2064), GPR_U32(ctx, 16));
label_211f84:
    // 0x211f84: 0x24e36358  addiu       $v1, $a3, 0x6358
    ctx->pc = 0x211f84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 25432));
    // 0x211f88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x211f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x211f8c: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x211f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x211f90: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x211f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x211f94: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x211f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x211f98: 0xae35080c  sw          $s5, 0x80C($s1)
    ctx->pc = 0x211f98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2060), GPR_U32(ctx, 21));
    // 0x211f9c: 0xc082908  jal         func_20A420
    ctx->pc = 0x211F9Cu;
    SET_GPR_U32(ctx, 31, 0x211FA4u);
    ctx->pc = 0x211FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211F9Cu;
    // 0x211fa0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x211F9Cu, 0x211FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211FA4u;
label_211fa4:
    // 0x211fa4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x211fa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211fa8: 0xae3e0818  sw          $fp, 0x818($s1)
    ctx->pc = 0x211fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2072), GPR_U32(ctx, 30));
    // 0x211fac: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x211facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x211fb0: 0xae330004  sw          $s3, 0x4($s1)
    ctx->pc = 0x211fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
    // 0x211fb4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x211fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x211fb8: 0x24034601  addiu       $v1, $zero, 0x4601
    ctx->pc = 0x211fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17921));
    // 0x211fbc: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x211fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x211fc0: 0xae340000  sw          $s4, 0x0($s1)
    ctx->pc = 0x211fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
    // 0x211fc4: 0x16a3000a  bne         $s5, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x211FC4u;
    {
        const bool branch_taken_0x211fc4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 3));
        ctx->pc = 0x211FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FC4u;
        // 0x211fc8: 0xae220814  sw          $v0, 0x814($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2068), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fc4) {
            ctx->pc = 0x211FF0u;
            goto label_211ff0;
        }
    }
    ctx->pc = 0x211FCCu;
    // 0x211fcc: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x211fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x211fd0: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x211fd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x211fd4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x211fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x211fd8: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x211fd8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x211fdc: 0x2812  mflo        $a1
    ctx->pc = 0x211fdcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x211fe0: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x211FE0u;
    SET_GPR_U32(ctx, 31, 0x211FE8u);
    ctx->pc = 0x211FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211FE0u;
    // 0x211fe4: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x211FE0u, 0x211FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211FE8u;
label_211fe8:
    // 0x211fe8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x211FE8u;
    {
        const bool branch_taken_0x211fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FE8u;
        // 0x211fec: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fe8) {
            ctx->pc = 0x211FF8u;
            goto label_211ff8;
        }
    }
    ctx->pc = 0x211FF0u;
label_211ff0:
    // 0x211ff0: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x211ff0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x211ff4: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x211ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
label_211ff8:
    // 0x211ff8: 0x2405081c  addiu       $a1, $zero, 0x81C
    ctx->pc = 0x211ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x211ffc: 0x2450c200  addiu       $s0, $v0, -0x3E00
    ctx->pc = 0x211ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951424));
    // 0x212000: 0x26d2ce40  addiu       $s2, $s6, -0x31C0
    ctx->pc = 0x212000u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294954560));
    // 0x212004: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x212004u;
    SET_GPR_U32(ctx, 31, 0x21200Cu);
    ctx->pc = 0x212008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212004u;
    // 0x212008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x212004u, 0x21200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21200Cu;
label_21200c:
    // 0x21200c: 0x26e4d900  addiu       $a0, $s7, -0x2700
    ctx->pc = 0x21200cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957312));
    // 0x212010: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x212010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212014: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x212014u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212018: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x212018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21201c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21201cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x212020: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x212020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212024: 0x2408081c  addiu       $t0, $zero, 0x81C
    ctx->pc = 0x212024u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2076));
    // 0x212028: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x212028u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21202c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x21202cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212030: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x212030u;
    SET_GPR_U32(ctx, 31, 0x212038u);
    ctx->pc = 0x212034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212030u;
    // 0x212034: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x212030u, 0x212038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212038u;
label_212038:
    // 0x212038: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x212038u;
    {
        const bool branch_taken_0x212038 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x21203Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212038u;
        // 0x21203c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212038) {
            ctx->pc = 0x212058u;
            goto label_212058;
        }
    }
    ctx->pc = 0x212040u;
    // 0x212040: 0xc08290c  jal         func_20A430
    ctx->pc = 0x212040u;
    SET_GPR_U32(ctx, 31, 0x212048u);
    ctx->pc = 0x212044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212040u;
    // 0x212044: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x212040u, 0x212048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212048u;
label_212048:
    // 0x212048: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x212048u;
    SET_GPR_U32(ctx, 31, 0x212050u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x212048u, 0x212050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212050u;
label_212050:
    // 0x212050: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x212050u;
    {
        const bool branch_taken_0x212050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212050u;
        // 0x212054: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212050) {
            ctx->pc = 0x212090u;
            goto label_212090;
        }
    }
    ctx->pc = 0x212058u;
label_212058:
    // 0x212058: 0x2421025  or          $v0, $s2, $v0
    ctx->pc = 0x212058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x21205c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x21205Cu;
    SET_GPR_U32(ctx, 31, 0x212064u);
    ctx->pc = 0x212060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21205Cu;
    // 0x212060: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x21205Cu, 0x212064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212064u;
label_212064:
    // 0x212064: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212064u;
    {
        const bool branch_taken_0x212064 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x212064) {
            ctx->pc = 0x21207Cu;
            goto label_21207c;
        }
    }
    ctx->pc = 0x21206Cu;
    // 0x21206c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x21206Cu;
    SET_GPR_U32(ctx, 31, 0x212074u);
    ctx->pc = 0x212070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21206Cu;
    // 0x212070: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x21206Cu, 0x212074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212074u;
label_212074:
    // 0x212074: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212074u;
    {
        const bool branch_taken_0x212074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212074u;
        // 0x212078: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212074) {
            ctx->pc = 0x212090u;
            goto label_212090;
        }
    }
    ctx->pc = 0x21207Cu;
label_21207c:
    // 0x21207c: 0xc082918  jal         func_20A460
    ctx->pc = 0x21207Cu;
    SET_GPR_U32(ctx, 31, 0x212084u);
    ctx->pc = 0x212080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21207Cu;
    // 0x212080: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x21207Cu, 0x212084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212084u;
label_212084:
    // 0x212084: 0xc08290c  jal         func_20A430
    ctx->pc = 0x212084u;
    SET_GPR_U32(ctx, 31, 0x21208Cu);
    ctx->pc = 0x212088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212084u;
    // 0x212088: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x212084u, 0x21208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21208Cu;
label_21208c:
    // 0x21208c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21208cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_212090:
    // 0x212090: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x212090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x212094: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x212094u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212098: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x212098u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21209c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x21209cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2120a0: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x2120a0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2120a4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x2120a4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2120a8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x2120a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2120ac: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2120acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2120b0: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x2120b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2120b4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2120b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2120b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2120B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2120BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2120B8u;
        // 0x2120bc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2120B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2120C0u;
label_2120c0:
    // 0x2120c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2120c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2120c4: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2120c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x2120c8: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x2120c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x2120cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2120ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120d0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x2120d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x2120d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2120d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120d8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x2120d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x2120dc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x2120dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2120e0: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x2120e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x2120e4: 0x3c160046  lui         $s6, 0x46
    ctx->pc = 0x2120e4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)70 << 16));
    // 0x2120e8: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x2120e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x2120ec: 0x26d2c200  addiu       $s2, $s6, -0x3E00
    ctx->pc = 0x2120ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    // 0x2120f0: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2120f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x2120f4: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x2120F4u;
    SET_GPR_U32(ctx, 31, 0x2120FCu);
    ctx->pc = 0x2120F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2120F4u;
    // 0x2120f8: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x2120F4u, 0x2120FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2120FCu;
label_2120fc:
    // 0x2120fc: 0x3c020034  lui         $v0, 0x34
    ctx->pc = 0x2120fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)52 << 16));
    // 0x212100: 0x8c434574  lw          $v1, 0x4574($v0)
    ctx->pc = 0x212100u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x344574u));
    // 0x212104: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x212104u;
    {
        const bool branch_taken_0x212104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x212104) {
            ctx->pc = 0x212108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212104u;
            // 0x212108: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212118u;
            goto label_212118;
        }
    }
    ctx->pc = 0x21210Cu;
    // 0x21210c: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x21210Cu;
    SET_GPR_U32(ctx, 31, 0x212114u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x21210Cu, 0x212114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212114u;
label_212114:
    // 0x212114: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x212114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_212118:
    // 0x212118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x212118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21211c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x21211cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x212120: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x212120u;
    {
        const bool branch_taken_0x212120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x212124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212120u;
        // 0x212124: 0xa242000c  sb          $v0, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212120) {
            ctx->pc = 0x21216Cu;
            goto label_21216c;
        }
    }
    ctx->pc = 0x212128u;
    // 0x212128: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x212128u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x21212c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x21212cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x212130: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x212130u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x212134: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x212134u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x212138: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x212138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x21213c: 0x0  nop
    ctx->pc = 0x21213cu;
    // NOP
label_212140:
    // 0x212140: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x212140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x212144: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x212144u;
    {
        const bool branch_taken_0x212144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212144u;
        // 0x212148: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212144) {
            ctx->pc = 0x21217Cu;
            goto label_21217c;
        }
    }
    ctx->pc = 0x21214Cu;
    // 0x21214c: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x21214cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x212150: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x212150u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x212154: 0xa083000c  sb          $v1, 0xC($a0)
    ctx->pc = 0x212154u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x212158: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x212158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x21215c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x21215Cu;
    {
        const bool branch_taken_0x21215c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21215c) {
            ctx->pc = 0x212160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21215Cu;
            // 0x212160: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212140;
        }
    }
    ctx->pc = 0x212164u;
    // 0x212164: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212164u;
    {
        const bool branch_taken_0x212164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212164u;
        // 0x212168: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212164) {
            ctx->pc = 0x212180u;
            goto label_212180;
        }
    }
    ctx->pc = 0x21216Cu;
label_21216c:
    // 0x21216c: 0x3c070037  lui         $a3, 0x37
    ctx->pc = 0x21216cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)55 << 16));
    // 0x212170: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x212170u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x212174: 0x3c150046  lui         $s5, 0x46
    ctx->pc = 0x212174u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)70 << 16));
    // 0x212178: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x212178u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
label_21217c:
    // 0x21217c: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x21217cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_212180:
    // 0x212180: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x212180u;
    {
        const bool branch_taken_0x212180 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x212180) {
            ctx->pc = 0x212184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212180u;
            // 0x212184: 0xa240040b  sb          $zero, 0x40B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1035), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212188u;
            goto label_212188;
        }
    }
    ctx->pc = 0x212188u;
label_212188:
    // 0x212188: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x212188u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21218c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21218cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212190: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x212190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x212194: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x212194u;
    {
        const bool branch_taken_0x212194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x212198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212194u;
        // 0x212198: 0xa242040c  sb          $v0, 0x40C($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1036), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212194) {
            ctx->pc = 0x2121CCu;
            goto label_2121cc;
        }
    }
    ctx->pc = 0x21219Cu;
    // 0x21219c: 0x2646040c  addiu       $a2, $s2, 0x40C
    ctx->pc = 0x21219cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1036));
    // 0x2121a0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2121a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2121a4: 0x0  nop
    ctx->pc = 0x2121a4u;
    // NOP
label_2121a8:
    // 0x2121a8: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x2121a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x2121ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2121ACu;
    {
        const bool branch_taken_0x2121ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2121B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121ACu;
        // 0x2121b0: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2121ac) {
            ctx->pc = 0x2121CCu;
            goto label_2121cc;
        }
    }
    ctx->pc = 0x2121B4u;
    // 0x2121b4: 0xc52021  addu        $a0, $a2, $a1
    ctx->pc = 0x2121b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2121b8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2121b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2121bc: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2121bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2121c0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2121c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x2121c4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2121C4u;
    {
        const bool branch_taken_0x2121c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2121c4) {
            ctx->pc = 0x2121C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2121C4u;
            // 0x2121c8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2121A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2121a8;
        }
    }
    ctx->pc = 0x2121CCu;
label_2121cc:
    // 0x2121cc: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x2121ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x2121d0: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2121D0u;
    {
        const bool branch_taken_0x2121d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2121d0) {
            ctx->pc = 0x2121D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2121D0u;
            // 0x2121d4: 0xa240080b  sb          $zero, 0x80B($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 2059), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2121D8u;
            goto label_2121d8;
        }
    }
    ctx->pc = 0x2121D8u;
label_2121d8:
    // 0x2121d8: 0x24e26370  addiu       $v0, $a3, 0x6370
    ctx->pc = 0x2121d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 25456));
    // 0x2121dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2121dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2121e0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x2121e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x2121e4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2121e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2121e8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2121e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2121ec: 0x2690ce40  addiu       $s0, $s4, -0x31C0
    ctx->pc = 0x2121ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    // 0x2121f0: 0xc082908  jal         func_20A420
    ctx->pc = 0x2121F0u;
    SET_GPR_U32(ctx, 31, 0x2121F8u);
    ctx->pc = 0x2121F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2121F0u;
    // 0x2121f4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x2121F0u, 0x2121F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2121F8u;
label_2121f8:
    // 0x2121f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2121f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121fc: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x2121fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x212200: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x212200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212204: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x212204u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x212208: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x212208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x21220c: 0x26a4d900  addiu       $a0, $s5, -0x2700
    ctx->pc = 0x21220cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294957312));
    // 0x212210: 0x26c7c200  addiu       $a3, $s6, -0x3E00
    ctx->pc = 0x212210u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 22), 4294951424));
    // 0x212214: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x212214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x212218: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x212218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21221c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21221cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212220: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x212220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x212224: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x212224u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x212228: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x212228u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21222c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x21222cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212230: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x212230u;
    SET_GPR_U32(ctx, 31, 0x212238u);
    ctx->pc = 0x212234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212230u;
    // 0x212234: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x212230u, 0x212238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212238u;
label_212238:
    // 0x212238: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x212238u;
    {
        const bool branch_taken_0x212238 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x21223Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212238u;
        // 0x21223c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212238) {
            ctx->pc = 0x212258u;
            goto label_212258;
        }
    }
    ctx->pc = 0x212240u;
    // 0x212240: 0xc08290c  jal         func_20A430
    ctx->pc = 0x212240u;
    SET_GPR_U32(ctx, 31, 0x212248u);
    ctx->pc = 0x212244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212240u;
    // 0x212244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x212240u, 0x212248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212248u;
label_212248:
    // 0x212248: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x212248u;
    SET_GPR_U32(ctx, 31, 0x212250u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x212248u, 0x212250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212250u;
label_212250:
    // 0x212250: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x212250u;
    {
        const bool branch_taken_0x212250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212250u;
        // 0x212254: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212250) {
            ctx->pc = 0x212290u;
            goto label_212290;
        }
    }
    ctx->pc = 0x212258u;
label_212258:
    // 0x212258: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x212258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x21225c: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x21225Cu;
    SET_GPR_U32(ctx, 31, 0x212264u);
    ctx->pc = 0x212260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21225Cu;
    // 0x212260: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x21225Cu, 0x212264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212264u;
label_212264:
    // 0x212264: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x212264u;
    {
        const bool branch_taken_0x212264 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x212264) {
            ctx->pc = 0x21227Cu;
            goto label_21227c;
        }
    }
    ctx->pc = 0x21226Cu;
    // 0x21226c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x21226Cu;
    SET_GPR_U32(ctx, 31, 0x212274u);
    ctx->pc = 0x212270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21226Cu;
    // 0x212270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x21226Cu, 0x212274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212274u;
label_212274:
    // 0x212274: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212274u;
    {
        const bool branch_taken_0x212274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212274u;
        // 0x212278: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212274) {
            ctx->pc = 0x212290u;
            goto label_212290;
        }
    }
    ctx->pc = 0x21227Cu;
label_21227c:
    // 0x21227c: 0xc082918  jal         func_20A460
    ctx->pc = 0x21227Cu;
    SET_GPR_U32(ctx, 31, 0x212284u);
    ctx->pc = 0x212280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21227Cu;
    // 0x212280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x21227Cu, 0x212284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212284u;
label_212284:
    // 0x212284: 0xc08290c  jal         func_20A430
    ctx->pc = 0x212284u;
    SET_GPR_U32(ctx, 31, 0x21228Cu);
    ctx->pc = 0x212288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212284u;
    // 0x212288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x212284u, 0x21228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21228Cu;
label_21228c:
    // 0x21228c: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x21228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_212290:
    // 0x212290: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x212290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x212294: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x212294u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x212298: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x212298u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21229c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x21229cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2122a0: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x2122a0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2122a4: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x2122a4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2122a8: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x2122a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2122ac: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x2122acu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2122b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2122B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2122B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2122B0u;
        // 0x2122b4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2122B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2122B8u;
label_2122b8:
    // 0x2122b8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2122b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2122bc: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x2122bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x2122c0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x2122c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x2122c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2122c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122c8: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x2122c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x2122cc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2122ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122d0: 0xffbe00c0  sd          $fp, 0xC0($sp)
    ctx->pc = 0x2122d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 30));
    // 0x2122d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2122d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2122d8: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x2122d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x2122dc: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x2122dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2122e0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x2122e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x2122e4: 0x3c1e0046  lui         $fp, 0x46
    ctx->pc = 0x2122e4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)70 << 16));
    // 0x2122e8: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x2122e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x2122ec: 0x27d2c200  addiu       $s2, $fp, -0x3E00
    ctx->pc = 0x2122ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951424));
    // 0x2122f0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x2122f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x2122f4: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x2122f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x2122f8: 0xc083bd2  jal         func_20EF48
    ctx->pc = 0x2122F8u;
    SET_GPR_U32(ctx, 31, 0x212300u);
    ctx->pc = 0x2122FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2122F8u;
    // 0x2122fc: 0xffb30070  sd          $s3, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF48u, 0x2122F8u, 0x212300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212300u;
label_212300:
    // 0x212300: 0x3c030034  lui         $v1, 0x34
    ctx->pc = 0x212300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52 << 16));
    // 0x212304: 0x8c624574  lw          $v0, 0x4574($v1)
    ctx->pc = 0x212304u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x344574u));
    // 0x212308: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x212308u;
    {
        const bool branch_taken_0x212308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x212308) {
            ctx->pc = 0x21230Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212308u;
            // 0x21230c: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21231Cu;
            goto label_21231c;
        }
    }
    ctx->pc = 0x212310u;
    // 0x212310: 0xc083c1c  jal         func_20F070
    ctx->pc = 0x212310u;
    SET_GPR_U32(ctx, 31, 0x212318u);
    ctx->pc = 0x20F070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F070u, 0x212310u, 0x212318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212318u;
label_212318:
    // 0x212318: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x212318u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_21231c:
    // 0x21231c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21231cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212320: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x212320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x212324: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x212324u;
    {
        const bool branch_taken_0x212324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x212328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212324u;
        // 0x212328: 0xa2420014  sb          $v0, 0x14($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 20), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212324) {
            ctx->pc = 0x212374u;
            goto label_212374;
        }
    }
    ctx->pc = 0x21232Cu;
    // 0x21232c: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x21232cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x212330: 0x3c160037  lui         $s6, 0x37
    ctx->pc = 0x212330u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)55 << 16));
    // 0x212334: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x212334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x212338: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x212338u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x21233c: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x21233cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
    // 0x212340: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x212340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x212344: 0x0  nop
    ctx->pc = 0x212344u;
    // NOP
label_212348:
    // 0x212348: 0x28a20400  slti        $v0, $a1, 0x400
    ctx->pc = 0x212348u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x21234c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x21234Cu;
    {
        const bool branch_taken_0x21234c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21234Cu;
        // 0x212350: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21234c) {
            ctx->pc = 0x212388u;
            goto label_212388;
        }
    }
    ctx->pc = 0x212354u;
    // 0x212354: 0x2452021  addu        $a0, $s2, $a1
    ctx->pc = 0x212354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x212358: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x212358u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21235c: 0xa0830014  sb          $v1, 0x14($a0)
    ctx->pc = 0x21235cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x212360: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x212360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x212364: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x212364u;
    {
        const bool branch_taken_0x212364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x212364) {
            ctx->pc = 0x212368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212364u;
            // 0x212368: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212348;
        }
    }
    ctx->pc = 0x21236Cu;
    // 0x21236c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21236Cu;
    {
        const bool branch_taken_0x21236c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21236Cu;
        // 0x212370: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21236c) {
            ctx->pc = 0x21238Cu;
            goto label_21238c;
        }
    }
    ctx->pc = 0x212374u;
label_212374:
    // 0x212374: 0x2e060400  sltiu       $a2, $s0, 0x400
    ctx->pc = 0x212374u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1024) ? 1 : 0);
    // 0x212378: 0x3c160037  lui         $s6, 0x37
    ctx->pc = 0x212378u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)55 << 16));
    // 0x21237c: 0x27b30030  addiu       $s3, $sp, 0x30
    ctx->pc = 0x21237cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x212380: 0x3c170046  lui         $s7, 0x46
    ctx->pc = 0x212380u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)70 << 16));
    // 0x212384: 0x3c140046  lui         $s4, 0x46
    ctx->pc = 0x212384u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)70 << 16));
label_212388:
    // 0x212388: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x212388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_21238c:
    // 0x21238c: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x21238Cu;
    {
        const bool branch_taken_0x21238c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x21238c) {
            ctx->pc = 0x212390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21238Cu;
            // 0x212390: 0xa2400413  sb          $zero, 0x413($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 1043), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212394u;
            goto label_212394;
        }
    }
    ctx->pc = 0x212394u;
label_212394:
    // 0x212394: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x212394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x212398: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x212398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21239c: 0x46800a  movz        $s0, $v0, $a2
    ctx->pc = 0x21239cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x2123a0: 0xae550010  sw          $s5, 0x10($s2)
    ctx->pc = 0x2123a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 21));
    // 0x2123a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2123a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2123a8: 0xc0835be  jal         func_20D6F8
    ctx->pc = 0x2123A8u;
    SET_GPR_U32(ctx, 31, 0x2123B0u);
    ctx->pc = 0x2123ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2123A8u;
    // 0x2123ac: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20D6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D6F8u, 0x2123A8u, 0x2123B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2123B0u;
label_2123b0:
    // 0x2123b0: 0x2690ce40  addiu       $s0, $s4, -0x31C0
    ctx->pc = 0x2123b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294954560));
    // 0x2123b4: 0x26c36388  addiu       $v1, $s6, 0x6388
    ctx->pc = 0x2123b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 25480));
    // 0x2123b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2123b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2123bc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2123bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x2123c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2123c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2123c4: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x2123c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x2123c8: 0xc082908  jal         func_20A420
    ctx->pc = 0x2123C8u;
    SET_GPR_U32(ctx, 31, 0x2123D0u);
    ctx->pc = 0x2123CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2123C8u;
    // 0x2123cc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A420u, 0x2123C8u, 0x2123D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2123D0u;
label_2123d0:
    // 0x2123d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2123d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2123d4: 0xae530004  sw          $s3, 0x4($s2)
    ctx->pc = 0x2123d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 19));
    // 0x2123d8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2123d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2123dc: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x2123dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x2123e0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x2123e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x2123e4: 0x26e4d900  addiu       $a0, $s7, -0x2700
    ctx->pc = 0x2123e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294957312));
    // 0x2123e8: 0x27c7c200  addiu       $a3, $fp, -0x3E00
    ctx->pc = 0x2123e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294951424));
    // 0x2123ec: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2123ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2123f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2123f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2123f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2123f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2123f8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2123f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2123fc: 0x2408080c  addiu       $t0, $zero, 0x80C
    ctx->pc = 0x2123fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2060));
    // 0x212400: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x212400u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212404: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x212404u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x212408: 0xc083a76  jal         func_20E9D8
    ctx->pc = 0x212408u;
    SET_GPR_U32(ctx, 31, 0x212410u);
    ctx->pc = 0x21240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212408u;
    // 0x21240c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20E9D8u, 0x212408u, 0x212410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212410u;
label_212410:
    // 0x212410: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x212410u;
    {
        const bool branch_taken_0x212410 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x212414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212410u;
        // 0x212414: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212410) {
            ctx->pc = 0x212430u;
            goto label_212430;
        }
    }
    ctx->pc = 0x212418u;
    // 0x212418: 0xc08290c  jal         func_20A430
    ctx->pc = 0x212418u;
    SET_GPR_U32(ctx, 31, 0x212420u);
    ctx->pc = 0x21241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212418u;
    // 0x21241c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x212418u, 0x212420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212420u;
label_212420:
    // 0x212420: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x212420u;
    SET_GPR_U32(ctx, 31, 0x212428u);
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x212420u, 0x212428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212428u;
label_212428:
    // 0x212428: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x212428u;
    {
        const bool branch_taken_0x212428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21242Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212428u;
        // 0x21242c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212428) {
            ctx->pc = 0x212468u;
            goto label_212468;
        }
    }
    ctx->pc = 0x212430u;
label_212430:
    // 0x212430: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x212430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x212434: 0xc083bde  jal         func_20EF78
    ctx->pc = 0x212434u;
    SET_GPR_U32(ctx, 31, 0x21243Cu);
    ctx->pc = 0x212438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212434u;
    // 0x212438: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EF78u, 0x212434u, 0x21243Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21243Cu;
label_21243c:
    // 0x21243c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21243Cu;
    {
        const bool branch_taken_0x21243c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21243c) {
            ctx->pc = 0x212454u;
            goto label_212454;
        }
    }
    ctx->pc = 0x212444u;
    // 0x212444: 0xc08290c  jal         func_20A430
    ctx->pc = 0x212444u;
    SET_GPR_U32(ctx, 31, 0x21244Cu);
    ctx->pc = 0x212448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212444u;
    // 0x212448: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x212444u, 0x21244Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21244Cu;
label_21244c:
    // 0x21244c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21244Cu;
    {
        const bool branch_taken_0x21244c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21244Cu;
        // 0x212450: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21244c) {
            ctx->pc = 0x212468u;
            goto label_212468;
        }
    }
    ctx->pc = 0x212454u;
label_212454:
    // 0x212454: 0xc082918  jal         func_20A460
    ctx->pc = 0x212454u;
    SET_GPR_U32(ctx, 31, 0x21245Cu);
    ctx->pc = 0x212458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212454u;
    // 0x212458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x212454u, 0x21245Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21245Cu;
label_21245c:
    // 0x21245c: 0xc08290c  jal         func_20A430
    ctx->pc = 0x21245Cu;
    SET_GPR_U32(ctx, 31, 0x212464u);
    ctx->pc = 0x212460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21245Cu;
    // 0x212460: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A430u, 0x21245Cu, 0x212464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212464u;
label_212464:
    // 0x212464: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x212464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_212468:
    // 0x212468: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x212468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21246c: 0xdfbe00c0  ld          $fp, 0xC0($sp)
    ctx->pc = 0x21246cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x212470: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x212470u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x212474: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x212474u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x212478: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x212478u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21247c: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x21247cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x212480: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x212480u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x212484: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x212484u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x212488: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x212488u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21248c: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x21248cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x212490: 0x3e00008  jr          $ra
    ctx->pc = 0x212490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212490u;
        // 0x212494: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212498u;
}
